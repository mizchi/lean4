// Lean compiler output
// Module: Lean.Data.Json.Parser
// Imports: public import Lean.Data.Json.Basic public import Std.Internal.Parsec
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
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint32_t lean_uint32_sub(uint32_t, uint32_t);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_push(lean_object*, uint32_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
uint16_t lean_uint32_to_uint16(uint32_t);
uint16_t lean_uint16_shift_left(uint16_t, uint16_t);
uint16_t lean_uint16_lor(uint16_t, uint16_t);
uint8_t lean_uint16_dec_lt(uint16_t, uint16_t);
uint32_t lean_uint16_to_uint32(uint16_t);
uint32_t lean_uint32_land(uint32_t, uint32_t);
uint32_t lean_uint32_shift_left(uint32_t, uint32_t);
uint32_t lean_uint32_lor(uint32_t, uint32_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Lean_JsonNumber_shiftl(lean_object*, lean_object*);
lean_object* l_Lean_JsonNumber_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_int_mul(lean_object*, lean_object*);
lean_object* l_Lean_JsonNumber_fromInt(lean_object*);
extern lean_object* l_System_Platform_numBits;
lean_object* lean_nat_pow(lean_object*, lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(lean_object*, lean_object*);
lean_object* l_Std_Internal_Parsec_String_pstring(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Std_Internal_Parsec_String_Parser_run___redArg(lean_object*, lean_object*);
static const lean_string_object l_Lean_Json_Parser_hexChar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "invalid hex character"};
static const lean_object* l_Lean_Json_Parser_hexChar___closed__0 = (const lean_object*)&l_Lean_Json_Parser_hexChar___closed__0_value;
static const lean_ctor_object l_Lean_Json_Parser_hexChar___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Json_Parser_hexChar___closed__0_value)}};
static const lean_object* l_Lean_Json_Parser_hexChar___closed__1 = (const lean_object*)&l_Lean_Json_Parser_hexChar___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_hexChar(lean_object*);
static const lean_string_object l_Lean_Json_Parser_finishSurrogatePair___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Json_Parser_finishSurrogatePair___closed__0 = (const lean_object*)&l_Lean_Json_Parser_finishSurrogatePair___closed__0_value;
static const lean_ctor_object l_Lean_Json_Parser_finishSurrogatePair___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Json_Parser_finishSurrogatePair___closed__0_value)}};
static const lean_object* l_Lean_Json_Parser_finishSurrogatePair___closed__1 = (const lean_object*)&l_Lean_Json_Parser_finishSurrogatePair___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_finishSurrogatePair(uint16_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Parser_finishSurrogatePair___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Json_Parser_escapedChar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "illegal \\u escape"};
static const lean_object* l_Lean_Json_Parser_escapedChar___closed__0 = (const lean_object*)&l_Lean_Json_Parser_escapedChar___closed__0_value;
static const lean_ctor_object l_Lean_Json_Parser_escapedChar___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Json_Parser_escapedChar___closed__0_value)}};
static const lean_object* l_Lean_Json_Parser_escapedChar___closed__1 = (const lean_object*)&l_Lean_Json_Parser_escapedChar___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_escapedChar___boxed__const__1;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_escapedChar___boxed__const__2;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_escapedChar___boxed__const__3;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_escapedChar___boxed__const__4;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_escapedChar___boxed__const__5;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_escapedChar___boxed__const__6;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_escapedChar___boxed__const__7;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_escapedChar___boxed__const__8;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_escapedChar___boxed__const__9;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_escapedChar(lean_object*);
static const lean_string_object l_Lean_Json_Parser_strCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "unexpected character in string"};
static const lean_object* l_Lean_Json_Parser_strCore___closed__0 = (const lean_object*)&l_Lean_Json_Parser_strCore___closed__0_value;
static const lean_ctor_object l_Lean_Json_Parser_strCore___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Json_Parser_strCore___closed__0_value)}};
static const lean_object* l_Lean_Json_Parser_strCore___closed__1 = (const lean_object*)&l_Lean_Json_Parser_strCore___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_strCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Parser_str(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Parser_natCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Parser_natCoreNumDigits(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Json_Parser_lookahead___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "expected "};
static const lean_object* l_Lean_Json_Parser_lookahead___redArg___closed__0 = (const lean_object*)&l_Lean_Json_Parser_lookahead___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_lookahead___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Parser_lookahead___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Parser_lookahead(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Parser_lookahead___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Json_Parser_natNonZero___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "expected 1-9"};
static const lean_object* l_Lean_Json_Parser_natNonZero___closed__0 = (const lean_object*)&l_Lean_Json_Parser_natNonZero___closed__0_value;
static const lean_ctor_object l_Lean_Json_Parser_natNonZero___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Json_Parser_natNonZero___closed__0_value)}};
static const lean_object* l_Lean_Json_Parser_natNonZero___closed__1 = (const lean_object*)&l_Lean_Json_Parser_natNonZero___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_natNonZero(lean_object*);
static const lean_string_object l_Lean_Json_Parser_natNumDigits___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expected digit"};
static const lean_object* l_Lean_Json_Parser_natNumDigits___closed__0 = (const lean_object*)&l_Lean_Json_Parser_natNumDigits___closed__0_value;
static const lean_ctor_object l_Lean_Json_Parser_natNumDigits___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Json_Parser_natNumDigits___closed__0_value)}};
static const lean_object* l_Lean_Json_Parser_natNumDigits___closed__1 = (const lean_object*)&l_Lean_Json_Parser_natNumDigits___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_natNumDigits(lean_object*);
static const lean_string_object l_Lean_Json_Parser_natMaybeZero___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "expected 0-9"};
static const lean_object* l_Lean_Json_Parser_natMaybeZero___closed__0 = (const lean_object*)&l_Lean_Json_Parser_natMaybeZero___closed__0_value;
static const lean_ctor_object l_Lean_Json_Parser_natMaybeZero___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Json_Parser_natMaybeZero___closed__0_value)}};
static const lean_object* l_Lean_Json_Parser_natMaybeZero___closed__1 = (const lean_object*)&l_Lean_Json_Parser_natMaybeZero___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_natMaybeZero(lean_object*);
static lean_once_cell_t l_Lean_Json_Parser_numSign___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Json_Parser_numSign___closed__0;
static lean_once_cell_t l_Lean_Json_Parser_numSign___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Json_Parser_numSign___closed__1;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_numSign(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Parser_nat(lean_object*);
static lean_once_cell_t l_Lean_Json_Parser_numWithDecimals___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Json_Parser_numWithDecimals___closed__0;
static const lean_string_object l_Lean_Json_Parser_numWithDecimals___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "too many decimals"};
static const lean_object* l_Lean_Json_Parser_numWithDecimals___closed__1 = (const lean_object*)&l_Lean_Json_Parser_numWithDecimals___closed__1_value;
static const lean_ctor_object l_Lean_Json_Parser_numWithDecimals___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Json_Parser_numWithDecimals___closed__1_value)}};
static const lean_object* l_Lean_Json_Parser_numWithDecimals___closed__2 = (const lean_object*)&l_Lean_Json_Parser_numWithDecimals___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_numWithDecimals(lean_object*);
static const lean_string_object l_Lean_Json_Parser_exponent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "exponent too large"};
static const lean_object* l_Lean_Json_Parser_exponent___closed__0 = (const lean_object*)&l_Lean_Json_Parser_exponent___closed__0_value;
static const lean_ctor_object l_Lean_Json_Parser_exponent___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Json_Parser_exponent___closed__0_value)}};
static const lean_object* l_Lean_Json_Parser_exponent___closed__1 = (const lean_object*)&l_Lean_Json_Parser_exponent___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_exponent(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Json_Parser_num_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Parser_num(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Parser_maxDepth;
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Json_Parser_objectCore_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Json_Parser_objectCore_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3_spec__3___redArg(lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.Data.DTreeMap.Internal.Balancing"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceL!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceL! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__3;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__4;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceR!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__5_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceR! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__6 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__6_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__7;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__8;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Json_Parser_arrayCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "unexpected character in array"};
static const lean_object* l_Lean_Json_Parser_arrayCore___closed__0 = (const lean_object*)&l_Lean_Json_Parser_arrayCore___closed__0_value;
static const lean_ctor_object l_Lean_Json_Parser_arrayCore___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Json_Parser_arrayCore___closed__0_value)}};
static const lean_object* l_Lean_Json_Parser_arrayCore___closed__1 = (const lean_object*)&l_Lean_Json_Parser_arrayCore___closed__1_value;
static const lean_string_object l_Lean_Json_Parser_anyCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "unexpected input"};
static const lean_object* l_Lean_Json_Parser_anyCore___closed__0 = (const lean_object*)&l_Lean_Json_Parser_anyCore___closed__0_value;
static const lean_ctor_object l_Lean_Json_Parser_anyCore___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Json_Parser_anyCore___closed__0_value)}};
static const lean_object* l_Lean_Json_Parser_anyCore___closed__1 = (const lean_object*)&l_Lean_Json_Parser_anyCore___closed__1_value;
static const lean_string_object l_Lean_Json_Parser_anyCore___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_Json_Parser_anyCore___closed__2 = (const lean_object*)&l_Lean_Json_Parser_anyCore___closed__2_value;
static const lean_string_object l_Lean_Json_Parser_anyCore___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lean_Json_Parser_anyCore___closed__3 = (const lean_object*)&l_Lean_Json_Parser_anyCore___closed__3_value;
static const lean_ctor_object l_Lean_Json_Parser_anyCore___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 1}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Json_Parser_anyCore___closed__4 = (const lean_object*)&l_Lean_Json_Parser_anyCore___closed__4_value;
static const lean_string_object l_Lean_Json_Parser_anyCore___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lean_Json_Parser_anyCore___closed__5 = (const lean_object*)&l_Lean_Json_Parser_anyCore___closed__5_value;
static const lean_string_object l_Lean_Json_Parser_objectCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "expected \""};
static const lean_object* l_Lean_Json_Parser_objectCore___closed__0 = (const lean_object*)&l_Lean_Json_Parser_objectCore___closed__0_value;
static const lean_ctor_object l_Lean_Json_Parser_objectCore___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Json_Parser_objectCore___closed__0_value)}};
static const lean_object* l_Lean_Json_Parser_objectCore___closed__1 = (const lean_object*)&l_Lean_Json_Parser_objectCore___closed__1_value;
static const lean_string_object l_Lean_Json_Parser_objectCore___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "expected :"};
static const lean_object* l_Lean_Json_Parser_objectCore___closed__2 = (const lean_object*)&l_Lean_Json_Parser_objectCore___closed__2_value;
static const lean_ctor_object l_Lean_Json_Parser_objectCore___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Json_Parser_objectCore___closed__2_value)}};
static const lean_object* l_Lean_Json_Parser_objectCore___closed__3 = (const lean_object*)&l_Lean_Json_Parser_objectCore___closed__3_value;
static const lean_string_object l_Lean_Json_Parser_objectCore___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "unexpected character in object"};
static const lean_object* l_Lean_Json_Parser_objectCore___closed__4 = (const lean_object*)&l_Lean_Json_Parser_objectCore___closed__4_value;
static const lean_ctor_object l_Lean_Json_Parser_objectCore___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Json_Parser_objectCore___closed__4_value)}};
static const lean_object* l_Lean_Json_Parser_objectCore___closed__5 = (const lean_object*)&l_Lean_Json_Parser_objectCore___closed__5_value;
static const lean_string_object l_Lean_Json_Parser_objectCore___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "duplicate object key "};
static const lean_object* l_Lean_Json_Parser_objectCore___closed__6 = (const lean_object*)&l_Lean_Json_Parser_objectCore___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_objectCore(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Json_Parser_anyCore___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Json_Parser_anyCore___closed__6 = (const lean_object*)&l_Lean_Json_Parser_anyCore___closed__6_value;
static const lean_array_object l_Lean_Json_Parser_anyCore___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Json_Parser_anyCore___closed__7 = (const lean_object*)&l_Lean_Json_Parser_anyCore___closed__7_value;
static const lean_ctor_object l_Lean_Json_Parser_anyCore___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 4}, .m_objs = {((lean_object*)&l_Lean_Json_Parser_anyCore___closed__7_value)}};
static const lean_object* l_Lean_Json_Parser_anyCore___closed__8 = (const lean_object*)&l_Lean_Json_Parser_anyCore___closed__8_value;
static const lean_string_object l_Lean_Json_Parser_anyCore___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "nesting deeper than 10000 levels"};
static const lean_object* l_Lean_Json_Parser_anyCore___closed__9 = (const lean_object*)&l_Lean_Json_Parser_anyCore___closed__9_value;
static const lean_ctor_object l_Lean_Json_Parser_anyCore___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Json_Parser_anyCore___closed__9_value)}};
static const lean_object* l_Lean_Json_Parser_anyCore___closed__10 = (const lean_object*)&l_Lean_Json_Parser_anyCore___closed__10_value;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_anyCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Parser_arrayCore(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Parser_arrayCore___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Parser_objectCore___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Parser_anyCore___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Json_Parser_objectCore_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Json_Parser_objectCore_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Json_Parser_any___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "expected end of input"};
static const lean_object* l_Lean_Json_Parser_any___closed__0 = (const lean_object*)&l_Lean_Json_Parser_any___closed__0_value;
static const lean_ctor_object l_Lean_Json_Parser_any___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Json_Parser_any___closed__0_value)}};
static const lean_object* l_Lean_Json_Parser_any___closed__1 = (const lean_object*)&l_Lean_Json_Parser_any___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Json_Parser_any(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_parse(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Parser_hexChar(lean_object* v_a_4_){
_start:
{
lean_object* v_fst_5_; lean_object* v_snd_6_; lean_object* v___x_7_; uint8_t v_decide_8_; 
v_fst_5_ = lean_ctor_get(v_a_4_, 0);
v_snd_6_ = lean_ctor_get(v_a_4_, 1);
v___x_7_ = lean_string_utf8_byte_size(v_fst_5_);
v_decide_8_ = lean_nat_dec_eq(v_snd_6_, v___x_7_);
if (v_decide_8_ == 0)
{
lean_object* v___x_10_; uint8_t v_isShared_11_; uint8_t v_isSharedCheck_50_; 
lean_inc(v_snd_6_);
lean_inc(v_fst_5_);
v_isSharedCheck_50_ = !lean_is_exclusive(v_a_4_);
if (v_isSharedCheck_50_ == 0)
{
lean_object* v_unused_51_; lean_object* v_unused_52_; 
v_unused_51_ = lean_ctor_get(v_a_4_, 1);
lean_dec(v_unused_51_);
v_unused_52_ = lean_ctor_get(v_a_4_, 0);
lean_dec(v_unused_52_);
v___x_10_ = v_a_4_;
v_isShared_11_ = v_isSharedCheck_50_;
goto v_resetjp_9_;
}
else
{
lean_dec(v_a_4_);
v___x_10_ = lean_box(0);
v_isShared_11_ = v_isSharedCheck_50_;
goto v_resetjp_9_;
}
v_resetjp_9_:
{
uint32_t v_c_12_; lean_object* v___x_13_; lean_object* v_it_x27_15_; 
v_c_12_ = lean_string_utf8_get_fast(v_fst_5_, v_snd_6_);
v___x_13_ = lean_string_utf8_next_fast(v_fst_5_, v_snd_6_);
lean_dec(v_snd_6_);
if (v_isShared_11_ == 0)
{
lean_ctor_set(v___x_10_, 1, v___x_13_);
v_it_x27_15_ = v___x_10_;
goto v_reusejp_14_;
}
else
{
lean_object* v_reuseFailAlloc_49_; 
v_reuseFailAlloc_49_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_49_, 0, v_fst_5_);
lean_ctor_set(v_reuseFailAlloc_49_, 1, v___x_13_);
v_it_x27_15_ = v_reuseFailAlloc_49_;
goto v_reusejp_14_;
}
v_reusejp_14_:
{
uint32_t v___x_41_; uint8_t v___x_42_; 
v___x_41_ = 48;
v___x_42_ = lean_uint32_dec_le(v___x_41_, v_c_12_);
if (v___x_42_ == 0)
{
goto v___jp_30_;
}
else
{
uint32_t v___x_43_; uint8_t v___x_44_; 
v___x_43_ = 57;
v___x_44_ = lean_uint32_dec_le(v_c_12_, v___x_43_);
if (v___x_44_ == 0)
{
goto v___jp_30_;
}
else
{
uint32_t v___x_45_; uint16_t v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; 
v___x_45_ = lean_uint32_sub(v_c_12_, v___x_41_);
v___x_46_ = lean_uint32_to_uint16(v___x_45_);
v___x_47_ = lean_box(v___x_46_);
v___x_48_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_48_, 0, v_it_x27_15_);
lean_ctor_set(v___x_48_, 1, v___x_47_);
return v___x_48_;
}
}
v___jp_16_:
{
lean_object* v___x_17_; lean_object* v___x_18_; 
v___x_17_ = ((lean_object*)(l_Lean_Json_Parser_hexChar___closed__1));
v___x_18_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_18_, 0, v_it_x27_15_);
lean_ctor_set(v___x_18_, 1, v___x_17_);
return v___x_18_;
}
v___jp_19_:
{
uint32_t v___x_20_; uint8_t v___x_21_; 
v___x_20_ = 65;
v___x_21_ = lean_uint32_dec_le(v___x_20_, v_c_12_);
if (v___x_21_ == 0)
{
goto v___jp_16_;
}
else
{
uint32_t v___x_22_; uint8_t v___x_23_; 
v___x_22_ = 70;
v___x_23_ = lean_uint32_dec_le(v_c_12_, v___x_22_);
if (v___x_23_ == 0)
{
goto v___jp_16_;
}
else
{
uint32_t v___x_24_; uint32_t v___x_25_; uint32_t v___x_26_; uint16_t v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; 
v___x_24_ = lean_uint32_sub(v_c_12_, v___x_20_);
v___x_25_ = 10;
v___x_26_ = lean_uint32_add(v___x_24_, v___x_25_);
v___x_27_ = lean_uint32_to_uint16(v___x_26_);
v___x_28_ = lean_box(v___x_27_);
v___x_29_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_29_, 0, v_it_x27_15_);
lean_ctor_set(v___x_29_, 1, v___x_28_);
return v___x_29_;
}
}
}
v___jp_30_:
{
uint32_t v___x_31_; uint8_t v___x_32_; 
v___x_31_ = 97;
v___x_32_ = lean_uint32_dec_le(v___x_31_, v_c_12_);
if (v___x_32_ == 0)
{
goto v___jp_19_;
}
else
{
uint32_t v___x_33_; uint8_t v___x_34_; 
v___x_33_ = 102;
v___x_34_ = lean_uint32_dec_le(v_c_12_, v___x_33_);
if (v___x_34_ == 0)
{
goto v___jp_19_;
}
else
{
uint32_t v___x_35_; uint32_t v___x_36_; uint32_t v___x_37_; uint16_t v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; 
v___x_35_ = lean_uint32_sub(v_c_12_, v___x_31_);
v___x_36_ = 10;
v___x_37_ = lean_uint32_add(v___x_35_, v___x_36_);
v___x_38_ = lean_uint32_to_uint16(v___x_37_);
v___x_39_ = lean_box(v___x_38_);
v___x_40_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_40_, 0, v_it_x27_15_);
lean_ctor_set(v___x_40_, 1, v___x_39_);
return v___x_40_;
}
}
}
}
}
}
else
{
lean_object* v___x_53_; lean_object* v___x_54_; 
v___x_53_ = lean_box(0);
v___x_54_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_54_, 0, v_a_4_);
lean_ctor_set(v___x_54_, 1, v___x_53_);
return v___x_54_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_finishSurrogatePair(uint16_t v_low_58_, lean_object* v_a_59_){
_start:
{
lean_object* v_fst_60_; lean_object* v_snd_61_; lean_object* v___x_62_; uint8_t v_decide_63_; 
v_fst_60_ = lean_ctor_get(v_a_59_, 0);
v_snd_61_ = lean_ctor_get(v_a_59_, 1);
v___x_62_ = lean_string_utf8_byte_size(v_fst_60_);
v_decide_63_ = lean_nat_dec_eq(v_snd_61_, v___x_62_);
if (v_decide_63_ == 0)
{
lean_object* v___x_65_; uint8_t v_isShared_66_; uint8_t v_isSharedCheck_183_; 
lean_inc(v_snd_61_);
lean_inc(v_fst_60_);
v_isSharedCheck_183_ = !lean_is_exclusive(v_a_59_);
if (v_isSharedCheck_183_ == 0)
{
lean_object* v_unused_184_; lean_object* v_unused_185_; 
v_unused_184_ = lean_ctor_get(v_a_59_, 1);
lean_dec(v_unused_184_);
v_unused_185_ = lean_ctor_get(v_a_59_, 0);
lean_dec(v_unused_185_);
v___x_65_ = v_a_59_;
v_isShared_66_ = v_isSharedCheck_183_;
goto v_resetjp_64_;
}
else
{
lean_dec(v_a_59_);
v___x_65_ = lean_box(0);
v_isShared_66_ = v_isSharedCheck_183_;
goto v_resetjp_64_;
}
v_resetjp_64_:
{
uint32_t v_c_67_; lean_object* v___x_68_; lean_object* v_it_x27_70_; 
v_c_67_ = lean_string_utf8_get_fast(v_fst_60_, v_snd_61_);
v___x_68_ = lean_string_utf8_next_fast(v_fst_60_, v_snd_61_);
lean_dec(v_snd_61_);
lean_inc(v_fst_60_);
if (v_isShared_66_ == 0)
{
lean_ctor_set(v___x_65_, 1, v___x_68_);
v_it_x27_70_ = v___x_65_;
goto v_reusejp_69_;
}
else
{
lean_object* v_reuseFailAlloc_182_; 
v_reuseFailAlloc_182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_182_, 0, v_fst_60_);
lean_ctor_set(v_reuseFailAlloc_182_, 1, v___x_68_);
v_it_x27_70_ = v_reuseFailAlloc_182_;
goto v_reusejp_69_;
}
v_reusejp_69_:
{
uint32_t v___x_71_; uint8_t v___x_72_; 
v___x_71_ = 92;
v___x_72_ = lean_uint32_dec_eq(v_c_67_, v___x_71_);
if (v___x_72_ == 0)
{
lean_object* v___x_73_; lean_object* v___x_74_; 
lean_dec(v_fst_60_);
v___x_73_ = ((lean_object*)(l_Lean_Json_Parser_finishSurrogatePair___closed__1));
v___x_74_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_74_, 0, v_it_x27_70_);
lean_ctor_set(v___x_74_, 1, v___x_73_);
return v___x_74_;
}
else
{
uint8_t v_decide_75_; 
v_decide_75_ = lean_nat_dec_eq(v___x_68_, v___x_62_);
if (v_decide_75_ == 0)
{
uint32_t v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; uint32_t v___x_79_; uint8_t v___x_80_; 
lean_dec_ref(v_it_x27_70_);
v___x_76_ = lean_string_utf8_get_fast(v_fst_60_, v___x_68_);
v___x_77_ = lean_string_utf8_next_fast(v_fst_60_, v___x_68_);
lean_inc(v_fst_60_);
v___x_78_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_78_, 0, v_fst_60_);
lean_ctor_set(v___x_78_, 1, v___x_77_);
v___x_79_ = 117;
v___x_80_ = lean_uint32_dec_eq(v___x_76_, v___x_79_);
if (v___x_80_ == 0)
{
lean_object* v___x_81_; lean_object* v___x_82_; 
lean_dec(v_fst_60_);
v___x_81_ = ((lean_object*)(l_Lean_Json_Parser_finishSurrogatePair___closed__1));
v___x_82_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_82_, 0, v___x_78_);
lean_ctor_set(v___x_82_, 1, v___x_81_);
return v___x_82_;
}
else
{
uint8_t v_decide_83_; 
v_decide_83_ = lean_nat_dec_eq(v___x_77_, v___x_62_);
if (v_decide_83_ == 0)
{
lean_object* v___y_85_; uint32_t v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; uint32_t v___x_172_; uint8_t v___x_173_; 
lean_dec_ref_known(v___x_78_, 2);
v___x_88_ = lean_string_utf8_get_fast(v_fst_60_, v___x_77_);
v___x_89_ = lean_string_utf8_next_fast(v_fst_60_, v___x_77_);
v___x_90_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_90_, 0, v_fst_60_);
lean_ctor_set(v___x_90_, 1, v___x_89_);
v___x_172_ = 100;
v___x_173_ = lean_uint32_dec_eq(v___x_88_, v___x_172_);
if (v___x_173_ == 0)
{
uint32_t v___x_174_; uint8_t v___x_175_; 
v___x_174_ = 68;
v___x_175_ = lean_uint32_dec_eq(v___x_88_, v___x_174_);
if (v___x_175_ == 0)
{
lean_object* v___x_176_; lean_object* v___x_177_; 
v___x_176_ = ((lean_object*)(l_Lean_Json_Parser_finishSurrogatePair___closed__1));
v___x_177_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_177_, 0, v___x_90_);
lean_ctor_set(v___x_177_, 1, v___x_176_);
return v___x_177_;
}
else
{
goto v___jp_91_;
}
}
else
{
goto v___jp_91_;
}
v___jp_84_:
{
lean_object* v___x_86_; lean_object* v___x_87_; 
v___x_86_ = ((lean_object*)(l_Lean_Json_Parser_finishSurrogatePair___closed__1));
v___x_87_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_87_, 0, v___y_85_);
lean_ctor_set(v___x_87_, 1, v___x_86_);
return v___x_87_;
}
v___jp_91_:
{
lean_object* v___x_92_; 
v___x_92_ = l_Lean_Json_Parser_hexChar(v___x_90_);
if (lean_obj_tag(v___x_92_) == 0)
{
lean_object* v_pos_93_; lean_object* v_res_94_; lean_object* v___x_95_; 
v_pos_93_ = lean_ctor_get(v___x_92_, 0);
lean_inc(v_pos_93_);
v_res_94_ = lean_ctor_get(v___x_92_, 1);
lean_inc(v_res_94_);
lean_dec_ref_known(v___x_92_, 2);
v___x_95_ = l_Lean_Json_Parser_hexChar(v_pos_93_);
if (lean_obj_tag(v___x_95_) == 0)
{
lean_object* v_pos_96_; lean_object* v_res_97_; lean_object* v___x_98_; 
v_pos_96_ = lean_ctor_get(v___x_95_, 0);
lean_inc(v_pos_96_);
v_res_97_ = lean_ctor_get(v___x_95_, 1);
lean_inc(v_res_97_);
lean_dec_ref_known(v___x_95_, 2);
v___x_98_ = l_Lean_Json_Parser_hexChar(v_pos_96_);
if (lean_obj_tag(v___x_98_) == 0)
{
lean_object* v_pos_99_; lean_object* v_res_100_; lean_object* v___x_102_; uint8_t v_isShared_103_; uint8_t v_isSharedCheck_144_; 
v_pos_99_ = lean_ctor_get(v___x_98_, 0);
v_res_100_ = lean_ctor_get(v___x_98_, 1);
v_isSharedCheck_144_ = !lean_is_exclusive(v___x_98_);
if (v_isSharedCheck_144_ == 0)
{
v___x_102_ = v___x_98_;
v_isShared_103_ = v_isSharedCheck_144_;
goto v_resetjp_101_;
}
else
{
lean_inc(v_res_100_);
lean_inc(v_pos_99_);
lean_dec(v___x_98_);
v___x_102_ = lean_box(0);
v_isShared_103_ = v_isSharedCheck_144_;
goto v_resetjp_101_;
}
v_resetjp_101_:
{
uint16_t v___x_104_; uint16_t v___x_105_; uint16_t v___x_106_; uint16_t v___x_107_; uint16_t v___x_108_; uint16_t v___x_109_; uint16_t v___x_110_; uint16_t v___x_111_; uint16_t v___x_112_; uint16_t v___x_113_; uint8_t v___x_114_; 
v___x_104_ = 8;
v___x_105_ = lean_unbox(v_res_94_);
lean_dec(v_res_94_);
v___x_106_ = lean_uint16_shift_left(v___x_105_, v___x_104_);
v___x_107_ = 4;
v___x_108_ = lean_unbox(v_res_97_);
lean_dec(v_res_97_);
v___x_109_ = lean_uint16_shift_left(v___x_108_, v___x_107_);
v___x_110_ = lean_uint16_lor(v___x_106_, v___x_109_);
v___x_111_ = lean_unbox(v_res_100_);
lean_dec(v_res_100_);
v___x_112_ = lean_uint16_lor(v___x_110_, v___x_111_);
v___x_113_ = 3072;
v___x_114_ = lean_uint16_dec_lt(v___x_112_, v___x_113_);
if (v___x_114_ == 0)
{
uint32_t v___x_115_; uint32_t v___x_116_; uint32_t v___x_117_; uint32_t v___x_118_; uint32_t v___x_119_; uint32_t v___x_120_; uint32_t v___x_121_; uint32_t v___x_122_; uint32_t v___x_123_; uint32_t v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; uint8_t v___x_127_; 
v___x_115_ = lean_uint16_to_uint32(v_low_58_);
v___x_116_ = 1023;
v___x_117_ = lean_uint32_land(v___x_115_, v___x_116_);
v___x_118_ = 10;
v___x_119_ = lean_uint32_shift_left(v___x_117_, v___x_118_);
v___x_120_ = lean_uint16_to_uint32(v___x_112_);
v___x_121_ = lean_uint32_land(v___x_120_, v___x_116_);
v___x_122_ = lean_uint32_lor(v___x_119_, v___x_121_);
v___x_123_ = 65536;
v___x_124_ = lean_uint32_add(v___x_122_, v___x_123_);
v___x_125_ = lean_uint32_to_nat(v___x_124_);
v___x_126_ = lean_unsigned_to_nat(55296u);
v___x_127_ = lean_nat_dec_lt(v___x_125_, v___x_126_);
if (v___x_127_ == 0)
{
lean_object* v___x_128_; uint8_t v___x_129_; 
v___x_128_ = lean_unsigned_to_nat(57343u);
v___x_129_ = lean_nat_dec_lt(v___x_128_, v___x_125_);
if (v___x_129_ == 0)
{
lean_dec(v___x_125_);
lean_del_object(v___x_102_);
v___y_85_ = v_pos_99_;
goto v___jp_84_;
}
else
{
lean_object* v___x_130_; uint8_t v___x_131_; 
v___x_130_ = lean_unsigned_to_nat(1114112u);
v___x_131_ = lean_nat_dec_lt(v___x_125_, v___x_130_);
lean_dec(v___x_125_);
if (v___x_131_ == 0)
{
lean_del_object(v___x_102_);
v___y_85_ = v_pos_99_;
goto v___jp_84_;
}
else
{
lean_object* v___x_132_; lean_object* v___x_134_; 
v___x_132_ = lean_box_uint32(v___x_124_);
if (v_isShared_103_ == 0)
{
lean_ctor_set(v___x_102_, 1, v___x_132_);
v___x_134_ = v___x_102_;
goto v_reusejp_133_;
}
else
{
lean_object* v_reuseFailAlloc_135_; 
v_reuseFailAlloc_135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_135_, 0, v_pos_99_);
lean_ctor_set(v_reuseFailAlloc_135_, 1, v___x_132_);
v___x_134_ = v_reuseFailAlloc_135_;
goto v_reusejp_133_;
}
v_reusejp_133_:
{
return v___x_134_;
}
}
}
}
else
{
lean_object* v___x_136_; lean_object* v___x_138_; 
lean_dec(v___x_125_);
v___x_136_ = lean_box_uint32(v___x_124_);
if (v_isShared_103_ == 0)
{
lean_ctor_set(v___x_102_, 1, v___x_136_);
v___x_138_ = v___x_102_;
goto v_reusejp_137_;
}
else
{
lean_object* v_reuseFailAlloc_139_; 
v_reuseFailAlloc_139_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_139_, 0, v_pos_99_);
lean_ctor_set(v_reuseFailAlloc_139_, 1, v___x_136_);
v___x_138_ = v_reuseFailAlloc_139_;
goto v_reusejp_137_;
}
v_reusejp_137_:
{
return v___x_138_;
}
}
}
else
{
lean_object* v___x_140_; lean_object* v___x_142_; 
v___x_140_ = ((lean_object*)(l_Lean_Json_Parser_finishSurrogatePair___closed__1));
if (v_isShared_103_ == 0)
{
lean_ctor_set_tag(v___x_102_, 1);
lean_ctor_set(v___x_102_, 1, v___x_140_);
v___x_142_ = v___x_102_;
goto v_reusejp_141_;
}
else
{
lean_object* v_reuseFailAlloc_143_; 
v_reuseFailAlloc_143_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_143_, 0, v_pos_99_);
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
}
else
{
lean_object* v_pos_145_; lean_object* v_err_146_; lean_object* v___x_148_; uint8_t v_isShared_149_; uint8_t v_isSharedCheck_153_; 
lean_dec(v_res_97_);
lean_dec(v_res_94_);
v_pos_145_ = lean_ctor_get(v___x_98_, 0);
v_err_146_ = lean_ctor_get(v___x_98_, 1);
v_isSharedCheck_153_ = !lean_is_exclusive(v___x_98_);
if (v_isSharedCheck_153_ == 0)
{
v___x_148_ = v___x_98_;
v_isShared_149_ = v_isSharedCheck_153_;
goto v_resetjp_147_;
}
else
{
lean_inc(v_err_146_);
lean_inc(v_pos_145_);
lean_dec(v___x_98_);
v___x_148_ = lean_box(0);
v_isShared_149_ = v_isSharedCheck_153_;
goto v_resetjp_147_;
}
v_resetjp_147_:
{
lean_object* v___x_151_; 
if (v_isShared_149_ == 0)
{
v___x_151_ = v___x_148_;
goto v_reusejp_150_;
}
else
{
lean_object* v_reuseFailAlloc_152_; 
v_reuseFailAlloc_152_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_152_, 0, v_pos_145_);
lean_ctor_set(v_reuseFailAlloc_152_, 1, v_err_146_);
v___x_151_ = v_reuseFailAlloc_152_;
goto v_reusejp_150_;
}
v_reusejp_150_:
{
return v___x_151_;
}
}
}
}
else
{
lean_object* v_pos_154_; lean_object* v_err_155_; lean_object* v___x_157_; uint8_t v_isShared_158_; uint8_t v_isSharedCheck_162_; 
lean_dec(v_res_94_);
v_pos_154_ = lean_ctor_get(v___x_95_, 0);
v_err_155_ = lean_ctor_get(v___x_95_, 1);
v_isSharedCheck_162_ = !lean_is_exclusive(v___x_95_);
if (v_isSharedCheck_162_ == 0)
{
v___x_157_ = v___x_95_;
v_isShared_158_ = v_isSharedCheck_162_;
goto v_resetjp_156_;
}
else
{
lean_inc(v_err_155_);
lean_inc(v_pos_154_);
lean_dec(v___x_95_);
v___x_157_ = lean_box(0);
v_isShared_158_ = v_isSharedCheck_162_;
goto v_resetjp_156_;
}
v_resetjp_156_:
{
lean_object* v___x_160_; 
if (v_isShared_158_ == 0)
{
v___x_160_ = v___x_157_;
goto v_reusejp_159_;
}
else
{
lean_object* v_reuseFailAlloc_161_; 
v_reuseFailAlloc_161_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_161_, 0, v_pos_154_);
lean_ctor_set(v_reuseFailAlloc_161_, 1, v_err_155_);
v___x_160_ = v_reuseFailAlloc_161_;
goto v_reusejp_159_;
}
v_reusejp_159_:
{
return v___x_160_;
}
}
}
}
else
{
lean_object* v_pos_163_; lean_object* v_err_164_; lean_object* v___x_166_; uint8_t v_isShared_167_; uint8_t v_isSharedCheck_171_; 
v_pos_163_ = lean_ctor_get(v___x_92_, 0);
v_err_164_ = lean_ctor_get(v___x_92_, 1);
v_isSharedCheck_171_ = !lean_is_exclusive(v___x_92_);
if (v_isSharedCheck_171_ == 0)
{
v___x_166_ = v___x_92_;
v_isShared_167_ = v_isSharedCheck_171_;
goto v_resetjp_165_;
}
else
{
lean_inc(v_err_164_);
lean_inc(v_pos_163_);
lean_dec(v___x_92_);
v___x_166_ = lean_box(0);
v_isShared_167_ = v_isSharedCheck_171_;
goto v_resetjp_165_;
}
v_resetjp_165_:
{
lean_object* v___x_169_; 
if (v_isShared_167_ == 0)
{
v___x_169_ = v___x_166_;
goto v_reusejp_168_;
}
else
{
lean_object* v_reuseFailAlloc_170_; 
v_reuseFailAlloc_170_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_170_, 0, v_pos_163_);
lean_ctor_set(v_reuseFailAlloc_170_, 1, v_err_164_);
v___x_169_ = v_reuseFailAlloc_170_;
goto v_reusejp_168_;
}
v_reusejp_168_:
{
return v___x_169_;
}
}
}
}
}
else
{
lean_object* v___x_178_; lean_object* v___x_179_; 
lean_dec(v_fst_60_);
v___x_178_ = lean_box(0);
v___x_179_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_179_, 0, v___x_78_);
lean_ctor_set(v___x_179_, 1, v___x_178_);
return v___x_179_;
}
}
}
else
{
lean_object* v___x_180_; lean_object* v___x_181_; 
lean_dec(v_fst_60_);
v___x_180_ = lean_box(0);
v___x_181_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_181_, 0, v_it_x27_70_);
lean_ctor_set(v___x_181_, 1, v___x_180_);
return v___x_181_;
}
}
}
}
}
else
{
lean_object* v___x_186_; lean_object* v___x_187_; 
v___x_186_ = lean_box(0);
v___x_187_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_187_, 0, v_a_59_);
lean_ctor_set(v___x_187_, 1, v___x_186_);
return v___x_187_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_finishSurrogatePair___boxed(lean_object* v_low_188_, lean_object* v_a_189_){
_start:
{
uint16_t v_low_boxed_190_; lean_object* v_res_191_; 
v_low_boxed_190_ = lean_unbox(v_low_188_);
v_res_191_ = l_Lean_Json_Parser_finishSurrogatePair(v_low_boxed_190_, v_a_189_);
return v_res_191_;
}
}
static lean_object* _init_l_Lean_Json_Parser_escapedChar___boxed__const__1(void){
_start:
{
uint32_t v___x_195_; lean_object* v___x_196_; 
v___x_195_ = 65533;
v___x_196_ = lean_box_uint32(v___x_195_);
return v___x_196_;
}
}
static lean_object* _init_l_Lean_Json_Parser_escapedChar___boxed__const__2(void){
_start:
{
uint32_t v___x_197_; lean_object* v___x_198_; 
v___x_197_ = 9;
v___x_198_ = lean_box_uint32(v___x_197_);
return v___x_198_;
}
}
static lean_object* _init_l_Lean_Json_Parser_escapedChar___boxed__const__3(void){
_start:
{
uint32_t v___x_199_; lean_object* v___x_200_; 
v___x_199_ = 13;
v___x_200_ = lean_box_uint32(v___x_199_);
return v___x_200_;
}
}
static lean_object* _init_l_Lean_Json_Parser_escapedChar___boxed__const__4(void){
_start:
{
uint32_t v___x_201_; lean_object* v___x_202_; 
v___x_201_ = 10;
v___x_202_ = lean_box_uint32(v___x_201_);
return v___x_202_;
}
}
static lean_object* _init_l_Lean_Json_Parser_escapedChar___boxed__const__5(void){
_start:
{
uint32_t v___x_203_; lean_object* v___x_204_; 
v___x_203_ = 12;
v___x_204_ = lean_box_uint32(v___x_203_);
return v___x_204_;
}
}
static lean_object* _init_l_Lean_Json_Parser_escapedChar___boxed__const__6(void){
_start:
{
uint32_t v___x_205_; lean_object* v___x_206_; 
v___x_205_ = 8;
v___x_206_ = lean_box_uint32(v___x_205_);
return v___x_206_;
}
}
static lean_object* _init_l_Lean_Json_Parser_escapedChar___boxed__const__7(void){
_start:
{
uint32_t v___x_207_; lean_object* v___x_208_; 
v___x_207_ = 47;
v___x_208_ = lean_box_uint32(v___x_207_);
return v___x_208_;
}
}
static lean_object* _init_l_Lean_Json_Parser_escapedChar___boxed__const__8(void){
_start:
{
uint32_t v___x_209_; lean_object* v___x_210_; 
v___x_209_ = 34;
v___x_210_ = lean_box_uint32(v___x_209_);
return v___x_210_;
}
}
static lean_object* _init_l_Lean_Json_Parser_escapedChar___boxed__const__9(void){
_start:
{
uint32_t v___x_211_; lean_object* v___x_212_; 
v___x_211_ = 92;
v___x_212_ = lean_box_uint32(v___x_211_);
return v___x_212_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_escapedChar(lean_object* v_a_213_){
_start:
{
lean_object* v_fst_214_; lean_object* v_snd_215_; lean_object* v___x_216_; uint8_t v_decide_217_; 
v_fst_214_ = lean_ctor_get(v_a_213_, 0);
v_snd_215_ = lean_ctor_get(v_a_213_, 1);
v___x_216_ = lean_string_utf8_byte_size(v_fst_214_);
v_decide_217_ = lean_nat_dec_eq(v_snd_215_, v___x_216_);
if (v_decide_217_ == 0)
{
lean_object* v___x_219_; uint8_t v_isShared_220_; uint8_t v_isSharedCheck_363_; 
lean_inc(v_snd_215_);
lean_inc(v_fst_214_);
v_isSharedCheck_363_ = !lean_is_exclusive(v_a_213_);
if (v_isSharedCheck_363_ == 0)
{
lean_object* v_unused_364_; lean_object* v_unused_365_; 
v_unused_364_ = lean_ctor_get(v_a_213_, 1);
lean_dec(v_unused_364_);
v_unused_365_ = lean_ctor_get(v_a_213_, 0);
lean_dec(v_unused_365_);
v___x_219_ = v_a_213_;
v_isShared_220_ = v_isSharedCheck_363_;
goto v_resetjp_218_;
}
else
{
lean_dec(v_a_213_);
v___x_219_ = lean_box(0);
v_isShared_220_ = v_isSharedCheck_363_;
goto v_resetjp_218_;
}
v_resetjp_218_:
{
uint32_t v_c_221_; lean_object* v___x_222_; lean_object* v_it_x27_224_; 
v_c_221_ = lean_string_utf8_get_fast(v_fst_214_, v_snd_215_);
v___x_222_ = lean_string_utf8_next_fast(v_fst_214_, v_snd_215_);
lean_dec(v_snd_215_);
if (v_isShared_220_ == 0)
{
lean_ctor_set(v___x_219_, 1, v___x_222_);
v_it_x27_224_ = v___x_219_;
goto v_reusejp_223_;
}
else
{
lean_object* v_reuseFailAlloc_362_; 
v_reuseFailAlloc_362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_362_, 0, v_fst_214_);
lean_ctor_set(v_reuseFailAlloc_362_, 1, v___x_222_);
v_it_x27_224_ = v_reuseFailAlloc_362_;
goto v_reusejp_223_;
}
v_reusejp_223_:
{
uint32_t v___x_225_; uint8_t v___x_226_; 
v___x_225_ = 92;
v___x_226_ = lean_uint32_dec_eq(v_c_221_, v___x_225_);
if (v___x_226_ == 0)
{
uint32_t v___x_227_; uint8_t v___x_228_; 
v___x_227_ = 34;
v___x_228_ = lean_uint32_dec_eq(v_c_221_, v___x_227_);
if (v___x_228_ == 0)
{
uint32_t v___x_229_; uint8_t v___x_230_; 
v___x_229_ = 47;
v___x_230_ = lean_uint32_dec_eq(v_c_221_, v___x_229_);
if (v___x_230_ == 0)
{
uint32_t v___x_231_; uint8_t v___x_232_; 
v___x_231_ = 98;
v___x_232_ = lean_uint32_dec_eq(v_c_221_, v___x_231_);
if (v___x_232_ == 0)
{
uint32_t v___x_233_; uint8_t v___x_234_; 
v___x_233_ = 102;
v___x_234_ = lean_uint32_dec_eq(v_c_221_, v___x_233_);
if (v___x_234_ == 0)
{
uint32_t v___x_235_; uint8_t v___x_236_; 
v___x_235_ = 110;
v___x_236_ = lean_uint32_dec_eq(v_c_221_, v___x_235_);
if (v___x_236_ == 0)
{
uint32_t v___x_237_; uint8_t v___x_238_; 
v___x_237_ = 114;
v___x_238_ = lean_uint32_dec_eq(v_c_221_, v___x_237_);
if (v___x_238_ == 0)
{
uint32_t v___x_239_; uint8_t v___x_240_; 
v___x_239_ = 116;
v___x_240_ = lean_uint32_dec_eq(v_c_221_, v___x_239_);
if (v___x_240_ == 0)
{
uint32_t v___x_241_; uint8_t v___x_242_; 
v___x_241_ = 117;
v___x_242_ = lean_uint32_dec_eq(v_c_221_, v___x_241_);
if (v___x_242_ == 0)
{
lean_object* v___x_243_; lean_object* v___x_244_; 
v___x_243_ = ((lean_object*)(l_Lean_Json_Parser_escapedChar___closed__1));
v___x_244_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_244_, 0, v_it_x27_224_);
lean_ctor_set(v___x_244_, 1, v___x_243_);
return v___x_244_;
}
else
{
lean_object* v___x_245_; 
v___x_245_ = l_Lean_Json_Parser_hexChar(v_it_x27_224_);
if (lean_obj_tag(v___x_245_) == 0)
{
lean_object* v_pos_246_; lean_object* v_res_247_; lean_object* v___x_248_; 
v_pos_246_ = lean_ctor_get(v___x_245_, 0);
lean_inc(v_pos_246_);
v_res_247_ = lean_ctor_get(v___x_245_, 1);
lean_inc(v_res_247_);
lean_dec_ref_known(v___x_245_, 2);
v___x_248_ = l_Lean_Json_Parser_hexChar(v_pos_246_);
if (lean_obj_tag(v___x_248_) == 0)
{
lean_object* v_pos_249_; lean_object* v_res_250_; lean_object* v___x_251_; 
v_pos_249_ = lean_ctor_get(v___x_248_, 0);
lean_inc(v_pos_249_);
v_res_250_ = lean_ctor_get(v___x_248_, 1);
lean_inc(v_res_250_);
lean_dec_ref_known(v___x_248_, 2);
v___x_251_ = l_Lean_Json_Parser_hexChar(v_pos_249_);
if (lean_obj_tag(v___x_251_) == 0)
{
lean_object* v_pos_252_; lean_object* v_res_253_; lean_object* v___x_254_; 
v_pos_252_ = lean_ctor_get(v___x_251_, 0);
lean_inc(v_pos_252_);
v_res_253_ = lean_ctor_get(v___x_251_, 1);
lean_inc(v_res_253_);
lean_dec_ref_known(v___x_251_, 2);
v___x_254_ = l_Lean_Json_Parser_hexChar(v_pos_252_);
if (lean_obj_tag(v___x_254_) == 0)
{
lean_object* v_pos_255_; lean_object* v_res_256_; lean_object* v___x_258_; uint8_t v_isShared_259_; uint8_t v_isSharedCheck_309_; 
v_pos_255_ = lean_ctor_get(v___x_254_, 0);
v_res_256_ = lean_ctor_get(v___x_254_, 1);
v_isSharedCheck_309_ = !lean_is_exclusive(v___x_254_);
if (v_isSharedCheck_309_ == 0)
{
v___x_258_ = v___x_254_;
v_isShared_259_ = v_isSharedCheck_309_;
goto v_resetjp_257_;
}
else
{
lean_inc(v_res_256_);
lean_inc(v_pos_255_);
lean_dec(v___x_254_);
v___x_258_ = lean_box(0);
v_isShared_259_ = v_isSharedCheck_309_;
goto v_resetjp_257_;
}
v_resetjp_257_:
{
uint16_t v___x_260_; uint16_t v___x_261_; uint16_t v___x_262_; uint16_t v___x_263_; uint16_t v___x_264_; uint16_t v___x_265_; uint16_t v___x_266_; uint16_t v___x_267_; uint16_t v___x_268_; uint16_t v___x_269_; uint16_t v___x_270_; uint16_t v___x_271_; uint16_t v___x_272_; uint16_t v___x_273_; uint8_t v___x_274_; 
v___x_260_ = 12;
v___x_261_ = lean_unbox(v_res_247_);
lean_dec(v_res_247_);
v___x_262_ = lean_uint16_shift_left(v___x_261_, v___x_260_);
v___x_263_ = 8;
v___x_264_ = lean_unbox(v_res_250_);
lean_dec(v_res_250_);
v___x_265_ = lean_uint16_shift_left(v___x_264_, v___x_263_);
v___x_266_ = lean_uint16_lor(v___x_262_, v___x_265_);
v___x_267_ = 4;
v___x_268_ = lean_unbox(v_res_253_);
lean_dec(v_res_253_);
v___x_269_ = lean_uint16_shift_left(v___x_268_, v___x_267_);
v___x_270_ = lean_uint16_lor(v___x_266_, v___x_269_);
v___x_271_ = lean_unbox(v_res_256_);
lean_dec(v_res_256_);
v___x_272_ = lean_uint16_lor(v___x_270_, v___x_271_);
v___x_273_ = 55296;
v___x_274_ = lean_uint16_dec_lt(v___x_272_, v___x_273_);
if (v___x_274_ == 0)
{
uint16_t v___x_275_; uint8_t v___x_276_; 
v___x_275_ = 57344;
v___x_276_ = lean_uint16_dec_lt(v___x_272_, v___x_275_);
if (v___x_276_ == 0)
{
uint32_t v___x_277_; lean_object* v___x_278_; lean_object* v___x_280_; 
v___x_277_ = lean_uint16_to_uint32(v___x_272_);
v___x_278_ = lean_box_uint32(v___x_277_);
if (v_isShared_259_ == 0)
{
lean_ctor_set(v___x_258_, 1, v___x_278_);
v___x_280_ = v___x_258_;
goto v_reusejp_279_;
}
else
{
lean_object* v_reuseFailAlloc_281_; 
v_reuseFailAlloc_281_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_281_, 0, v_pos_255_);
lean_ctor_set(v_reuseFailAlloc_281_, 1, v___x_278_);
v___x_280_ = v_reuseFailAlloc_281_;
goto v_reusejp_279_;
}
v_reusejp_279_:
{
return v___x_280_;
}
}
else
{
uint16_t v___x_282_; uint8_t v___x_283_; 
v___x_282_ = 56320;
v___x_283_ = lean_uint16_dec_lt(v___x_272_, v___x_282_);
if (v___x_283_ == 0)
{
lean_object* v___x_284_; lean_object* v___x_286_; 
v___x_284_ = l_Lean_Json_Parser_escapedChar___boxed__const__1;
if (v_isShared_259_ == 0)
{
lean_ctor_set(v___x_258_, 1, v___x_284_);
v___x_286_ = v___x_258_;
goto v_reusejp_285_;
}
else
{
lean_object* v_reuseFailAlloc_287_; 
v_reuseFailAlloc_287_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_287_, 0, v_pos_255_);
lean_ctor_set(v_reuseFailAlloc_287_, 1, v___x_284_);
v___x_286_ = v_reuseFailAlloc_287_;
goto v_reusejp_285_;
}
v_reusejp_285_:
{
return v___x_286_;
}
}
else
{
lean_object* v___x_288_; 
lean_del_object(v___x_258_);
lean_inc(v_pos_255_);
v___x_288_ = l_Lean_Json_Parser_finishSurrogatePair(v___x_272_, v_pos_255_);
if (lean_obj_tag(v___x_288_) == 0)
{
lean_dec(v_pos_255_);
return v___x_288_;
}
else
{
lean_object* v_err_289_; lean_object* v___x_291_; uint8_t v_isShared_292_; uint8_t v_isSharedCheck_302_; 
v_err_289_ = lean_ctor_get(v___x_288_, 1);
v_isSharedCheck_302_ = !lean_is_exclusive(v___x_288_);
if (v_isSharedCheck_302_ == 0)
{
lean_object* v_unused_303_; 
v_unused_303_ = lean_ctor_get(v___x_288_, 0);
lean_dec(v_unused_303_);
v___x_291_ = v___x_288_;
v_isShared_292_ = v_isSharedCheck_302_;
goto v_resetjp_290_;
}
else
{
lean_inc(v_err_289_);
lean_dec(v___x_288_);
v___x_291_ = lean_box(0);
v_isShared_292_ = v_isSharedCheck_302_;
goto v_resetjp_290_;
}
v_resetjp_290_:
{
lean_object* v_snd_293_; uint8_t v_decide_294_; 
v_snd_293_ = lean_ctor_get(v_pos_255_, 1);
v_decide_294_ = lean_nat_dec_eq(v_snd_293_, v_snd_293_);
if (v_decide_294_ == 0)
{
lean_object* v___x_296_; 
if (v_isShared_292_ == 0)
{
lean_ctor_set(v___x_291_, 0, v_pos_255_);
v___x_296_ = v___x_291_;
goto v_reusejp_295_;
}
else
{
lean_object* v_reuseFailAlloc_297_; 
v_reuseFailAlloc_297_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_297_, 0, v_pos_255_);
lean_ctor_set(v_reuseFailAlloc_297_, 1, v_err_289_);
v___x_296_ = v_reuseFailAlloc_297_;
goto v_reusejp_295_;
}
v_reusejp_295_:
{
return v___x_296_;
}
}
else
{
lean_object* v___x_298_; lean_object* v___x_300_; 
lean_dec(v_err_289_);
v___x_298_ = l_Lean_Json_Parser_escapedChar___boxed__const__1;
if (v_isShared_292_ == 0)
{
lean_ctor_set_tag(v___x_291_, 0);
lean_ctor_set(v___x_291_, 1, v___x_298_);
lean_ctor_set(v___x_291_, 0, v_pos_255_);
v___x_300_ = v___x_291_;
goto v_reusejp_299_;
}
else
{
lean_object* v_reuseFailAlloc_301_; 
v_reuseFailAlloc_301_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_301_, 0, v_pos_255_);
lean_ctor_set(v_reuseFailAlloc_301_, 1, v___x_298_);
v___x_300_ = v_reuseFailAlloc_301_;
goto v_reusejp_299_;
}
v_reusejp_299_:
{
return v___x_300_;
}
}
}
}
}
}
}
else
{
uint32_t v___x_304_; lean_object* v___x_305_; lean_object* v___x_307_; 
v___x_304_ = lean_uint16_to_uint32(v___x_272_);
v___x_305_ = lean_box_uint32(v___x_304_);
if (v_isShared_259_ == 0)
{
lean_ctor_set(v___x_258_, 1, v___x_305_);
v___x_307_ = v___x_258_;
goto v_reusejp_306_;
}
else
{
lean_object* v_reuseFailAlloc_308_; 
v_reuseFailAlloc_308_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_308_, 0, v_pos_255_);
lean_ctor_set(v_reuseFailAlloc_308_, 1, v___x_305_);
v___x_307_ = v_reuseFailAlloc_308_;
goto v_reusejp_306_;
}
v_reusejp_306_:
{
return v___x_307_;
}
}
}
}
else
{
lean_object* v_pos_310_; lean_object* v_err_311_; lean_object* v___x_313_; uint8_t v_isShared_314_; uint8_t v_isSharedCheck_318_; 
lean_dec(v_res_253_);
lean_dec(v_res_250_);
lean_dec(v_res_247_);
v_pos_310_ = lean_ctor_get(v___x_254_, 0);
v_err_311_ = lean_ctor_get(v___x_254_, 1);
v_isSharedCheck_318_ = !lean_is_exclusive(v___x_254_);
if (v_isSharedCheck_318_ == 0)
{
v___x_313_ = v___x_254_;
v_isShared_314_ = v_isSharedCheck_318_;
goto v_resetjp_312_;
}
else
{
lean_inc(v_err_311_);
lean_inc(v_pos_310_);
lean_dec(v___x_254_);
v___x_313_ = lean_box(0);
v_isShared_314_ = v_isSharedCheck_318_;
goto v_resetjp_312_;
}
v_resetjp_312_:
{
lean_object* v___x_316_; 
if (v_isShared_314_ == 0)
{
v___x_316_ = v___x_313_;
goto v_reusejp_315_;
}
else
{
lean_object* v_reuseFailAlloc_317_; 
v_reuseFailAlloc_317_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_317_, 0, v_pos_310_);
lean_ctor_set(v_reuseFailAlloc_317_, 1, v_err_311_);
v___x_316_ = v_reuseFailAlloc_317_;
goto v_reusejp_315_;
}
v_reusejp_315_:
{
return v___x_316_;
}
}
}
}
else
{
lean_object* v_pos_319_; lean_object* v_err_320_; lean_object* v___x_322_; uint8_t v_isShared_323_; uint8_t v_isSharedCheck_327_; 
lean_dec(v_res_250_);
lean_dec(v_res_247_);
v_pos_319_ = lean_ctor_get(v___x_251_, 0);
v_err_320_ = lean_ctor_get(v___x_251_, 1);
v_isSharedCheck_327_ = !lean_is_exclusive(v___x_251_);
if (v_isSharedCheck_327_ == 0)
{
v___x_322_ = v___x_251_;
v_isShared_323_ = v_isSharedCheck_327_;
goto v_resetjp_321_;
}
else
{
lean_inc(v_err_320_);
lean_inc(v_pos_319_);
lean_dec(v___x_251_);
v___x_322_ = lean_box(0);
v_isShared_323_ = v_isSharedCheck_327_;
goto v_resetjp_321_;
}
v_resetjp_321_:
{
lean_object* v___x_325_; 
if (v_isShared_323_ == 0)
{
v___x_325_ = v___x_322_;
goto v_reusejp_324_;
}
else
{
lean_object* v_reuseFailAlloc_326_; 
v_reuseFailAlloc_326_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_326_, 0, v_pos_319_);
lean_ctor_set(v_reuseFailAlloc_326_, 1, v_err_320_);
v___x_325_ = v_reuseFailAlloc_326_;
goto v_reusejp_324_;
}
v_reusejp_324_:
{
return v___x_325_;
}
}
}
}
else
{
lean_object* v_pos_328_; lean_object* v_err_329_; lean_object* v___x_331_; uint8_t v_isShared_332_; uint8_t v_isSharedCheck_336_; 
lean_dec(v_res_247_);
v_pos_328_ = lean_ctor_get(v___x_248_, 0);
v_err_329_ = lean_ctor_get(v___x_248_, 1);
v_isSharedCheck_336_ = !lean_is_exclusive(v___x_248_);
if (v_isSharedCheck_336_ == 0)
{
v___x_331_ = v___x_248_;
v_isShared_332_ = v_isSharedCheck_336_;
goto v_resetjp_330_;
}
else
{
lean_inc(v_err_329_);
lean_inc(v_pos_328_);
lean_dec(v___x_248_);
v___x_331_ = lean_box(0);
v_isShared_332_ = v_isSharedCheck_336_;
goto v_resetjp_330_;
}
v_resetjp_330_:
{
lean_object* v___x_334_; 
if (v_isShared_332_ == 0)
{
v___x_334_ = v___x_331_;
goto v_reusejp_333_;
}
else
{
lean_object* v_reuseFailAlloc_335_; 
v_reuseFailAlloc_335_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_335_, 0, v_pos_328_);
lean_ctor_set(v_reuseFailAlloc_335_, 1, v_err_329_);
v___x_334_ = v_reuseFailAlloc_335_;
goto v_reusejp_333_;
}
v_reusejp_333_:
{
return v___x_334_;
}
}
}
}
else
{
lean_object* v_pos_337_; lean_object* v_err_338_; lean_object* v___x_340_; uint8_t v_isShared_341_; uint8_t v_isSharedCheck_345_; 
v_pos_337_ = lean_ctor_get(v___x_245_, 0);
v_err_338_ = lean_ctor_get(v___x_245_, 1);
v_isSharedCheck_345_ = !lean_is_exclusive(v___x_245_);
if (v_isSharedCheck_345_ == 0)
{
v___x_340_ = v___x_245_;
v_isShared_341_ = v_isSharedCheck_345_;
goto v_resetjp_339_;
}
else
{
lean_inc(v_err_338_);
lean_inc(v_pos_337_);
lean_dec(v___x_245_);
v___x_340_ = lean_box(0);
v_isShared_341_ = v_isSharedCheck_345_;
goto v_resetjp_339_;
}
v_resetjp_339_:
{
lean_object* v___x_343_; 
if (v_isShared_341_ == 0)
{
v___x_343_ = v___x_340_;
goto v_reusejp_342_;
}
else
{
lean_object* v_reuseFailAlloc_344_; 
v_reuseFailAlloc_344_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_344_, 0, v_pos_337_);
lean_ctor_set(v_reuseFailAlloc_344_, 1, v_err_338_);
v___x_343_ = v_reuseFailAlloc_344_;
goto v_reusejp_342_;
}
v_reusejp_342_:
{
return v___x_343_;
}
}
}
}
}
else
{
lean_object* v___x_346_; lean_object* v___x_347_; 
v___x_346_ = l_Lean_Json_Parser_escapedChar___boxed__const__2;
v___x_347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_347_, 0, v_it_x27_224_);
lean_ctor_set(v___x_347_, 1, v___x_346_);
return v___x_347_;
}
}
else
{
lean_object* v___x_348_; lean_object* v___x_349_; 
v___x_348_ = l_Lean_Json_Parser_escapedChar___boxed__const__3;
v___x_349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_349_, 0, v_it_x27_224_);
lean_ctor_set(v___x_349_, 1, v___x_348_);
return v___x_349_;
}
}
else
{
lean_object* v___x_350_; lean_object* v___x_351_; 
v___x_350_ = l_Lean_Json_Parser_escapedChar___boxed__const__4;
v___x_351_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_351_, 0, v_it_x27_224_);
lean_ctor_set(v___x_351_, 1, v___x_350_);
return v___x_351_;
}
}
else
{
lean_object* v___x_352_; lean_object* v___x_353_; 
v___x_352_ = l_Lean_Json_Parser_escapedChar___boxed__const__5;
v___x_353_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_353_, 0, v_it_x27_224_);
lean_ctor_set(v___x_353_, 1, v___x_352_);
return v___x_353_;
}
}
else
{
lean_object* v___x_354_; lean_object* v___x_355_; 
v___x_354_ = l_Lean_Json_Parser_escapedChar___boxed__const__6;
v___x_355_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_355_, 0, v_it_x27_224_);
lean_ctor_set(v___x_355_, 1, v___x_354_);
return v___x_355_;
}
}
else
{
lean_object* v___x_356_; lean_object* v___x_357_; 
v___x_356_ = l_Lean_Json_Parser_escapedChar___boxed__const__7;
v___x_357_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_357_, 0, v_it_x27_224_);
lean_ctor_set(v___x_357_, 1, v___x_356_);
return v___x_357_;
}
}
else
{
lean_object* v___x_358_; lean_object* v___x_359_; 
v___x_358_ = l_Lean_Json_Parser_escapedChar___boxed__const__8;
v___x_359_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_359_, 0, v_it_x27_224_);
lean_ctor_set(v___x_359_, 1, v___x_358_);
return v___x_359_;
}
}
else
{
lean_object* v___x_360_; lean_object* v___x_361_; 
v___x_360_ = l_Lean_Json_Parser_escapedChar___boxed__const__9;
v___x_361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_361_, 0, v_it_x27_224_);
lean_ctor_set(v___x_361_, 1, v___x_360_);
return v___x_361_;
}
}
}
}
else
{
lean_object* v___x_366_; lean_object* v___x_367_; 
v___x_366_ = lean_box(0);
v___x_367_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_367_, 0, v_a_213_);
lean_ctor_set(v___x_367_, 1, v___x_366_);
return v___x_367_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_strCore(lean_object* v_acc_371_, lean_object* v_a_372_){
_start:
{
lean_object* v_fst_373_; lean_object* v_snd_374_; lean_object* v___x_375_; uint8_t v_decide_376_; 
v_fst_373_ = lean_ctor_get(v_a_372_, 0);
v_snd_374_ = lean_ctor_get(v_a_372_, 1);
v___x_375_ = lean_string_utf8_byte_size(v_fst_373_);
v_decide_376_ = lean_nat_dec_eq(v_snd_374_, v___x_375_);
if (v_decide_376_ == 0)
{
lean_object* v___x_378_; uint8_t v_isShared_379_; uint8_t v_isSharedCheck_418_; 
lean_inc(v_snd_374_);
lean_inc(v_fst_373_);
v_isSharedCheck_418_ = !lean_is_exclusive(v_a_372_);
if (v_isSharedCheck_418_ == 0)
{
lean_object* v_unused_419_; lean_object* v_unused_420_; 
v_unused_419_ = lean_ctor_get(v_a_372_, 1);
lean_dec(v_unused_419_);
v_unused_420_ = lean_ctor_get(v_a_372_, 0);
lean_dec(v_unused_420_);
v___x_378_ = v_a_372_;
v_isShared_379_ = v_isSharedCheck_418_;
goto v_resetjp_377_;
}
else
{
lean_dec(v_a_372_);
v___x_378_ = lean_box(0);
v_isShared_379_ = v_isSharedCheck_418_;
goto v_resetjp_377_;
}
v_resetjp_377_:
{
uint32_t v___x_380_; uint32_t v___x_381_; uint8_t v___x_382_; 
v___x_380_ = lean_string_utf8_get_fast(v_fst_373_, v_snd_374_);
v___x_381_ = 34;
v___x_382_ = lean_uint32_dec_eq(v___x_380_, v___x_381_);
if (v___x_382_ == 0)
{
lean_object* v___x_383_; lean_object* v___x_385_; 
v___x_383_ = lean_string_utf8_next_fast(v_fst_373_, v_snd_374_);
lean_dec(v_snd_374_);
if (v_isShared_379_ == 0)
{
lean_ctor_set(v___x_378_, 1, v___x_383_);
v___x_385_ = v___x_378_;
goto v_reusejp_384_;
}
else
{
lean_object* v_reuseFailAlloc_412_; 
v_reuseFailAlloc_412_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_412_, 0, v_fst_373_);
lean_ctor_set(v_reuseFailAlloc_412_, 1, v___x_383_);
v___x_385_ = v_reuseFailAlloc_412_;
goto v_reusejp_384_;
}
v_reusejp_384_:
{
uint32_t v___x_386_; uint8_t v___x_387_; 
v___x_386_ = 92;
v___x_387_ = lean_uint32_dec_eq(v___x_380_, v___x_386_);
if (v___x_387_ == 0)
{
uint32_t v___x_391_; uint8_t v___x_392_; 
v___x_391_ = 32;
v___x_392_ = lean_uint32_dec_le(v___x_391_, v___x_380_);
if (v___x_392_ == 0)
{
lean_dec_ref(v_acc_371_);
goto v___jp_388_;
}
else
{
uint32_t v___x_393_; uint8_t v___x_394_; 
v___x_393_ = 1114111;
v___x_394_ = lean_uint32_dec_le(v___x_380_, v___x_393_);
if (v___x_394_ == 0)
{
lean_dec_ref(v_acc_371_);
goto v___jp_388_;
}
else
{
lean_object* v___x_395_; 
v___x_395_ = lean_string_push(v_acc_371_, v___x_380_);
v_acc_371_ = v___x_395_;
v_a_372_ = v___x_385_;
goto _start;
}
}
v___jp_388_:
{
lean_object* v___x_389_; lean_object* v___x_390_; 
v___x_389_ = ((lean_object*)(l_Lean_Json_Parser_strCore___closed__1));
v___x_390_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_390_, 0, v___x_385_);
lean_ctor_set(v___x_390_, 1, v___x_389_);
return v___x_390_;
}
}
else
{
lean_object* v___x_397_; 
v___x_397_ = l_Lean_Json_Parser_escapedChar(v___x_385_);
if (lean_obj_tag(v___x_397_) == 0)
{
lean_object* v_pos_398_; lean_object* v_res_399_; uint32_t v___x_400_; lean_object* v___x_401_; 
v_pos_398_ = lean_ctor_get(v___x_397_, 0);
lean_inc(v_pos_398_);
v_res_399_ = lean_ctor_get(v___x_397_, 1);
lean_inc(v_res_399_);
lean_dec_ref_known(v___x_397_, 2);
v___x_400_ = lean_unbox_uint32(v_res_399_);
lean_dec(v_res_399_);
v___x_401_ = lean_string_push(v_acc_371_, v___x_400_);
v_acc_371_ = v___x_401_;
v_a_372_ = v_pos_398_;
goto _start;
}
else
{
lean_object* v_pos_403_; lean_object* v_err_404_; lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_411_; 
lean_dec_ref(v_acc_371_);
v_pos_403_ = lean_ctor_get(v___x_397_, 0);
v_err_404_ = lean_ctor_get(v___x_397_, 1);
v_isSharedCheck_411_ = !lean_is_exclusive(v___x_397_);
if (v_isSharedCheck_411_ == 0)
{
v___x_406_ = v___x_397_;
v_isShared_407_ = v_isSharedCheck_411_;
goto v_resetjp_405_;
}
else
{
lean_inc(v_err_404_);
lean_inc(v_pos_403_);
lean_dec(v___x_397_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_411_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
lean_object* v___x_409_; 
if (v_isShared_407_ == 0)
{
v___x_409_ = v___x_406_;
goto v_reusejp_408_;
}
else
{
lean_object* v_reuseFailAlloc_410_; 
v_reuseFailAlloc_410_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_410_, 0, v_pos_403_);
lean_ctor_set(v_reuseFailAlloc_410_, 1, v_err_404_);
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
else
{
lean_object* v___x_413_; lean_object* v___x_415_; 
v___x_413_ = lean_string_utf8_next_fast(v_fst_373_, v_snd_374_);
lean_dec(v_snd_374_);
if (v_isShared_379_ == 0)
{
lean_ctor_set(v___x_378_, 1, v___x_413_);
v___x_415_ = v___x_378_;
goto v_reusejp_414_;
}
else
{
lean_object* v_reuseFailAlloc_417_; 
v_reuseFailAlloc_417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_417_, 0, v_fst_373_);
lean_ctor_set(v_reuseFailAlloc_417_, 1, v___x_413_);
v___x_415_ = v_reuseFailAlloc_417_;
goto v_reusejp_414_;
}
v_reusejp_414_:
{
lean_object* v___x_416_; 
v___x_416_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_416_, 0, v___x_415_);
lean_ctor_set(v___x_416_, 1, v_acc_371_);
return v___x_416_;
}
}
}
}
else
{
lean_object* v___x_421_; lean_object* v___x_422_; 
lean_dec_ref(v_acc_371_);
v___x_421_ = lean_box(0);
v___x_422_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_422_, 0, v_a_372_);
lean_ctor_set(v___x_422_, 1, v___x_421_);
return v___x_422_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_str(lean_object* v_a_423_){
_start:
{
lean_object* v___x_424_; lean_object* v___x_425_; 
v___x_424_ = ((lean_object*)(l_Lean_Json_Parser_finishSurrogatePair___closed__0));
v___x_425_ = l_Lean_Json_Parser_strCore(v___x_424_, v_a_423_);
return v___x_425_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_natCore(lean_object* v_acc_426_, lean_object* v_a_427_){
_start:
{
lean_object* v_fst_428_; lean_object* v_snd_429_; lean_object* v___x_430_; uint8_t v_decide_431_; 
v_fst_428_ = lean_ctor_get(v_a_427_, 0);
v_snd_429_ = lean_ctor_get(v_a_427_, 1);
v___x_430_ = lean_string_utf8_byte_size(v_fst_428_);
v_decide_431_ = lean_nat_dec_eq(v_snd_429_, v___x_430_);
if (v_decide_431_ == 0)
{
uint32_t v___x_432_; uint32_t v___x_433_; uint8_t v___x_434_; 
v___x_432_ = lean_string_utf8_get_fast(v_fst_428_, v_snd_429_);
v___x_433_ = 48;
v___x_434_ = lean_uint32_dec_le(v___x_433_, v___x_432_);
if (v___x_434_ == 0)
{
lean_object* v___x_435_; 
v___x_435_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_435_, 0, v_a_427_);
lean_ctor_set(v___x_435_, 1, v_acc_426_);
return v___x_435_;
}
else
{
uint32_t v___x_436_; uint8_t v___x_437_; 
v___x_436_ = 57;
v___x_437_ = lean_uint32_dec_le(v___x_432_, v___x_436_);
if (v___x_437_ == 0)
{
lean_object* v___x_438_; 
v___x_438_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_438_, 0, v_a_427_);
lean_ctor_set(v___x_438_, 1, v_acc_426_);
return v___x_438_;
}
else
{
lean_object* v___x_440_; uint8_t v_isShared_441_; uint8_t v_isSharedCheck_452_; 
lean_inc(v_snd_429_);
lean_inc(v_fst_428_);
v_isSharedCheck_452_ = !lean_is_exclusive(v_a_427_);
if (v_isSharedCheck_452_ == 0)
{
lean_object* v_unused_453_; lean_object* v_unused_454_; 
v_unused_453_ = lean_ctor_get(v_a_427_, 1);
lean_dec(v_unused_453_);
v_unused_454_ = lean_ctor_get(v_a_427_, 0);
lean_dec(v_unused_454_);
v___x_440_ = v_a_427_;
v_isShared_441_ = v_isSharedCheck_452_;
goto v_resetjp_439_;
}
else
{
lean_dec(v_a_427_);
v___x_440_ = lean_box(0);
v_isShared_441_ = v_isSharedCheck_452_;
goto v_resetjp_439_;
}
v_resetjp_439_:
{
lean_object* v___x_442_; lean_object* v___x_444_; 
v___x_442_ = lean_string_utf8_next_fast(v_fst_428_, v_snd_429_);
lean_dec(v_snd_429_);
if (v_isShared_441_ == 0)
{
lean_ctor_set(v___x_440_, 1, v___x_442_);
v___x_444_ = v___x_440_;
goto v_reusejp_443_;
}
else
{
lean_object* v_reuseFailAlloc_451_; 
v_reuseFailAlloc_451_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_451_, 0, v_fst_428_);
lean_ctor_set(v_reuseFailAlloc_451_, 1, v___x_442_);
v___x_444_ = v_reuseFailAlloc_451_;
goto v_reusejp_443_;
}
v_reusejp_443_:
{
lean_object* v___x_445_; lean_object* v___x_446_; uint32_t v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; 
v___x_445_ = lean_unsigned_to_nat(10u);
v___x_446_ = lean_nat_mul(v___x_445_, v_acc_426_);
lean_dec(v_acc_426_);
v___x_447_ = lean_uint32_sub(v___x_432_, v___x_433_);
v___x_448_ = lean_uint32_to_nat(v___x_447_);
v___x_449_ = lean_nat_add(v___x_446_, v___x_448_);
lean_dec(v___x_448_);
lean_dec(v___x_446_);
v_acc_426_ = v___x_449_;
v_a_427_ = v___x_444_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_455_; 
v___x_455_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_455_, 0, v_a_427_);
lean_ctor_set(v___x_455_, 1, v_acc_426_);
return v___x_455_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_natCoreNumDigits(lean_object* v_acc_456_, lean_object* v_digits_457_, lean_object* v_a_458_){
_start:
{
lean_object* v_fst_459_; lean_object* v_snd_460_; lean_object* v___x_461_; uint8_t v_decide_462_; 
v_fst_459_ = lean_ctor_get(v_a_458_, 0);
v_snd_460_ = lean_ctor_get(v_a_458_, 1);
v___x_461_ = lean_string_utf8_byte_size(v_fst_459_);
v_decide_462_ = lean_nat_dec_eq(v_snd_460_, v___x_461_);
if (v_decide_462_ == 0)
{
uint32_t v___x_466_; uint32_t v___x_467_; uint8_t v___x_468_; 
v___x_466_ = lean_string_utf8_get_fast(v_fst_459_, v_snd_460_);
v___x_467_ = 48;
v___x_468_ = lean_uint32_dec_le(v___x_467_, v___x_466_);
if (v___x_468_ == 0)
{
goto v___jp_463_;
}
else
{
uint32_t v___x_469_; uint8_t v___x_470_; 
v___x_469_ = 57;
v___x_470_ = lean_uint32_dec_le(v___x_466_, v___x_469_);
if (v___x_470_ == 0)
{
goto v___jp_463_;
}
else
{
lean_object* v___x_472_; uint8_t v_isShared_473_; uint8_t v_isSharedCheck_486_; 
lean_inc(v_snd_460_);
lean_inc(v_fst_459_);
v_isSharedCheck_486_ = !lean_is_exclusive(v_a_458_);
if (v_isSharedCheck_486_ == 0)
{
lean_object* v_unused_487_; lean_object* v_unused_488_; 
v_unused_487_ = lean_ctor_get(v_a_458_, 1);
lean_dec(v_unused_487_);
v_unused_488_ = lean_ctor_get(v_a_458_, 0);
lean_dec(v_unused_488_);
v___x_472_ = v_a_458_;
v_isShared_473_ = v_isSharedCheck_486_;
goto v_resetjp_471_;
}
else
{
lean_dec(v_a_458_);
v___x_472_ = lean_box(0);
v_isShared_473_ = v_isSharedCheck_486_;
goto v_resetjp_471_;
}
v_resetjp_471_:
{
lean_object* v___x_474_; lean_object* v___x_476_; 
v___x_474_ = lean_string_utf8_next_fast(v_fst_459_, v_snd_460_);
lean_dec(v_snd_460_);
if (v_isShared_473_ == 0)
{
lean_ctor_set(v___x_472_, 1, v___x_474_);
v___x_476_ = v___x_472_;
goto v_reusejp_475_;
}
else
{
lean_object* v_reuseFailAlloc_485_; 
v_reuseFailAlloc_485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_485_, 0, v_fst_459_);
lean_ctor_set(v_reuseFailAlloc_485_, 1, v___x_474_);
v___x_476_ = v_reuseFailAlloc_485_;
goto v_reusejp_475_;
}
v_reusejp_475_:
{
lean_object* v___x_477_; lean_object* v___x_478_; uint32_t v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; 
v___x_477_ = lean_unsigned_to_nat(10u);
v___x_478_ = lean_nat_mul(v___x_477_, v_acc_456_);
lean_dec(v_acc_456_);
v___x_479_ = lean_uint32_sub(v___x_466_, v___x_467_);
v___x_480_ = lean_uint32_to_nat(v___x_479_);
v___x_481_ = lean_nat_add(v___x_478_, v___x_480_);
lean_dec(v___x_480_);
lean_dec(v___x_478_);
v___x_482_ = lean_unsigned_to_nat(1u);
v___x_483_ = lean_nat_add(v_digits_457_, v___x_482_);
lean_dec(v_digits_457_);
v_acc_456_ = v___x_481_;
v_digits_457_ = v___x_483_;
v_a_458_ = v___x_476_;
goto _start;
}
}
}
}
v___jp_463_:
{
lean_object* v___x_464_; lean_object* v___x_465_; 
v___x_464_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_464_, 0, v_acc_456_);
lean_ctor_set(v___x_464_, 1, v_digits_457_);
v___x_465_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_465_, 0, v_a_458_);
lean_ctor_set(v___x_465_, 1, v___x_464_);
return v___x_465_;
}
}
else
{
lean_object* v___x_489_; lean_object* v___x_490_; 
v___x_489_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_489_, 0, v_acc_456_);
lean_ctor_set(v___x_489_, 1, v_digits_457_);
v___x_490_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_490_, 0, v_a_458_);
lean_ctor_set(v___x_490_, 1, v___x_489_);
return v___x_490_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_lookahead___redArg(lean_object* v_desc_492_, lean_object* v_inst_493_, lean_object* v_a_494_){
_start:
{
lean_object* v_fst_495_; lean_object* v_snd_496_; lean_object* v___x_497_; uint8_t v_decide_498_; 
v_fst_495_ = lean_ctor_get(v_a_494_, 0);
v_snd_496_ = lean_ctor_get(v_a_494_, 1);
v___x_497_ = lean_string_utf8_byte_size(v_fst_495_);
v_decide_498_ = lean_nat_dec_eq(v_snd_496_, v___x_497_);
if (v_decide_498_ == 0)
{
uint32_t v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; uint8_t v___x_502_; 
v___x_499_ = lean_string_utf8_get_fast(v_fst_495_, v_snd_496_);
v___x_500_ = lean_box_uint32(v___x_499_);
v___x_501_ = lean_apply_1(v_inst_493_, v___x_500_);
v___x_502_ = lean_unbox(v___x_501_);
if (v___x_502_ == 0)
{
lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; 
v___x_503_ = ((lean_object*)(l_Lean_Json_Parser_lookahead___redArg___closed__0));
v___x_504_ = lean_string_append(v___x_503_, v_desc_492_);
v___x_505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_505_, 0, v___x_504_);
v___x_506_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_506_, 0, v_a_494_);
lean_ctor_set(v___x_506_, 1, v___x_505_);
return v___x_506_;
}
else
{
lean_object* v___x_507_; lean_object* v___x_508_; 
v___x_507_ = lean_box(0);
v___x_508_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_508_, 0, v_a_494_);
lean_ctor_set(v___x_508_, 1, v___x_507_);
return v___x_508_;
}
}
else
{
lean_object* v___x_509_; lean_object* v___x_510_; 
lean_dec_ref(v_inst_493_);
v___x_509_ = lean_box(0);
v___x_510_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_510_, 0, v_a_494_);
lean_ctor_set(v___x_510_, 1, v___x_509_);
return v___x_510_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_lookahead___redArg___boxed(lean_object* v_desc_511_, lean_object* v_inst_512_, lean_object* v_a_513_){
_start:
{
lean_object* v_res_514_; 
v_res_514_ = l_Lean_Json_Parser_lookahead___redArg(v_desc_511_, v_inst_512_, v_a_513_);
lean_dec_ref(v_desc_511_);
return v_res_514_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_lookahead(lean_object* v_p_515_, lean_object* v_desc_516_, lean_object* v_inst_517_, lean_object* v_a_518_){
_start:
{
lean_object* v_fst_519_; lean_object* v_snd_520_; lean_object* v___x_521_; uint8_t v_decide_522_; 
v_fst_519_ = lean_ctor_get(v_a_518_, 0);
v_snd_520_ = lean_ctor_get(v_a_518_, 1);
v___x_521_ = lean_string_utf8_byte_size(v_fst_519_);
v_decide_522_ = lean_nat_dec_eq(v_snd_520_, v___x_521_);
if (v_decide_522_ == 0)
{
uint32_t v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; uint8_t v___x_526_; 
v___x_523_ = lean_string_utf8_get_fast(v_fst_519_, v_snd_520_);
v___x_524_ = lean_box_uint32(v___x_523_);
v___x_525_ = lean_apply_1(v_inst_517_, v___x_524_);
v___x_526_ = lean_unbox(v___x_525_);
if (v___x_526_ == 0)
{
lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; 
v___x_527_ = ((lean_object*)(l_Lean_Json_Parser_lookahead___redArg___closed__0));
v___x_528_ = lean_string_append(v___x_527_, v_desc_516_);
v___x_529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_529_, 0, v___x_528_);
v___x_530_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_530_, 0, v_a_518_);
lean_ctor_set(v___x_530_, 1, v___x_529_);
return v___x_530_;
}
else
{
lean_object* v___x_531_; lean_object* v___x_532_; 
v___x_531_ = lean_box(0);
v___x_532_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_532_, 0, v_a_518_);
lean_ctor_set(v___x_532_, 1, v___x_531_);
return v___x_532_;
}
}
else
{
lean_object* v___x_533_; lean_object* v___x_534_; 
lean_dec_ref(v_inst_517_);
v___x_533_ = lean_box(0);
v___x_534_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_534_, 0, v_a_518_);
lean_ctor_set(v___x_534_, 1, v___x_533_);
return v___x_534_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_lookahead___boxed(lean_object* v_p_535_, lean_object* v_desc_536_, lean_object* v_inst_537_, lean_object* v_a_538_){
_start:
{
lean_object* v_res_539_; 
v_res_539_ = l_Lean_Json_Parser_lookahead(v_p_535_, v_desc_536_, v_inst_537_, v_a_538_);
lean_dec_ref(v_desc_536_);
return v_res_539_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_natNonZero(lean_object* v_a_543_){
_start:
{
lean_object* v_fst_544_; lean_object* v_snd_545_; lean_object* v___x_546_; uint8_t v_decide_547_; 
v_fst_544_ = lean_ctor_get(v_a_543_, 0);
v_snd_545_ = lean_ctor_get(v_a_543_, 1);
v___x_546_ = lean_string_utf8_byte_size(v_fst_544_);
v_decide_547_ = lean_nat_dec_eq(v_snd_545_, v___x_546_);
if (v_decide_547_ == 0)
{
uint32_t v___x_551_; uint32_t v___x_552_; uint8_t v___x_553_; 
v___x_551_ = lean_string_utf8_get_fast(v_fst_544_, v_snd_545_);
v___x_552_ = 49;
v___x_553_ = lean_uint32_dec_le(v___x_552_, v___x_551_);
if (v___x_553_ == 0)
{
goto v___jp_548_;
}
else
{
uint32_t v___x_554_; uint8_t v___x_555_; 
v___x_554_ = 57;
v___x_555_ = lean_uint32_dec_le(v___x_551_, v___x_554_);
if (v___x_555_ == 0)
{
goto v___jp_548_;
}
else
{
lean_object* v___x_556_; lean_object* v___x_557_; 
v___x_556_ = lean_unsigned_to_nat(0u);
v___x_557_ = l_Lean_Json_Parser_natCore(v___x_556_, v_a_543_);
return v___x_557_;
}
}
v___jp_548_:
{
lean_object* v___x_549_; lean_object* v___x_550_; 
v___x_549_ = ((lean_object*)(l_Lean_Json_Parser_natNonZero___closed__1));
v___x_550_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_550_, 0, v_a_543_);
lean_ctor_set(v___x_550_, 1, v___x_549_);
return v___x_550_;
}
}
else
{
lean_object* v___x_558_; lean_object* v___x_559_; 
v___x_558_ = lean_box(0);
v___x_559_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_559_, 0, v_a_543_);
lean_ctor_set(v___x_559_, 1, v___x_558_);
return v___x_559_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_natNumDigits(lean_object* v_a_563_){
_start:
{
lean_object* v_fst_564_; lean_object* v_snd_565_; lean_object* v___x_566_; uint8_t v_decide_567_; 
v_fst_564_ = lean_ctor_get(v_a_563_, 0);
v_snd_565_ = lean_ctor_get(v_a_563_, 1);
v___x_566_ = lean_string_utf8_byte_size(v_fst_564_);
v_decide_567_ = lean_nat_dec_eq(v_snd_565_, v___x_566_);
if (v_decide_567_ == 0)
{
uint32_t v___x_571_; uint32_t v___x_572_; uint8_t v___x_573_; 
v___x_571_ = lean_string_utf8_get_fast(v_fst_564_, v_snd_565_);
v___x_572_ = 48;
v___x_573_ = lean_uint32_dec_le(v___x_572_, v___x_571_);
if (v___x_573_ == 0)
{
goto v___jp_568_;
}
else
{
uint32_t v___x_574_; uint8_t v___x_575_; 
v___x_574_ = 57;
v___x_575_ = lean_uint32_dec_le(v___x_571_, v___x_574_);
if (v___x_575_ == 0)
{
goto v___jp_568_;
}
else
{
lean_object* v___x_576_; lean_object* v___x_577_; 
v___x_576_ = lean_unsigned_to_nat(0u);
v___x_577_ = l_Lean_Json_Parser_natCoreNumDigits(v___x_576_, v___x_576_, v_a_563_);
return v___x_577_;
}
}
v___jp_568_:
{
lean_object* v___x_569_; lean_object* v___x_570_; 
v___x_569_ = ((lean_object*)(l_Lean_Json_Parser_natNumDigits___closed__1));
v___x_570_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_570_, 0, v_a_563_);
lean_ctor_set(v___x_570_, 1, v___x_569_);
return v___x_570_;
}
}
else
{
lean_object* v___x_578_; lean_object* v___x_579_; 
v___x_578_ = lean_box(0);
v___x_579_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_579_, 0, v_a_563_);
lean_ctor_set(v___x_579_, 1, v___x_578_);
return v___x_579_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_natMaybeZero(lean_object* v_a_583_){
_start:
{
lean_object* v_fst_584_; lean_object* v_snd_585_; lean_object* v___x_586_; uint8_t v_decide_587_; 
v_fst_584_ = lean_ctor_get(v_a_583_, 0);
v_snd_585_ = lean_ctor_get(v_a_583_, 1);
v___x_586_ = lean_string_utf8_byte_size(v_fst_584_);
v_decide_587_ = lean_nat_dec_eq(v_snd_585_, v___x_586_);
if (v_decide_587_ == 0)
{
uint32_t v___x_591_; uint32_t v___x_592_; uint8_t v___x_593_; 
v___x_591_ = lean_string_utf8_get_fast(v_fst_584_, v_snd_585_);
v___x_592_ = 48;
v___x_593_ = lean_uint32_dec_le(v___x_592_, v___x_591_);
if (v___x_593_ == 0)
{
goto v___jp_588_;
}
else
{
uint32_t v___x_594_; uint8_t v___x_595_; 
v___x_594_ = 57;
v___x_595_ = lean_uint32_dec_le(v___x_591_, v___x_594_);
if (v___x_595_ == 0)
{
goto v___jp_588_;
}
else
{
lean_object* v___x_596_; lean_object* v___x_597_; 
v___x_596_ = lean_unsigned_to_nat(0u);
v___x_597_ = l_Lean_Json_Parser_natCore(v___x_596_, v_a_583_);
return v___x_597_;
}
}
v___jp_588_:
{
lean_object* v___x_589_; lean_object* v___x_590_; 
v___x_589_ = ((lean_object*)(l_Lean_Json_Parser_natMaybeZero___closed__1));
v___x_590_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_590_, 0, v_a_583_);
lean_ctor_set(v___x_590_, 1, v___x_589_);
return v___x_590_;
}
}
else
{
lean_object* v___x_598_; lean_object* v___x_599_; 
v___x_598_ = lean_box(0);
v___x_599_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_599_, 0, v_a_583_);
lean_ctor_set(v___x_599_, 1, v___x_598_);
return v___x_599_;
}
}
}
static lean_object* _init_l_Lean_Json_Parser_numSign___closed__0(void){
_start:
{
lean_object* v___x_600_; lean_object* v___x_601_; 
v___x_600_ = lean_unsigned_to_nat(1u);
v___x_601_ = lean_nat_to_int(v___x_600_);
return v___x_601_;
}
}
static lean_object* _init_l_Lean_Json_Parser_numSign___closed__1(void){
_start:
{
lean_object* v___x_602_; lean_object* v___x_603_; 
v___x_602_ = lean_obj_once(&l_Lean_Json_Parser_numSign___closed__0, &l_Lean_Json_Parser_numSign___closed__0_once, _init_l_Lean_Json_Parser_numSign___closed__0);
v___x_603_ = lean_int_neg(v___x_602_);
return v___x_603_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_numSign(lean_object* v_a_604_){
_start:
{
lean_object* v_fst_605_; lean_object* v_snd_606_; lean_object* v___x_607_; uint8_t v_decide_608_; 
v_fst_605_ = lean_ctor_get(v_a_604_, 0);
v_snd_606_ = lean_ctor_get(v_a_604_, 1);
v___x_607_ = lean_string_utf8_byte_size(v_fst_605_);
v_decide_608_ = lean_nat_dec_eq(v_snd_606_, v___x_607_);
if (v_decide_608_ == 0)
{
uint32_t v___x_609_; uint32_t v___x_610_; uint8_t v___x_611_; 
v___x_609_ = lean_string_utf8_get_fast(v_fst_605_, v_snd_606_);
v___x_610_ = 45;
v___x_611_ = lean_uint32_dec_eq(v___x_609_, v___x_610_);
if (v___x_611_ == 0)
{
lean_object* v___x_612_; lean_object* v___x_613_; 
v___x_612_ = lean_obj_once(&l_Lean_Json_Parser_numSign___closed__0, &l_Lean_Json_Parser_numSign___closed__0_once, _init_l_Lean_Json_Parser_numSign___closed__0);
v___x_613_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_613_, 0, v_a_604_);
lean_ctor_set(v___x_613_, 1, v___x_612_);
return v___x_613_;
}
else
{
lean_object* v___x_615_; uint8_t v_isShared_616_; uint8_t v_isSharedCheck_623_; 
lean_inc(v_snd_606_);
lean_inc(v_fst_605_);
v_isSharedCheck_623_ = !lean_is_exclusive(v_a_604_);
if (v_isSharedCheck_623_ == 0)
{
lean_object* v_unused_624_; lean_object* v_unused_625_; 
v_unused_624_ = lean_ctor_get(v_a_604_, 1);
lean_dec(v_unused_624_);
v_unused_625_ = lean_ctor_get(v_a_604_, 0);
lean_dec(v_unused_625_);
v___x_615_ = v_a_604_;
v_isShared_616_ = v_isSharedCheck_623_;
goto v_resetjp_614_;
}
else
{
lean_dec(v_a_604_);
v___x_615_ = lean_box(0);
v_isShared_616_ = v_isSharedCheck_623_;
goto v_resetjp_614_;
}
v_resetjp_614_:
{
lean_object* v___x_617_; lean_object* v___x_619_; 
v___x_617_ = lean_string_utf8_next_fast(v_fst_605_, v_snd_606_);
lean_dec(v_snd_606_);
if (v_isShared_616_ == 0)
{
lean_ctor_set(v___x_615_, 1, v___x_617_);
v___x_619_ = v___x_615_;
goto v_reusejp_618_;
}
else
{
lean_object* v_reuseFailAlloc_622_; 
v_reuseFailAlloc_622_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_622_, 0, v_fst_605_);
lean_ctor_set(v_reuseFailAlloc_622_, 1, v___x_617_);
v___x_619_ = v_reuseFailAlloc_622_;
goto v_reusejp_618_;
}
v_reusejp_618_:
{
lean_object* v___x_620_; lean_object* v___x_621_; 
v___x_620_ = lean_obj_once(&l_Lean_Json_Parser_numSign___closed__1, &l_Lean_Json_Parser_numSign___closed__1_once, _init_l_Lean_Json_Parser_numSign___closed__1);
v___x_621_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_621_, 0, v___x_619_);
lean_ctor_set(v___x_621_, 1, v___x_620_);
return v___x_621_;
}
}
}
}
else
{
lean_object* v___x_626_; lean_object* v___x_627_; 
v___x_626_ = lean_box(0);
v___x_627_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_627_, 0, v_a_604_);
lean_ctor_set(v___x_627_, 1, v___x_626_);
return v___x_627_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_nat(lean_object* v_a_628_){
_start:
{
lean_object* v_fst_629_; lean_object* v_snd_630_; lean_object* v___x_631_; uint8_t v_decide_632_; 
v_fst_629_ = lean_ctor_get(v_a_628_, 0);
v_snd_630_ = lean_ctor_get(v_a_628_, 1);
v___x_631_ = lean_string_utf8_byte_size(v_fst_629_);
v_decide_632_ = lean_nat_dec_eq(v_snd_630_, v___x_631_);
if (v_decide_632_ == 0)
{
uint32_t v___x_633_; uint32_t v___x_634_; uint8_t v___x_635_; 
v___x_633_ = lean_string_utf8_get_fast(v_fst_629_, v_snd_630_);
v___x_634_ = 48;
v___x_635_ = lean_uint32_dec_eq(v___x_633_, v___x_634_);
if (v___x_635_ == 0)
{
uint32_t v___x_639_; uint8_t v___x_640_; 
v___x_639_ = 49;
v___x_640_ = lean_uint32_dec_le(v___x_639_, v___x_633_);
if (v___x_640_ == 0)
{
goto v___jp_636_;
}
else
{
uint32_t v___x_641_; uint8_t v___x_642_; 
v___x_641_ = 57;
v___x_642_ = lean_uint32_dec_le(v___x_633_, v___x_641_);
if (v___x_642_ == 0)
{
goto v___jp_636_;
}
else
{
lean_object* v___x_643_; lean_object* v___x_644_; 
v___x_643_ = lean_unsigned_to_nat(0u);
v___x_644_ = l_Lean_Json_Parser_natCore(v___x_643_, v_a_628_);
return v___x_644_;
}
}
v___jp_636_:
{
lean_object* v___x_637_; lean_object* v___x_638_; 
v___x_637_ = ((lean_object*)(l_Lean_Json_Parser_natNonZero___closed__1));
v___x_638_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_638_, 0, v_a_628_);
lean_ctor_set(v___x_638_, 1, v___x_637_);
return v___x_638_;
}
}
else
{
lean_object* v___x_646_; uint8_t v_isShared_647_; uint8_t v_isSharedCheck_654_; 
lean_inc(v_snd_630_);
lean_inc(v_fst_629_);
v_isSharedCheck_654_ = !lean_is_exclusive(v_a_628_);
if (v_isSharedCheck_654_ == 0)
{
lean_object* v_unused_655_; lean_object* v_unused_656_; 
v_unused_655_ = lean_ctor_get(v_a_628_, 1);
lean_dec(v_unused_655_);
v_unused_656_ = lean_ctor_get(v_a_628_, 0);
lean_dec(v_unused_656_);
v___x_646_ = v_a_628_;
v_isShared_647_ = v_isSharedCheck_654_;
goto v_resetjp_645_;
}
else
{
lean_dec(v_a_628_);
v___x_646_ = lean_box(0);
v_isShared_647_ = v_isSharedCheck_654_;
goto v_resetjp_645_;
}
v_resetjp_645_:
{
lean_object* v___x_648_; lean_object* v___x_650_; 
v___x_648_ = lean_string_utf8_next_fast(v_fst_629_, v_snd_630_);
lean_dec(v_snd_630_);
if (v_isShared_647_ == 0)
{
lean_ctor_set(v___x_646_, 1, v___x_648_);
v___x_650_ = v___x_646_;
goto v_reusejp_649_;
}
else
{
lean_object* v_reuseFailAlloc_653_; 
v_reuseFailAlloc_653_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_653_, 0, v_fst_629_);
lean_ctor_set(v_reuseFailAlloc_653_, 1, v___x_648_);
v___x_650_ = v_reuseFailAlloc_653_;
goto v_reusejp_649_;
}
v_reusejp_649_:
{
lean_object* v___x_651_; lean_object* v___x_652_; 
v___x_651_ = lean_unsigned_to_nat(0u);
v___x_652_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_652_, 0, v___x_650_);
lean_ctor_set(v___x_652_, 1, v___x_651_);
return v___x_652_;
}
}
}
}
else
{
lean_object* v___x_657_; lean_object* v___x_658_; 
v___x_657_ = lean_box(0);
v___x_658_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_658_, 0, v_a_628_);
lean_ctor_set(v___x_658_, 1, v___x_657_);
return v___x_658_;
}
}
}
static lean_object* _init_l_Lean_Json_Parser_numWithDecimals___closed__0(void){
_start:
{
lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; 
v___x_659_ = l_System_Platform_numBits;
v___x_660_ = lean_unsigned_to_nat(2u);
v___x_661_ = lean_nat_pow(v___x_660_, v___x_659_);
return v___x_661_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_numWithDecimals(lean_object* v_a_665_){
_start:
{
lean_object* v_fst_666_; lean_object* v_snd_667_; lean_object* v___x_668_; uint8_t v_decide_669_; 
v_fst_666_ = lean_ctor_get(v_a_665_, 0);
v_snd_667_ = lean_ctor_get(v_a_665_, 1);
v___x_668_ = lean_string_utf8_byte_size(v_fst_666_);
v_decide_669_ = lean_nat_dec_eq(v_snd_667_, v___x_668_);
if (v_decide_669_ == 0)
{
lean_object* v___y_671_; lean_object* v___y_675_; lean_object* v_pos_676_; lean_object* v_fst_677_; lean_object* v_snd_678_; lean_object* v_res_679_; lean_object* v___y_747_; lean_object* v_pos_751_; lean_object* v_fst_752_; lean_object* v_snd_753_; lean_object* v_res_754_; uint32_t v___x_784_; uint32_t v___x_785_; uint8_t v___x_786_; 
lean_inc(v_snd_667_);
lean_inc(v_fst_666_);
v___x_784_ = lean_string_utf8_get_fast(v_fst_666_, v_snd_667_);
v___x_785_ = 45;
v___x_786_ = lean_uint32_dec_eq(v___x_784_, v___x_785_);
if (v___x_786_ == 0)
{
lean_object* v___x_787_; 
v___x_787_ = lean_obj_once(&l_Lean_Json_Parser_numSign___closed__0, &l_Lean_Json_Parser_numSign___closed__0_once, _init_l_Lean_Json_Parser_numSign___closed__0);
v_pos_751_ = v_a_665_;
v_fst_752_ = v_fst_666_;
v_snd_753_ = v_snd_667_;
v_res_754_ = v___x_787_;
goto v___jp_750_;
}
else
{
lean_object* v___x_789_; uint8_t v_isShared_790_; uint8_t v_isSharedCheck_796_; 
v_isSharedCheck_796_ = !lean_is_exclusive(v_a_665_);
if (v_isSharedCheck_796_ == 0)
{
lean_object* v_unused_797_; lean_object* v_unused_798_; 
v_unused_797_ = lean_ctor_get(v_a_665_, 1);
lean_dec(v_unused_797_);
v_unused_798_ = lean_ctor_get(v_a_665_, 0);
lean_dec(v_unused_798_);
v___x_789_ = v_a_665_;
v_isShared_790_ = v_isSharedCheck_796_;
goto v_resetjp_788_;
}
else
{
lean_dec(v_a_665_);
v___x_789_ = lean_box(0);
v_isShared_790_ = v_isSharedCheck_796_;
goto v_resetjp_788_;
}
v_resetjp_788_:
{
lean_object* v___x_791_; lean_object* v___x_793_; 
v___x_791_ = lean_string_utf8_next_fast(v_fst_666_, v_snd_667_);
lean_dec(v_snd_667_);
lean_inc(v_fst_666_);
if (v_isShared_790_ == 0)
{
lean_ctor_set(v___x_789_, 1, v___x_791_);
v___x_793_ = v___x_789_;
goto v_reusejp_792_;
}
else
{
lean_object* v_reuseFailAlloc_795_; 
v_reuseFailAlloc_795_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_795_, 0, v_fst_666_);
lean_ctor_set(v_reuseFailAlloc_795_, 1, v___x_791_);
v___x_793_ = v_reuseFailAlloc_795_;
goto v_reusejp_792_;
}
v_reusejp_792_:
{
lean_object* v___x_794_; 
v___x_794_ = lean_obj_once(&l_Lean_Json_Parser_numSign___closed__1, &l_Lean_Json_Parser_numSign___closed__1_once, _init_l_Lean_Json_Parser_numSign___closed__1);
v_pos_751_ = v___x_793_;
v_fst_752_ = v_fst_666_;
v_snd_753_ = v___x_791_;
v_res_754_ = v___x_794_;
goto v___jp_750_;
}
}
}
v___jp_670_:
{
lean_object* v___x_672_; lean_object* v___x_673_; 
v___x_672_ = ((lean_object*)(l_Lean_Json_Parser_natNumDigits___closed__1));
v___x_673_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_673_, 0, v___y_671_);
lean_ctor_set(v___x_673_, 1, v___x_672_);
return v___x_673_;
}
v___jp_674_:
{
lean_object* v___x_680_; uint8_t v_decide_681_; 
v___x_680_ = lean_string_utf8_byte_size(v_fst_677_);
v_decide_681_ = lean_nat_dec_eq(v_snd_678_, v___x_680_);
if (v_decide_681_ == 0)
{
uint32_t v___x_682_; uint32_t v___x_683_; uint8_t v___x_684_; 
v___x_682_ = lean_string_utf8_get_fast(v_fst_677_, v_snd_678_);
v___x_683_ = 46;
v___x_684_ = lean_uint32_dec_eq(v___x_682_, v___x_683_);
if (v___x_684_ == 0)
{
lean_object* v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; lean_object* v___x_688_; 
lean_dec(v_snd_678_);
lean_dec(v_fst_677_);
v___x_685_ = lean_nat_to_int(v_res_679_);
v___x_686_ = lean_int_mul(v___y_675_, v___x_685_);
lean_dec(v___x_685_);
v___x_687_ = l_Lean_JsonNumber_fromInt(v___x_686_);
v___x_688_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_688_, 0, v_pos_676_);
lean_ctor_set(v___x_688_, 1, v___x_687_);
return v___x_688_;
}
else
{
lean_object* v___x_689_; lean_object* v___x_690_; uint8_t v_decide_691_; 
lean_dec_ref(v_pos_676_);
v___x_689_ = lean_string_utf8_next_fast(v_fst_677_, v_snd_678_);
lean_dec(v_snd_678_);
lean_inc(v_fst_677_);
v___x_690_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_690_, 0, v_fst_677_);
lean_ctor_set(v___x_690_, 1, v___x_689_);
v_decide_691_ = lean_nat_dec_eq(v___x_689_, v___x_680_);
if (v_decide_691_ == 0)
{
uint32_t v___x_692_; uint32_t v___x_693_; uint8_t v___x_694_; 
v___x_692_ = lean_string_utf8_get_fast(v_fst_677_, v___x_689_);
lean_dec(v_fst_677_);
v___x_693_ = 48;
v___x_694_ = lean_uint32_dec_le(v___x_693_, v___x_692_);
if (v___x_694_ == 0)
{
lean_dec(v_res_679_);
v___y_671_ = v___x_690_;
goto v___jp_670_;
}
else
{
uint32_t v___x_695_; uint8_t v___x_696_; 
v___x_695_ = 57;
v___x_696_ = lean_uint32_dec_le(v___x_692_, v___x_695_);
if (v___x_696_ == 0)
{
lean_dec(v_res_679_);
v___y_671_ = v___x_690_;
goto v___jp_670_;
}
else
{
lean_object* v___x_697_; lean_object* v___x_698_; 
v___x_697_ = lean_unsigned_to_nat(0u);
v___x_698_ = l_Lean_Json_Parser_natCoreNumDigits(v___x_697_, v___x_697_, v___x_690_);
if (lean_obj_tag(v___x_698_) == 0)
{
lean_object* v_res_699_; lean_object* v_pos_700_; lean_object* v___x_702_; uint8_t v_isShared_703_; uint8_t v_isSharedCheck_730_; 
v_res_699_ = lean_ctor_get(v___x_698_, 1);
v_pos_700_ = lean_ctor_get(v___x_698_, 0);
v_isSharedCheck_730_ = !lean_is_exclusive(v___x_698_);
if (v_isSharedCheck_730_ == 0)
{
v___x_702_ = v___x_698_;
v_isShared_703_ = v_isSharedCheck_730_;
goto v_resetjp_701_;
}
else
{
lean_inc(v_res_699_);
lean_inc(v_pos_700_);
lean_dec(v___x_698_);
v___x_702_ = lean_box(0);
v_isShared_703_ = v_isSharedCheck_730_;
goto v_resetjp_701_;
}
v_resetjp_701_:
{
lean_object* v_fst_704_; lean_object* v_snd_705_; lean_object* v___x_707_; uint8_t v_isShared_708_; uint8_t v_isSharedCheck_729_; 
v_fst_704_ = lean_ctor_get(v_res_699_, 0);
v_snd_705_ = lean_ctor_get(v_res_699_, 1);
v_isSharedCheck_729_ = !lean_is_exclusive(v_res_699_);
if (v_isSharedCheck_729_ == 0)
{
v___x_707_ = v_res_699_;
v_isShared_708_ = v_isSharedCheck_729_;
goto v_resetjp_706_;
}
else
{
lean_inc(v_snd_705_);
lean_inc(v_fst_704_);
lean_dec(v_res_699_);
v___x_707_ = lean_box(0);
v_isShared_708_ = v_isSharedCheck_729_;
goto v_resetjp_706_;
}
v_resetjp_706_:
{
lean_object* v___x_709_; uint8_t v___x_710_; 
v___x_709_ = lean_obj_once(&l_Lean_Json_Parser_numWithDecimals___closed__0, &l_Lean_Json_Parser_numWithDecimals___closed__0_once, _init_l_Lean_Json_Parser_numWithDecimals___closed__0);
v___x_710_ = lean_nat_dec_lt(v___x_709_, v_snd_705_);
if (v___x_710_ == 0)
{
lean_object* v___x_711_; lean_object* v___x_712_; lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; lean_object* v___x_717_; lean_object* v___x_718_; lean_object* v___x_720_; 
v___x_711_ = lean_nat_to_int(v_res_679_);
v___x_712_ = lean_unsigned_to_nat(10u);
v___x_713_ = lean_nat_pow(v___x_712_, v_snd_705_);
v___x_714_ = lean_nat_to_int(v___x_713_);
v___x_715_ = lean_int_mul(v___x_711_, v___x_714_);
lean_dec(v___x_714_);
lean_dec(v___x_711_);
v___x_716_ = lean_nat_to_int(v_fst_704_);
v___x_717_ = lean_int_add(v___x_715_, v___x_716_);
lean_dec(v___x_716_);
lean_dec(v___x_715_);
v___x_718_ = lean_int_mul(v___y_675_, v___x_717_);
lean_dec(v___x_717_);
if (v_isShared_708_ == 0)
{
lean_ctor_set(v___x_707_, 0, v___x_718_);
v___x_720_ = v___x_707_;
goto v_reusejp_719_;
}
else
{
lean_object* v_reuseFailAlloc_724_; 
v_reuseFailAlloc_724_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_724_, 0, v___x_718_);
lean_ctor_set(v_reuseFailAlloc_724_, 1, v_snd_705_);
v___x_720_ = v_reuseFailAlloc_724_;
goto v_reusejp_719_;
}
v_reusejp_719_:
{
lean_object* v___x_722_; 
if (v_isShared_703_ == 0)
{
lean_ctor_set(v___x_702_, 1, v___x_720_);
v___x_722_ = v___x_702_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_723_; 
v_reuseFailAlloc_723_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_723_, 0, v_pos_700_);
lean_ctor_set(v_reuseFailAlloc_723_, 1, v___x_720_);
v___x_722_ = v_reuseFailAlloc_723_;
goto v_reusejp_721_;
}
v_reusejp_721_:
{
return v___x_722_;
}
}
}
else
{
lean_object* v___x_725_; lean_object* v___x_727_; 
lean_del_object(v___x_707_);
lean_dec(v_snd_705_);
lean_dec(v_fst_704_);
lean_dec(v_res_679_);
v___x_725_ = ((lean_object*)(l_Lean_Json_Parser_numWithDecimals___closed__2));
if (v_isShared_703_ == 0)
{
lean_ctor_set_tag(v___x_702_, 1);
lean_ctor_set(v___x_702_, 1, v___x_725_);
v___x_727_ = v___x_702_;
goto v_reusejp_726_;
}
else
{
lean_object* v_reuseFailAlloc_728_; 
v_reuseFailAlloc_728_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_728_, 0, v_pos_700_);
lean_ctor_set(v_reuseFailAlloc_728_, 1, v___x_725_);
v___x_727_ = v_reuseFailAlloc_728_;
goto v_reusejp_726_;
}
v_reusejp_726_:
{
return v___x_727_;
}
}
}
}
}
else
{
lean_object* v_pos_731_; lean_object* v_err_732_; lean_object* v___x_734_; uint8_t v_isShared_735_; uint8_t v_isSharedCheck_739_; 
lean_dec(v_res_679_);
v_pos_731_ = lean_ctor_get(v___x_698_, 0);
v_err_732_ = lean_ctor_get(v___x_698_, 1);
v_isSharedCheck_739_ = !lean_is_exclusive(v___x_698_);
if (v_isSharedCheck_739_ == 0)
{
v___x_734_ = v___x_698_;
v_isShared_735_ = v_isSharedCheck_739_;
goto v_resetjp_733_;
}
else
{
lean_inc(v_err_732_);
lean_inc(v_pos_731_);
lean_dec(v___x_698_);
v___x_734_ = lean_box(0);
v_isShared_735_ = v_isSharedCheck_739_;
goto v_resetjp_733_;
}
v_resetjp_733_:
{
lean_object* v___x_737_; 
if (v_isShared_735_ == 0)
{
v___x_737_ = v___x_734_;
goto v_reusejp_736_;
}
else
{
lean_object* v_reuseFailAlloc_738_; 
v_reuseFailAlloc_738_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_738_, 0, v_pos_731_);
lean_ctor_set(v_reuseFailAlloc_738_, 1, v_err_732_);
v___x_737_ = v_reuseFailAlloc_738_;
goto v_reusejp_736_;
}
v_reusejp_736_:
{
return v___x_737_;
}
}
}
}
}
}
else
{
lean_object* v___x_740_; lean_object* v___x_741_; 
lean_dec(v_res_679_);
lean_dec(v_fst_677_);
v___x_740_ = lean_box(0);
v___x_741_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_741_, 0, v___x_690_);
lean_ctor_set(v___x_741_, 1, v___x_740_);
return v___x_741_;
}
}
}
else
{
lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v___x_745_; 
lean_dec(v_snd_678_);
lean_dec(v_fst_677_);
v___x_742_ = lean_nat_to_int(v_res_679_);
v___x_743_ = lean_int_mul(v___y_675_, v___x_742_);
lean_dec(v___x_742_);
v___x_744_ = l_Lean_JsonNumber_fromInt(v___x_743_);
v___x_745_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_745_, 0, v_pos_676_);
lean_ctor_set(v___x_745_, 1, v___x_744_);
return v___x_745_;
}
}
v___jp_746_:
{
lean_object* v___x_748_; lean_object* v___x_749_; 
v___x_748_ = ((lean_object*)(l_Lean_Json_Parser_natNonZero___closed__1));
v___x_749_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_749_, 0, v___y_747_);
lean_ctor_set(v___x_749_, 1, v___x_748_);
return v___x_749_;
}
v___jp_750_:
{
lean_object* v___x_755_; uint8_t v_decide_756_; 
v___x_755_ = lean_string_utf8_byte_size(v_fst_752_);
v_decide_756_ = lean_nat_dec_eq(v_snd_753_, v___x_755_);
if (v_decide_756_ == 0)
{
uint32_t v___x_757_; uint32_t v___x_758_; uint8_t v___x_759_; 
v___x_757_ = lean_string_utf8_get_fast(v_fst_752_, v_snd_753_);
v___x_758_ = 48;
v___x_759_ = lean_uint32_dec_eq(v___x_757_, v___x_758_);
if (v___x_759_ == 0)
{
uint32_t v___x_760_; uint8_t v___x_761_; 
lean_dec(v_snd_753_);
lean_dec(v_fst_752_);
v___x_760_ = 49;
v___x_761_ = lean_uint32_dec_le(v___x_760_, v___x_757_);
if (v___x_761_ == 0)
{
v___y_747_ = v_pos_751_;
goto v___jp_746_;
}
else
{
uint32_t v___x_762_; uint8_t v___x_763_; 
v___x_762_ = 57;
v___x_763_ = lean_uint32_dec_le(v___x_757_, v___x_762_);
if (v___x_763_ == 0)
{
v___y_747_ = v_pos_751_;
goto v___jp_746_;
}
else
{
lean_object* v___x_764_; lean_object* v___x_765_; 
v___x_764_ = lean_unsigned_to_nat(0u);
v___x_765_ = l_Lean_Json_Parser_natCore(v___x_764_, v_pos_751_);
if (lean_obj_tag(v___x_765_) == 0)
{
lean_object* v_pos_766_; lean_object* v_res_767_; lean_object* v_fst_768_; lean_object* v_snd_769_; 
v_pos_766_ = lean_ctor_get(v___x_765_, 0);
lean_inc(v_pos_766_);
v_res_767_ = lean_ctor_get(v___x_765_, 1);
lean_inc(v_res_767_);
lean_dec_ref_known(v___x_765_, 2);
v_fst_768_ = lean_ctor_get(v_pos_766_, 0);
lean_inc(v_fst_768_);
v_snd_769_ = lean_ctor_get(v_pos_766_, 1);
lean_inc(v_snd_769_);
v___y_675_ = v_res_754_;
v_pos_676_ = v_pos_766_;
v_fst_677_ = v_fst_768_;
v_snd_678_ = v_snd_769_;
v_res_679_ = v_res_767_;
goto v___jp_674_;
}
else
{
lean_object* v_pos_770_; lean_object* v_err_771_; lean_object* v___x_773_; uint8_t v_isShared_774_; uint8_t v_isSharedCheck_778_; 
v_pos_770_ = lean_ctor_get(v___x_765_, 0);
v_err_771_ = lean_ctor_get(v___x_765_, 1);
v_isSharedCheck_778_ = !lean_is_exclusive(v___x_765_);
if (v_isSharedCheck_778_ == 0)
{
v___x_773_ = v___x_765_;
v_isShared_774_ = v_isSharedCheck_778_;
goto v_resetjp_772_;
}
else
{
lean_inc(v_err_771_);
lean_inc(v_pos_770_);
lean_dec(v___x_765_);
v___x_773_ = lean_box(0);
v_isShared_774_ = v_isSharedCheck_778_;
goto v_resetjp_772_;
}
v_resetjp_772_:
{
lean_object* v___x_776_; 
if (v_isShared_774_ == 0)
{
v___x_776_ = v___x_773_;
goto v_reusejp_775_;
}
else
{
lean_object* v_reuseFailAlloc_777_; 
v_reuseFailAlloc_777_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_777_, 0, v_pos_770_);
lean_ctor_set(v_reuseFailAlloc_777_, 1, v_err_771_);
v___x_776_ = v_reuseFailAlloc_777_;
goto v_reusejp_775_;
}
v_reusejp_775_:
{
return v___x_776_;
}
}
}
}
}
}
else
{
lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; 
lean_dec_ref(v_pos_751_);
v___x_779_ = lean_string_utf8_next_fast(v_fst_752_, v_snd_753_);
lean_dec(v_snd_753_);
lean_inc(v_fst_752_);
v___x_780_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_780_, 0, v_fst_752_);
lean_ctor_set(v___x_780_, 1, v___x_779_);
v___x_781_ = lean_unsigned_to_nat(0u);
v___y_675_ = v_res_754_;
v_pos_676_ = v___x_780_;
v_fst_677_ = v_fst_752_;
v_snd_678_ = v___x_779_;
v_res_679_ = v___x_781_;
goto v___jp_674_;
}
}
else
{
lean_object* v___x_782_; lean_object* v___x_783_; 
lean_dec(v_snd_753_);
lean_dec(v_fst_752_);
v___x_782_ = lean_box(0);
v___x_783_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_783_, 0, v_pos_751_);
lean_ctor_set(v___x_783_, 1, v___x_782_);
return v___x_783_;
}
}
}
else
{
lean_object* v___x_799_; lean_object* v___x_800_; 
v___x_799_ = lean_box(0);
v___x_800_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_800_, 0, v_a_665_);
lean_ctor_set(v___x_800_, 1, v___x_799_);
return v___x_800_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_exponent(lean_object* v_value_804_, lean_object* v_a_805_){
_start:
{
lean_object* v_fst_806_; lean_object* v_snd_807_; lean_object* v___x_808_; uint8_t v_decide_809_; 
v_fst_806_ = lean_ctor_get(v_a_805_, 0);
v_snd_807_ = lean_ctor_get(v_a_805_, 1);
v___x_808_ = lean_string_utf8_byte_size(v_fst_806_);
v_decide_809_ = lean_nat_dec_eq(v_snd_807_, v___x_808_);
if (v_decide_809_ == 0)
{
lean_object* v___y_811_; lean_object* v___y_815_; lean_object* v___y_819_; lean_object* v_fst_820_; lean_object* v_snd_821_; uint32_t v___x_912_; uint32_t v___x_913_; uint8_t v___x_914_; 
v___x_912_ = lean_string_utf8_get_fast(v_fst_806_, v_snd_807_);
v___x_913_ = 101;
v___x_914_ = lean_uint32_dec_eq(v___x_912_, v___x_913_);
if (v___x_914_ == 0)
{
uint32_t v___x_915_; uint8_t v___x_916_; 
v___x_915_ = 69;
v___x_916_ = lean_uint32_dec_eq(v___x_912_, v___x_915_);
if (v___x_916_ == 0)
{
lean_object* v___x_917_; 
v___x_917_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_917_, 0, v_a_805_);
lean_ctor_set(v___x_917_, 1, v_value_804_);
return v___x_917_;
}
else
{
goto v___jp_858_;
}
}
else
{
goto v___jp_858_;
}
v___jp_810_:
{
lean_object* v___x_812_; lean_object* v___x_813_; 
v___x_812_ = ((lean_object*)(l_Lean_Json_Parser_natMaybeZero___closed__1));
v___x_813_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_813_, 0, v___y_811_);
lean_ctor_set(v___x_813_, 1, v___x_812_);
return v___x_813_;
}
v___jp_814_:
{
lean_object* v___x_816_; lean_object* v___x_817_; 
v___x_816_ = ((lean_object*)(l_Lean_Json_Parser_natMaybeZero___closed__1));
v___x_817_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_817_, 0, v___y_815_);
lean_ctor_set(v___x_817_, 1, v___x_816_);
return v___x_817_;
}
v___jp_818_:
{
lean_object* v___x_822_; uint8_t v_decide_823_; 
v___x_822_ = lean_string_utf8_byte_size(v_fst_820_);
v_decide_823_ = lean_nat_dec_eq(v_snd_821_, v___x_822_);
if (v_decide_823_ == 0)
{
uint32_t v___x_824_; uint32_t v___x_825_; uint8_t v___x_826_; 
v___x_824_ = lean_string_utf8_get_fast(v_fst_820_, v_snd_821_);
lean_dec(v_snd_821_);
lean_dec(v_fst_820_);
v___x_825_ = 48;
v___x_826_ = lean_uint32_dec_le(v___x_825_, v___x_824_);
if (v___x_826_ == 0)
{
lean_dec_ref(v_value_804_);
v___y_815_ = v___y_819_;
goto v___jp_814_;
}
else
{
uint32_t v___x_827_; uint8_t v___x_828_; 
v___x_827_ = 57;
v___x_828_ = lean_uint32_dec_le(v___x_824_, v___x_827_);
if (v___x_828_ == 0)
{
lean_dec_ref(v_value_804_);
v___y_815_ = v___y_819_;
goto v___jp_814_;
}
else
{
lean_object* v___x_829_; lean_object* v___x_830_; 
v___x_829_ = lean_unsigned_to_nat(0u);
v___x_830_ = l_Lean_Json_Parser_natCore(v___x_829_, v___y_819_);
if (lean_obj_tag(v___x_830_) == 0)
{
lean_object* v_pos_831_; lean_object* v_res_832_; lean_object* v___x_834_; uint8_t v_isShared_835_; uint8_t v_isSharedCheck_846_; 
v_pos_831_ = lean_ctor_get(v___x_830_, 0);
v_res_832_ = lean_ctor_get(v___x_830_, 1);
v_isSharedCheck_846_ = !lean_is_exclusive(v___x_830_);
if (v_isSharedCheck_846_ == 0)
{
v___x_834_ = v___x_830_;
v_isShared_835_ = v_isSharedCheck_846_;
goto v_resetjp_833_;
}
else
{
lean_inc(v_res_832_);
lean_inc(v_pos_831_);
lean_dec(v___x_830_);
v___x_834_ = lean_box(0);
v_isShared_835_ = v_isSharedCheck_846_;
goto v_resetjp_833_;
}
v_resetjp_833_:
{
lean_object* v___x_836_; uint8_t v___x_837_; 
v___x_836_ = lean_unsigned_to_nat(100000u);
v___x_837_ = lean_nat_dec_lt(v___x_836_, v_res_832_);
if (v___x_837_ == 0)
{
lean_object* v___x_838_; lean_object* v___x_840_; 
v___x_838_ = l_Lean_JsonNumber_shiftl(v_value_804_, v_res_832_);
lean_dec(v_res_832_);
if (v_isShared_835_ == 0)
{
lean_ctor_set(v___x_834_, 1, v___x_838_);
v___x_840_ = v___x_834_;
goto v_reusejp_839_;
}
else
{
lean_object* v_reuseFailAlloc_841_; 
v_reuseFailAlloc_841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_841_, 0, v_pos_831_);
lean_ctor_set(v_reuseFailAlloc_841_, 1, v___x_838_);
v___x_840_ = v_reuseFailAlloc_841_;
goto v_reusejp_839_;
}
v_reusejp_839_:
{
return v___x_840_;
}
}
else
{
lean_object* v___x_842_; lean_object* v___x_844_; 
lean_dec(v_res_832_);
lean_dec_ref(v_value_804_);
v___x_842_ = ((lean_object*)(l_Lean_Json_Parser_exponent___closed__1));
if (v_isShared_835_ == 0)
{
lean_ctor_set_tag(v___x_834_, 1);
lean_ctor_set(v___x_834_, 1, v___x_842_);
v___x_844_ = v___x_834_;
goto v_reusejp_843_;
}
else
{
lean_object* v_reuseFailAlloc_845_; 
v_reuseFailAlloc_845_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_845_, 0, v_pos_831_);
lean_ctor_set(v_reuseFailAlloc_845_, 1, v___x_842_);
v___x_844_ = v_reuseFailAlloc_845_;
goto v_reusejp_843_;
}
v_reusejp_843_:
{
return v___x_844_;
}
}
}
}
else
{
lean_object* v_pos_847_; lean_object* v_err_848_; lean_object* v___x_850_; uint8_t v_isShared_851_; uint8_t v_isSharedCheck_855_; 
lean_dec_ref(v_value_804_);
v_pos_847_ = lean_ctor_get(v___x_830_, 0);
v_err_848_ = lean_ctor_get(v___x_830_, 1);
v_isSharedCheck_855_ = !lean_is_exclusive(v___x_830_);
if (v_isSharedCheck_855_ == 0)
{
v___x_850_ = v___x_830_;
v_isShared_851_ = v_isSharedCheck_855_;
goto v_resetjp_849_;
}
else
{
lean_inc(v_err_848_);
lean_inc(v_pos_847_);
lean_dec(v___x_830_);
v___x_850_ = lean_box(0);
v_isShared_851_ = v_isSharedCheck_855_;
goto v_resetjp_849_;
}
v_resetjp_849_:
{
lean_object* v___x_853_; 
if (v_isShared_851_ == 0)
{
v___x_853_ = v___x_850_;
goto v_reusejp_852_;
}
else
{
lean_object* v_reuseFailAlloc_854_; 
v_reuseFailAlloc_854_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_854_, 0, v_pos_847_);
lean_ctor_set(v_reuseFailAlloc_854_, 1, v_err_848_);
v___x_853_ = v_reuseFailAlloc_854_;
goto v_reusejp_852_;
}
v_reusejp_852_:
{
return v___x_853_;
}
}
}
}
}
}
else
{
lean_object* v___x_856_; lean_object* v___x_857_; 
lean_dec(v_snd_821_);
lean_dec(v_fst_820_);
lean_dec_ref(v_value_804_);
v___x_856_ = lean_box(0);
v___x_857_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_857_, 0, v___y_819_);
lean_ctor_set(v___x_857_, 1, v___x_856_);
return v___x_857_;
}
}
v___jp_858_:
{
if (v_decide_809_ == 0)
{
lean_object* v___x_860_; uint8_t v_isShared_861_; uint8_t v_isSharedCheck_907_; 
lean_inc(v_snd_807_);
lean_inc(v_fst_806_);
v_isSharedCheck_907_ = !lean_is_exclusive(v_a_805_);
if (v_isSharedCheck_907_ == 0)
{
lean_object* v_unused_908_; lean_object* v_unused_909_; 
v_unused_908_ = lean_ctor_get(v_a_805_, 1);
lean_dec(v_unused_908_);
v_unused_909_ = lean_ctor_get(v_a_805_, 0);
lean_dec(v_unused_909_);
v___x_860_ = v_a_805_;
v_isShared_861_ = v_isSharedCheck_907_;
goto v_resetjp_859_;
}
else
{
lean_dec(v_a_805_);
v___x_860_ = lean_box(0);
v_isShared_861_ = v_isSharedCheck_907_;
goto v_resetjp_859_;
}
v_resetjp_859_:
{
lean_object* v___x_862_; lean_object* v___x_864_; 
v___x_862_ = lean_string_utf8_next_fast(v_fst_806_, v_snd_807_);
lean_dec(v_snd_807_);
lean_inc(v_fst_806_);
if (v_isShared_861_ == 0)
{
lean_ctor_set(v___x_860_, 1, v___x_862_);
v___x_864_ = v___x_860_;
goto v_reusejp_863_;
}
else
{
lean_object* v_reuseFailAlloc_906_; 
v_reuseFailAlloc_906_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_906_, 0, v_fst_806_);
lean_ctor_set(v_reuseFailAlloc_906_, 1, v___x_862_);
v___x_864_ = v_reuseFailAlloc_906_;
goto v_reusejp_863_;
}
v_reusejp_863_:
{
uint8_t v_decide_865_; 
v_decide_865_ = lean_nat_dec_eq(v___x_862_, v___x_808_);
if (v_decide_865_ == 0)
{
uint32_t v___x_866_; uint32_t v___x_867_; uint8_t v___x_868_; 
v___x_866_ = lean_string_utf8_get_fast(v_fst_806_, v___x_862_);
v___x_867_ = 45;
v___x_868_ = lean_uint32_dec_eq(v___x_866_, v___x_867_);
if (v___x_868_ == 0)
{
uint32_t v___x_869_; uint8_t v___x_870_; 
v___x_869_ = 43;
v___x_870_ = lean_uint32_dec_eq(v___x_866_, v___x_869_);
if (v___x_870_ == 0)
{
v___y_819_ = v___x_864_;
v_fst_820_ = v_fst_806_;
v_snd_821_ = v___x_862_;
goto v___jp_818_;
}
else
{
lean_object* v___x_871_; lean_object* v___x_872_; 
lean_dec_ref(v___x_864_);
v___x_871_ = lean_string_utf8_next_fast(v_fst_806_, v___x_862_);
lean_inc(v_fst_806_);
v___x_872_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_872_, 0, v_fst_806_);
lean_ctor_set(v___x_872_, 1, v___x_871_);
v___y_819_ = v___x_872_;
v_fst_820_ = v_fst_806_;
v_snd_821_ = v___x_871_;
goto v___jp_818_;
}
}
else
{
lean_object* v___x_873_; lean_object* v___x_874_; uint8_t v_decide_875_; 
lean_dec_ref(v___x_864_);
v___x_873_ = lean_string_utf8_next_fast(v_fst_806_, v___x_862_);
lean_inc(v_fst_806_);
v___x_874_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_874_, 0, v_fst_806_);
lean_ctor_set(v___x_874_, 1, v___x_873_);
v_decide_875_ = lean_nat_dec_eq(v___x_873_, v___x_808_);
if (v_decide_875_ == 0)
{
uint32_t v___x_876_; uint32_t v___x_877_; uint8_t v___x_878_; 
v___x_876_ = lean_string_utf8_get_fast(v_fst_806_, v___x_873_);
lean_dec(v_fst_806_);
v___x_877_ = 48;
v___x_878_ = lean_uint32_dec_le(v___x_877_, v___x_876_);
if (v___x_878_ == 0)
{
lean_dec_ref(v_value_804_);
v___y_811_ = v___x_874_;
goto v___jp_810_;
}
else
{
uint32_t v___x_879_; uint8_t v___x_880_; 
v___x_879_ = 57;
v___x_880_ = lean_uint32_dec_le(v___x_876_, v___x_879_);
if (v___x_880_ == 0)
{
lean_dec_ref(v_value_804_);
v___y_811_ = v___x_874_;
goto v___jp_810_;
}
else
{
lean_object* v___x_881_; lean_object* v___x_882_; 
v___x_881_ = lean_unsigned_to_nat(0u);
v___x_882_ = l_Lean_Json_Parser_natCore(v___x_881_, v___x_874_);
if (lean_obj_tag(v___x_882_) == 0)
{
lean_object* v_pos_883_; lean_object* v_res_884_; lean_object* v___x_886_; uint8_t v_isShared_887_; uint8_t v_isSharedCheck_892_; 
v_pos_883_ = lean_ctor_get(v___x_882_, 0);
v_res_884_ = lean_ctor_get(v___x_882_, 1);
v_isSharedCheck_892_ = !lean_is_exclusive(v___x_882_);
if (v_isSharedCheck_892_ == 0)
{
v___x_886_ = v___x_882_;
v_isShared_887_ = v_isSharedCheck_892_;
goto v_resetjp_885_;
}
else
{
lean_inc(v_res_884_);
lean_inc(v_pos_883_);
lean_dec(v___x_882_);
v___x_886_ = lean_box(0);
v_isShared_887_ = v_isSharedCheck_892_;
goto v_resetjp_885_;
}
v_resetjp_885_:
{
lean_object* v___x_888_; lean_object* v___x_890_; 
v___x_888_ = l_Lean_JsonNumber_shiftr(v_value_804_, v_res_884_);
lean_dec(v_res_884_);
if (v_isShared_887_ == 0)
{
lean_ctor_set(v___x_886_, 1, v___x_888_);
v___x_890_ = v___x_886_;
goto v_reusejp_889_;
}
else
{
lean_object* v_reuseFailAlloc_891_; 
v_reuseFailAlloc_891_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_891_, 0, v_pos_883_);
lean_ctor_set(v_reuseFailAlloc_891_, 1, v___x_888_);
v___x_890_ = v_reuseFailAlloc_891_;
goto v_reusejp_889_;
}
v_reusejp_889_:
{
return v___x_890_;
}
}
}
else
{
lean_object* v_pos_893_; lean_object* v_err_894_; lean_object* v___x_896_; uint8_t v_isShared_897_; uint8_t v_isSharedCheck_901_; 
lean_dec_ref(v_value_804_);
v_pos_893_ = lean_ctor_get(v___x_882_, 0);
v_err_894_ = lean_ctor_get(v___x_882_, 1);
v_isSharedCheck_901_ = !lean_is_exclusive(v___x_882_);
if (v_isSharedCheck_901_ == 0)
{
v___x_896_ = v___x_882_;
v_isShared_897_ = v_isSharedCheck_901_;
goto v_resetjp_895_;
}
else
{
lean_inc(v_err_894_);
lean_inc(v_pos_893_);
lean_dec(v___x_882_);
v___x_896_ = lean_box(0);
v_isShared_897_ = v_isSharedCheck_901_;
goto v_resetjp_895_;
}
v_resetjp_895_:
{
lean_object* v___x_899_; 
if (v_isShared_897_ == 0)
{
v___x_899_ = v___x_896_;
goto v_reusejp_898_;
}
else
{
lean_object* v_reuseFailAlloc_900_; 
v_reuseFailAlloc_900_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_900_, 0, v_pos_893_);
lean_ctor_set(v_reuseFailAlloc_900_, 1, v_err_894_);
v___x_899_ = v_reuseFailAlloc_900_;
goto v_reusejp_898_;
}
v_reusejp_898_:
{
return v___x_899_;
}
}
}
}
}
}
else
{
lean_object* v___x_902_; lean_object* v___x_903_; 
lean_dec(v_fst_806_);
lean_dec_ref(v_value_804_);
v___x_902_ = lean_box(0);
v___x_903_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_903_, 0, v___x_874_);
lean_ctor_set(v___x_903_, 1, v___x_902_);
return v___x_903_;
}
}
}
else
{
lean_object* v___x_904_; lean_object* v___x_905_; 
lean_dec(v_fst_806_);
lean_dec_ref(v_value_804_);
v___x_904_ = lean_box(0);
v___x_905_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_905_, 0, v___x_864_);
lean_ctor_set(v___x_905_, 1, v___x_904_);
return v___x_905_;
}
}
}
}
else
{
lean_object* v___x_910_; lean_object* v___x_911_; 
lean_dec_ref(v_value_804_);
v___x_910_ = lean_box(0);
v___x_911_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_911_, 0, v_a_805_);
lean_ctor_set(v___x_911_, 1, v___x_910_);
return v___x_911_;
}
}
}
else
{
lean_object* v___x_918_; 
v___x_918_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_918_, 0, v_a_805_);
lean_ctor_set(v___x_918_, 1, v_value_804_);
return v___x_918_;
}
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Json_Parser_num_spec__0(lean_object* v_a_919_){
_start:
{
lean_object* v___x_920_; 
v___x_920_ = lean_nat_to_int(v_a_919_);
return v___x_920_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_num(lean_object* v_a_921_){
_start:
{
lean_object* v_fst_922_; lean_object* v_snd_923_; lean_object* v___x_924_; uint8_t v_decide_925_; 
v_fst_922_ = lean_ctor_get(v_a_921_, 0);
v_snd_923_ = lean_ctor_get(v_a_921_, 1);
v___x_924_ = lean_string_utf8_byte_size(v_fst_922_);
v_decide_925_ = lean_nat_dec_eq(v_snd_923_, v___x_924_);
if (v_decide_925_ == 0)
{
lean_object* v___y_927_; lean_object* v___y_931_; lean_object* v___y_932_; lean_object* v_fst_933_; lean_object* v_snd_934_; lean_object* v___y_972_; lean_object* v___y_976_; lean_object* v___y_977_; lean_object* v_fst_978_; lean_object* v_snd_979_; lean_object* v___y_1028_; lean_object* v_pos_1029_; lean_object* v_fst_1030_; lean_object* v_snd_1031_; lean_object* v_res_1032_; lean_object* v___y_1041_; lean_object* v___y_1045_; lean_object* v_pos_1046_; lean_object* v_fst_1047_; lean_object* v_snd_1048_; lean_object* v_res_1049_; lean_object* v___y_1119_; lean_object* v_pos_1123_; lean_object* v_fst_1124_; lean_object* v_snd_1125_; lean_object* v_res_1126_; uint32_t v___x_1156_; uint32_t v___x_1157_; uint8_t v___x_1158_; 
lean_inc(v_snd_923_);
lean_inc(v_fst_922_);
v___x_1156_ = lean_string_utf8_get_fast(v_fst_922_, v_snd_923_);
v___x_1157_ = 45;
v___x_1158_ = lean_uint32_dec_eq(v___x_1156_, v___x_1157_);
if (v___x_1158_ == 0)
{
lean_object* v___x_1159_; 
v___x_1159_ = lean_obj_once(&l_Lean_Json_Parser_numSign___closed__0, &l_Lean_Json_Parser_numSign___closed__0_once, _init_l_Lean_Json_Parser_numSign___closed__0);
v_pos_1123_ = v_a_921_;
v_fst_1124_ = v_fst_922_;
v_snd_1125_ = v_snd_923_;
v_res_1126_ = v___x_1159_;
goto v___jp_1122_;
}
else
{
lean_object* v___x_1161_; uint8_t v_isShared_1162_; uint8_t v_isSharedCheck_1168_; 
v_isSharedCheck_1168_ = !lean_is_exclusive(v_a_921_);
if (v_isSharedCheck_1168_ == 0)
{
lean_object* v_unused_1169_; lean_object* v_unused_1170_; 
v_unused_1169_ = lean_ctor_get(v_a_921_, 1);
lean_dec(v_unused_1169_);
v_unused_1170_ = lean_ctor_get(v_a_921_, 0);
lean_dec(v_unused_1170_);
v___x_1161_ = v_a_921_;
v_isShared_1162_ = v_isSharedCheck_1168_;
goto v_resetjp_1160_;
}
else
{
lean_dec(v_a_921_);
v___x_1161_ = lean_box(0);
v_isShared_1162_ = v_isSharedCheck_1168_;
goto v_resetjp_1160_;
}
v_resetjp_1160_:
{
lean_object* v___x_1163_; lean_object* v___x_1165_; 
v___x_1163_ = lean_string_utf8_next_fast(v_fst_922_, v_snd_923_);
lean_dec(v_snd_923_);
lean_inc(v_fst_922_);
if (v_isShared_1162_ == 0)
{
lean_ctor_set(v___x_1161_, 1, v___x_1163_);
v___x_1165_ = v___x_1161_;
goto v_reusejp_1164_;
}
else
{
lean_object* v_reuseFailAlloc_1167_; 
v_reuseFailAlloc_1167_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1167_, 0, v_fst_922_);
lean_ctor_set(v_reuseFailAlloc_1167_, 1, v___x_1163_);
v___x_1165_ = v_reuseFailAlloc_1167_;
goto v_reusejp_1164_;
}
v_reusejp_1164_:
{
lean_object* v___x_1166_; 
v___x_1166_ = lean_obj_once(&l_Lean_Json_Parser_numSign___closed__1, &l_Lean_Json_Parser_numSign___closed__1_once, _init_l_Lean_Json_Parser_numSign___closed__1);
v_pos_1123_ = v___x_1165_;
v_fst_1124_ = v_fst_922_;
v_snd_1125_ = v___x_1163_;
v_res_1126_ = v___x_1166_;
goto v___jp_1122_;
}
}
}
v___jp_926_:
{
lean_object* v___x_928_; lean_object* v___x_929_; 
v___x_928_ = ((lean_object*)(l_Lean_Json_Parser_natMaybeZero___closed__1));
v___x_929_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_929_, 0, v___y_927_);
lean_ctor_set(v___x_929_, 1, v___x_928_);
return v___x_929_;
}
v___jp_930_:
{
lean_object* v___x_935_; uint8_t v_decide_936_; 
v___x_935_ = lean_string_utf8_byte_size(v_fst_933_);
v_decide_936_ = lean_nat_dec_eq(v_snd_934_, v___x_935_);
if (v_decide_936_ == 0)
{
uint32_t v___x_937_; uint32_t v___x_938_; uint8_t v___x_939_; 
v___x_937_ = lean_string_utf8_get_fast(v_fst_933_, v_snd_934_);
lean_dec(v_snd_934_);
lean_dec(v_fst_933_);
v___x_938_ = 48;
v___x_939_ = lean_uint32_dec_le(v___x_938_, v___x_937_);
if (v___x_939_ == 0)
{
lean_dec_ref(v___y_931_);
v___y_927_ = v___y_932_;
goto v___jp_926_;
}
else
{
uint32_t v___x_940_; uint8_t v___x_941_; 
v___x_940_ = 57;
v___x_941_ = lean_uint32_dec_le(v___x_937_, v___x_940_);
if (v___x_941_ == 0)
{
lean_dec_ref(v___y_931_);
v___y_927_ = v___y_932_;
goto v___jp_926_;
}
else
{
lean_object* v___x_942_; lean_object* v___x_943_; 
v___x_942_ = lean_unsigned_to_nat(0u);
v___x_943_ = l_Lean_Json_Parser_natCore(v___x_942_, v___y_932_);
if (lean_obj_tag(v___x_943_) == 0)
{
lean_object* v_pos_944_; lean_object* v_res_945_; lean_object* v___x_947_; uint8_t v_isShared_948_; uint8_t v_isSharedCheck_959_; 
v_pos_944_ = lean_ctor_get(v___x_943_, 0);
v_res_945_ = lean_ctor_get(v___x_943_, 1);
v_isSharedCheck_959_ = !lean_is_exclusive(v___x_943_);
if (v_isSharedCheck_959_ == 0)
{
v___x_947_ = v___x_943_;
v_isShared_948_ = v_isSharedCheck_959_;
goto v_resetjp_946_;
}
else
{
lean_inc(v_res_945_);
lean_inc(v_pos_944_);
lean_dec(v___x_943_);
v___x_947_ = lean_box(0);
v_isShared_948_ = v_isSharedCheck_959_;
goto v_resetjp_946_;
}
v_resetjp_946_:
{
lean_object* v___x_949_; uint8_t v___x_950_; 
v___x_949_ = lean_unsigned_to_nat(100000u);
v___x_950_ = lean_nat_dec_lt(v___x_949_, v_res_945_);
if (v___x_950_ == 0)
{
lean_object* v___x_951_; lean_object* v___x_953_; 
v___x_951_ = l_Lean_JsonNumber_shiftl(v___y_931_, v_res_945_);
lean_dec(v_res_945_);
if (v_isShared_948_ == 0)
{
lean_ctor_set(v___x_947_, 1, v___x_951_);
v___x_953_ = v___x_947_;
goto v_reusejp_952_;
}
else
{
lean_object* v_reuseFailAlloc_954_; 
v_reuseFailAlloc_954_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_954_, 0, v_pos_944_);
lean_ctor_set(v_reuseFailAlloc_954_, 1, v___x_951_);
v___x_953_ = v_reuseFailAlloc_954_;
goto v_reusejp_952_;
}
v_reusejp_952_:
{
return v___x_953_;
}
}
else
{
lean_object* v___x_955_; lean_object* v___x_957_; 
lean_dec(v_res_945_);
lean_dec_ref(v___y_931_);
v___x_955_ = ((lean_object*)(l_Lean_Json_Parser_exponent___closed__1));
if (v_isShared_948_ == 0)
{
lean_ctor_set_tag(v___x_947_, 1);
lean_ctor_set(v___x_947_, 1, v___x_955_);
v___x_957_ = v___x_947_;
goto v_reusejp_956_;
}
else
{
lean_object* v_reuseFailAlloc_958_; 
v_reuseFailAlloc_958_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_958_, 0, v_pos_944_);
lean_ctor_set(v_reuseFailAlloc_958_, 1, v___x_955_);
v___x_957_ = v_reuseFailAlloc_958_;
goto v_reusejp_956_;
}
v_reusejp_956_:
{
return v___x_957_;
}
}
}
}
else
{
lean_object* v_pos_960_; lean_object* v_err_961_; lean_object* v___x_963_; uint8_t v_isShared_964_; uint8_t v_isSharedCheck_968_; 
lean_dec_ref(v___y_931_);
v_pos_960_ = lean_ctor_get(v___x_943_, 0);
v_err_961_ = lean_ctor_get(v___x_943_, 1);
v_isSharedCheck_968_ = !lean_is_exclusive(v___x_943_);
if (v_isSharedCheck_968_ == 0)
{
v___x_963_ = v___x_943_;
v_isShared_964_ = v_isSharedCheck_968_;
goto v_resetjp_962_;
}
else
{
lean_inc(v_err_961_);
lean_inc(v_pos_960_);
lean_dec(v___x_943_);
v___x_963_ = lean_box(0);
v_isShared_964_ = v_isSharedCheck_968_;
goto v_resetjp_962_;
}
v_resetjp_962_:
{
lean_object* v___x_966_; 
if (v_isShared_964_ == 0)
{
v___x_966_ = v___x_963_;
goto v_reusejp_965_;
}
else
{
lean_object* v_reuseFailAlloc_967_; 
v_reuseFailAlloc_967_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_967_, 0, v_pos_960_);
lean_ctor_set(v_reuseFailAlloc_967_, 1, v_err_961_);
v___x_966_ = v_reuseFailAlloc_967_;
goto v_reusejp_965_;
}
v_reusejp_965_:
{
return v___x_966_;
}
}
}
}
}
}
else
{
lean_object* v___x_969_; lean_object* v___x_970_; 
lean_dec(v_snd_934_);
lean_dec(v_fst_933_);
lean_dec_ref(v___y_931_);
v___x_969_ = lean_box(0);
v___x_970_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_970_, 0, v___y_932_);
lean_ctor_set(v___x_970_, 1, v___x_969_);
return v___x_970_;
}
}
v___jp_971_:
{
lean_object* v___x_973_; lean_object* v___x_974_; 
v___x_973_ = ((lean_object*)(l_Lean_Json_Parser_natMaybeZero___closed__1));
v___x_974_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_974_, 0, v___y_972_);
lean_ctor_set(v___x_974_, 1, v___x_973_);
return v___x_974_;
}
v___jp_975_:
{
lean_object* v___x_980_; uint8_t v_decide_981_; 
v___x_980_ = lean_string_utf8_byte_size(v_fst_978_);
v_decide_981_ = lean_nat_dec_eq(v_snd_979_, v___x_980_);
if (v_decide_981_ == 0)
{
lean_object* v___x_982_; lean_object* v___x_983_; uint8_t v_decide_984_; 
lean_dec_ref(v___y_977_);
v___x_982_ = lean_string_utf8_next_fast(v_fst_978_, v_snd_979_);
lean_dec(v_snd_979_);
lean_inc(v_fst_978_);
v___x_983_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_983_, 0, v_fst_978_);
lean_ctor_set(v___x_983_, 1, v___x_982_);
v_decide_984_ = lean_nat_dec_eq(v___x_982_, v___x_980_);
if (v_decide_984_ == 0)
{
uint32_t v___x_985_; uint32_t v___x_986_; uint8_t v___x_987_; 
v___x_985_ = lean_string_utf8_get_fast(v_fst_978_, v___x_982_);
v___x_986_ = 45;
v___x_987_ = lean_uint32_dec_eq(v___x_985_, v___x_986_);
if (v___x_987_ == 0)
{
uint32_t v___x_988_; uint8_t v___x_989_; 
v___x_988_ = 43;
v___x_989_ = lean_uint32_dec_eq(v___x_985_, v___x_988_);
if (v___x_989_ == 0)
{
v___y_931_ = v___y_976_;
v___y_932_ = v___x_983_;
v_fst_933_ = v_fst_978_;
v_snd_934_ = v___x_982_;
goto v___jp_930_;
}
else
{
lean_object* v___x_990_; lean_object* v___x_991_; 
lean_dec_ref_known(v___x_983_, 2);
v___x_990_ = lean_string_utf8_next_fast(v_fst_978_, v___x_982_);
lean_inc(v_fst_978_);
v___x_991_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_991_, 0, v_fst_978_);
lean_ctor_set(v___x_991_, 1, v___x_990_);
v___y_931_ = v___y_976_;
v___y_932_ = v___x_991_;
v_fst_933_ = v_fst_978_;
v_snd_934_ = v___x_990_;
goto v___jp_930_;
}
}
else
{
lean_object* v___x_992_; lean_object* v___x_993_; uint8_t v_decide_994_; 
lean_dec_ref_known(v___x_983_, 2);
v___x_992_ = lean_string_utf8_next_fast(v_fst_978_, v___x_982_);
lean_inc(v_fst_978_);
v___x_993_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_993_, 0, v_fst_978_);
lean_ctor_set(v___x_993_, 1, v___x_992_);
v_decide_994_ = lean_nat_dec_eq(v___x_992_, v___x_980_);
if (v_decide_994_ == 0)
{
uint32_t v___x_995_; uint32_t v___x_996_; uint8_t v___x_997_; 
v___x_995_ = lean_string_utf8_get_fast(v_fst_978_, v___x_992_);
lean_dec(v_fst_978_);
v___x_996_ = 48;
v___x_997_ = lean_uint32_dec_le(v___x_996_, v___x_995_);
if (v___x_997_ == 0)
{
lean_dec_ref(v___y_976_);
v___y_972_ = v___x_993_;
goto v___jp_971_;
}
else
{
uint32_t v___x_998_; uint8_t v___x_999_; 
v___x_998_ = 57;
v___x_999_ = lean_uint32_dec_le(v___x_995_, v___x_998_);
if (v___x_999_ == 0)
{
lean_dec_ref(v___y_976_);
v___y_972_ = v___x_993_;
goto v___jp_971_;
}
else
{
lean_object* v___x_1000_; lean_object* v___x_1001_; 
v___x_1000_ = lean_unsigned_to_nat(0u);
v___x_1001_ = l_Lean_Json_Parser_natCore(v___x_1000_, v___x_993_);
if (lean_obj_tag(v___x_1001_) == 0)
{
lean_object* v_pos_1002_; lean_object* v_res_1003_; lean_object* v___x_1005_; uint8_t v_isShared_1006_; uint8_t v_isSharedCheck_1011_; 
v_pos_1002_ = lean_ctor_get(v___x_1001_, 0);
v_res_1003_ = lean_ctor_get(v___x_1001_, 1);
v_isSharedCheck_1011_ = !lean_is_exclusive(v___x_1001_);
if (v_isSharedCheck_1011_ == 0)
{
v___x_1005_ = v___x_1001_;
v_isShared_1006_ = v_isSharedCheck_1011_;
goto v_resetjp_1004_;
}
else
{
lean_inc(v_res_1003_);
lean_inc(v_pos_1002_);
lean_dec(v___x_1001_);
v___x_1005_ = lean_box(0);
v_isShared_1006_ = v_isSharedCheck_1011_;
goto v_resetjp_1004_;
}
v_resetjp_1004_:
{
lean_object* v___x_1007_; lean_object* v___x_1009_; 
v___x_1007_ = l_Lean_JsonNumber_shiftr(v___y_976_, v_res_1003_);
lean_dec(v_res_1003_);
if (v_isShared_1006_ == 0)
{
lean_ctor_set(v___x_1005_, 1, v___x_1007_);
v___x_1009_ = v___x_1005_;
goto v_reusejp_1008_;
}
else
{
lean_object* v_reuseFailAlloc_1010_; 
v_reuseFailAlloc_1010_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1010_, 0, v_pos_1002_);
lean_ctor_set(v_reuseFailAlloc_1010_, 1, v___x_1007_);
v___x_1009_ = v_reuseFailAlloc_1010_;
goto v_reusejp_1008_;
}
v_reusejp_1008_:
{
return v___x_1009_;
}
}
}
else
{
lean_object* v_pos_1012_; lean_object* v_err_1013_; lean_object* v___x_1015_; uint8_t v_isShared_1016_; uint8_t v_isSharedCheck_1020_; 
lean_dec_ref(v___y_976_);
v_pos_1012_ = lean_ctor_get(v___x_1001_, 0);
v_err_1013_ = lean_ctor_get(v___x_1001_, 1);
v_isSharedCheck_1020_ = !lean_is_exclusive(v___x_1001_);
if (v_isSharedCheck_1020_ == 0)
{
v___x_1015_ = v___x_1001_;
v_isShared_1016_ = v_isSharedCheck_1020_;
goto v_resetjp_1014_;
}
else
{
lean_inc(v_err_1013_);
lean_inc(v_pos_1012_);
lean_dec(v___x_1001_);
v___x_1015_ = lean_box(0);
v_isShared_1016_ = v_isSharedCheck_1020_;
goto v_resetjp_1014_;
}
v_resetjp_1014_:
{
lean_object* v___x_1018_; 
if (v_isShared_1016_ == 0)
{
v___x_1018_ = v___x_1015_;
goto v_reusejp_1017_;
}
else
{
lean_object* v_reuseFailAlloc_1019_; 
v_reuseFailAlloc_1019_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1019_, 0, v_pos_1012_);
lean_ctor_set(v_reuseFailAlloc_1019_, 1, v_err_1013_);
v___x_1018_ = v_reuseFailAlloc_1019_;
goto v_reusejp_1017_;
}
v_reusejp_1017_:
{
return v___x_1018_;
}
}
}
}
}
}
else
{
lean_object* v___x_1021_; lean_object* v___x_1022_; 
lean_dec(v_fst_978_);
lean_dec_ref(v___y_976_);
v___x_1021_ = lean_box(0);
v___x_1022_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1022_, 0, v___x_993_);
lean_ctor_set(v___x_1022_, 1, v___x_1021_);
return v___x_1022_;
}
}
}
else
{
lean_object* v___x_1023_; lean_object* v___x_1024_; 
lean_dec(v_fst_978_);
lean_dec_ref(v___y_976_);
v___x_1023_ = lean_box(0);
v___x_1024_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1024_, 0, v___x_983_);
lean_ctor_set(v___x_1024_, 1, v___x_1023_);
return v___x_1024_;
}
}
else
{
lean_object* v___x_1025_; lean_object* v___x_1026_; 
lean_dec(v_snd_979_);
lean_dec(v_fst_978_);
lean_dec_ref(v___y_976_);
v___x_1025_ = lean_box(0);
v___x_1026_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1026_, 0, v___y_977_);
lean_ctor_set(v___x_1026_, 1, v___x_1025_);
return v___x_1026_;
}
}
v___jp_1027_:
{
lean_object* v___x_1033_; uint8_t v_decide_1034_; 
v___x_1033_ = lean_string_utf8_byte_size(v_fst_1030_);
v_decide_1034_ = lean_nat_dec_eq(v_snd_1031_, v___x_1033_);
if (v_decide_1034_ == 0)
{
uint32_t v___x_1035_; uint32_t v___x_1036_; uint8_t v___x_1037_; 
v___x_1035_ = lean_string_utf8_get_fast(v_fst_1030_, v_snd_1031_);
v___x_1036_ = 101;
v___x_1037_ = lean_uint32_dec_eq(v___x_1035_, v___x_1036_);
if (v___x_1037_ == 0)
{
uint32_t v___x_1038_; uint8_t v___x_1039_; 
v___x_1038_ = 69;
v___x_1039_ = lean_uint32_dec_eq(v___x_1035_, v___x_1038_);
if (v___x_1039_ == 0)
{
lean_dec_ref(v_res_1032_);
lean_dec(v_snd_1031_);
lean_dec(v_fst_1030_);
lean_dec_ref(v_pos_1029_);
return v___y_1028_;
}
else
{
lean_dec_ref(v___y_1028_);
v___y_976_ = v_res_1032_;
v___y_977_ = v_pos_1029_;
v_fst_978_ = v_fst_1030_;
v_snd_979_ = v_snd_1031_;
goto v___jp_975_;
}
}
else
{
lean_dec_ref(v___y_1028_);
v___y_976_ = v_res_1032_;
v___y_977_ = v_pos_1029_;
v_fst_978_ = v_fst_1030_;
v_snd_979_ = v_snd_1031_;
goto v___jp_975_;
}
}
else
{
lean_dec_ref(v_res_1032_);
lean_dec(v_snd_1031_);
lean_dec(v_fst_1030_);
lean_dec_ref(v_pos_1029_);
return v___y_1028_;
}
}
v___jp_1040_:
{
lean_object* v___x_1042_; lean_object* v___x_1043_; 
v___x_1042_ = ((lean_object*)(l_Lean_Json_Parser_natNumDigits___closed__1));
v___x_1043_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1043_, 0, v___y_1041_);
lean_ctor_set(v___x_1043_, 1, v___x_1042_);
return v___x_1043_;
}
v___jp_1044_:
{
lean_object* v___x_1050_; uint8_t v_decide_1051_; 
v___x_1050_ = lean_string_utf8_byte_size(v_fst_1047_);
v_decide_1051_ = lean_nat_dec_eq(v_snd_1048_, v___x_1050_);
if (v_decide_1051_ == 0)
{
uint32_t v___x_1052_; uint32_t v___x_1053_; uint8_t v___x_1054_; 
v___x_1052_ = lean_string_utf8_get_fast(v_fst_1047_, v_snd_1048_);
v___x_1053_ = 46;
v___x_1054_ = lean_uint32_dec_eq(v___x_1052_, v___x_1053_);
if (v___x_1054_ == 0)
{
lean_object* v___x_1055_; lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; 
v___x_1055_ = lean_nat_to_int(v_res_1049_);
v___x_1056_ = lean_int_mul(v___y_1045_, v___x_1055_);
lean_dec(v___x_1055_);
v___x_1057_ = l_Lean_JsonNumber_fromInt(v___x_1056_);
lean_inc_ref(v___x_1057_);
lean_inc_ref(v_pos_1046_);
v___x_1058_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1058_, 0, v_pos_1046_);
lean_ctor_set(v___x_1058_, 1, v___x_1057_);
v___y_1028_ = v___x_1058_;
v_pos_1029_ = v_pos_1046_;
v_fst_1030_ = v_fst_1047_;
v_snd_1031_ = v_snd_1048_;
v_res_1032_ = v___x_1057_;
goto v___jp_1027_;
}
else
{
lean_object* v___x_1059_; lean_object* v___x_1060_; uint8_t v_decide_1061_; 
lean_dec_ref(v_pos_1046_);
v___x_1059_ = lean_string_utf8_next_fast(v_fst_1047_, v_snd_1048_);
lean_dec(v_snd_1048_);
lean_inc(v_fst_1047_);
v___x_1060_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1060_, 0, v_fst_1047_);
lean_ctor_set(v___x_1060_, 1, v___x_1059_);
v_decide_1061_ = lean_nat_dec_eq(v___x_1059_, v___x_1050_);
if (v_decide_1061_ == 0)
{
uint32_t v___x_1062_; uint32_t v___x_1063_; uint8_t v___x_1064_; 
v___x_1062_ = lean_string_utf8_get_fast(v_fst_1047_, v___x_1059_);
lean_dec(v_fst_1047_);
v___x_1063_ = 48;
v___x_1064_ = lean_uint32_dec_le(v___x_1063_, v___x_1062_);
if (v___x_1064_ == 0)
{
lean_dec(v_res_1049_);
v___y_1041_ = v___x_1060_;
goto v___jp_1040_;
}
else
{
uint32_t v___x_1065_; uint8_t v___x_1066_; 
v___x_1065_ = 57;
v___x_1066_ = lean_uint32_dec_le(v___x_1062_, v___x_1065_);
if (v___x_1066_ == 0)
{
lean_dec(v_res_1049_);
v___y_1041_ = v___x_1060_;
goto v___jp_1040_;
}
else
{
lean_object* v___x_1067_; lean_object* v___x_1068_; 
v___x_1067_ = lean_unsigned_to_nat(0u);
v___x_1068_ = l_Lean_Json_Parser_natCoreNumDigits(v___x_1067_, v___x_1067_, v___x_1060_);
if (lean_obj_tag(v___x_1068_) == 0)
{
lean_object* v_res_1069_; lean_object* v_pos_1070_; lean_object* v___x_1072_; uint8_t v_isShared_1073_; uint8_t v_isSharedCheck_1102_; 
v_res_1069_ = lean_ctor_get(v___x_1068_, 1);
v_pos_1070_ = lean_ctor_get(v___x_1068_, 0);
v_isSharedCheck_1102_ = !lean_is_exclusive(v___x_1068_);
if (v_isSharedCheck_1102_ == 0)
{
v___x_1072_ = v___x_1068_;
v_isShared_1073_ = v_isSharedCheck_1102_;
goto v_resetjp_1071_;
}
else
{
lean_inc(v_res_1069_);
lean_inc(v_pos_1070_);
lean_dec(v___x_1068_);
v___x_1072_ = lean_box(0);
v_isShared_1073_ = v_isSharedCheck_1102_;
goto v_resetjp_1071_;
}
v_resetjp_1071_:
{
lean_object* v_fst_1074_; lean_object* v_snd_1075_; lean_object* v___x_1077_; uint8_t v_isShared_1078_; uint8_t v_isSharedCheck_1101_; 
v_fst_1074_ = lean_ctor_get(v_res_1069_, 0);
v_snd_1075_ = lean_ctor_get(v_res_1069_, 1);
v_isSharedCheck_1101_ = !lean_is_exclusive(v_res_1069_);
if (v_isSharedCheck_1101_ == 0)
{
v___x_1077_ = v_res_1069_;
v_isShared_1078_ = v_isSharedCheck_1101_;
goto v_resetjp_1076_;
}
else
{
lean_inc(v_snd_1075_);
lean_inc(v_fst_1074_);
lean_dec(v_res_1069_);
v___x_1077_ = lean_box(0);
v_isShared_1078_ = v_isSharedCheck_1101_;
goto v_resetjp_1076_;
}
v_resetjp_1076_:
{
lean_object* v___x_1079_; uint8_t v___x_1080_; 
v___x_1079_ = lean_obj_once(&l_Lean_Json_Parser_numWithDecimals___closed__0, &l_Lean_Json_Parser_numWithDecimals___closed__0_once, _init_l_Lean_Json_Parser_numWithDecimals___closed__0);
v___x_1080_ = lean_nat_dec_lt(v___x_1079_, v_snd_1075_);
if (v___x_1080_ == 0)
{
lean_object* v_fst_1081_; lean_object* v_snd_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1092_; 
v_fst_1081_ = lean_ctor_get(v_pos_1070_, 0);
lean_inc(v_fst_1081_);
v_snd_1082_ = lean_ctor_get(v_pos_1070_, 1);
lean_inc(v_snd_1082_);
v___x_1083_ = lean_unsigned_to_nat(10u);
v___x_1084_ = lean_nat_pow(v___x_1083_, v_snd_1075_);
v___x_1085_ = lean_nat_to_int(v_res_1049_);
v___x_1086_ = lean_nat_to_int(v___x_1084_);
v___x_1087_ = lean_int_mul(v___x_1085_, v___x_1086_);
lean_dec(v___x_1086_);
lean_dec(v___x_1085_);
v___x_1088_ = lean_nat_to_int(v_fst_1074_);
v___x_1089_ = lean_int_add(v___x_1087_, v___x_1088_);
lean_dec(v___x_1088_);
lean_dec(v___x_1087_);
v___x_1090_ = lean_int_mul(v___y_1045_, v___x_1089_);
lean_dec(v___x_1089_);
if (v_isShared_1078_ == 0)
{
lean_ctor_set(v___x_1077_, 0, v___x_1090_);
v___x_1092_ = v___x_1077_;
goto v_reusejp_1091_;
}
else
{
lean_object* v_reuseFailAlloc_1096_; 
v_reuseFailAlloc_1096_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1096_, 0, v___x_1090_);
lean_ctor_set(v_reuseFailAlloc_1096_, 1, v_snd_1075_);
v___x_1092_ = v_reuseFailAlloc_1096_;
goto v_reusejp_1091_;
}
v_reusejp_1091_:
{
lean_object* v___x_1094_; 
lean_inc_ref(v___x_1092_);
lean_inc(v_pos_1070_);
if (v_isShared_1073_ == 0)
{
lean_ctor_set(v___x_1072_, 1, v___x_1092_);
v___x_1094_ = v___x_1072_;
goto v_reusejp_1093_;
}
else
{
lean_object* v_reuseFailAlloc_1095_; 
v_reuseFailAlloc_1095_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1095_, 0, v_pos_1070_);
lean_ctor_set(v_reuseFailAlloc_1095_, 1, v___x_1092_);
v___x_1094_ = v_reuseFailAlloc_1095_;
goto v_reusejp_1093_;
}
v_reusejp_1093_:
{
v___y_1028_ = v___x_1094_;
v_pos_1029_ = v_pos_1070_;
v_fst_1030_ = v_fst_1081_;
v_snd_1031_ = v_snd_1082_;
v_res_1032_ = v___x_1092_;
goto v___jp_1027_;
}
}
}
else
{
lean_object* v___x_1097_; lean_object* v___x_1099_; 
lean_del_object(v___x_1077_);
lean_dec(v_snd_1075_);
lean_dec(v_fst_1074_);
lean_dec(v_res_1049_);
v___x_1097_ = ((lean_object*)(l_Lean_Json_Parser_numWithDecimals___closed__2));
if (v_isShared_1073_ == 0)
{
lean_ctor_set_tag(v___x_1072_, 1);
lean_ctor_set(v___x_1072_, 1, v___x_1097_);
v___x_1099_ = v___x_1072_;
goto v_reusejp_1098_;
}
else
{
lean_object* v_reuseFailAlloc_1100_; 
v_reuseFailAlloc_1100_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1100_, 0, v_pos_1070_);
lean_ctor_set(v_reuseFailAlloc_1100_, 1, v___x_1097_);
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
else
{
lean_object* v_pos_1103_; lean_object* v_err_1104_; lean_object* v___x_1106_; uint8_t v_isShared_1107_; uint8_t v_isSharedCheck_1111_; 
lean_dec(v_res_1049_);
v_pos_1103_ = lean_ctor_get(v___x_1068_, 0);
v_err_1104_ = lean_ctor_get(v___x_1068_, 1);
v_isSharedCheck_1111_ = !lean_is_exclusive(v___x_1068_);
if (v_isSharedCheck_1111_ == 0)
{
v___x_1106_ = v___x_1068_;
v_isShared_1107_ = v_isSharedCheck_1111_;
goto v_resetjp_1105_;
}
else
{
lean_inc(v_err_1104_);
lean_inc(v_pos_1103_);
lean_dec(v___x_1068_);
v___x_1106_ = lean_box(0);
v_isShared_1107_ = v_isSharedCheck_1111_;
goto v_resetjp_1105_;
}
v_resetjp_1105_:
{
lean_object* v___x_1109_; 
if (v_isShared_1107_ == 0)
{
v___x_1109_ = v___x_1106_;
goto v_reusejp_1108_;
}
else
{
lean_object* v_reuseFailAlloc_1110_; 
v_reuseFailAlloc_1110_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1110_, 0, v_pos_1103_);
lean_ctor_set(v_reuseFailAlloc_1110_, 1, v_err_1104_);
v___x_1109_ = v_reuseFailAlloc_1110_;
goto v_reusejp_1108_;
}
v_reusejp_1108_:
{
return v___x_1109_;
}
}
}
}
}
}
else
{
lean_object* v___x_1112_; lean_object* v___x_1113_; 
lean_dec(v_res_1049_);
lean_dec(v_fst_1047_);
v___x_1112_ = lean_box(0);
v___x_1113_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1113_, 0, v___x_1060_);
lean_ctor_set(v___x_1113_, 1, v___x_1112_);
return v___x_1113_;
}
}
}
else
{
lean_object* v___x_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v___x_1117_; 
v___x_1114_ = lean_nat_to_int(v_res_1049_);
v___x_1115_ = lean_int_mul(v___y_1045_, v___x_1114_);
lean_dec(v___x_1114_);
v___x_1116_ = l_Lean_JsonNumber_fromInt(v___x_1115_);
lean_inc_ref(v___x_1116_);
lean_inc_ref(v_pos_1046_);
v___x_1117_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1117_, 0, v_pos_1046_);
lean_ctor_set(v___x_1117_, 1, v___x_1116_);
v___y_1028_ = v___x_1117_;
v_pos_1029_ = v_pos_1046_;
v_fst_1030_ = v_fst_1047_;
v_snd_1031_ = v_snd_1048_;
v_res_1032_ = v___x_1116_;
goto v___jp_1027_;
}
}
v___jp_1118_:
{
lean_object* v___x_1120_; lean_object* v___x_1121_; 
v___x_1120_ = ((lean_object*)(l_Lean_Json_Parser_natNonZero___closed__1));
v___x_1121_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1121_, 0, v___y_1119_);
lean_ctor_set(v___x_1121_, 1, v___x_1120_);
return v___x_1121_;
}
v___jp_1122_:
{
lean_object* v___x_1127_; uint8_t v_decide_1128_; 
v___x_1127_ = lean_string_utf8_byte_size(v_fst_1124_);
v_decide_1128_ = lean_nat_dec_eq(v_snd_1125_, v___x_1127_);
if (v_decide_1128_ == 0)
{
uint32_t v___x_1129_; uint32_t v___x_1130_; uint8_t v___x_1131_; 
v___x_1129_ = lean_string_utf8_get_fast(v_fst_1124_, v_snd_1125_);
v___x_1130_ = 48;
v___x_1131_ = lean_uint32_dec_eq(v___x_1129_, v___x_1130_);
if (v___x_1131_ == 0)
{
uint32_t v___x_1132_; uint8_t v___x_1133_; 
lean_dec(v_snd_1125_);
lean_dec(v_fst_1124_);
v___x_1132_ = 49;
v___x_1133_ = lean_uint32_dec_le(v___x_1132_, v___x_1129_);
if (v___x_1133_ == 0)
{
v___y_1119_ = v_pos_1123_;
goto v___jp_1118_;
}
else
{
uint32_t v___x_1134_; uint8_t v___x_1135_; 
v___x_1134_ = 57;
v___x_1135_ = lean_uint32_dec_le(v___x_1129_, v___x_1134_);
if (v___x_1135_ == 0)
{
v___y_1119_ = v_pos_1123_;
goto v___jp_1118_;
}
else
{
lean_object* v___x_1136_; lean_object* v___x_1137_; 
v___x_1136_ = lean_unsigned_to_nat(0u);
v___x_1137_ = l_Lean_Json_Parser_natCore(v___x_1136_, v_pos_1123_);
if (lean_obj_tag(v___x_1137_) == 0)
{
lean_object* v_pos_1138_; lean_object* v_res_1139_; lean_object* v_fst_1140_; lean_object* v_snd_1141_; 
v_pos_1138_ = lean_ctor_get(v___x_1137_, 0);
lean_inc(v_pos_1138_);
v_res_1139_ = lean_ctor_get(v___x_1137_, 1);
lean_inc(v_res_1139_);
lean_dec_ref_known(v___x_1137_, 2);
v_fst_1140_ = lean_ctor_get(v_pos_1138_, 0);
lean_inc(v_fst_1140_);
v_snd_1141_ = lean_ctor_get(v_pos_1138_, 1);
lean_inc(v_snd_1141_);
v___y_1045_ = v_res_1126_;
v_pos_1046_ = v_pos_1138_;
v_fst_1047_ = v_fst_1140_;
v_snd_1048_ = v_snd_1141_;
v_res_1049_ = v_res_1139_;
goto v___jp_1044_;
}
else
{
lean_object* v_pos_1142_; lean_object* v_err_1143_; lean_object* v___x_1145_; uint8_t v_isShared_1146_; uint8_t v_isSharedCheck_1150_; 
v_pos_1142_ = lean_ctor_get(v___x_1137_, 0);
v_err_1143_ = lean_ctor_get(v___x_1137_, 1);
v_isSharedCheck_1150_ = !lean_is_exclusive(v___x_1137_);
if (v_isSharedCheck_1150_ == 0)
{
v___x_1145_ = v___x_1137_;
v_isShared_1146_ = v_isSharedCheck_1150_;
goto v_resetjp_1144_;
}
else
{
lean_inc(v_err_1143_);
lean_inc(v_pos_1142_);
lean_dec(v___x_1137_);
v___x_1145_ = lean_box(0);
v_isShared_1146_ = v_isSharedCheck_1150_;
goto v_resetjp_1144_;
}
v_resetjp_1144_:
{
lean_object* v___x_1148_; 
if (v_isShared_1146_ == 0)
{
v___x_1148_ = v___x_1145_;
goto v_reusejp_1147_;
}
else
{
lean_object* v_reuseFailAlloc_1149_; 
v_reuseFailAlloc_1149_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1149_, 0, v_pos_1142_);
lean_ctor_set(v_reuseFailAlloc_1149_, 1, v_err_1143_);
v___x_1148_ = v_reuseFailAlloc_1149_;
goto v_reusejp_1147_;
}
v_reusejp_1147_:
{
return v___x_1148_;
}
}
}
}
}
}
else
{
lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; 
lean_dec_ref(v_pos_1123_);
v___x_1151_ = lean_string_utf8_next_fast(v_fst_1124_, v_snd_1125_);
lean_dec(v_snd_1125_);
lean_inc(v_fst_1124_);
v___x_1152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1152_, 0, v_fst_1124_);
lean_ctor_set(v___x_1152_, 1, v___x_1151_);
v___x_1153_ = lean_unsigned_to_nat(0u);
v___y_1045_ = v_res_1126_;
v_pos_1046_ = v___x_1152_;
v_fst_1047_ = v_fst_1124_;
v_snd_1048_ = v___x_1151_;
v_res_1049_ = v___x_1153_;
goto v___jp_1044_;
}
}
else
{
lean_object* v___x_1154_; lean_object* v___x_1155_; 
lean_dec(v_snd_1125_);
lean_dec(v_fst_1124_);
v___x_1154_ = lean_box(0);
v___x_1155_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1155_, 0, v_pos_1123_);
lean_ctor_set(v___x_1155_, 1, v___x_1154_);
return v___x_1155_;
}
}
}
else
{
lean_object* v___x_1171_; lean_object* v___x_1172_; 
v___x_1171_ = lean_box(0);
v___x_1172_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1172_, 0, v_a_921_);
lean_ctor_set(v___x_1172_, 1, v___x_1171_);
return v___x_1172_;
}
}
}
static lean_object* _init_l_Lean_Json_Parser_maxDepth(void){
_start:
{
lean_object* v___x_1173_; 
v___x_1173_ = lean_unsigned_to_nat(10000u);
return v___x_1173_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Json_Parser_objectCore_spec__2___redArg(lean_object* v_k_1174_, lean_object* v_t_1175_){
_start:
{
if (lean_obj_tag(v_t_1175_) == 0)
{
lean_object* v_k_1176_; lean_object* v_l_1177_; lean_object* v_r_1178_; uint8_t v___x_1179_; 
v_k_1176_ = lean_ctor_get(v_t_1175_, 1);
v_l_1177_ = lean_ctor_get(v_t_1175_, 3);
v_r_1178_ = lean_ctor_get(v_t_1175_, 4);
v___x_1179_ = lean_string_compare(v_k_1174_, v_k_1176_);
switch(v___x_1179_)
{
case 0:
{
v_t_1175_ = v_l_1177_;
goto _start;
}
case 1:
{
uint8_t v___x_1181_; 
v___x_1181_ = 1;
return v___x_1181_;
}
default: 
{
v_t_1175_ = v_r_1178_;
goto _start;
}
}
}
else
{
uint8_t v___x_1183_; 
v___x_1183_ = 0;
return v___x_1183_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Json_Parser_objectCore_spec__2___redArg___boxed(lean_object* v_k_1184_, lean_object* v_t_1185_){
_start:
{
uint8_t v_res_1186_; lean_object* v_r_1187_; 
v_res_1186_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Json_Parser_objectCore_spec__2___redArg(v_k_1184_, v_t_1185_);
lean_dec(v_t_1185_);
lean_dec_ref(v_k_1184_);
v_r_1187_ = lean_box(v_res_1186_);
return v_r_1187_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3_spec__3___redArg(lean_object* v_msg_1188_){
_start:
{
lean_object* v___x_1189_; lean_object* v___x_1190_; 
v___x_1189_ = lean_box(1);
v___x_1190_ = lean_panic_fn_borrowed(v___x_1189_, v_msg_1188_);
return v___x_1190_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__3(void){
_start:
{
lean_object* v___x_1194_; lean_object* v___x_1195_; lean_object* v___x_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; 
v___x_1194_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__2));
v___x_1195_ = lean_unsigned_to_nat(35u);
v___x_1196_ = lean_unsigned_to_nat(182u);
v___x_1197_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__1));
v___x_1198_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__0));
v___x_1199_ = l_mkPanicMessageWithDecl(v___x_1198_, v___x_1197_, v___x_1196_, v___x_1195_, v___x_1194_);
return v___x_1199_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__4(void){
_start:
{
lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; 
v___x_1200_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__2));
v___x_1201_ = lean_unsigned_to_nat(21u);
v___x_1202_ = lean_unsigned_to_nat(183u);
v___x_1203_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__1));
v___x_1204_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__0));
v___x_1205_ = l_mkPanicMessageWithDecl(v___x_1204_, v___x_1203_, v___x_1202_, v___x_1201_, v___x_1200_);
return v___x_1205_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__7(void){
_start:
{
lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; 
v___x_1208_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__6));
v___x_1209_ = lean_unsigned_to_nat(35u);
v___x_1210_ = lean_unsigned_to_nat(276u);
v___x_1211_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__5));
v___x_1212_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__0));
v___x_1213_ = l_mkPanicMessageWithDecl(v___x_1212_, v___x_1211_, v___x_1210_, v___x_1209_, v___x_1208_);
return v___x_1213_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__8(void){
_start:
{
lean_object* v___x_1214_; lean_object* v___x_1215_; lean_object* v___x_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; lean_object* v___x_1219_; 
v___x_1214_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__6));
v___x_1215_ = lean_unsigned_to_nat(21u);
v___x_1216_ = lean_unsigned_to_nat(277u);
v___x_1217_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__5));
v___x_1218_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__0));
v___x_1219_ = l_mkPanicMessageWithDecl(v___x_1218_, v___x_1217_, v___x_1216_, v___x_1215_, v___x_1214_);
return v___x_1219_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg(lean_object* v_k_1220_, lean_object* v_v_1221_, lean_object* v_t_1222_){
_start:
{
if (lean_obj_tag(v_t_1222_) == 0)
{
lean_object* v_size_1223_; lean_object* v_k_1224_; lean_object* v_v_1225_; lean_object* v_l_1226_; lean_object* v_r_1227_; lean_object* v___x_1229_; uint8_t v_isShared_1230_; uint8_t v_isSharedCheck_1583_; 
v_size_1223_ = lean_ctor_get(v_t_1222_, 0);
v_k_1224_ = lean_ctor_get(v_t_1222_, 1);
v_v_1225_ = lean_ctor_get(v_t_1222_, 2);
v_l_1226_ = lean_ctor_get(v_t_1222_, 3);
v_r_1227_ = lean_ctor_get(v_t_1222_, 4);
v_isSharedCheck_1583_ = !lean_is_exclusive(v_t_1222_);
if (v_isSharedCheck_1583_ == 0)
{
v___x_1229_ = v_t_1222_;
v_isShared_1230_ = v_isSharedCheck_1583_;
goto v_resetjp_1228_;
}
else
{
lean_inc(v_r_1227_);
lean_inc(v_l_1226_);
lean_inc(v_v_1225_);
lean_inc(v_k_1224_);
lean_inc(v_size_1223_);
lean_dec(v_t_1222_);
v___x_1229_ = lean_box(0);
v_isShared_1230_ = v_isSharedCheck_1583_;
goto v_resetjp_1228_;
}
v_resetjp_1228_:
{
uint8_t v___x_1231_; 
v___x_1231_ = lean_string_compare(v_k_1220_, v_k_1224_);
switch(v___x_1231_)
{
case 0:
{
lean_object* v___x_1232_; 
lean_dec(v_size_1223_);
v___x_1232_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg(v_k_1220_, v_v_1221_, v_l_1226_);
if (lean_obj_tag(v_r_1227_) == 0)
{
if (lean_obj_tag(v___x_1232_) == 0)
{
lean_object* v_size_1233_; lean_object* v_size_1234_; lean_object* v_k_1235_; lean_object* v_v_1236_; lean_object* v_l_1237_; lean_object* v_r_1238_; lean_object* v___x_1239_; lean_object* v___x_1240_; uint8_t v___x_1241_; 
v_size_1233_ = lean_ctor_get(v_r_1227_, 0);
v_size_1234_ = lean_ctor_get(v___x_1232_, 0);
v_k_1235_ = lean_ctor_get(v___x_1232_, 1);
v_v_1236_ = lean_ctor_get(v___x_1232_, 2);
v_l_1237_ = lean_ctor_get(v___x_1232_, 3);
v_r_1238_ = lean_ctor_get(v___x_1232_, 4);
lean_inc(v_r_1238_);
v___x_1239_ = lean_unsigned_to_nat(3u);
v___x_1240_ = lean_nat_mul(v___x_1239_, v_size_1233_);
v___x_1241_ = lean_nat_dec_lt(v___x_1240_, v_size_1234_);
lean_dec(v___x_1240_);
if (v___x_1241_ == 0)
{
lean_object* v___x_1242_; lean_object* v___x_1243_; lean_object* v___x_1244_; lean_object* v___x_1246_; 
lean_dec(v_r_1238_);
v___x_1242_ = lean_unsigned_to_nat(1u);
v___x_1243_ = lean_nat_add(v___x_1242_, v_size_1234_);
v___x_1244_ = lean_nat_add(v___x_1243_, v_size_1233_);
lean_dec(v___x_1243_);
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 3, v___x_1232_);
lean_ctor_set(v___x_1229_, 0, v___x_1244_);
v___x_1246_ = v___x_1229_;
goto v_reusejp_1245_;
}
else
{
lean_object* v_reuseFailAlloc_1247_; 
v_reuseFailAlloc_1247_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1247_, 0, v___x_1244_);
lean_ctor_set(v_reuseFailAlloc_1247_, 1, v_k_1224_);
lean_ctor_set(v_reuseFailAlloc_1247_, 2, v_v_1225_);
lean_ctor_set(v_reuseFailAlloc_1247_, 3, v___x_1232_);
lean_ctor_set(v_reuseFailAlloc_1247_, 4, v_r_1227_);
v___x_1246_ = v_reuseFailAlloc_1247_;
goto v_reusejp_1245_;
}
v_reusejp_1245_:
{
return v___x_1246_;
}
}
else
{
lean_object* v___x_1249_; uint8_t v_isShared_1250_; uint8_t v_isSharedCheck_1319_; 
lean_inc(v_l_1237_);
lean_inc(v_v_1236_);
lean_inc(v_k_1235_);
lean_inc(v_size_1234_);
v_isSharedCheck_1319_ = !lean_is_exclusive(v___x_1232_);
if (v_isSharedCheck_1319_ == 0)
{
lean_object* v_unused_1320_; lean_object* v_unused_1321_; lean_object* v_unused_1322_; lean_object* v_unused_1323_; lean_object* v_unused_1324_; 
v_unused_1320_ = lean_ctor_get(v___x_1232_, 4);
lean_dec(v_unused_1320_);
v_unused_1321_ = lean_ctor_get(v___x_1232_, 3);
lean_dec(v_unused_1321_);
v_unused_1322_ = lean_ctor_get(v___x_1232_, 2);
lean_dec(v_unused_1322_);
v_unused_1323_ = lean_ctor_get(v___x_1232_, 1);
lean_dec(v_unused_1323_);
v_unused_1324_ = lean_ctor_get(v___x_1232_, 0);
lean_dec(v_unused_1324_);
v___x_1249_ = v___x_1232_;
v_isShared_1250_ = v_isSharedCheck_1319_;
goto v_resetjp_1248_;
}
else
{
lean_dec(v___x_1232_);
v___x_1249_ = lean_box(0);
v_isShared_1250_ = v_isSharedCheck_1319_;
goto v_resetjp_1248_;
}
v_resetjp_1248_:
{
if (lean_obj_tag(v_l_1237_) == 0)
{
if (lean_obj_tag(v_r_1238_) == 0)
{
lean_object* v_size_1251_; lean_object* v_size_1252_; lean_object* v_k_1253_; lean_object* v_v_1254_; lean_object* v_l_1255_; lean_object* v_r_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; uint8_t v___x_1259_; 
v_size_1251_ = lean_ctor_get(v_l_1237_, 0);
v_size_1252_ = lean_ctor_get(v_r_1238_, 0);
v_k_1253_ = lean_ctor_get(v_r_1238_, 1);
v_v_1254_ = lean_ctor_get(v_r_1238_, 2);
v_l_1255_ = lean_ctor_get(v_r_1238_, 3);
v_r_1256_ = lean_ctor_get(v_r_1238_, 4);
v___x_1257_ = lean_unsigned_to_nat(2u);
v___x_1258_ = lean_nat_mul(v___x_1257_, v_size_1251_);
v___x_1259_ = lean_nat_dec_lt(v_size_1252_, v___x_1258_);
lean_dec(v___x_1258_);
if (v___x_1259_ == 0)
{
lean_object* v___x_1261_; uint8_t v_isShared_1262_; uint8_t v_isSharedCheck_1289_; 
lean_inc(v_r_1256_);
lean_inc(v_l_1255_);
lean_inc(v_v_1254_);
lean_inc(v_k_1253_);
v_isSharedCheck_1289_ = !lean_is_exclusive(v_r_1238_);
if (v_isSharedCheck_1289_ == 0)
{
lean_object* v_unused_1290_; lean_object* v_unused_1291_; lean_object* v_unused_1292_; lean_object* v_unused_1293_; lean_object* v_unused_1294_; 
v_unused_1290_ = lean_ctor_get(v_r_1238_, 4);
lean_dec(v_unused_1290_);
v_unused_1291_ = lean_ctor_get(v_r_1238_, 3);
lean_dec(v_unused_1291_);
v_unused_1292_ = lean_ctor_get(v_r_1238_, 2);
lean_dec(v_unused_1292_);
v_unused_1293_ = lean_ctor_get(v_r_1238_, 1);
lean_dec(v_unused_1293_);
v_unused_1294_ = lean_ctor_get(v_r_1238_, 0);
lean_dec(v_unused_1294_);
v___x_1261_ = v_r_1238_;
v_isShared_1262_ = v_isSharedCheck_1289_;
goto v_resetjp_1260_;
}
else
{
lean_dec(v_r_1238_);
v___x_1261_ = lean_box(0);
v_isShared_1262_ = v_isSharedCheck_1289_;
goto v_resetjp_1260_;
}
v_resetjp_1260_:
{
lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v___y_1267_; lean_object* v___y_1268_; lean_object* v___y_1269_; lean_object* v___x_1277_; lean_object* v___y_1279_; 
v___x_1263_ = lean_unsigned_to_nat(1u);
v___x_1264_ = lean_nat_add(v___x_1263_, v_size_1234_);
lean_dec(v_size_1234_);
v___x_1265_ = lean_nat_add(v___x_1264_, v_size_1233_);
lean_dec(v___x_1264_);
v___x_1277_ = lean_nat_add(v___x_1263_, v_size_1251_);
if (lean_obj_tag(v_l_1255_) == 0)
{
lean_object* v_size_1287_; 
v_size_1287_ = lean_ctor_get(v_l_1255_, 0);
lean_inc(v_size_1287_);
v___y_1279_ = v_size_1287_;
goto v___jp_1278_;
}
else
{
lean_object* v___x_1288_; 
v___x_1288_ = lean_unsigned_to_nat(0u);
v___y_1279_ = v___x_1288_;
goto v___jp_1278_;
}
v___jp_1266_:
{
lean_object* v___x_1270_; lean_object* v___x_1272_; 
v___x_1270_ = lean_nat_add(v___y_1267_, v___y_1269_);
lean_dec(v___y_1269_);
lean_dec(v___y_1267_);
if (v_isShared_1262_ == 0)
{
lean_ctor_set(v___x_1261_, 4, v_r_1227_);
lean_ctor_set(v___x_1261_, 3, v_r_1256_);
lean_ctor_set(v___x_1261_, 2, v_v_1225_);
lean_ctor_set(v___x_1261_, 1, v_k_1224_);
lean_ctor_set(v___x_1261_, 0, v___x_1270_);
v___x_1272_ = v___x_1261_;
goto v_reusejp_1271_;
}
else
{
lean_object* v_reuseFailAlloc_1276_; 
v_reuseFailAlloc_1276_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1276_, 0, v___x_1270_);
lean_ctor_set(v_reuseFailAlloc_1276_, 1, v_k_1224_);
lean_ctor_set(v_reuseFailAlloc_1276_, 2, v_v_1225_);
lean_ctor_set(v_reuseFailAlloc_1276_, 3, v_r_1256_);
lean_ctor_set(v_reuseFailAlloc_1276_, 4, v_r_1227_);
v___x_1272_ = v_reuseFailAlloc_1276_;
goto v_reusejp_1271_;
}
v_reusejp_1271_:
{
lean_object* v___x_1274_; 
if (v_isShared_1250_ == 0)
{
lean_ctor_set(v___x_1249_, 4, v___x_1272_);
lean_ctor_set(v___x_1249_, 3, v___y_1268_);
lean_ctor_set(v___x_1249_, 2, v_v_1254_);
lean_ctor_set(v___x_1249_, 1, v_k_1253_);
lean_ctor_set(v___x_1249_, 0, v___x_1265_);
v___x_1274_ = v___x_1249_;
goto v_reusejp_1273_;
}
else
{
lean_object* v_reuseFailAlloc_1275_; 
v_reuseFailAlloc_1275_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1275_, 0, v___x_1265_);
lean_ctor_set(v_reuseFailAlloc_1275_, 1, v_k_1253_);
lean_ctor_set(v_reuseFailAlloc_1275_, 2, v_v_1254_);
lean_ctor_set(v_reuseFailAlloc_1275_, 3, v___y_1268_);
lean_ctor_set(v_reuseFailAlloc_1275_, 4, v___x_1272_);
v___x_1274_ = v_reuseFailAlloc_1275_;
goto v_reusejp_1273_;
}
v_reusejp_1273_:
{
return v___x_1274_;
}
}
}
v___jp_1278_:
{
lean_object* v___x_1280_; lean_object* v___x_1282_; 
v___x_1280_ = lean_nat_add(v___x_1277_, v___y_1279_);
lean_dec(v___y_1279_);
lean_dec(v___x_1277_);
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 4, v_l_1255_);
lean_ctor_set(v___x_1229_, 3, v_l_1237_);
lean_ctor_set(v___x_1229_, 2, v_v_1236_);
lean_ctor_set(v___x_1229_, 1, v_k_1235_);
lean_ctor_set(v___x_1229_, 0, v___x_1280_);
v___x_1282_ = v___x_1229_;
goto v_reusejp_1281_;
}
else
{
lean_object* v_reuseFailAlloc_1286_; 
v_reuseFailAlloc_1286_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1286_, 0, v___x_1280_);
lean_ctor_set(v_reuseFailAlloc_1286_, 1, v_k_1235_);
lean_ctor_set(v_reuseFailAlloc_1286_, 2, v_v_1236_);
lean_ctor_set(v_reuseFailAlloc_1286_, 3, v_l_1237_);
lean_ctor_set(v_reuseFailAlloc_1286_, 4, v_l_1255_);
v___x_1282_ = v_reuseFailAlloc_1286_;
goto v_reusejp_1281_;
}
v_reusejp_1281_:
{
lean_object* v___x_1283_; 
v___x_1283_ = lean_nat_add(v___x_1263_, v_size_1233_);
if (lean_obj_tag(v_r_1256_) == 0)
{
lean_object* v_size_1284_; 
v_size_1284_ = lean_ctor_get(v_r_1256_, 0);
lean_inc(v_size_1284_);
v___y_1267_ = v___x_1283_;
v___y_1268_ = v___x_1282_;
v___y_1269_ = v_size_1284_;
goto v___jp_1266_;
}
else
{
lean_object* v___x_1285_; 
v___x_1285_ = lean_unsigned_to_nat(0u);
v___y_1267_ = v___x_1283_;
v___y_1268_ = v___x_1282_;
v___y_1269_ = v___x_1285_;
goto v___jp_1266_;
}
}
}
}
}
else
{
lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1301_; 
lean_del_object(v___x_1229_);
v___x_1295_ = lean_unsigned_to_nat(1u);
v___x_1296_ = lean_nat_add(v___x_1295_, v_size_1234_);
lean_dec(v_size_1234_);
v___x_1297_ = lean_nat_add(v___x_1296_, v_size_1233_);
lean_dec(v___x_1296_);
v___x_1298_ = lean_nat_add(v___x_1295_, v_size_1233_);
v___x_1299_ = lean_nat_add(v___x_1298_, v_size_1252_);
lean_dec(v___x_1298_);
lean_inc_ref(v_r_1227_);
if (v_isShared_1250_ == 0)
{
lean_ctor_set(v___x_1249_, 4, v_r_1227_);
lean_ctor_set(v___x_1249_, 3, v_r_1238_);
lean_ctor_set(v___x_1249_, 2, v_v_1225_);
lean_ctor_set(v___x_1249_, 1, v_k_1224_);
lean_ctor_set(v___x_1249_, 0, v___x_1299_);
v___x_1301_ = v___x_1249_;
goto v_reusejp_1300_;
}
else
{
lean_object* v_reuseFailAlloc_1314_; 
v_reuseFailAlloc_1314_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1314_, 0, v___x_1299_);
lean_ctor_set(v_reuseFailAlloc_1314_, 1, v_k_1224_);
lean_ctor_set(v_reuseFailAlloc_1314_, 2, v_v_1225_);
lean_ctor_set(v_reuseFailAlloc_1314_, 3, v_r_1238_);
lean_ctor_set(v_reuseFailAlloc_1314_, 4, v_r_1227_);
v___x_1301_ = v_reuseFailAlloc_1314_;
goto v_reusejp_1300_;
}
v_reusejp_1300_:
{
lean_object* v___x_1303_; uint8_t v_isShared_1304_; uint8_t v_isSharedCheck_1308_; 
v_isSharedCheck_1308_ = !lean_is_exclusive(v_r_1227_);
if (v_isSharedCheck_1308_ == 0)
{
lean_object* v_unused_1309_; lean_object* v_unused_1310_; lean_object* v_unused_1311_; lean_object* v_unused_1312_; lean_object* v_unused_1313_; 
v_unused_1309_ = lean_ctor_get(v_r_1227_, 4);
lean_dec(v_unused_1309_);
v_unused_1310_ = lean_ctor_get(v_r_1227_, 3);
lean_dec(v_unused_1310_);
v_unused_1311_ = lean_ctor_get(v_r_1227_, 2);
lean_dec(v_unused_1311_);
v_unused_1312_ = lean_ctor_get(v_r_1227_, 1);
lean_dec(v_unused_1312_);
v_unused_1313_ = lean_ctor_get(v_r_1227_, 0);
lean_dec(v_unused_1313_);
v___x_1303_ = v_r_1227_;
v_isShared_1304_ = v_isSharedCheck_1308_;
goto v_resetjp_1302_;
}
else
{
lean_dec(v_r_1227_);
v___x_1303_ = lean_box(0);
v_isShared_1304_ = v_isSharedCheck_1308_;
goto v_resetjp_1302_;
}
v_resetjp_1302_:
{
lean_object* v___x_1306_; 
if (v_isShared_1304_ == 0)
{
lean_ctor_set(v___x_1303_, 4, v___x_1301_);
lean_ctor_set(v___x_1303_, 3, v_l_1237_);
lean_ctor_set(v___x_1303_, 2, v_v_1236_);
lean_ctor_set(v___x_1303_, 1, v_k_1235_);
lean_ctor_set(v___x_1303_, 0, v___x_1297_);
v___x_1306_ = v___x_1303_;
goto v_reusejp_1305_;
}
else
{
lean_object* v_reuseFailAlloc_1307_; 
v_reuseFailAlloc_1307_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1307_, 0, v___x_1297_);
lean_ctor_set(v_reuseFailAlloc_1307_, 1, v_k_1235_);
lean_ctor_set(v_reuseFailAlloc_1307_, 2, v_v_1236_);
lean_ctor_set(v_reuseFailAlloc_1307_, 3, v_l_1237_);
lean_ctor_set(v_reuseFailAlloc_1307_, 4, v___x_1301_);
v___x_1306_ = v_reuseFailAlloc_1307_;
goto v_reusejp_1305_;
}
v_reusejp_1305_:
{
return v___x_1306_;
}
}
}
}
}
else
{
lean_object* v___x_1315_; lean_object* v___x_1316_; 
lean_dec_ref_known(v_l_1237_, 5);
lean_del_object(v___x_1249_);
lean_dec(v_v_1236_);
lean_dec(v_k_1235_);
lean_dec(v_size_1234_);
lean_dec_ref_known(v_r_1227_, 5);
lean_del_object(v___x_1229_);
lean_dec(v_v_1225_);
lean_dec(v_k_1224_);
v___x_1315_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__3);
v___x_1316_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3_spec__3___redArg(v___x_1315_);
return v___x_1316_;
}
}
else
{
lean_object* v___x_1317_; lean_object* v___x_1318_; 
lean_del_object(v___x_1249_);
lean_dec(v_r_1238_);
lean_dec(v_v_1236_);
lean_dec(v_k_1235_);
lean_dec(v_size_1234_);
lean_dec_ref_known(v_r_1227_, 5);
lean_del_object(v___x_1229_);
lean_dec(v_v_1225_);
lean_dec(v_k_1224_);
v___x_1317_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__4, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__4);
v___x_1318_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3_spec__3___redArg(v___x_1317_);
return v___x_1318_;
}
}
}
}
else
{
lean_object* v_size_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v___x_1329_; 
v_size_1325_ = lean_ctor_get(v_r_1227_, 0);
v___x_1326_ = lean_unsigned_to_nat(1u);
v___x_1327_ = lean_nat_add(v___x_1326_, v_size_1325_);
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 3, v___x_1232_);
lean_ctor_set(v___x_1229_, 0, v___x_1327_);
v___x_1329_ = v___x_1229_;
goto v_reusejp_1328_;
}
else
{
lean_object* v_reuseFailAlloc_1330_; 
v_reuseFailAlloc_1330_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1330_, 0, v___x_1327_);
lean_ctor_set(v_reuseFailAlloc_1330_, 1, v_k_1224_);
lean_ctor_set(v_reuseFailAlloc_1330_, 2, v_v_1225_);
lean_ctor_set(v_reuseFailAlloc_1330_, 3, v___x_1232_);
lean_ctor_set(v_reuseFailAlloc_1330_, 4, v_r_1227_);
v___x_1329_ = v_reuseFailAlloc_1330_;
goto v_reusejp_1328_;
}
v_reusejp_1328_:
{
return v___x_1329_;
}
}
}
else
{
if (lean_obj_tag(v___x_1232_) == 0)
{
lean_object* v_l_1331_; 
v_l_1331_ = lean_ctor_get(v___x_1232_, 3);
if (lean_obj_tag(v_l_1331_) == 0)
{
lean_object* v_r_1332_; 
lean_inc_ref(v_l_1331_);
v_r_1332_ = lean_ctor_get(v___x_1232_, 4);
lean_inc(v_r_1332_);
if (lean_obj_tag(v_r_1332_) == 0)
{
lean_object* v_size_1333_; lean_object* v_k_1334_; lean_object* v_v_1335_; lean_object* v___x_1337_; uint8_t v_isShared_1338_; uint8_t v_isSharedCheck_1349_; 
v_size_1333_ = lean_ctor_get(v___x_1232_, 0);
v_k_1334_ = lean_ctor_get(v___x_1232_, 1);
v_v_1335_ = lean_ctor_get(v___x_1232_, 2);
v_isSharedCheck_1349_ = !lean_is_exclusive(v___x_1232_);
if (v_isSharedCheck_1349_ == 0)
{
lean_object* v_unused_1350_; lean_object* v_unused_1351_; 
v_unused_1350_ = lean_ctor_get(v___x_1232_, 4);
lean_dec(v_unused_1350_);
v_unused_1351_ = lean_ctor_get(v___x_1232_, 3);
lean_dec(v_unused_1351_);
v___x_1337_ = v___x_1232_;
v_isShared_1338_ = v_isSharedCheck_1349_;
goto v_resetjp_1336_;
}
else
{
lean_inc(v_v_1335_);
lean_inc(v_k_1334_);
lean_inc(v_size_1333_);
lean_dec(v___x_1232_);
v___x_1337_ = lean_box(0);
v_isShared_1338_ = v_isSharedCheck_1349_;
goto v_resetjp_1336_;
}
v_resetjp_1336_:
{
lean_object* v_size_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; lean_object* v___x_1344_; 
v_size_1339_ = lean_ctor_get(v_r_1332_, 0);
v___x_1340_ = lean_unsigned_to_nat(1u);
v___x_1341_ = lean_nat_add(v___x_1340_, v_size_1333_);
lean_dec(v_size_1333_);
v___x_1342_ = lean_nat_add(v___x_1340_, v_size_1339_);
if (v_isShared_1338_ == 0)
{
lean_ctor_set(v___x_1337_, 4, v_r_1227_);
lean_ctor_set(v___x_1337_, 3, v_r_1332_);
lean_ctor_set(v___x_1337_, 2, v_v_1225_);
lean_ctor_set(v___x_1337_, 1, v_k_1224_);
lean_ctor_set(v___x_1337_, 0, v___x_1342_);
v___x_1344_ = v___x_1337_;
goto v_reusejp_1343_;
}
else
{
lean_object* v_reuseFailAlloc_1348_; 
v_reuseFailAlloc_1348_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1348_, 0, v___x_1342_);
lean_ctor_set(v_reuseFailAlloc_1348_, 1, v_k_1224_);
lean_ctor_set(v_reuseFailAlloc_1348_, 2, v_v_1225_);
lean_ctor_set(v_reuseFailAlloc_1348_, 3, v_r_1332_);
lean_ctor_set(v_reuseFailAlloc_1348_, 4, v_r_1227_);
v___x_1344_ = v_reuseFailAlloc_1348_;
goto v_reusejp_1343_;
}
v_reusejp_1343_:
{
lean_object* v___x_1346_; 
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 4, v___x_1344_);
lean_ctor_set(v___x_1229_, 3, v_l_1331_);
lean_ctor_set(v___x_1229_, 2, v_v_1335_);
lean_ctor_set(v___x_1229_, 1, v_k_1334_);
lean_ctor_set(v___x_1229_, 0, v___x_1341_);
v___x_1346_ = v___x_1229_;
goto v_reusejp_1345_;
}
else
{
lean_object* v_reuseFailAlloc_1347_; 
v_reuseFailAlloc_1347_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1347_, 0, v___x_1341_);
lean_ctor_set(v_reuseFailAlloc_1347_, 1, v_k_1334_);
lean_ctor_set(v_reuseFailAlloc_1347_, 2, v_v_1335_);
lean_ctor_set(v_reuseFailAlloc_1347_, 3, v_l_1331_);
lean_ctor_set(v_reuseFailAlloc_1347_, 4, v___x_1344_);
v___x_1346_ = v_reuseFailAlloc_1347_;
goto v_reusejp_1345_;
}
v_reusejp_1345_:
{
return v___x_1346_;
}
}
}
}
else
{
lean_object* v_k_1352_; lean_object* v_v_1353_; lean_object* v___x_1355_; uint8_t v_isShared_1356_; uint8_t v_isSharedCheck_1365_; 
v_k_1352_ = lean_ctor_get(v___x_1232_, 1);
v_v_1353_ = lean_ctor_get(v___x_1232_, 2);
v_isSharedCheck_1365_ = !lean_is_exclusive(v___x_1232_);
if (v_isSharedCheck_1365_ == 0)
{
lean_object* v_unused_1366_; lean_object* v_unused_1367_; lean_object* v_unused_1368_; 
v_unused_1366_ = lean_ctor_get(v___x_1232_, 4);
lean_dec(v_unused_1366_);
v_unused_1367_ = lean_ctor_get(v___x_1232_, 3);
lean_dec(v_unused_1367_);
v_unused_1368_ = lean_ctor_get(v___x_1232_, 0);
lean_dec(v_unused_1368_);
v___x_1355_ = v___x_1232_;
v_isShared_1356_ = v_isSharedCheck_1365_;
goto v_resetjp_1354_;
}
else
{
lean_inc(v_v_1353_);
lean_inc(v_k_1352_);
lean_dec(v___x_1232_);
v___x_1355_ = lean_box(0);
v_isShared_1356_ = v_isSharedCheck_1365_;
goto v_resetjp_1354_;
}
v_resetjp_1354_:
{
lean_object* v___x_1357_; lean_object* v___x_1358_; lean_object* v___x_1360_; 
v___x_1357_ = lean_unsigned_to_nat(3u);
v___x_1358_ = lean_unsigned_to_nat(1u);
if (v_isShared_1356_ == 0)
{
lean_ctor_set(v___x_1355_, 3, v_r_1332_);
lean_ctor_set(v___x_1355_, 2, v_v_1225_);
lean_ctor_set(v___x_1355_, 1, v_k_1224_);
lean_ctor_set(v___x_1355_, 0, v___x_1358_);
v___x_1360_ = v___x_1355_;
goto v_reusejp_1359_;
}
else
{
lean_object* v_reuseFailAlloc_1364_; 
v_reuseFailAlloc_1364_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1364_, 0, v___x_1358_);
lean_ctor_set(v_reuseFailAlloc_1364_, 1, v_k_1224_);
lean_ctor_set(v_reuseFailAlloc_1364_, 2, v_v_1225_);
lean_ctor_set(v_reuseFailAlloc_1364_, 3, v_r_1332_);
lean_ctor_set(v_reuseFailAlloc_1364_, 4, v_r_1332_);
v___x_1360_ = v_reuseFailAlloc_1364_;
goto v_reusejp_1359_;
}
v_reusejp_1359_:
{
lean_object* v___x_1362_; 
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 4, v___x_1360_);
lean_ctor_set(v___x_1229_, 3, v_l_1331_);
lean_ctor_set(v___x_1229_, 2, v_v_1353_);
lean_ctor_set(v___x_1229_, 1, v_k_1352_);
lean_ctor_set(v___x_1229_, 0, v___x_1357_);
v___x_1362_ = v___x_1229_;
goto v_reusejp_1361_;
}
else
{
lean_object* v_reuseFailAlloc_1363_; 
v_reuseFailAlloc_1363_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1363_, 0, v___x_1357_);
lean_ctor_set(v_reuseFailAlloc_1363_, 1, v_k_1352_);
lean_ctor_set(v_reuseFailAlloc_1363_, 2, v_v_1353_);
lean_ctor_set(v_reuseFailAlloc_1363_, 3, v_l_1331_);
lean_ctor_set(v_reuseFailAlloc_1363_, 4, v___x_1360_);
v___x_1362_ = v_reuseFailAlloc_1363_;
goto v_reusejp_1361_;
}
v_reusejp_1361_:
{
return v___x_1362_;
}
}
}
}
}
else
{
lean_object* v_r_1369_; 
v_r_1369_ = lean_ctor_get(v___x_1232_, 4);
lean_inc(v_r_1369_);
if (lean_obj_tag(v_r_1369_) == 0)
{
lean_object* v_k_1370_; lean_object* v_v_1371_; lean_object* v___x_1373_; uint8_t v_isShared_1374_; uint8_t v_isSharedCheck_1395_; 
lean_inc(v_l_1331_);
v_k_1370_ = lean_ctor_get(v___x_1232_, 1);
v_v_1371_ = lean_ctor_get(v___x_1232_, 2);
v_isSharedCheck_1395_ = !lean_is_exclusive(v___x_1232_);
if (v_isSharedCheck_1395_ == 0)
{
lean_object* v_unused_1396_; lean_object* v_unused_1397_; lean_object* v_unused_1398_; 
v_unused_1396_ = lean_ctor_get(v___x_1232_, 4);
lean_dec(v_unused_1396_);
v_unused_1397_ = lean_ctor_get(v___x_1232_, 3);
lean_dec(v_unused_1397_);
v_unused_1398_ = lean_ctor_get(v___x_1232_, 0);
lean_dec(v_unused_1398_);
v___x_1373_ = v___x_1232_;
v_isShared_1374_ = v_isSharedCheck_1395_;
goto v_resetjp_1372_;
}
else
{
lean_inc(v_v_1371_);
lean_inc(v_k_1370_);
lean_dec(v___x_1232_);
v___x_1373_ = lean_box(0);
v_isShared_1374_ = v_isSharedCheck_1395_;
goto v_resetjp_1372_;
}
v_resetjp_1372_:
{
lean_object* v_k_1375_; lean_object* v_v_1376_; lean_object* v___x_1378_; uint8_t v_isShared_1379_; uint8_t v_isSharedCheck_1391_; 
v_k_1375_ = lean_ctor_get(v_r_1369_, 1);
v_v_1376_ = lean_ctor_get(v_r_1369_, 2);
v_isSharedCheck_1391_ = !lean_is_exclusive(v_r_1369_);
if (v_isSharedCheck_1391_ == 0)
{
lean_object* v_unused_1392_; lean_object* v_unused_1393_; lean_object* v_unused_1394_; 
v_unused_1392_ = lean_ctor_get(v_r_1369_, 4);
lean_dec(v_unused_1392_);
v_unused_1393_ = lean_ctor_get(v_r_1369_, 3);
lean_dec(v_unused_1393_);
v_unused_1394_ = lean_ctor_get(v_r_1369_, 0);
lean_dec(v_unused_1394_);
v___x_1378_ = v_r_1369_;
v_isShared_1379_ = v_isSharedCheck_1391_;
goto v_resetjp_1377_;
}
else
{
lean_inc(v_v_1376_);
lean_inc(v_k_1375_);
lean_dec(v_r_1369_);
v___x_1378_ = lean_box(0);
v_isShared_1379_ = v_isSharedCheck_1391_;
goto v_resetjp_1377_;
}
v_resetjp_1377_:
{
lean_object* v___x_1380_; lean_object* v___x_1381_; lean_object* v___x_1383_; 
v___x_1380_ = lean_unsigned_to_nat(3u);
v___x_1381_ = lean_unsigned_to_nat(1u);
if (v_isShared_1379_ == 0)
{
lean_ctor_set(v___x_1378_, 4, v_l_1331_);
lean_ctor_set(v___x_1378_, 3, v_l_1331_);
lean_ctor_set(v___x_1378_, 2, v_v_1371_);
lean_ctor_set(v___x_1378_, 1, v_k_1370_);
lean_ctor_set(v___x_1378_, 0, v___x_1381_);
v___x_1383_ = v___x_1378_;
goto v_reusejp_1382_;
}
else
{
lean_object* v_reuseFailAlloc_1390_; 
v_reuseFailAlloc_1390_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1390_, 0, v___x_1381_);
lean_ctor_set(v_reuseFailAlloc_1390_, 1, v_k_1370_);
lean_ctor_set(v_reuseFailAlloc_1390_, 2, v_v_1371_);
lean_ctor_set(v_reuseFailAlloc_1390_, 3, v_l_1331_);
lean_ctor_set(v_reuseFailAlloc_1390_, 4, v_l_1331_);
v___x_1383_ = v_reuseFailAlloc_1390_;
goto v_reusejp_1382_;
}
v_reusejp_1382_:
{
lean_object* v___x_1385_; 
if (v_isShared_1374_ == 0)
{
lean_ctor_set(v___x_1373_, 4, v_l_1331_);
lean_ctor_set(v___x_1373_, 2, v_v_1225_);
lean_ctor_set(v___x_1373_, 1, v_k_1224_);
lean_ctor_set(v___x_1373_, 0, v___x_1381_);
v___x_1385_ = v___x_1373_;
goto v_reusejp_1384_;
}
else
{
lean_object* v_reuseFailAlloc_1389_; 
v_reuseFailAlloc_1389_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1389_, 0, v___x_1381_);
lean_ctor_set(v_reuseFailAlloc_1389_, 1, v_k_1224_);
lean_ctor_set(v_reuseFailAlloc_1389_, 2, v_v_1225_);
lean_ctor_set(v_reuseFailAlloc_1389_, 3, v_l_1331_);
lean_ctor_set(v_reuseFailAlloc_1389_, 4, v_l_1331_);
v___x_1385_ = v_reuseFailAlloc_1389_;
goto v_reusejp_1384_;
}
v_reusejp_1384_:
{
lean_object* v___x_1387_; 
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 4, v___x_1385_);
lean_ctor_set(v___x_1229_, 3, v___x_1383_);
lean_ctor_set(v___x_1229_, 2, v_v_1376_);
lean_ctor_set(v___x_1229_, 1, v_k_1375_);
lean_ctor_set(v___x_1229_, 0, v___x_1380_);
v___x_1387_ = v___x_1229_;
goto v_reusejp_1386_;
}
else
{
lean_object* v_reuseFailAlloc_1388_; 
v_reuseFailAlloc_1388_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1388_, 0, v___x_1380_);
lean_ctor_set(v_reuseFailAlloc_1388_, 1, v_k_1375_);
lean_ctor_set(v_reuseFailAlloc_1388_, 2, v_v_1376_);
lean_ctor_set(v_reuseFailAlloc_1388_, 3, v___x_1383_);
lean_ctor_set(v_reuseFailAlloc_1388_, 4, v___x_1385_);
v___x_1387_ = v_reuseFailAlloc_1388_;
goto v_reusejp_1386_;
}
v_reusejp_1386_:
{
return v___x_1387_;
}
}
}
}
}
}
else
{
lean_object* v___x_1399_; lean_object* v___x_1401_; 
v___x_1399_ = lean_unsigned_to_nat(2u);
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 4, v_r_1369_);
lean_ctor_set(v___x_1229_, 3, v___x_1232_);
lean_ctor_set(v___x_1229_, 0, v___x_1399_);
v___x_1401_ = v___x_1229_;
goto v_reusejp_1400_;
}
else
{
lean_object* v_reuseFailAlloc_1402_; 
v_reuseFailAlloc_1402_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1402_, 0, v___x_1399_);
lean_ctor_set(v_reuseFailAlloc_1402_, 1, v_k_1224_);
lean_ctor_set(v_reuseFailAlloc_1402_, 2, v_v_1225_);
lean_ctor_set(v_reuseFailAlloc_1402_, 3, v___x_1232_);
lean_ctor_set(v_reuseFailAlloc_1402_, 4, v_r_1369_);
v___x_1401_ = v_reuseFailAlloc_1402_;
goto v_reusejp_1400_;
}
v_reusejp_1400_:
{
return v___x_1401_;
}
}
}
}
else
{
lean_object* v___x_1403_; lean_object* v___x_1405_; 
v___x_1403_ = lean_unsigned_to_nat(1u);
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 4, v___x_1232_);
lean_ctor_set(v___x_1229_, 3, v___x_1232_);
lean_ctor_set(v___x_1229_, 0, v___x_1403_);
v___x_1405_ = v___x_1229_;
goto v_reusejp_1404_;
}
else
{
lean_object* v_reuseFailAlloc_1406_; 
v_reuseFailAlloc_1406_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1406_, 0, v___x_1403_);
lean_ctor_set(v_reuseFailAlloc_1406_, 1, v_k_1224_);
lean_ctor_set(v_reuseFailAlloc_1406_, 2, v_v_1225_);
lean_ctor_set(v_reuseFailAlloc_1406_, 3, v___x_1232_);
lean_ctor_set(v_reuseFailAlloc_1406_, 4, v___x_1232_);
v___x_1405_ = v_reuseFailAlloc_1406_;
goto v_reusejp_1404_;
}
v_reusejp_1404_:
{
return v___x_1405_;
}
}
}
}
case 1:
{
lean_object* v___x_1408_; 
lean_dec(v_v_1225_);
lean_dec(v_k_1224_);
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 2, v_v_1221_);
lean_ctor_set(v___x_1229_, 1, v_k_1220_);
v___x_1408_ = v___x_1229_;
goto v_reusejp_1407_;
}
else
{
lean_object* v_reuseFailAlloc_1409_; 
v_reuseFailAlloc_1409_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1409_, 0, v_size_1223_);
lean_ctor_set(v_reuseFailAlloc_1409_, 1, v_k_1220_);
lean_ctor_set(v_reuseFailAlloc_1409_, 2, v_v_1221_);
lean_ctor_set(v_reuseFailAlloc_1409_, 3, v_l_1226_);
lean_ctor_set(v_reuseFailAlloc_1409_, 4, v_r_1227_);
v___x_1408_ = v_reuseFailAlloc_1409_;
goto v_reusejp_1407_;
}
v_reusejp_1407_:
{
return v___x_1408_;
}
}
default: 
{
lean_object* v___x_1410_; 
lean_dec(v_size_1223_);
v___x_1410_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg(v_k_1220_, v_v_1221_, v_r_1227_);
if (lean_obj_tag(v_l_1226_) == 0)
{
if (lean_obj_tag(v___x_1410_) == 0)
{
lean_object* v_size_1411_; lean_object* v_size_1412_; lean_object* v_k_1413_; lean_object* v_v_1414_; lean_object* v_l_1415_; lean_object* v_r_1416_; lean_object* v___x_1417_; lean_object* v___x_1418_; uint8_t v___x_1419_; 
v_size_1411_ = lean_ctor_get(v_l_1226_, 0);
v_size_1412_ = lean_ctor_get(v___x_1410_, 0);
v_k_1413_ = lean_ctor_get(v___x_1410_, 1);
v_v_1414_ = lean_ctor_get(v___x_1410_, 2);
v_l_1415_ = lean_ctor_get(v___x_1410_, 3);
lean_inc(v_l_1415_);
v_r_1416_ = lean_ctor_get(v___x_1410_, 4);
v___x_1417_ = lean_unsigned_to_nat(3u);
v___x_1418_ = lean_nat_mul(v___x_1417_, v_size_1411_);
v___x_1419_ = lean_nat_dec_lt(v___x_1418_, v_size_1412_);
lean_dec(v___x_1418_);
if (v___x_1419_ == 0)
{
lean_object* v___x_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; lean_object* v___x_1424_; 
lean_dec(v_l_1415_);
v___x_1420_ = lean_unsigned_to_nat(1u);
v___x_1421_ = lean_nat_add(v___x_1420_, v_size_1411_);
v___x_1422_ = lean_nat_add(v___x_1421_, v_size_1412_);
lean_dec(v___x_1421_);
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 4, v___x_1410_);
lean_ctor_set(v___x_1229_, 0, v___x_1422_);
v___x_1424_ = v___x_1229_;
goto v_reusejp_1423_;
}
else
{
lean_object* v_reuseFailAlloc_1425_; 
v_reuseFailAlloc_1425_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1425_, 0, v___x_1422_);
lean_ctor_set(v_reuseFailAlloc_1425_, 1, v_k_1224_);
lean_ctor_set(v_reuseFailAlloc_1425_, 2, v_v_1225_);
lean_ctor_set(v_reuseFailAlloc_1425_, 3, v_l_1226_);
lean_ctor_set(v_reuseFailAlloc_1425_, 4, v___x_1410_);
v___x_1424_ = v_reuseFailAlloc_1425_;
goto v_reusejp_1423_;
}
v_reusejp_1423_:
{
return v___x_1424_;
}
}
else
{
lean_object* v___x_1427_; uint8_t v_isShared_1428_; uint8_t v_isSharedCheck_1495_; 
lean_inc(v_r_1416_);
lean_inc(v_v_1414_);
lean_inc(v_k_1413_);
lean_inc(v_size_1412_);
v_isSharedCheck_1495_ = !lean_is_exclusive(v___x_1410_);
if (v_isSharedCheck_1495_ == 0)
{
lean_object* v_unused_1496_; lean_object* v_unused_1497_; lean_object* v_unused_1498_; lean_object* v_unused_1499_; lean_object* v_unused_1500_; 
v_unused_1496_ = lean_ctor_get(v___x_1410_, 4);
lean_dec(v_unused_1496_);
v_unused_1497_ = lean_ctor_get(v___x_1410_, 3);
lean_dec(v_unused_1497_);
v_unused_1498_ = lean_ctor_get(v___x_1410_, 2);
lean_dec(v_unused_1498_);
v_unused_1499_ = lean_ctor_get(v___x_1410_, 1);
lean_dec(v_unused_1499_);
v_unused_1500_ = lean_ctor_get(v___x_1410_, 0);
lean_dec(v_unused_1500_);
v___x_1427_ = v___x_1410_;
v_isShared_1428_ = v_isSharedCheck_1495_;
goto v_resetjp_1426_;
}
else
{
lean_dec(v___x_1410_);
v___x_1427_ = lean_box(0);
v_isShared_1428_ = v_isSharedCheck_1495_;
goto v_resetjp_1426_;
}
v_resetjp_1426_:
{
if (lean_obj_tag(v_l_1415_) == 0)
{
if (lean_obj_tag(v_r_1416_) == 0)
{
lean_object* v_size_1429_; lean_object* v_k_1430_; lean_object* v_v_1431_; lean_object* v_l_1432_; lean_object* v_r_1433_; lean_object* v_size_1434_; lean_object* v___x_1435_; lean_object* v___x_1436_; uint8_t v___x_1437_; 
v_size_1429_ = lean_ctor_get(v_l_1415_, 0);
v_k_1430_ = lean_ctor_get(v_l_1415_, 1);
v_v_1431_ = lean_ctor_get(v_l_1415_, 2);
v_l_1432_ = lean_ctor_get(v_l_1415_, 3);
v_r_1433_ = lean_ctor_get(v_l_1415_, 4);
v_size_1434_ = lean_ctor_get(v_r_1416_, 0);
v___x_1435_ = lean_unsigned_to_nat(2u);
v___x_1436_ = lean_nat_mul(v___x_1435_, v_size_1434_);
v___x_1437_ = lean_nat_dec_lt(v_size_1429_, v___x_1436_);
lean_dec(v___x_1436_);
if (v___x_1437_ == 0)
{
lean_object* v___x_1439_; uint8_t v_isShared_1440_; uint8_t v_isSharedCheck_1466_; 
lean_inc(v_r_1433_);
lean_inc(v_l_1432_);
lean_inc(v_v_1431_);
lean_inc(v_k_1430_);
v_isSharedCheck_1466_ = !lean_is_exclusive(v_l_1415_);
if (v_isSharedCheck_1466_ == 0)
{
lean_object* v_unused_1467_; lean_object* v_unused_1468_; lean_object* v_unused_1469_; lean_object* v_unused_1470_; lean_object* v_unused_1471_; 
v_unused_1467_ = lean_ctor_get(v_l_1415_, 4);
lean_dec(v_unused_1467_);
v_unused_1468_ = lean_ctor_get(v_l_1415_, 3);
lean_dec(v_unused_1468_);
v_unused_1469_ = lean_ctor_get(v_l_1415_, 2);
lean_dec(v_unused_1469_);
v_unused_1470_ = lean_ctor_get(v_l_1415_, 1);
lean_dec(v_unused_1470_);
v_unused_1471_ = lean_ctor_get(v_l_1415_, 0);
lean_dec(v_unused_1471_);
v___x_1439_ = v_l_1415_;
v_isShared_1440_ = v_isSharedCheck_1466_;
goto v_resetjp_1438_;
}
else
{
lean_dec(v_l_1415_);
v___x_1439_ = lean_box(0);
v_isShared_1440_ = v_isSharedCheck_1466_;
goto v_resetjp_1438_;
}
v_resetjp_1438_:
{
lean_object* v___x_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; lean_object* v___y_1445_; lean_object* v___y_1446_; lean_object* v___y_1447_; lean_object* v___y_1456_; 
v___x_1441_ = lean_unsigned_to_nat(1u);
v___x_1442_ = lean_nat_add(v___x_1441_, v_size_1411_);
v___x_1443_ = lean_nat_add(v___x_1442_, v_size_1412_);
lean_dec(v_size_1412_);
if (lean_obj_tag(v_l_1432_) == 0)
{
lean_object* v_size_1464_; 
v_size_1464_ = lean_ctor_get(v_l_1432_, 0);
lean_inc(v_size_1464_);
v___y_1456_ = v_size_1464_;
goto v___jp_1455_;
}
else
{
lean_object* v___x_1465_; 
v___x_1465_ = lean_unsigned_to_nat(0u);
v___y_1456_ = v___x_1465_;
goto v___jp_1455_;
}
v___jp_1444_:
{
lean_object* v___x_1448_; lean_object* v___x_1450_; 
v___x_1448_ = lean_nat_add(v___y_1445_, v___y_1447_);
lean_dec(v___y_1447_);
lean_dec(v___y_1445_);
if (v_isShared_1440_ == 0)
{
lean_ctor_set(v___x_1439_, 4, v_r_1416_);
lean_ctor_set(v___x_1439_, 3, v_r_1433_);
lean_ctor_set(v___x_1439_, 2, v_v_1414_);
lean_ctor_set(v___x_1439_, 1, v_k_1413_);
lean_ctor_set(v___x_1439_, 0, v___x_1448_);
v___x_1450_ = v___x_1439_;
goto v_reusejp_1449_;
}
else
{
lean_object* v_reuseFailAlloc_1454_; 
v_reuseFailAlloc_1454_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1454_, 0, v___x_1448_);
lean_ctor_set(v_reuseFailAlloc_1454_, 1, v_k_1413_);
lean_ctor_set(v_reuseFailAlloc_1454_, 2, v_v_1414_);
lean_ctor_set(v_reuseFailAlloc_1454_, 3, v_r_1433_);
lean_ctor_set(v_reuseFailAlloc_1454_, 4, v_r_1416_);
v___x_1450_ = v_reuseFailAlloc_1454_;
goto v_reusejp_1449_;
}
v_reusejp_1449_:
{
lean_object* v___x_1452_; 
if (v_isShared_1428_ == 0)
{
lean_ctor_set(v___x_1427_, 4, v___x_1450_);
lean_ctor_set(v___x_1427_, 3, v___y_1446_);
lean_ctor_set(v___x_1427_, 2, v_v_1431_);
lean_ctor_set(v___x_1427_, 1, v_k_1430_);
lean_ctor_set(v___x_1427_, 0, v___x_1443_);
v___x_1452_ = v___x_1427_;
goto v_reusejp_1451_;
}
else
{
lean_object* v_reuseFailAlloc_1453_; 
v_reuseFailAlloc_1453_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1453_, 0, v___x_1443_);
lean_ctor_set(v_reuseFailAlloc_1453_, 1, v_k_1430_);
lean_ctor_set(v_reuseFailAlloc_1453_, 2, v_v_1431_);
lean_ctor_set(v_reuseFailAlloc_1453_, 3, v___y_1446_);
lean_ctor_set(v_reuseFailAlloc_1453_, 4, v___x_1450_);
v___x_1452_ = v_reuseFailAlloc_1453_;
goto v_reusejp_1451_;
}
v_reusejp_1451_:
{
return v___x_1452_;
}
}
}
v___jp_1455_:
{
lean_object* v___x_1457_; lean_object* v___x_1459_; 
v___x_1457_ = lean_nat_add(v___x_1442_, v___y_1456_);
lean_dec(v___y_1456_);
lean_dec(v___x_1442_);
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 4, v_l_1432_);
lean_ctor_set(v___x_1229_, 0, v___x_1457_);
v___x_1459_ = v___x_1229_;
goto v_reusejp_1458_;
}
else
{
lean_object* v_reuseFailAlloc_1463_; 
v_reuseFailAlloc_1463_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1463_, 0, v___x_1457_);
lean_ctor_set(v_reuseFailAlloc_1463_, 1, v_k_1224_);
lean_ctor_set(v_reuseFailAlloc_1463_, 2, v_v_1225_);
lean_ctor_set(v_reuseFailAlloc_1463_, 3, v_l_1226_);
lean_ctor_set(v_reuseFailAlloc_1463_, 4, v_l_1432_);
v___x_1459_ = v_reuseFailAlloc_1463_;
goto v_reusejp_1458_;
}
v_reusejp_1458_:
{
lean_object* v___x_1460_; 
v___x_1460_ = lean_nat_add(v___x_1441_, v_size_1434_);
if (lean_obj_tag(v_r_1433_) == 0)
{
lean_object* v_size_1461_; 
v_size_1461_ = lean_ctor_get(v_r_1433_, 0);
lean_inc(v_size_1461_);
v___y_1445_ = v___x_1460_;
v___y_1446_ = v___x_1459_;
v___y_1447_ = v_size_1461_;
goto v___jp_1444_;
}
else
{
lean_object* v___x_1462_; 
v___x_1462_ = lean_unsigned_to_nat(0u);
v___y_1445_ = v___x_1460_;
v___y_1446_ = v___x_1459_;
v___y_1447_ = v___x_1462_;
goto v___jp_1444_;
}
}
}
}
}
else
{
lean_object* v___x_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; lean_object* v___x_1477_; 
lean_del_object(v___x_1229_);
v___x_1472_ = lean_unsigned_to_nat(1u);
v___x_1473_ = lean_nat_add(v___x_1472_, v_size_1411_);
v___x_1474_ = lean_nat_add(v___x_1473_, v_size_1412_);
lean_dec(v_size_1412_);
v___x_1475_ = lean_nat_add(v___x_1473_, v_size_1429_);
lean_dec(v___x_1473_);
lean_inc_ref(v_l_1226_);
if (v_isShared_1428_ == 0)
{
lean_ctor_set(v___x_1427_, 4, v_l_1415_);
lean_ctor_set(v___x_1427_, 3, v_l_1226_);
lean_ctor_set(v___x_1427_, 2, v_v_1225_);
lean_ctor_set(v___x_1427_, 1, v_k_1224_);
lean_ctor_set(v___x_1427_, 0, v___x_1475_);
v___x_1477_ = v___x_1427_;
goto v_reusejp_1476_;
}
else
{
lean_object* v_reuseFailAlloc_1490_; 
v_reuseFailAlloc_1490_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1490_, 0, v___x_1475_);
lean_ctor_set(v_reuseFailAlloc_1490_, 1, v_k_1224_);
lean_ctor_set(v_reuseFailAlloc_1490_, 2, v_v_1225_);
lean_ctor_set(v_reuseFailAlloc_1490_, 3, v_l_1226_);
lean_ctor_set(v_reuseFailAlloc_1490_, 4, v_l_1415_);
v___x_1477_ = v_reuseFailAlloc_1490_;
goto v_reusejp_1476_;
}
v_reusejp_1476_:
{
lean_object* v___x_1479_; uint8_t v_isShared_1480_; uint8_t v_isSharedCheck_1484_; 
v_isSharedCheck_1484_ = !lean_is_exclusive(v_l_1226_);
if (v_isSharedCheck_1484_ == 0)
{
lean_object* v_unused_1485_; lean_object* v_unused_1486_; lean_object* v_unused_1487_; lean_object* v_unused_1488_; lean_object* v_unused_1489_; 
v_unused_1485_ = lean_ctor_get(v_l_1226_, 4);
lean_dec(v_unused_1485_);
v_unused_1486_ = lean_ctor_get(v_l_1226_, 3);
lean_dec(v_unused_1486_);
v_unused_1487_ = lean_ctor_get(v_l_1226_, 2);
lean_dec(v_unused_1487_);
v_unused_1488_ = lean_ctor_get(v_l_1226_, 1);
lean_dec(v_unused_1488_);
v_unused_1489_ = lean_ctor_get(v_l_1226_, 0);
lean_dec(v_unused_1489_);
v___x_1479_ = v_l_1226_;
v_isShared_1480_ = v_isSharedCheck_1484_;
goto v_resetjp_1478_;
}
else
{
lean_dec(v_l_1226_);
v___x_1479_ = lean_box(0);
v_isShared_1480_ = v_isSharedCheck_1484_;
goto v_resetjp_1478_;
}
v_resetjp_1478_:
{
lean_object* v___x_1482_; 
if (v_isShared_1480_ == 0)
{
lean_ctor_set(v___x_1479_, 4, v_r_1416_);
lean_ctor_set(v___x_1479_, 3, v___x_1477_);
lean_ctor_set(v___x_1479_, 2, v_v_1414_);
lean_ctor_set(v___x_1479_, 1, v_k_1413_);
lean_ctor_set(v___x_1479_, 0, v___x_1474_);
v___x_1482_ = v___x_1479_;
goto v_reusejp_1481_;
}
else
{
lean_object* v_reuseFailAlloc_1483_; 
v_reuseFailAlloc_1483_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1483_, 0, v___x_1474_);
lean_ctor_set(v_reuseFailAlloc_1483_, 1, v_k_1413_);
lean_ctor_set(v_reuseFailAlloc_1483_, 2, v_v_1414_);
lean_ctor_set(v_reuseFailAlloc_1483_, 3, v___x_1477_);
lean_ctor_set(v_reuseFailAlloc_1483_, 4, v_r_1416_);
v___x_1482_ = v_reuseFailAlloc_1483_;
goto v_reusejp_1481_;
}
v_reusejp_1481_:
{
return v___x_1482_;
}
}
}
}
}
else
{
lean_object* v___x_1491_; lean_object* v___x_1492_; 
lean_dec_ref_known(v_l_1415_, 5);
lean_del_object(v___x_1427_);
lean_dec(v_v_1414_);
lean_dec(v_k_1413_);
lean_dec(v_size_1412_);
lean_dec_ref_known(v_l_1226_, 5);
lean_del_object(v___x_1229_);
lean_dec(v_v_1225_);
lean_dec(v_k_1224_);
v___x_1491_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__7, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__7_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__7);
v___x_1492_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3_spec__3___redArg(v___x_1491_);
return v___x_1492_;
}
}
else
{
lean_object* v___x_1493_; lean_object* v___x_1494_; 
lean_del_object(v___x_1427_);
lean_dec(v_r_1416_);
lean_dec(v_v_1414_);
lean_dec(v_k_1413_);
lean_dec(v_size_1412_);
lean_dec_ref_known(v_l_1226_, 5);
lean_del_object(v___x_1229_);
lean_dec(v_v_1225_);
lean_dec(v_k_1224_);
v___x_1493_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__8, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg___closed__8);
v___x_1494_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3_spec__3___redArg(v___x_1493_);
return v___x_1494_;
}
}
}
}
else
{
lean_object* v_size_1501_; lean_object* v___x_1502_; lean_object* v___x_1503_; lean_object* v___x_1505_; 
v_size_1501_ = lean_ctor_get(v_l_1226_, 0);
v___x_1502_ = lean_unsigned_to_nat(1u);
v___x_1503_ = lean_nat_add(v___x_1502_, v_size_1501_);
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 4, v___x_1410_);
lean_ctor_set(v___x_1229_, 0, v___x_1503_);
v___x_1505_ = v___x_1229_;
goto v_reusejp_1504_;
}
else
{
lean_object* v_reuseFailAlloc_1506_; 
v_reuseFailAlloc_1506_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1506_, 0, v___x_1503_);
lean_ctor_set(v_reuseFailAlloc_1506_, 1, v_k_1224_);
lean_ctor_set(v_reuseFailAlloc_1506_, 2, v_v_1225_);
lean_ctor_set(v_reuseFailAlloc_1506_, 3, v_l_1226_);
lean_ctor_set(v_reuseFailAlloc_1506_, 4, v___x_1410_);
v___x_1505_ = v_reuseFailAlloc_1506_;
goto v_reusejp_1504_;
}
v_reusejp_1504_:
{
return v___x_1505_;
}
}
}
else
{
if (lean_obj_tag(v___x_1410_) == 0)
{
lean_object* v_l_1507_; 
v_l_1507_ = lean_ctor_get(v___x_1410_, 3);
lean_inc(v_l_1507_);
if (lean_obj_tag(v_l_1507_) == 0)
{
lean_object* v_r_1508_; 
v_r_1508_ = lean_ctor_get(v___x_1410_, 4);
lean_inc(v_r_1508_);
if (lean_obj_tag(v_r_1508_) == 0)
{
lean_object* v_size_1509_; lean_object* v_k_1510_; lean_object* v_v_1511_; lean_object* v___x_1513_; uint8_t v_isShared_1514_; uint8_t v_isSharedCheck_1525_; 
v_size_1509_ = lean_ctor_get(v___x_1410_, 0);
v_k_1510_ = lean_ctor_get(v___x_1410_, 1);
v_v_1511_ = lean_ctor_get(v___x_1410_, 2);
v_isSharedCheck_1525_ = !lean_is_exclusive(v___x_1410_);
if (v_isSharedCheck_1525_ == 0)
{
lean_object* v_unused_1526_; lean_object* v_unused_1527_; 
v_unused_1526_ = lean_ctor_get(v___x_1410_, 4);
lean_dec(v_unused_1526_);
v_unused_1527_ = lean_ctor_get(v___x_1410_, 3);
lean_dec(v_unused_1527_);
v___x_1513_ = v___x_1410_;
v_isShared_1514_ = v_isSharedCheck_1525_;
goto v_resetjp_1512_;
}
else
{
lean_inc(v_v_1511_);
lean_inc(v_k_1510_);
lean_inc(v_size_1509_);
lean_dec(v___x_1410_);
v___x_1513_ = lean_box(0);
v_isShared_1514_ = v_isSharedCheck_1525_;
goto v_resetjp_1512_;
}
v_resetjp_1512_:
{
lean_object* v_size_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; lean_object* v___x_1518_; lean_object* v___x_1520_; 
v_size_1515_ = lean_ctor_get(v_l_1507_, 0);
v___x_1516_ = lean_unsigned_to_nat(1u);
v___x_1517_ = lean_nat_add(v___x_1516_, v_size_1509_);
lean_dec(v_size_1509_);
v___x_1518_ = lean_nat_add(v___x_1516_, v_size_1515_);
if (v_isShared_1514_ == 0)
{
lean_ctor_set(v___x_1513_, 4, v_l_1507_);
lean_ctor_set(v___x_1513_, 3, v_l_1226_);
lean_ctor_set(v___x_1513_, 2, v_v_1225_);
lean_ctor_set(v___x_1513_, 1, v_k_1224_);
lean_ctor_set(v___x_1513_, 0, v___x_1518_);
v___x_1520_ = v___x_1513_;
goto v_reusejp_1519_;
}
else
{
lean_object* v_reuseFailAlloc_1524_; 
v_reuseFailAlloc_1524_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1524_, 0, v___x_1518_);
lean_ctor_set(v_reuseFailAlloc_1524_, 1, v_k_1224_);
lean_ctor_set(v_reuseFailAlloc_1524_, 2, v_v_1225_);
lean_ctor_set(v_reuseFailAlloc_1524_, 3, v_l_1226_);
lean_ctor_set(v_reuseFailAlloc_1524_, 4, v_l_1507_);
v___x_1520_ = v_reuseFailAlloc_1524_;
goto v_reusejp_1519_;
}
v_reusejp_1519_:
{
lean_object* v___x_1522_; 
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 4, v_r_1508_);
lean_ctor_set(v___x_1229_, 3, v___x_1520_);
lean_ctor_set(v___x_1229_, 2, v_v_1511_);
lean_ctor_set(v___x_1229_, 1, v_k_1510_);
lean_ctor_set(v___x_1229_, 0, v___x_1517_);
v___x_1522_ = v___x_1229_;
goto v_reusejp_1521_;
}
else
{
lean_object* v_reuseFailAlloc_1523_; 
v_reuseFailAlloc_1523_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1523_, 0, v___x_1517_);
lean_ctor_set(v_reuseFailAlloc_1523_, 1, v_k_1510_);
lean_ctor_set(v_reuseFailAlloc_1523_, 2, v_v_1511_);
lean_ctor_set(v_reuseFailAlloc_1523_, 3, v___x_1520_);
lean_ctor_set(v_reuseFailAlloc_1523_, 4, v_r_1508_);
v___x_1522_ = v_reuseFailAlloc_1523_;
goto v_reusejp_1521_;
}
v_reusejp_1521_:
{
return v___x_1522_;
}
}
}
}
else
{
lean_object* v_k_1528_; lean_object* v_v_1529_; lean_object* v___x_1531_; uint8_t v_isShared_1532_; uint8_t v_isSharedCheck_1553_; 
v_k_1528_ = lean_ctor_get(v___x_1410_, 1);
v_v_1529_ = lean_ctor_get(v___x_1410_, 2);
v_isSharedCheck_1553_ = !lean_is_exclusive(v___x_1410_);
if (v_isSharedCheck_1553_ == 0)
{
lean_object* v_unused_1554_; lean_object* v_unused_1555_; lean_object* v_unused_1556_; 
v_unused_1554_ = lean_ctor_get(v___x_1410_, 4);
lean_dec(v_unused_1554_);
v_unused_1555_ = lean_ctor_get(v___x_1410_, 3);
lean_dec(v_unused_1555_);
v_unused_1556_ = lean_ctor_get(v___x_1410_, 0);
lean_dec(v_unused_1556_);
v___x_1531_ = v___x_1410_;
v_isShared_1532_ = v_isSharedCheck_1553_;
goto v_resetjp_1530_;
}
else
{
lean_inc(v_v_1529_);
lean_inc(v_k_1528_);
lean_dec(v___x_1410_);
v___x_1531_ = lean_box(0);
v_isShared_1532_ = v_isSharedCheck_1553_;
goto v_resetjp_1530_;
}
v_resetjp_1530_:
{
lean_object* v_k_1533_; lean_object* v_v_1534_; lean_object* v___x_1536_; uint8_t v_isShared_1537_; uint8_t v_isSharedCheck_1549_; 
v_k_1533_ = lean_ctor_get(v_l_1507_, 1);
v_v_1534_ = lean_ctor_get(v_l_1507_, 2);
v_isSharedCheck_1549_ = !lean_is_exclusive(v_l_1507_);
if (v_isSharedCheck_1549_ == 0)
{
lean_object* v_unused_1550_; lean_object* v_unused_1551_; lean_object* v_unused_1552_; 
v_unused_1550_ = lean_ctor_get(v_l_1507_, 4);
lean_dec(v_unused_1550_);
v_unused_1551_ = lean_ctor_get(v_l_1507_, 3);
lean_dec(v_unused_1551_);
v_unused_1552_ = lean_ctor_get(v_l_1507_, 0);
lean_dec(v_unused_1552_);
v___x_1536_ = v_l_1507_;
v_isShared_1537_ = v_isSharedCheck_1549_;
goto v_resetjp_1535_;
}
else
{
lean_inc(v_v_1534_);
lean_inc(v_k_1533_);
lean_dec(v_l_1507_);
v___x_1536_ = lean_box(0);
v_isShared_1537_ = v_isSharedCheck_1549_;
goto v_resetjp_1535_;
}
v_resetjp_1535_:
{
lean_object* v___x_1538_; lean_object* v___x_1539_; lean_object* v___x_1541_; 
v___x_1538_ = lean_unsigned_to_nat(3u);
v___x_1539_ = lean_unsigned_to_nat(1u);
if (v_isShared_1537_ == 0)
{
lean_ctor_set(v___x_1536_, 4, v_r_1508_);
lean_ctor_set(v___x_1536_, 3, v_r_1508_);
lean_ctor_set(v___x_1536_, 2, v_v_1225_);
lean_ctor_set(v___x_1536_, 1, v_k_1224_);
lean_ctor_set(v___x_1536_, 0, v___x_1539_);
v___x_1541_ = v___x_1536_;
goto v_reusejp_1540_;
}
else
{
lean_object* v_reuseFailAlloc_1548_; 
v_reuseFailAlloc_1548_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1548_, 0, v___x_1539_);
lean_ctor_set(v_reuseFailAlloc_1548_, 1, v_k_1224_);
lean_ctor_set(v_reuseFailAlloc_1548_, 2, v_v_1225_);
lean_ctor_set(v_reuseFailAlloc_1548_, 3, v_r_1508_);
lean_ctor_set(v_reuseFailAlloc_1548_, 4, v_r_1508_);
v___x_1541_ = v_reuseFailAlloc_1548_;
goto v_reusejp_1540_;
}
v_reusejp_1540_:
{
lean_object* v___x_1543_; 
if (v_isShared_1532_ == 0)
{
lean_ctor_set(v___x_1531_, 3, v_r_1508_);
lean_ctor_set(v___x_1531_, 0, v___x_1539_);
v___x_1543_ = v___x_1531_;
goto v_reusejp_1542_;
}
else
{
lean_object* v_reuseFailAlloc_1547_; 
v_reuseFailAlloc_1547_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1547_, 0, v___x_1539_);
lean_ctor_set(v_reuseFailAlloc_1547_, 1, v_k_1528_);
lean_ctor_set(v_reuseFailAlloc_1547_, 2, v_v_1529_);
lean_ctor_set(v_reuseFailAlloc_1547_, 3, v_r_1508_);
lean_ctor_set(v_reuseFailAlloc_1547_, 4, v_r_1508_);
v___x_1543_ = v_reuseFailAlloc_1547_;
goto v_reusejp_1542_;
}
v_reusejp_1542_:
{
lean_object* v___x_1545_; 
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 4, v___x_1543_);
lean_ctor_set(v___x_1229_, 3, v___x_1541_);
lean_ctor_set(v___x_1229_, 2, v_v_1534_);
lean_ctor_set(v___x_1229_, 1, v_k_1533_);
lean_ctor_set(v___x_1229_, 0, v___x_1538_);
v___x_1545_ = v___x_1229_;
goto v_reusejp_1544_;
}
else
{
lean_object* v_reuseFailAlloc_1546_; 
v_reuseFailAlloc_1546_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1546_, 0, v___x_1538_);
lean_ctor_set(v_reuseFailAlloc_1546_, 1, v_k_1533_);
lean_ctor_set(v_reuseFailAlloc_1546_, 2, v_v_1534_);
lean_ctor_set(v_reuseFailAlloc_1546_, 3, v___x_1541_);
lean_ctor_set(v_reuseFailAlloc_1546_, 4, v___x_1543_);
v___x_1545_ = v_reuseFailAlloc_1546_;
goto v_reusejp_1544_;
}
v_reusejp_1544_:
{
return v___x_1545_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_1557_; 
v_r_1557_ = lean_ctor_get(v___x_1410_, 4);
lean_inc(v_r_1557_);
if (lean_obj_tag(v_r_1557_) == 0)
{
lean_object* v_k_1558_; lean_object* v_v_1559_; lean_object* v___x_1561_; uint8_t v_isShared_1562_; uint8_t v_isSharedCheck_1571_; 
v_k_1558_ = lean_ctor_get(v___x_1410_, 1);
v_v_1559_ = lean_ctor_get(v___x_1410_, 2);
v_isSharedCheck_1571_ = !lean_is_exclusive(v___x_1410_);
if (v_isSharedCheck_1571_ == 0)
{
lean_object* v_unused_1572_; lean_object* v_unused_1573_; lean_object* v_unused_1574_; 
v_unused_1572_ = lean_ctor_get(v___x_1410_, 4);
lean_dec(v_unused_1572_);
v_unused_1573_ = lean_ctor_get(v___x_1410_, 3);
lean_dec(v_unused_1573_);
v_unused_1574_ = lean_ctor_get(v___x_1410_, 0);
lean_dec(v_unused_1574_);
v___x_1561_ = v___x_1410_;
v_isShared_1562_ = v_isSharedCheck_1571_;
goto v_resetjp_1560_;
}
else
{
lean_inc(v_v_1559_);
lean_inc(v_k_1558_);
lean_dec(v___x_1410_);
v___x_1561_ = lean_box(0);
v_isShared_1562_ = v_isSharedCheck_1571_;
goto v_resetjp_1560_;
}
v_resetjp_1560_:
{
lean_object* v___x_1563_; lean_object* v___x_1564_; lean_object* v___x_1566_; 
v___x_1563_ = lean_unsigned_to_nat(3u);
v___x_1564_ = lean_unsigned_to_nat(1u);
if (v_isShared_1562_ == 0)
{
lean_ctor_set(v___x_1561_, 4, v_l_1507_);
lean_ctor_set(v___x_1561_, 2, v_v_1225_);
lean_ctor_set(v___x_1561_, 1, v_k_1224_);
lean_ctor_set(v___x_1561_, 0, v___x_1564_);
v___x_1566_ = v___x_1561_;
goto v_reusejp_1565_;
}
else
{
lean_object* v_reuseFailAlloc_1570_; 
v_reuseFailAlloc_1570_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1570_, 0, v___x_1564_);
lean_ctor_set(v_reuseFailAlloc_1570_, 1, v_k_1224_);
lean_ctor_set(v_reuseFailAlloc_1570_, 2, v_v_1225_);
lean_ctor_set(v_reuseFailAlloc_1570_, 3, v_l_1507_);
lean_ctor_set(v_reuseFailAlloc_1570_, 4, v_l_1507_);
v___x_1566_ = v_reuseFailAlloc_1570_;
goto v_reusejp_1565_;
}
v_reusejp_1565_:
{
lean_object* v___x_1568_; 
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 4, v_r_1557_);
lean_ctor_set(v___x_1229_, 3, v___x_1566_);
lean_ctor_set(v___x_1229_, 2, v_v_1559_);
lean_ctor_set(v___x_1229_, 1, v_k_1558_);
lean_ctor_set(v___x_1229_, 0, v___x_1563_);
v___x_1568_ = v___x_1229_;
goto v_reusejp_1567_;
}
else
{
lean_object* v_reuseFailAlloc_1569_; 
v_reuseFailAlloc_1569_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1569_, 0, v___x_1563_);
lean_ctor_set(v_reuseFailAlloc_1569_, 1, v_k_1558_);
lean_ctor_set(v_reuseFailAlloc_1569_, 2, v_v_1559_);
lean_ctor_set(v_reuseFailAlloc_1569_, 3, v___x_1566_);
lean_ctor_set(v_reuseFailAlloc_1569_, 4, v_r_1557_);
v___x_1568_ = v_reuseFailAlloc_1569_;
goto v_reusejp_1567_;
}
v_reusejp_1567_:
{
return v___x_1568_;
}
}
}
}
else
{
lean_object* v___x_1575_; lean_object* v___x_1577_; 
v___x_1575_ = lean_unsigned_to_nat(2u);
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 4, v___x_1410_);
lean_ctor_set(v___x_1229_, 3, v_r_1557_);
lean_ctor_set(v___x_1229_, 0, v___x_1575_);
v___x_1577_ = v___x_1229_;
goto v_reusejp_1576_;
}
else
{
lean_object* v_reuseFailAlloc_1578_; 
v_reuseFailAlloc_1578_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1578_, 0, v___x_1575_);
lean_ctor_set(v_reuseFailAlloc_1578_, 1, v_k_1224_);
lean_ctor_set(v_reuseFailAlloc_1578_, 2, v_v_1225_);
lean_ctor_set(v_reuseFailAlloc_1578_, 3, v_r_1557_);
lean_ctor_set(v_reuseFailAlloc_1578_, 4, v___x_1410_);
v___x_1577_ = v_reuseFailAlloc_1578_;
goto v_reusejp_1576_;
}
v_reusejp_1576_:
{
return v___x_1577_;
}
}
}
}
else
{
lean_object* v___x_1579_; lean_object* v___x_1581_; 
v___x_1579_ = lean_unsigned_to_nat(1u);
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 4, v___x_1410_);
lean_ctor_set(v___x_1229_, 3, v___x_1410_);
lean_ctor_set(v___x_1229_, 0, v___x_1579_);
v___x_1581_ = v___x_1229_;
goto v_reusejp_1580_;
}
else
{
lean_object* v_reuseFailAlloc_1582_; 
v_reuseFailAlloc_1582_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1582_, 0, v___x_1579_);
lean_ctor_set(v_reuseFailAlloc_1582_, 1, v_k_1224_);
lean_ctor_set(v_reuseFailAlloc_1582_, 2, v_v_1225_);
lean_ctor_set(v_reuseFailAlloc_1582_, 3, v___x_1410_);
lean_ctor_set(v_reuseFailAlloc_1582_, 4, v___x_1410_);
v___x_1581_ = v_reuseFailAlloc_1582_;
goto v_reusejp_1580_;
}
v_reusejp_1580_:
{
return v___x_1581_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1584_; lean_object* v___x_1585_; 
v___x_1584_ = lean_unsigned_to_nat(1u);
v___x_1585_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1585_, 0, v___x_1584_);
lean_ctor_set(v___x_1585_, 1, v_k_1220_);
lean_ctor_set(v___x_1585_, 2, v_v_1221_);
lean_ctor_set(v___x_1585_, 3, v_t_1222_);
lean_ctor_set(v___x_1585_, 4, v_t_1222_);
return v___x_1585_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_objectCore(lean_object* v_depth_1607_, lean_object* v_kvs_1608_, lean_object* v_a_1609_){
_start:
{
lean_object* v_fst_1610_; lean_object* v_snd_1611_; lean_object* v___x_1612_; uint8_t v_decide_1613_; 
v_fst_1610_ = lean_ctor_get(v_a_1609_, 0);
v_snd_1611_ = lean_ctor_get(v_a_1609_, 1);
v___x_1612_ = lean_string_utf8_byte_size(v_fst_1610_);
v_decide_1613_ = lean_nat_dec_eq(v_snd_1611_, v___x_1612_);
if (v_decide_1613_ == 0)
{
uint32_t v___x_1614_; uint32_t v___x_1615_; uint8_t v___x_1616_; 
v___x_1614_ = lean_string_utf8_get_fast(v_fst_1610_, v_snd_1611_);
v___x_1615_ = 34;
v___x_1616_ = lean_uint32_dec_eq(v___x_1614_, v___x_1615_);
if (v___x_1616_ == 0)
{
lean_object* v___x_1617_; lean_object* v___x_1618_; 
lean_dec(v_kvs_1608_);
v___x_1617_ = ((lean_object*)(l_Lean_Json_Parser_objectCore___closed__1));
v___x_1618_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1618_, 0, v_a_1609_);
lean_ctor_set(v___x_1618_, 1, v___x_1617_);
return v___x_1618_;
}
else
{
lean_object* v___x_1620_; uint8_t v_isShared_1621_; uint8_t v_isSharedCheck_1734_; 
lean_inc(v_snd_1611_);
lean_inc(v_fst_1610_);
v_isSharedCheck_1734_ = !lean_is_exclusive(v_a_1609_);
if (v_isSharedCheck_1734_ == 0)
{
lean_object* v_unused_1735_; lean_object* v_unused_1736_; 
v_unused_1735_ = lean_ctor_get(v_a_1609_, 1);
lean_dec(v_unused_1735_);
v_unused_1736_ = lean_ctor_get(v_a_1609_, 0);
lean_dec(v_unused_1736_);
v___x_1620_ = v_a_1609_;
v_isShared_1621_ = v_isSharedCheck_1734_;
goto v_resetjp_1619_;
}
else
{
lean_dec(v_a_1609_);
v___x_1620_ = lean_box(0);
v_isShared_1621_ = v_isSharedCheck_1734_;
goto v_resetjp_1619_;
}
v_resetjp_1619_:
{
lean_object* v___x_1622_; lean_object* v___x_1624_; 
v___x_1622_ = lean_string_utf8_next_fast(v_fst_1610_, v_snd_1611_);
lean_dec(v_snd_1611_);
if (v_isShared_1621_ == 0)
{
lean_ctor_set(v___x_1620_, 1, v___x_1622_);
v___x_1624_ = v___x_1620_;
goto v_reusejp_1623_;
}
else
{
lean_object* v_reuseFailAlloc_1733_; 
v_reuseFailAlloc_1733_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1733_, 0, v_fst_1610_);
lean_ctor_set(v_reuseFailAlloc_1733_, 1, v___x_1622_);
v___x_1624_ = v_reuseFailAlloc_1733_;
goto v_reusejp_1623_;
}
v_reusejp_1623_:
{
lean_object* v___x_1625_; lean_object* v___x_1626_; 
v___x_1625_ = ((lean_object*)(l_Lean_Json_Parser_finishSurrogatePair___closed__0));
v___x_1626_ = l_Lean_Json_Parser_strCore(v___x_1625_, v___x_1624_);
if (lean_obj_tag(v___x_1626_) == 0)
{
lean_object* v_pos_1627_; lean_object* v_res_1628_; lean_object* v___x_1630_; uint8_t v_isShared_1631_; uint8_t v_isSharedCheck_1723_; 
v_pos_1627_ = lean_ctor_get(v___x_1626_, 0);
v_res_1628_ = lean_ctor_get(v___x_1626_, 1);
v_isSharedCheck_1723_ = !lean_is_exclusive(v___x_1626_);
if (v_isSharedCheck_1723_ == 0)
{
v___x_1630_ = v___x_1626_;
v_isShared_1631_ = v_isSharedCheck_1723_;
goto v_resetjp_1629_;
}
else
{
lean_inc(v_res_1628_);
lean_inc(v_pos_1627_);
lean_dec(v___x_1626_);
v___x_1630_ = lean_box(0);
v_isShared_1631_ = v_isSharedCheck_1723_;
goto v_resetjp_1629_;
}
v_resetjp_1629_:
{
lean_object* v_fst_1632_; lean_object* v_snd_1633_; lean_object* v___x_1635_; uint8_t v_isShared_1636_; uint8_t v_isSharedCheck_1722_; 
v_fst_1632_ = lean_ctor_get(v_pos_1627_, 0);
v_snd_1633_ = lean_ctor_get(v_pos_1627_, 1);
v_isSharedCheck_1722_ = !lean_is_exclusive(v_pos_1627_);
if (v_isSharedCheck_1722_ == 0)
{
v___x_1635_ = v_pos_1627_;
v_isShared_1636_ = v_isSharedCheck_1722_;
goto v_resetjp_1634_;
}
else
{
lean_inc(v_snd_1633_);
lean_inc(v_fst_1632_);
lean_dec(v_pos_1627_);
v___x_1635_ = lean_box(0);
v_isShared_1636_ = v_isSharedCheck_1722_;
goto v_resetjp_1634_;
}
v_resetjp_1634_:
{
lean_object* v___x_1637_; lean_object* v___x_1639_; 
v___x_1637_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(v_fst_1632_, v_snd_1633_);
lean_inc(v___x_1637_);
lean_inc(v_fst_1632_);
if (v_isShared_1636_ == 0)
{
lean_ctor_set(v___x_1635_, 1, v___x_1637_);
v___x_1639_ = v___x_1635_;
goto v_reusejp_1638_;
}
else
{
lean_object* v_reuseFailAlloc_1721_; 
v_reuseFailAlloc_1721_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1721_, 0, v_fst_1632_);
lean_ctor_set(v_reuseFailAlloc_1721_, 1, v___x_1637_);
v___x_1639_ = v_reuseFailAlloc_1721_;
goto v_reusejp_1638_;
}
v_reusejp_1638_:
{
uint8_t v___x_1640_; 
v___x_1640_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Json_Parser_objectCore_spec__2___redArg(v_res_1628_, v_kvs_1608_);
if (v___x_1640_ == 0)
{
lean_object* v___x_1641_; uint8_t v_decide_1642_; 
v___x_1641_ = lean_string_utf8_byte_size(v_fst_1632_);
v_decide_1642_ = lean_nat_dec_eq(v___x_1637_, v___x_1641_);
if (v_decide_1642_ == 0)
{
uint32_t v___x_1643_; uint32_t v___x_1644_; uint8_t v___x_1645_; 
v___x_1643_ = lean_string_utf8_get_fast(v_fst_1632_, v___x_1637_);
v___x_1644_ = 58;
v___x_1645_ = lean_uint32_dec_eq(v___x_1643_, v___x_1644_);
if (v___x_1645_ == 0)
{
lean_object* v___x_1646_; lean_object* v___x_1648_; 
lean_dec(v___x_1637_);
lean_dec(v_fst_1632_);
lean_dec(v_res_1628_);
lean_dec(v_kvs_1608_);
v___x_1646_ = ((lean_object*)(l_Lean_Json_Parser_objectCore___closed__3));
if (v_isShared_1631_ == 0)
{
lean_ctor_set_tag(v___x_1630_, 1);
lean_ctor_set(v___x_1630_, 1, v___x_1646_);
lean_ctor_set(v___x_1630_, 0, v___x_1639_);
v___x_1648_ = v___x_1630_;
goto v_reusejp_1647_;
}
else
{
lean_object* v_reuseFailAlloc_1649_; 
v_reuseFailAlloc_1649_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1649_, 0, v___x_1639_);
lean_ctor_set(v_reuseFailAlloc_1649_, 1, v___x_1646_);
v___x_1648_ = v_reuseFailAlloc_1649_;
goto v_reusejp_1647_;
}
v_reusejp_1647_:
{
return v___x_1648_;
}
}
else
{
lean_object* v___x_1650_; lean_object* v___x_1651_; lean_object* v___x_1652_; lean_object* v___x_1653_; 
lean_dec_ref(v___x_1639_);
lean_del_object(v___x_1630_);
v___x_1650_ = lean_string_utf8_next_fast(v_fst_1632_, v___x_1637_);
lean_dec(v___x_1637_);
v___x_1651_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(v_fst_1632_, v___x_1650_);
v___x_1652_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1652_, 0, v_fst_1632_);
lean_ctor_set(v___x_1652_, 1, v___x_1651_);
v___x_1653_ = l_Lean_Json_Parser_anyCore(v_depth_1607_, v___x_1652_);
if (lean_obj_tag(v___x_1653_) == 0)
{
lean_object* v_pos_1654_; lean_object* v_res_1655_; lean_object* v___x_1657_; uint8_t v_isShared_1658_; uint8_t v_isSharedCheck_1700_; 
v_pos_1654_ = lean_ctor_get(v___x_1653_, 0);
v_res_1655_ = lean_ctor_get(v___x_1653_, 1);
v_isSharedCheck_1700_ = !lean_is_exclusive(v___x_1653_);
if (v_isSharedCheck_1700_ == 0)
{
v___x_1657_ = v___x_1653_;
v_isShared_1658_ = v_isSharedCheck_1700_;
goto v_resetjp_1656_;
}
else
{
lean_inc(v_res_1655_);
lean_inc(v_pos_1654_);
lean_dec(v___x_1653_);
v___x_1657_ = lean_box(0);
v_isShared_1658_ = v_isSharedCheck_1700_;
goto v_resetjp_1656_;
}
v_resetjp_1656_:
{
lean_object* v_fst_1659_; lean_object* v_snd_1660_; lean_object* v___x_1661_; uint8_t v_decide_1662_; 
v_fst_1659_ = lean_ctor_get(v_pos_1654_, 0);
v_snd_1660_ = lean_ctor_get(v_pos_1654_, 1);
v___x_1661_ = lean_string_utf8_byte_size(v_fst_1659_);
v_decide_1662_ = lean_nat_dec_eq(v_snd_1660_, v___x_1661_);
if (v_decide_1662_ == 0)
{
lean_object* v___x_1664_; uint8_t v_isShared_1665_; uint8_t v_isSharedCheck_1693_; 
lean_inc(v_snd_1660_);
lean_inc(v_fst_1659_);
v_isSharedCheck_1693_ = !lean_is_exclusive(v_pos_1654_);
if (v_isSharedCheck_1693_ == 0)
{
lean_object* v_unused_1694_; lean_object* v_unused_1695_; 
v_unused_1694_ = lean_ctor_get(v_pos_1654_, 1);
lean_dec(v_unused_1694_);
v_unused_1695_ = lean_ctor_get(v_pos_1654_, 0);
lean_dec(v_unused_1695_);
v___x_1664_ = v_pos_1654_;
v_isShared_1665_ = v_isSharedCheck_1693_;
goto v_resetjp_1663_;
}
else
{
lean_dec(v_pos_1654_);
v___x_1664_ = lean_box(0);
v_isShared_1665_ = v_isSharedCheck_1693_;
goto v_resetjp_1663_;
}
v_resetjp_1663_:
{
uint32_t v___x_1666_; lean_object* v___x_1667_; uint32_t v___x_1668_; uint8_t v___x_1669_; 
v___x_1666_ = lean_string_utf8_get_fast(v_fst_1659_, v_snd_1660_);
v___x_1667_ = lean_string_utf8_next_fast(v_fst_1659_, v_snd_1660_);
lean_dec(v_snd_1660_);
v___x_1668_ = 125;
v___x_1669_ = lean_uint32_dec_eq(v___x_1666_, v___x_1668_);
if (v___x_1669_ == 0)
{
uint32_t v___x_1670_; uint8_t v___x_1671_; 
v___x_1670_ = 44;
v___x_1671_ = lean_uint32_dec_eq(v___x_1666_, v___x_1670_);
if (v___x_1671_ == 0)
{
lean_object* v___x_1673_; 
lean_dec(v_res_1655_);
lean_dec(v_res_1628_);
lean_dec(v_kvs_1608_);
if (v_isShared_1665_ == 0)
{
lean_ctor_set(v___x_1664_, 1, v___x_1667_);
v___x_1673_ = v___x_1664_;
goto v_reusejp_1672_;
}
else
{
lean_object* v_reuseFailAlloc_1678_; 
v_reuseFailAlloc_1678_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1678_, 0, v_fst_1659_);
lean_ctor_set(v_reuseFailAlloc_1678_, 1, v___x_1667_);
v___x_1673_ = v_reuseFailAlloc_1678_;
goto v_reusejp_1672_;
}
v_reusejp_1672_:
{
lean_object* v___x_1674_; lean_object* v___x_1676_; 
v___x_1674_ = ((lean_object*)(l_Lean_Json_Parser_objectCore___closed__5));
if (v_isShared_1658_ == 0)
{
lean_ctor_set_tag(v___x_1657_, 1);
lean_ctor_set(v___x_1657_, 1, v___x_1674_);
lean_ctor_set(v___x_1657_, 0, v___x_1673_);
v___x_1676_ = v___x_1657_;
goto v_reusejp_1675_;
}
else
{
lean_object* v_reuseFailAlloc_1677_; 
v_reuseFailAlloc_1677_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1677_, 0, v___x_1673_);
lean_ctor_set(v_reuseFailAlloc_1677_, 1, v___x_1674_);
v___x_1676_ = v_reuseFailAlloc_1677_;
goto v_reusejp_1675_;
}
v_reusejp_1675_:
{
return v___x_1676_;
}
}
}
else
{
lean_object* v___x_1679_; lean_object* v___x_1681_; 
lean_del_object(v___x_1657_);
v___x_1679_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(v_fst_1659_, v___x_1667_);
if (v_isShared_1665_ == 0)
{
lean_ctor_set(v___x_1664_, 1, v___x_1679_);
v___x_1681_ = v___x_1664_;
goto v_reusejp_1680_;
}
else
{
lean_object* v_reuseFailAlloc_1684_; 
v_reuseFailAlloc_1684_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1684_, 0, v_fst_1659_);
lean_ctor_set(v_reuseFailAlloc_1684_, 1, v___x_1679_);
v___x_1681_ = v_reuseFailAlloc_1684_;
goto v_reusejp_1680_;
}
v_reusejp_1680_:
{
lean_object* v___x_1682_; 
v___x_1682_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg(v_res_1628_, v_res_1655_, v_kvs_1608_);
v_kvs_1608_ = v___x_1682_;
v_a_1609_ = v___x_1681_;
goto _start;
}
}
}
else
{
lean_object* v___x_1685_; lean_object* v___x_1687_; 
v___x_1685_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(v_fst_1659_, v___x_1667_);
if (v_isShared_1665_ == 0)
{
lean_ctor_set(v___x_1664_, 1, v___x_1685_);
v___x_1687_ = v___x_1664_;
goto v_reusejp_1686_;
}
else
{
lean_object* v_reuseFailAlloc_1692_; 
v_reuseFailAlloc_1692_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1692_, 0, v_fst_1659_);
lean_ctor_set(v_reuseFailAlloc_1692_, 1, v___x_1685_);
v___x_1687_ = v_reuseFailAlloc_1692_;
goto v_reusejp_1686_;
}
v_reusejp_1686_:
{
lean_object* v___x_1688_; lean_object* v___x_1690_; 
v___x_1688_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg(v_res_1628_, v_res_1655_, v_kvs_1608_);
if (v_isShared_1658_ == 0)
{
lean_ctor_set(v___x_1657_, 1, v___x_1688_);
lean_ctor_set(v___x_1657_, 0, v___x_1687_);
v___x_1690_ = v___x_1657_;
goto v_reusejp_1689_;
}
else
{
lean_object* v_reuseFailAlloc_1691_; 
v_reuseFailAlloc_1691_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1691_, 0, v___x_1687_);
lean_ctor_set(v_reuseFailAlloc_1691_, 1, v___x_1688_);
v___x_1690_ = v_reuseFailAlloc_1691_;
goto v_reusejp_1689_;
}
v_reusejp_1689_:
{
return v___x_1690_;
}
}
}
}
}
else
{
lean_object* v___x_1696_; lean_object* v___x_1698_; 
lean_dec(v_res_1655_);
lean_dec(v_res_1628_);
lean_dec(v_kvs_1608_);
v___x_1696_ = lean_box(0);
if (v_isShared_1658_ == 0)
{
lean_ctor_set_tag(v___x_1657_, 1);
lean_ctor_set(v___x_1657_, 1, v___x_1696_);
v___x_1698_ = v___x_1657_;
goto v_reusejp_1697_;
}
else
{
lean_object* v_reuseFailAlloc_1699_; 
v_reuseFailAlloc_1699_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1699_, 0, v_pos_1654_);
lean_ctor_set(v_reuseFailAlloc_1699_, 1, v___x_1696_);
v___x_1698_ = v_reuseFailAlloc_1699_;
goto v_reusejp_1697_;
}
v_reusejp_1697_:
{
return v___x_1698_;
}
}
}
}
else
{
lean_object* v_pos_1701_; lean_object* v_err_1702_; lean_object* v___x_1704_; uint8_t v_isShared_1705_; uint8_t v_isSharedCheck_1709_; 
lean_dec(v_res_1628_);
lean_dec(v_kvs_1608_);
v_pos_1701_ = lean_ctor_get(v___x_1653_, 0);
v_err_1702_ = lean_ctor_get(v___x_1653_, 1);
v_isSharedCheck_1709_ = !lean_is_exclusive(v___x_1653_);
if (v_isSharedCheck_1709_ == 0)
{
v___x_1704_ = v___x_1653_;
v_isShared_1705_ = v_isSharedCheck_1709_;
goto v_resetjp_1703_;
}
else
{
lean_inc(v_err_1702_);
lean_inc(v_pos_1701_);
lean_dec(v___x_1653_);
v___x_1704_ = lean_box(0);
v_isShared_1705_ = v_isSharedCheck_1709_;
goto v_resetjp_1703_;
}
v_resetjp_1703_:
{
lean_object* v___x_1707_; 
if (v_isShared_1705_ == 0)
{
v___x_1707_ = v___x_1704_;
goto v_reusejp_1706_;
}
else
{
lean_object* v_reuseFailAlloc_1708_; 
v_reuseFailAlloc_1708_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1708_, 0, v_pos_1701_);
lean_ctor_set(v_reuseFailAlloc_1708_, 1, v_err_1702_);
v___x_1707_ = v_reuseFailAlloc_1708_;
goto v_reusejp_1706_;
}
v_reusejp_1706_:
{
return v___x_1707_;
}
}
}
}
}
else
{
lean_object* v___x_1710_; lean_object* v___x_1712_; 
lean_dec(v___x_1637_);
lean_dec(v_fst_1632_);
lean_dec(v_res_1628_);
lean_dec(v_kvs_1608_);
v___x_1710_ = lean_box(0);
if (v_isShared_1631_ == 0)
{
lean_ctor_set_tag(v___x_1630_, 1);
lean_ctor_set(v___x_1630_, 1, v___x_1710_);
lean_ctor_set(v___x_1630_, 0, v___x_1639_);
v___x_1712_ = v___x_1630_;
goto v_reusejp_1711_;
}
else
{
lean_object* v_reuseFailAlloc_1713_; 
v_reuseFailAlloc_1713_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1713_, 0, v___x_1639_);
lean_ctor_set(v_reuseFailAlloc_1713_, 1, v___x_1710_);
v___x_1712_ = v_reuseFailAlloc_1713_;
goto v_reusejp_1711_;
}
v_reusejp_1711_:
{
return v___x_1712_;
}
}
}
else
{
lean_object* v___x_1714_; lean_object* v___x_1715_; lean_object* v___x_1716_; lean_object* v___x_1717_; lean_object* v___x_1719_; 
lean_dec(v___x_1637_);
lean_dec(v_fst_1632_);
lean_dec(v_kvs_1608_);
v___x_1714_ = ((lean_object*)(l_Lean_Json_Parser_objectCore___closed__6));
v___x_1715_ = l_String_quote(v_res_1628_);
v___x_1716_ = lean_string_append(v___x_1714_, v___x_1715_);
lean_dec_ref(v___x_1715_);
v___x_1717_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1717_, 0, v___x_1716_);
if (v_isShared_1631_ == 0)
{
lean_ctor_set_tag(v___x_1630_, 1);
lean_ctor_set(v___x_1630_, 1, v___x_1717_);
lean_ctor_set(v___x_1630_, 0, v___x_1639_);
v___x_1719_ = v___x_1630_;
goto v_reusejp_1718_;
}
else
{
lean_object* v_reuseFailAlloc_1720_; 
v_reuseFailAlloc_1720_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1720_, 0, v___x_1639_);
lean_ctor_set(v_reuseFailAlloc_1720_, 1, v___x_1717_);
v___x_1719_ = v_reuseFailAlloc_1720_;
goto v_reusejp_1718_;
}
v_reusejp_1718_:
{
return v___x_1719_;
}
}
}
}
}
}
else
{
lean_object* v_pos_1724_; lean_object* v_err_1725_; lean_object* v___x_1727_; uint8_t v_isShared_1728_; uint8_t v_isSharedCheck_1732_; 
lean_dec(v_kvs_1608_);
v_pos_1724_ = lean_ctor_get(v___x_1626_, 0);
v_err_1725_ = lean_ctor_get(v___x_1626_, 1);
v_isSharedCheck_1732_ = !lean_is_exclusive(v___x_1626_);
if (v_isSharedCheck_1732_ == 0)
{
v___x_1727_ = v___x_1626_;
v_isShared_1728_ = v_isSharedCheck_1732_;
goto v_resetjp_1726_;
}
else
{
lean_inc(v_err_1725_);
lean_inc(v_pos_1724_);
lean_dec(v___x_1626_);
v___x_1727_ = lean_box(0);
v_isShared_1728_ = v_isSharedCheck_1732_;
goto v_resetjp_1726_;
}
v_resetjp_1726_:
{
lean_object* v___x_1730_; 
if (v_isShared_1728_ == 0)
{
v___x_1730_ = v___x_1727_;
goto v_reusejp_1729_;
}
else
{
lean_object* v_reuseFailAlloc_1731_; 
v_reuseFailAlloc_1731_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1731_, 0, v_pos_1724_);
lean_ctor_set(v_reuseFailAlloc_1731_, 1, v_err_1725_);
v___x_1730_ = v_reuseFailAlloc_1731_;
goto v_reusejp_1729_;
}
v_reusejp_1729_:
{
return v___x_1730_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1737_; lean_object* v___x_1738_; 
lean_dec(v_kvs_1608_);
v___x_1737_ = lean_box(0);
v___x_1738_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1738_, 0, v_a_1609_);
lean_ctor_set(v___x_1738_, 1, v___x_1737_);
return v___x_1738_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_anyCore(lean_object* v_depth_1748_, lean_object* v_a_1749_){
_start:
{
lean_object* v_fst_1750_; lean_object* v_snd_1751_; lean_object* v___x_1752_; uint8_t v_decide_1753_; 
v_fst_1750_ = lean_ctor_get(v_a_1749_, 0);
v_snd_1751_ = lean_ctor_get(v_a_1749_, 1);
v___x_1752_ = lean_string_utf8_byte_size(v_fst_1750_);
v_decide_1753_ = lean_nat_dec_eq(v_snd_1751_, v___x_1752_);
if (v_decide_1753_ == 0)
{
uint32_t v___x_1788_; uint32_t v___x_1789_; uint8_t v___x_1790_; 
v___x_1788_ = lean_string_utf8_get_fast(v_fst_1750_, v_snd_1751_);
v___x_1789_ = 91;
v___x_1790_ = lean_uint32_dec_eq(v___x_1788_, v___x_1789_);
if (v___x_1790_ == 0)
{
uint32_t v___x_2038_; uint8_t v___x_2039_; 
v___x_2038_ = 123;
v___x_2039_ = lean_uint32_dec_eq(v___x_1788_, v___x_2038_);
if (v___x_2039_ == 0)
{
goto v___jp_1791_;
}
else
{
goto v___jp_2033_;
}
}
else
{
goto v___jp_2033_;
}
v___jp_1754_:
{
lean_object* v___x_1755_; 
v___x_1755_ = l_Lean_Json_Parser_num(v_a_1749_);
if (lean_obj_tag(v___x_1755_) == 0)
{
lean_object* v_pos_1756_; lean_object* v_res_1757_; lean_object* v___x_1759_; uint8_t v_isShared_1760_; uint8_t v_isSharedCheck_1775_; 
v_pos_1756_ = lean_ctor_get(v___x_1755_, 0);
v_res_1757_ = lean_ctor_get(v___x_1755_, 1);
v_isSharedCheck_1775_ = !lean_is_exclusive(v___x_1755_);
if (v_isSharedCheck_1775_ == 0)
{
v___x_1759_ = v___x_1755_;
v_isShared_1760_ = v_isSharedCheck_1775_;
goto v_resetjp_1758_;
}
else
{
lean_inc(v_res_1757_);
lean_inc(v_pos_1756_);
lean_dec(v___x_1755_);
v___x_1759_ = lean_box(0);
v_isShared_1760_ = v_isSharedCheck_1775_;
goto v_resetjp_1758_;
}
v_resetjp_1758_:
{
lean_object* v_fst_1761_; lean_object* v_snd_1762_; lean_object* v___x_1764_; uint8_t v_isShared_1765_; uint8_t v_isSharedCheck_1774_; 
v_fst_1761_ = lean_ctor_get(v_pos_1756_, 0);
v_snd_1762_ = lean_ctor_get(v_pos_1756_, 1);
v_isSharedCheck_1774_ = !lean_is_exclusive(v_pos_1756_);
if (v_isSharedCheck_1774_ == 0)
{
v___x_1764_ = v_pos_1756_;
v_isShared_1765_ = v_isSharedCheck_1774_;
goto v_resetjp_1763_;
}
else
{
lean_inc(v_snd_1762_);
lean_inc(v_fst_1761_);
lean_dec(v_pos_1756_);
v___x_1764_ = lean_box(0);
v_isShared_1765_ = v_isSharedCheck_1774_;
goto v_resetjp_1763_;
}
v_resetjp_1763_:
{
lean_object* v___x_1766_; lean_object* v___x_1768_; 
v___x_1766_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(v_fst_1761_, v_snd_1762_);
if (v_isShared_1765_ == 0)
{
lean_ctor_set(v___x_1764_, 1, v___x_1766_);
v___x_1768_ = v___x_1764_;
goto v_reusejp_1767_;
}
else
{
lean_object* v_reuseFailAlloc_1773_; 
v_reuseFailAlloc_1773_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1773_, 0, v_fst_1761_);
lean_ctor_set(v_reuseFailAlloc_1773_, 1, v___x_1766_);
v___x_1768_ = v_reuseFailAlloc_1773_;
goto v_reusejp_1767_;
}
v_reusejp_1767_:
{
lean_object* v___x_1769_; lean_object* v___x_1771_; 
v___x_1769_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1769_, 0, v_res_1757_);
if (v_isShared_1760_ == 0)
{
lean_ctor_set(v___x_1759_, 1, v___x_1769_);
lean_ctor_set(v___x_1759_, 0, v___x_1768_);
v___x_1771_ = v___x_1759_;
goto v_reusejp_1770_;
}
else
{
lean_object* v_reuseFailAlloc_1772_; 
v_reuseFailAlloc_1772_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1772_, 0, v___x_1768_);
lean_ctor_set(v_reuseFailAlloc_1772_, 1, v___x_1769_);
v___x_1771_ = v_reuseFailAlloc_1772_;
goto v_reusejp_1770_;
}
v_reusejp_1770_:
{
return v___x_1771_;
}
}
}
}
}
else
{
lean_object* v_pos_1776_; lean_object* v_err_1777_; lean_object* v___x_1779_; uint8_t v_isShared_1780_; uint8_t v_isSharedCheck_1784_; 
v_pos_1776_ = lean_ctor_get(v___x_1755_, 0);
v_err_1777_ = lean_ctor_get(v___x_1755_, 1);
v_isSharedCheck_1784_ = !lean_is_exclusive(v___x_1755_);
if (v_isSharedCheck_1784_ == 0)
{
v___x_1779_ = v___x_1755_;
v_isShared_1780_ = v_isSharedCheck_1784_;
goto v_resetjp_1778_;
}
else
{
lean_inc(v_err_1777_);
lean_inc(v_pos_1776_);
lean_dec(v___x_1755_);
v___x_1779_ = lean_box(0);
v_isShared_1780_ = v_isSharedCheck_1784_;
goto v_resetjp_1778_;
}
v_resetjp_1778_:
{
lean_object* v___x_1782_; 
if (v_isShared_1780_ == 0)
{
v___x_1782_ = v___x_1779_;
goto v_reusejp_1781_;
}
else
{
lean_object* v_reuseFailAlloc_1783_; 
v_reuseFailAlloc_1783_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1783_, 0, v_pos_1776_);
lean_ctor_set(v_reuseFailAlloc_1783_, 1, v_err_1777_);
v___x_1782_ = v_reuseFailAlloc_1783_;
goto v_reusejp_1781_;
}
v_reusejp_1781_:
{
return v___x_1782_;
}
}
}
}
v___jp_1785_:
{
lean_object* v___x_1786_; lean_object* v___x_1787_; 
v___x_1786_ = ((lean_object*)(l_Lean_Json_Parser_anyCore___closed__1));
v___x_1787_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1787_, 0, v_a_1749_);
lean_ctor_set(v___x_1787_, 1, v___x_1786_);
return v___x_1787_;
}
v___jp_1791_:
{
if (v___x_1790_ == 0)
{
uint32_t v___x_1792_; uint8_t v___x_1793_; 
v___x_1792_ = 123;
v___x_1793_ = lean_uint32_dec_eq(v___x_1788_, v___x_1792_);
if (v___x_1793_ == 0)
{
uint32_t v___x_1794_; uint8_t v___x_1795_; 
v___x_1794_ = 34;
v___x_1795_ = lean_uint32_dec_eq(v___x_1788_, v___x_1794_);
if (v___x_1795_ == 0)
{
uint32_t v___x_1796_; uint8_t v___x_1797_; 
v___x_1796_ = 102;
v___x_1797_ = lean_uint32_dec_eq(v___x_1788_, v___x_1796_);
if (v___x_1797_ == 0)
{
uint32_t v___x_1798_; uint8_t v___x_1799_; 
v___x_1798_ = 116;
v___x_1799_ = lean_uint32_dec_eq(v___x_1788_, v___x_1798_);
if (v___x_1799_ == 0)
{
uint32_t v___x_1800_; uint8_t v___x_1801_; 
v___x_1800_ = 110;
v___x_1801_ = lean_uint32_dec_eq(v___x_1788_, v___x_1800_);
if (v___x_1801_ == 0)
{
uint32_t v___x_1802_; uint8_t v___x_1803_; 
v___x_1802_ = 45;
v___x_1803_ = lean_uint32_dec_eq(v___x_1788_, v___x_1802_);
if (v___x_1803_ == 0)
{
uint32_t v___x_1804_; uint8_t v___x_1805_; 
v___x_1804_ = 48;
v___x_1805_ = lean_uint32_dec_le(v___x_1804_, v___x_1788_);
if (v___x_1805_ == 0)
{
goto v___jp_1785_;
}
else
{
uint32_t v___x_1806_; uint8_t v___x_1807_; 
v___x_1806_ = 57;
v___x_1807_ = lean_uint32_dec_le(v___x_1788_, v___x_1806_);
if (v___x_1807_ == 0)
{
goto v___jp_1785_;
}
else
{
goto v___jp_1754_;
}
}
}
else
{
goto v___jp_1754_;
}
}
else
{
lean_object* v___x_1808_; lean_object* v___x_1809_; 
v___x_1808_ = ((lean_object*)(l_Lean_Json_Parser_anyCore___closed__2));
v___x_1809_ = l_Std_Internal_Parsec_String_pstring(v___x_1808_, v_a_1749_);
if (lean_obj_tag(v___x_1809_) == 0)
{
lean_object* v_pos_1810_; lean_object* v___x_1812_; uint8_t v_isShared_1813_; uint8_t v_isSharedCheck_1828_; 
v_pos_1810_ = lean_ctor_get(v___x_1809_, 0);
v_isSharedCheck_1828_ = !lean_is_exclusive(v___x_1809_);
if (v_isSharedCheck_1828_ == 0)
{
lean_object* v_unused_1829_; 
v_unused_1829_ = lean_ctor_get(v___x_1809_, 1);
lean_dec(v_unused_1829_);
v___x_1812_ = v___x_1809_;
v_isShared_1813_ = v_isSharedCheck_1828_;
goto v_resetjp_1811_;
}
else
{
lean_inc(v_pos_1810_);
lean_dec(v___x_1809_);
v___x_1812_ = lean_box(0);
v_isShared_1813_ = v_isSharedCheck_1828_;
goto v_resetjp_1811_;
}
v_resetjp_1811_:
{
lean_object* v_fst_1814_; lean_object* v_snd_1815_; lean_object* v___x_1817_; uint8_t v_isShared_1818_; uint8_t v_isSharedCheck_1827_; 
v_fst_1814_ = lean_ctor_get(v_pos_1810_, 0);
v_snd_1815_ = lean_ctor_get(v_pos_1810_, 1);
v_isSharedCheck_1827_ = !lean_is_exclusive(v_pos_1810_);
if (v_isSharedCheck_1827_ == 0)
{
v___x_1817_ = v_pos_1810_;
v_isShared_1818_ = v_isSharedCheck_1827_;
goto v_resetjp_1816_;
}
else
{
lean_inc(v_snd_1815_);
lean_inc(v_fst_1814_);
lean_dec(v_pos_1810_);
v___x_1817_ = lean_box(0);
v_isShared_1818_ = v_isSharedCheck_1827_;
goto v_resetjp_1816_;
}
v_resetjp_1816_:
{
lean_object* v___x_1819_; lean_object* v___x_1821_; 
v___x_1819_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(v_fst_1814_, v_snd_1815_);
if (v_isShared_1818_ == 0)
{
lean_ctor_set(v___x_1817_, 1, v___x_1819_);
v___x_1821_ = v___x_1817_;
goto v_reusejp_1820_;
}
else
{
lean_object* v_reuseFailAlloc_1826_; 
v_reuseFailAlloc_1826_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1826_, 0, v_fst_1814_);
lean_ctor_set(v_reuseFailAlloc_1826_, 1, v___x_1819_);
v___x_1821_ = v_reuseFailAlloc_1826_;
goto v_reusejp_1820_;
}
v_reusejp_1820_:
{
lean_object* v___x_1822_; lean_object* v___x_1824_; 
v___x_1822_ = lean_box(0);
if (v_isShared_1813_ == 0)
{
lean_ctor_set(v___x_1812_, 1, v___x_1822_);
lean_ctor_set(v___x_1812_, 0, v___x_1821_);
v___x_1824_ = v___x_1812_;
goto v_reusejp_1823_;
}
else
{
lean_object* v_reuseFailAlloc_1825_; 
v_reuseFailAlloc_1825_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1825_, 0, v___x_1821_);
lean_ctor_set(v_reuseFailAlloc_1825_, 1, v___x_1822_);
v___x_1824_ = v_reuseFailAlloc_1825_;
goto v_reusejp_1823_;
}
v_reusejp_1823_:
{
return v___x_1824_;
}
}
}
}
}
else
{
lean_object* v_pos_1830_; lean_object* v_err_1831_; lean_object* v___x_1833_; uint8_t v_isShared_1834_; uint8_t v_isSharedCheck_1838_; 
v_pos_1830_ = lean_ctor_get(v___x_1809_, 0);
v_err_1831_ = lean_ctor_get(v___x_1809_, 1);
v_isSharedCheck_1838_ = !lean_is_exclusive(v___x_1809_);
if (v_isSharedCheck_1838_ == 0)
{
v___x_1833_ = v___x_1809_;
v_isShared_1834_ = v_isSharedCheck_1838_;
goto v_resetjp_1832_;
}
else
{
lean_inc(v_err_1831_);
lean_inc(v_pos_1830_);
lean_dec(v___x_1809_);
v___x_1833_ = lean_box(0);
v_isShared_1834_ = v_isSharedCheck_1838_;
goto v_resetjp_1832_;
}
v_resetjp_1832_:
{
lean_object* v___x_1836_; 
if (v_isShared_1834_ == 0)
{
v___x_1836_ = v___x_1833_;
goto v_reusejp_1835_;
}
else
{
lean_object* v_reuseFailAlloc_1837_; 
v_reuseFailAlloc_1837_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1837_, 0, v_pos_1830_);
lean_ctor_set(v_reuseFailAlloc_1837_, 1, v_err_1831_);
v___x_1836_ = v_reuseFailAlloc_1837_;
goto v_reusejp_1835_;
}
v_reusejp_1835_:
{
return v___x_1836_;
}
}
}
}
}
else
{
lean_object* v___x_1839_; lean_object* v___x_1840_; 
v___x_1839_ = ((lean_object*)(l_Lean_Json_Parser_anyCore___closed__3));
v___x_1840_ = l_Std_Internal_Parsec_String_pstring(v___x_1839_, v_a_1749_);
if (lean_obj_tag(v___x_1840_) == 0)
{
lean_object* v_pos_1841_; lean_object* v___x_1843_; uint8_t v_isShared_1844_; uint8_t v_isSharedCheck_1859_; 
v_pos_1841_ = lean_ctor_get(v___x_1840_, 0);
v_isSharedCheck_1859_ = !lean_is_exclusive(v___x_1840_);
if (v_isSharedCheck_1859_ == 0)
{
lean_object* v_unused_1860_; 
v_unused_1860_ = lean_ctor_get(v___x_1840_, 1);
lean_dec(v_unused_1860_);
v___x_1843_ = v___x_1840_;
v_isShared_1844_ = v_isSharedCheck_1859_;
goto v_resetjp_1842_;
}
else
{
lean_inc(v_pos_1841_);
lean_dec(v___x_1840_);
v___x_1843_ = lean_box(0);
v_isShared_1844_ = v_isSharedCheck_1859_;
goto v_resetjp_1842_;
}
v_resetjp_1842_:
{
lean_object* v_fst_1845_; lean_object* v_snd_1846_; lean_object* v___x_1848_; uint8_t v_isShared_1849_; uint8_t v_isSharedCheck_1858_; 
v_fst_1845_ = lean_ctor_get(v_pos_1841_, 0);
v_snd_1846_ = lean_ctor_get(v_pos_1841_, 1);
v_isSharedCheck_1858_ = !lean_is_exclusive(v_pos_1841_);
if (v_isSharedCheck_1858_ == 0)
{
v___x_1848_ = v_pos_1841_;
v_isShared_1849_ = v_isSharedCheck_1858_;
goto v_resetjp_1847_;
}
else
{
lean_inc(v_snd_1846_);
lean_inc(v_fst_1845_);
lean_dec(v_pos_1841_);
v___x_1848_ = lean_box(0);
v_isShared_1849_ = v_isSharedCheck_1858_;
goto v_resetjp_1847_;
}
v_resetjp_1847_:
{
lean_object* v___x_1850_; lean_object* v___x_1852_; 
v___x_1850_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(v_fst_1845_, v_snd_1846_);
if (v_isShared_1849_ == 0)
{
lean_ctor_set(v___x_1848_, 1, v___x_1850_);
v___x_1852_ = v___x_1848_;
goto v_reusejp_1851_;
}
else
{
lean_object* v_reuseFailAlloc_1857_; 
v_reuseFailAlloc_1857_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1857_, 0, v_fst_1845_);
lean_ctor_set(v_reuseFailAlloc_1857_, 1, v___x_1850_);
v___x_1852_ = v_reuseFailAlloc_1857_;
goto v_reusejp_1851_;
}
v_reusejp_1851_:
{
lean_object* v___x_1853_; lean_object* v___x_1855_; 
v___x_1853_ = ((lean_object*)(l_Lean_Json_Parser_anyCore___closed__4));
if (v_isShared_1844_ == 0)
{
lean_ctor_set(v___x_1843_, 1, v___x_1853_);
lean_ctor_set(v___x_1843_, 0, v___x_1852_);
v___x_1855_ = v___x_1843_;
goto v_reusejp_1854_;
}
else
{
lean_object* v_reuseFailAlloc_1856_; 
v_reuseFailAlloc_1856_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1856_, 0, v___x_1852_);
lean_ctor_set(v_reuseFailAlloc_1856_, 1, v___x_1853_);
v___x_1855_ = v_reuseFailAlloc_1856_;
goto v_reusejp_1854_;
}
v_reusejp_1854_:
{
return v___x_1855_;
}
}
}
}
}
else
{
lean_object* v_pos_1861_; lean_object* v_err_1862_; lean_object* v___x_1864_; uint8_t v_isShared_1865_; uint8_t v_isSharedCheck_1869_; 
v_pos_1861_ = lean_ctor_get(v___x_1840_, 0);
v_err_1862_ = lean_ctor_get(v___x_1840_, 1);
v_isSharedCheck_1869_ = !lean_is_exclusive(v___x_1840_);
if (v_isSharedCheck_1869_ == 0)
{
v___x_1864_ = v___x_1840_;
v_isShared_1865_ = v_isSharedCheck_1869_;
goto v_resetjp_1863_;
}
else
{
lean_inc(v_err_1862_);
lean_inc(v_pos_1861_);
lean_dec(v___x_1840_);
v___x_1864_ = lean_box(0);
v_isShared_1865_ = v_isSharedCheck_1869_;
goto v_resetjp_1863_;
}
v_resetjp_1863_:
{
lean_object* v___x_1867_; 
if (v_isShared_1865_ == 0)
{
v___x_1867_ = v___x_1864_;
goto v_reusejp_1866_;
}
else
{
lean_object* v_reuseFailAlloc_1868_; 
v_reuseFailAlloc_1868_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1868_, 0, v_pos_1861_);
lean_ctor_set(v_reuseFailAlloc_1868_, 1, v_err_1862_);
v___x_1867_ = v_reuseFailAlloc_1868_;
goto v_reusejp_1866_;
}
v_reusejp_1866_:
{
return v___x_1867_;
}
}
}
}
}
else
{
lean_object* v___x_1870_; lean_object* v___x_1871_; 
v___x_1870_ = ((lean_object*)(l_Lean_Json_Parser_anyCore___closed__5));
v___x_1871_ = l_Std_Internal_Parsec_String_pstring(v___x_1870_, v_a_1749_);
if (lean_obj_tag(v___x_1871_) == 0)
{
lean_object* v_pos_1872_; lean_object* v___x_1874_; uint8_t v_isShared_1875_; uint8_t v_isSharedCheck_1890_; 
v_pos_1872_ = lean_ctor_get(v___x_1871_, 0);
v_isSharedCheck_1890_ = !lean_is_exclusive(v___x_1871_);
if (v_isSharedCheck_1890_ == 0)
{
lean_object* v_unused_1891_; 
v_unused_1891_ = lean_ctor_get(v___x_1871_, 1);
lean_dec(v_unused_1891_);
v___x_1874_ = v___x_1871_;
v_isShared_1875_ = v_isSharedCheck_1890_;
goto v_resetjp_1873_;
}
else
{
lean_inc(v_pos_1872_);
lean_dec(v___x_1871_);
v___x_1874_ = lean_box(0);
v_isShared_1875_ = v_isSharedCheck_1890_;
goto v_resetjp_1873_;
}
v_resetjp_1873_:
{
lean_object* v_fst_1876_; lean_object* v_snd_1877_; lean_object* v___x_1879_; uint8_t v_isShared_1880_; uint8_t v_isSharedCheck_1889_; 
v_fst_1876_ = lean_ctor_get(v_pos_1872_, 0);
v_snd_1877_ = lean_ctor_get(v_pos_1872_, 1);
v_isSharedCheck_1889_ = !lean_is_exclusive(v_pos_1872_);
if (v_isSharedCheck_1889_ == 0)
{
v___x_1879_ = v_pos_1872_;
v_isShared_1880_ = v_isSharedCheck_1889_;
goto v_resetjp_1878_;
}
else
{
lean_inc(v_snd_1877_);
lean_inc(v_fst_1876_);
lean_dec(v_pos_1872_);
v___x_1879_ = lean_box(0);
v_isShared_1880_ = v_isSharedCheck_1889_;
goto v_resetjp_1878_;
}
v_resetjp_1878_:
{
lean_object* v___x_1881_; lean_object* v___x_1883_; 
v___x_1881_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(v_fst_1876_, v_snd_1877_);
if (v_isShared_1880_ == 0)
{
lean_ctor_set(v___x_1879_, 1, v___x_1881_);
v___x_1883_ = v___x_1879_;
goto v_reusejp_1882_;
}
else
{
lean_object* v_reuseFailAlloc_1888_; 
v_reuseFailAlloc_1888_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1888_, 0, v_fst_1876_);
lean_ctor_set(v_reuseFailAlloc_1888_, 1, v___x_1881_);
v___x_1883_ = v_reuseFailAlloc_1888_;
goto v_reusejp_1882_;
}
v_reusejp_1882_:
{
lean_object* v___x_1884_; lean_object* v___x_1886_; 
v___x_1884_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1884_, 0, v___x_1795_);
if (v_isShared_1875_ == 0)
{
lean_ctor_set(v___x_1874_, 1, v___x_1884_);
lean_ctor_set(v___x_1874_, 0, v___x_1883_);
v___x_1886_ = v___x_1874_;
goto v_reusejp_1885_;
}
else
{
lean_object* v_reuseFailAlloc_1887_; 
v_reuseFailAlloc_1887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1887_, 0, v___x_1883_);
lean_ctor_set(v_reuseFailAlloc_1887_, 1, v___x_1884_);
v___x_1886_ = v_reuseFailAlloc_1887_;
goto v_reusejp_1885_;
}
v_reusejp_1885_:
{
return v___x_1886_;
}
}
}
}
}
else
{
lean_object* v_pos_1892_; lean_object* v_err_1893_; lean_object* v___x_1895_; uint8_t v_isShared_1896_; uint8_t v_isSharedCheck_1900_; 
v_pos_1892_ = lean_ctor_get(v___x_1871_, 0);
v_err_1893_ = lean_ctor_get(v___x_1871_, 1);
v_isSharedCheck_1900_ = !lean_is_exclusive(v___x_1871_);
if (v_isSharedCheck_1900_ == 0)
{
v___x_1895_ = v___x_1871_;
v_isShared_1896_ = v_isSharedCheck_1900_;
goto v_resetjp_1894_;
}
else
{
lean_inc(v_err_1893_);
lean_inc(v_pos_1892_);
lean_dec(v___x_1871_);
v___x_1895_ = lean_box(0);
v_isShared_1896_ = v_isSharedCheck_1900_;
goto v_resetjp_1894_;
}
v_resetjp_1894_:
{
lean_object* v___x_1898_; 
if (v_isShared_1896_ == 0)
{
v___x_1898_ = v___x_1895_;
goto v_reusejp_1897_;
}
else
{
lean_object* v_reuseFailAlloc_1899_; 
v_reuseFailAlloc_1899_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1899_, 0, v_pos_1892_);
lean_ctor_set(v_reuseFailAlloc_1899_, 1, v_err_1893_);
v___x_1898_ = v_reuseFailAlloc_1899_;
goto v_reusejp_1897_;
}
v_reusejp_1897_:
{
return v___x_1898_;
}
}
}
}
}
else
{
lean_object* v___x_1902_; uint8_t v_isShared_1903_; uint8_t v_isSharedCheck_1939_; 
lean_inc(v_snd_1751_);
lean_inc(v_fst_1750_);
v_isSharedCheck_1939_ = !lean_is_exclusive(v_a_1749_);
if (v_isSharedCheck_1939_ == 0)
{
lean_object* v_unused_1940_; lean_object* v_unused_1941_; 
v_unused_1940_ = lean_ctor_get(v_a_1749_, 1);
lean_dec(v_unused_1940_);
v_unused_1941_ = lean_ctor_get(v_a_1749_, 0);
lean_dec(v_unused_1941_);
v___x_1902_ = v_a_1749_;
v_isShared_1903_ = v_isSharedCheck_1939_;
goto v_resetjp_1901_;
}
else
{
lean_dec(v_a_1749_);
v___x_1902_ = lean_box(0);
v_isShared_1903_ = v_isSharedCheck_1939_;
goto v_resetjp_1901_;
}
v_resetjp_1901_:
{
lean_object* v___x_1904_; lean_object* v___x_1906_; 
v___x_1904_ = lean_string_utf8_next_fast(v_fst_1750_, v_snd_1751_);
lean_dec(v_snd_1751_);
if (v_isShared_1903_ == 0)
{
lean_ctor_set(v___x_1902_, 1, v___x_1904_);
v___x_1906_ = v___x_1902_;
goto v_reusejp_1905_;
}
else
{
lean_object* v_reuseFailAlloc_1938_; 
v_reuseFailAlloc_1938_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1938_, 0, v_fst_1750_);
lean_ctor_set(v_reuseFailAlloc_1938_, 1, v___x_1904_);
v___x_1906_ = v_reuseFailAlloc_1938_;
goto v_reusejp_1905_;
}
v_reusejp_1905_:
{
lean_object* v___x_1907_; lean_object* v___x_1908_; 
v___x_1907_ = ((lean_object*)(l_Lean_Json_Parser_finishSurrogatePair___closed__0));
v___x_1908_ = l_Lean_Json_Parser_strCore(v___x_1907_, v___x_1906_);
if (lean_obj_tag(v___x_1908_) == 0)
{
lean_object* v_pos_1909_; lean_object* v_res_1910_; lean_object* v___x_1912_; uint8_t v_isShared_1913_; uint8_t v_isSharedCheck_1928_; 
v_pos_1909_ = lean_ctor_get(v___x_1908_, 0);
v_res_1910_ = lean_ctor_get(v___x_1908_, 1);
v_isSharedCheck_1928_ = !lean_is_exclusive(v___x_1908_);
if (v_isSharedCheck_1928_ == 0)
{
v___x_1912_ = v___x_1908_;
v_isShared_1913_ = v_isSharedCheck_1928_;
goto v_resetjp_1911_;
}
else
{
lean_inc(v_res_1910_);
lean_inc(v_pos_1909_);
lean_dec(v___x_1908_);
v___x_1912_ = lean_box(0);
v_isShared_1913_ = v_isSharedCheck_1928_;
goto v_resetjp_1911_;
}
v_resetjp_1911_:
{
lean_object* v_fst_1914_; lean_object* v_snd_1915_; lean_object* v___x_1917_; uint8_t v_isShared_1918_; uint8_t v_isSharedCheck_1927_; 
v_fst_1914_ = lean_ctor_get(v_pos_1909_, 0);
v_snd_1915_ = lean_ctor_get(v_pos_1909_, 1);
v_isSharedCheck_1927_ = !lean_is_exclusive(v_pos_1909_);
if (v_isSharedCheck_1927_ == 0)
{
v___x_1917_ = v_pos_1909_;
v_isShared_1918_ = v_isSharedCheck_1927_;
goto v_resetjp_1916_;
}
else
{
lean_inc(v_snd_1915_);
lean_inc(v_fst_1914_);
lean_dec(v_pos_1909_);
v___x_1917_ = lean_box(0);
v_isShared_1918_ = v_isSharedCheck_1927_;
goto v_resetjp_1916_;
}
v_resetjp_1916_:
{
lean_object* v___x_1919_; lean_object* v___x_1921_; 
v___x_1919_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(v_fst_1914_, v_snd_1915_);
if (v_isShared_1918_ == 0)
{
lean_ctor_set(v___x_1917_, 1, v___x_1919_);
v___x_1921_ = v___x_1917_;
goto v_reusejp_1920_;
}
else
{
lean_object* v_reuseFailAlloc_1926_; 
v_reuseFailAlloc_1926_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1926_, 0, v_fst_1914_);
lean_ctor_set(v_reuseFailAlloc_1926_, 1, v___x_1919_);
v___x_1921_ = v_reuseFailAlloc_1926_;
goto v_reusejp_1920_;
}
v_reusejp_1920_:
{
lean_object* v___x_1922_; lean_object* v___x_1924_; 
v___x_1922_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1922_, 0, v_res_1910_);
if (v_isShared_1913_ == 0)
{
lean_ctor_set(v___x_1912_, 1, v___x_1922_);
lean_ctor_set(v___x_1912_, 0, v___x_1921_);
v___x_1924_ = v___x_1912_;
goto v_reusejp_1923_;
}
else
{
lean_object* v_reuseFailAlloc_1925_; 
v_reuseFailAlloc_1925_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1925_, 0, v___x_1921_);
lean_ctor_set(v_reuseFailAlloc_1925_, 1, v___x_1922_);
v___x_1924_ = v_reuseFailAlloc_1925_;
goto v_reusejp_1923_;
}
v_reusejp_1923_:
{
return v___x_1924_;
}
}
}
}
}
else
{
lean_object* v_pos_1929_; lean_object* v_err_1930_; lean_object* v___x_1932_; uint8_t v_isShared_1933_; uint8_t v_isSharedCheck_1937_; 
v_pos_1929_ = lean_ctor_get(v___x_1908_, 0);
v_err_1930_ = lean_ctor_get(v___x_1908_, 1);
v_isSharedCheck_1937_ = !lean_is_exclusive(v___x_1908_);
if (v_isSharedCheck_1937_ == 0)
{
v___x_1932_ = v___x_1908_;
v_isShared_1933_ = v_isSharedCheck_1937_;
goto v_resetjp_1931_;
}
else
{
lean_inc(v_err_1930_);
lean_inc(v_pos_1929_);
lean_dec(v___x_1908_);
v___x_1932_ = lean_box(0);
v_isShared_1933_ = v_isSharedCheck_1937_;
goto v_resetjp_1931_;
}
v_resetjp_1931_:
{
lean_object* v___x_1935_; 
if (v_isShared_1933_ == 0)
{
v___x_1935_ = v___x_1932_;
goto v_reusejp_1934_;
}
else
{
lean_object* v_reuseFailAlloc_1936_; 
v_reuseFailAlloc_1936_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1936_, 0, v_pos_1929_);
lean_ctor_set(v_reuseFailAlloc_1936_, 1, v_err_1930_);
v___x_1935_ = v_reuseFailAlloc_1936_;
goto v_reusejp_1934_;
}
v_reusejp_1934_:
{
return v___x_1935_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1943_; uint8_t v_isShared_1944_; uint8_t v_isSharedCheck_1984_; 
lean_inc(v_snd_1751_);
lean_inc(v_fst_1750_);
v_isSharedCheck_1984_ = !lean_is_exclusive(v_a_1749_);
if (v_isSharedCheck_1984_ == 0)
{
lean_object* v_unused_1985_; lean_object* v_unused_1986_; 
v_unused_1985_ = lean_ctor_get(v_a_1749_, 1);
lean_dec(v_unused_1985_);
v_unused_1986_ = lean_ctor_get(v_a_1749_, 0);
lean_dec(v_unused_1986_);
v___x_1943_ = v_a_1749_;
v_isShared_1944_ = v_isSharedCheck_1984_;
goto v_resetjp_1942_;
}
else
{
lean_dec(v_a_1749_);
v___x_1943_ = lean_box(0);
v_isShared_1944_ = v_isSharedCheck_1984_;
goto v_resetjp_1942_;
}
v_resetjp_1942_:
{
lean_object* v___x_1945_; lean_object* v___x_1946_; lean_object* v___x_1948_; 
v___x_1945_ = lean_string_utf8_next_fast(v_fst_1750_, v_snd_1751_);
lean_dec(v_snd_1751_);
v___x_1946_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(v_fst_1750_, v___x_1945_);
lean_inc(v___x_1946_);
lean_inc(v_fst_1750_);
if (v_isShared_1944_ == 0)
{
lean_ctor_set(v___x_1943_, 1, v___x_1946_);
v___x_1948_ = v___x_1943_;
goto v_reusejp_1947_;
}
else
{
lean_object* v_reuseFailAlloc_1983_; 
v_reuseFailAlloc_1983_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1983_, 0, v_fst_1750_);
lean_ctor_set(v_reuseFailAlloc_1983_, 1, v___x_1946_);
v___x_1948_ = v_reuseFailAlloc_1983_;
goto v_reusejp_1947_;
}
v_reusejp_1947_:
{
uint8_t v_decide_1949_; 
v_decide_1949_ = lean_nat_dec_eq(v___x_1946_, v___x_1752_);
if (v_decide_1949_ == 0)
{
uint32_t v___x_1950_; uint32_t v___x_1951_; uint8_t v___x_1952_; 
v___x_1950_ = lean_string_utf8_get_fast(v_fst_1750_, v___x_1946_);
v___x_1951_ = 125;
v___x_1952_ = lean_uint32_dec_eq(v___x_1950_, v___x_1951_);
if (v___x_1952_ == 0)
{
lean_object* v___x_1953_; lean_object* v___x_1954_; lean_object* v___x_1955_; lean_object* v___x_1956_; 
lean_dec(v___x_1946_);
lean_dec(v_fst_1750_);
v___x_1953_ = lean_unsigned_to_nat(1u);
v___x_1954_ = lean_nat_sub(v_depth_1748_, v___x_1953_);
v___x_1955_ = lean_box(1);
v___x_1956_ = l_Lean_Json_Parser_objectCore(v___x_1954_, v___x_1955_, v___x_1948_);
lean_dec(v___x_1954_);
if (lean_obj_tag(v___x_1956_) == 0)
{
lean_object* v_pos_1957_; lean_object* v_res_1958_; lean_object* v___x_1960_; uint8_t v_isShared_1961_; uint8_t v_isSharedCheck_1966_; 
v_pos_1957_ = lean_ctor_get(v___x_1956_, 0);
v_res_1958_ = lean_ctor_get(v___x_1956_, 1);
v_isSharedCheck_1966_ = !lean_is_exclusive(v___x_1956_);
if (v_isSharedCheck_1966_ == 0)
{
v___x_1960_ = v___x_1956_;
v_isShared_1961_ = v_isSharedCheck_1966_;
goto v_resetjp_1959_;
}
else
{
lean_inc(v_res_1958_);
lean_inc(v_pos_1957_);
lean_dec(v___x_1956_);
v___x_1960_ = lean_box(0);
v_isShared_1961_ = v_isSharedCheck_1966_;
goto v_resetjp_1959_;
}
v_resetjp_1959_:
{
lean_object* v___x_1962_; lean_object* v___x_1964_; 
v___x_1962_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_1962_, 0, v_res_1958_);
if (v_isShared_1961_ == 0)
{
lean_ctor_set(v___x_1960_, 1, v___x_1962_);
v___x_1964_ = v___x_1960_;
goto v_reusejp_1963_;
}
else
{
lean_object* v_reuseFailAlloc_1965_; 
v_reuseFailAlloc_1965_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1965_, 0, v_pos_1957_);
lean_ctor_set(v_reuseFailAlloc_1965_, 1, v___x_1962_);
v___x_1964_ = v_reuseFailAlloc_1965_;
goto v_reusejp_1963_;
}
v_reusejp_1963_:
{
return v___x_1964_;
}
}
}
else
{
lean_object* v_pos_1967_; lean_object* v_err_1968_; lean_object* v___x_1970_; uint8_t v_isShared_1971_; uint8_t v_isSharedCheck_1975_; 
v_pos_1967_ = lean_ctor_get(v___x_1956_, 0);
v_err_1968_ = lean_ctor_get(v___x_1956_, 1);
v_isSharedCheck_1975_ = !lean_is_exclusive(v___x_1956_);
if (v_isSharedCheck_1975_ == 0)
{
v___x_1970_ = v___x_1956_;
v_isShared_1971_ = v_isSharedCheck_1975_;
goto v_resetjp_1969_;
}
else
{
lean_inc(v_err_1968_);
lean_inc(v_pos_1967_);
lean_dec(v___x_1956_);
v___x_1970_ = lean_box(0);
v_isShared_1971_ = v_isSharedCheck_1975_;
goto v_resetjp_1969_;
}
v_resetjp_1969_:
{
lean_object* v___x_1973_; 
if (v_isShared_1971_ == 0)
{
v___x_1973_ = v___x_1970_;
goto v_reusejp_1972_;
}
else
{
lean_object* v_reuseFailAlloc_1974_; 
v_reuseFailAlloc_1974_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1974_, 0, v_pos_1967_);
lean_ctor_set(v_reuseFailAlloc_1974_, 1, v_err_1968_);
v___x_1973_ = v_reuseFailAlloc_1974_;
goto v_reusejp_1972_;
}
v_reusejp_1972_:
{
return v___x_1973_;
}
}
}
}
else
{
lean_object* v___x_1976_; lean_object* v___x_1977_; lean_object* v___x_1978_; lean_object* v___x_1979_; lean_object* v___x_1980_; 
lean_dec_ref(v___x_1948_);
v___x_1976_ = lean_string_utf8_next_fast(v_fst_1750_, v___x_1946_);
lean_dec(v___x_1946_);
v___x_1977_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(v_fst_1750_, v___x_1976_);
v___x_1978_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1978_, 0, v_fst_1750_);
lean_ctor_set(v___x_1978_, 1, v___x_1977_);
v___x_1979_ = ((lean_object*)(l_Lean_Json_Parser_anyCore___closed__6));
v___x_1980_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1980_, 0, v___x_1978_);
lean_ctor_set(v___x_1980_, 1, v___x_1979_);
return v___x_1980_;
}
}
else
{
lean_object* v___x_1981_; lean_object* v___x_1982_; 
lean_dec(v___x_1946_);
lean_dec(v_fst_1750_);
v___x_1981_ = lean_box(0);
v___x_1982_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1982_, 0, v___x_1948_);
lean_ctor_set(v___x_1982_, 1, v___x_1981_);
return v___x_1982_;
}
}
}
}
}
else
{
lean_object* v___x_1988_; uint8_t v_isShared_1989_; uint8_t v_isSharedCheck_2030_; 
lean_inc(v_snd_1751_);
lean_inc(v_fst_1750_);
v_isSharedCheck_2030_ = !lean_is_exclusive(v_a_1749_);
if (v_isSharedCheck_2030_ == 0)
{
lean_object* v_unused_2031_; lean_object* v_unused_2032_; 
v_unused_2031_ = lean_ctor_get(v_a_1749_, 1);
lean_dec(v_unused_2031_);
v_unused_2032_ = lean_ctor_get(v_a_1749_, 0);
lean_dec(v_unused_2032_);
v___x_1988_ = v_a_1749_;
v_isShared_1989_ = v_isSharedCheck_2030_;
goto v_resetjp_1987_;
}
else
{
lean_dec(v_a_1749_);
v___x_1988_ = lean_box(0);
v_isShared_1989_ = v_isSharedCheck_2030_;
goto v_resetjp_1987_;
}
v_resetjp_1987_:
{
lean_object* v___x_1990_; lean_object* v___x_1991_; lean_object* v___x_1993_; 
v___x_1990_ = lean_string_utf8_next_fast(v_fst_1750_, v_snd_1751_);
lean_dec(v_snd_1751_);
v___x_1991_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(v_fst_1750_, v___x_1990_);
lean_inc(v___x_1991_);
lean_inc(v_fst_1750_);
if (v_isShared_1989_ == 0)
{
lean_ctor_set(v___x_1988_, 1, v___x_1991_);
v___x_1993_ = v___x_1988_;
goto v_reusejp_1992_;
}
else
{
lean_object* v_reuseFailAlloc_2029_; 
v_reuseFailAlloc_2029_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2029_, 0, v_fst_1750_);
lean_ctor_set(v_reuseFailAlloc_2029_, 1, v___x_1991_);
v___x_1993_ = v_reuseFailAlloc_2029_;
goto v_reusejp_1992_;
}
v_reusejp_1992_:
{
uint8_t v_decide_1994_; 
v_decide_1994_ = lean_nat_dec_eq(v___x_1991_, v___x_1752_);
if (v_decide_1994_ == 0)
{
uint32_t v___x_1995_; uint32_t v___x_1996_; uint8_t v___x_1997_; 
v___x_1995_ = lean_string_utf8_get_fast(v_fst_1750_, v___x_1991_);
v___x_1996_ = 93;
v___x_1997_ = lean_uint32_dec_eq(v___x_1995_, v___x_1996_);
if (v___x_1997_ == 0)
{
lean_object* v___x_1998_; lean_object* v___x_1999_; lean_object* v___x_2000_; lean_object* v___x_2001_; lean_object* v___x_2002_; 
lean_dec(v___x_1991_);
lean_dec(v_fst_1750_);
v___x_1998_ = lean_unsigned_to_nat(1u);
v___x_1999_ = lean_nat_sub(v_depth_1748_, v___x_1998_);
v___x_2000_ = lean_unsigned_to_nat(4u);
v___x_2001_ = lean_mk_empty_array_with_capacity(v___x_2000_);
v___x_2002_ = l_Lean_Json_Parser_arrayCore(v___x_1999_, v___x_2001_, v___x_1993_);
lean_dec(v___x_1999_);
if (lean_obj_tag(v___x_2002_) == 0)
{
lean_object* v_pos_2003_; lean_object* v_res_2004_; lean_object* v___x_2006_; uint8_t v_isShared_2007_; uint8_t v_isSharedCheck_2012_; 
v_pos_2003_ = lean_ctor_get(v___x_2002_, 0);
v_res_2004_ = lean_ctor_get(v___x_2002_, 1);
v_isSharedCheck_2012_ = !lean_is_exclusive(v___x_2002_);
if (v_isSharedCheck_2012_ == 0)
{
v___x_2006_ = v___x_2002_;
v_isShared_2007_ = v_isSharedCheck_2012_;
goto v_resetjp_2005_;
}
else
{
lean_inc(v_res_2004_);
lean_inc(v_pos_2003_);
lean_dec(v___x_2002_);
v___x_2006_ = lean_box(0);
v_isShared_2007_ = v_isSharedCheck_2012_;
goto v_resetjp_2005_;
}
v_resetjp_2005_:
{
lean_object* v___x_2008_; lean_object* v___x_2010_; 
v___x_2008_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2008_, 0, v_res_2004_);
if (v_isShared_2007_ == 0)
{
lean_ctor_set(v___x_2006_, 1, v___x_2008_);
v___x_2010_ = v___x_2006_;
goto v_reusejp_2009_;
}
else
{
lean_object* v_reuseFailAlloc_2011_; 
v_reuseFailAlloc_2011_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2011_, 0, v_pos_2003_);
lean_ctor_set(v_reuseFailAlloc_2011_, 1, v___x_2008_);
v___x_2010_ = v_reuseFailAlloc_2011_;
goto v_reusejp_2009_;
}
v_reusejp_2009_:
{
return v___x_2010_;
}
}
}
else
{
lean_object* v_pos_2013_; lean_object* v_err_2014_; lean_object* v___x_2016_; uint8_t v_isShared_2017_; uint8_t v_isSharedCheck_2021_; 
v_pos_2013_ = lean_ctor_get(v___x_2002_, 0);
v_err_2014_ = lean_ctor_get(v___x_2002_, 1);
v_isSharedCheck_2021_ = !lean_is_exclusive(v___x_2002_);
if (v_isSharedCheck_2021_ == 0)
{
v___x_2016_ = v___x_2002_;
v_isShared_2017_ = v_isSharedCheck_2021_;
goto v_resetjp_2015_;
}
else
{
lean_inc(v_err_2014_);
lean_inc(v_pos_2013_);
lean_dec(v___x_2002_);
v___x_2016_ = lean_box(0);
v_isShared_2017_ = v_isSharedCheck_2021_;
goto v_resetjp_2015_;
}
v_resetjp_2015_:
{
lean_object* v___x_2019_; 
if (v_isShared_2017_ == 0)
{
v___x_2019_ = v___x_2016_;
goto v_reusejp_2018_;
}
else
{
lean_object* v_reuseFailAlloc_2020_; 
v_reuseFailAlloc_2020_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2020_, 0, v_pos_2013_);
lean_ctor_set(v_reuseFailAlloc_2020_, 1, v_err_2014_);
v___x_2019_ = v_reuseFailAlloc_2020_;
goto v_reusejp_2018_;
}
v_reusejp_2018_:
{
return v___x_2019_;
}
}
}
}
else
{
lean_object* v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; 
lean_dec_ref(v___x_1993_);
v___x_2022_ = lean_string_utf8_next_fast(v_fst_1750_, v___x_1991_);
lean_dec(v___x_1991_);
v___x_2023_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(v_fst_1750_, v___x_2022_);
v___x_2024_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2024_, 0, v_fst_1750_);
lean_ctor_set(v___x_2024_, 1, v___x_2023_);
v___x_2025_ = ((lean_object*)(l_Lean_Json_Parser_anyCore___closed__8));
v___x_2026_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2026_, 0, v___x_2024_);
lean_ctor_set(v___x_2026_, 1, v___x_2025_);
return v___x_2026_;
}
}
else
{
lean_object* v___x_2027_; lean_object* v___x_2028_; 
lean_dec(v___x_1991_);
lean_dec(v_fst_1750_);
v___x_2027_ = lean_box(0);
v___x_2028_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2028_, 0, v___x_1993_);
lean_ctor_set(v___x_2028_, 1, v___x_2027_);
return v___x_2028_;
}
}
}
}
}
v___jp_2033_:
{
lean_object* v___x_2034_; uint8_t v___x_2035_; 
v___x_2034_ = lean_unsigned_to_nat(0u);
v___x_2035_ = lean_nat_dec_eq(v_depth_1748_, v___x_2034_);
if (v___x_2035_ == 0)
{
goto v___jp_1791_;
}
else
{
lean_object* v___x_2036_; lean_object* v___x_2037_; 
v___x_2036_ = ((lean_object*)(l_Lean_Json_Parser_anyCore___closed__10));
v___x_2037_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2037_, 0, v_a_1749_);
lean_ctor_set(v___x_2037_, 1, v___x_2036_);
return v___x_2037_;
}
}
}
else
{
lean_object* v___x_2040_; lean_object* v___x_2041_; 
v___x_2040_ = lean_box(0);
v___x_2041_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2041_, 0, v_a_1749_);
lean_ctor_set(v___x_2041_, 1, v___x_2040_);
return v___x_2041_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_arrayCore(lean_object* v_depth_2042_, lean_object* v_acc_2043_, lean_object* v_a_2044_){
_start:
{
lean_object* v___x_2045_; 
v___x_2045_ = l_Lean_Json_Parser_anyCore(v_depth_2042_, v_a_2044_);
if (lean_obj_tag(v___x_2045_) == 0)
{
lean_object* v_pos_2046_; lean_object* v_res_2047_; lean_object* v___x_2049_; uint8_t v_isShared_2050_; uint8_t v_isSharedCheck_2091_; 
v_pos_2046_ = lean_ctor_get(v___x_2045_, 0);
v_res_2047_ = lean_ctor_get(v___x_2045_, 1);
v_isSharedCheck_2091_ = !lean_is_exclusive(v___x_2045_);
if (v_isSharedCheck_2091_ == 0)
{
v___x_2049_ = v___x_2045_;
v_isShared_2050_ = v_isSharedCheck_2091_;
goto v_resetjp_2048_;
}
else
{
lean_inc(v_res_2047_);
lean_inc(v_pos_2046_);
lean_dec(v___x_2045_);
v___x_2049_ = lean_box(0);
v_isShared_2050_ = v_isSharedCheck_2091_;
goto v_resetjp_2048_;
}
v_resetjp_2048_:
{
lean_object* v_fst_2051_; lean_object* v_snd_2052_; lean_object* v___x_2053_; uint8_t v_decide_2054_; 
v_fst_2051_ = lean_ctor_get(v_pos_2046_, 0);
v_snd_2052_ = lean_ctor_get(v_pos_2046_, 1);
v___x_2053_ = lean_string_utf8_byte_size(v_fst_2051_);
v_decide_2054_ = lean_nat_dec_eq(v_snd_2052_, v___x_2053_);
if (v_decide_2054_ == 0)
{
lean_object* v___x_2056_; uint8_t v_isShared_2057_; uint8_t v_isSharedCheck_2084_; 
lean_inc(v_snd_2052_);
lean_inc(v_fst_2051_);
v_isSharedCheck_2084_ = !lean_is_exclusive(v_pos_2046_);
if (v_isSharedCheck_2084_ == 0)
{
lean_object* v_unused_2085_; lean_object* v_unused_2086_; 
v_unused_2085_ = lean_ctor_get(v_pos_2046_, 1);
lean_dec(v_unused_2085_);
v_unused_2086_ = lean_ctor_get(v_pos_2046_, 0);
lean_dec(v_unused_2086_);
v___x_2056_ = v_pos_2046_;
v_isShared_2057_ = v_isSharedCheck_2084_;
goto v_resetjp_2055_;
}
else
{
lean_dec(v_pos_2046_);
v___x_2056_ = lean_box(0);
v_isShared_2057_ = v_isSharedCheck_2084_;
goto v_resetjp_2055_;
}
v_resetjp_2055_:
{
lean_object* v___x_2058_; uint32_t v___x_2059_; lean_object* v___x_2060_; uint32_t v___x_2061_; uint8_t v___x_2062_; 
v___x_2058_ = lean_array_push(v_acc_2043_, v_res_2047_);
v___x_2059_ = lean_string_utf8_get_fast(v_fst_2051_, v_snd_2052_);
v___x_2060_ = lean_string_utf8_next_fast(v_fst_2051_, v_snd_2052_);
lean_dec(v_snd_2052_);
v___x_2061_ = 93;
v___x_2062_ = lean_uint32_dec_eq(v___x_2059_, v___x_2061_);
if (v___x_2062_ == 0)
{
uint32_t v___x_2063_; uint8_t v___x_2064_; 
v___x_2063_ = 44;
v___x_2064_ = lean_uint32_dec_eq(v___x_2059_, v___x_2063_);
if (v___x_2064_ == 0)
{
lean_object* v___x_2066_; 
lean_dec_ref(v___x_2058_);
if (v_isShared_2057_ == 0)
{
lean_ctor_set(v___x_2056_, 1, v___x_2060_);
v___x_2066_ = v___x_2056_;
goto v_reusejp_2065_;
}
else
{
lean_object* v_reuseFailAlloc_2071_; 
v_reuseFailAlloc_2071_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2071_, 0, v_fst_2051_);
lean_ctor_set(v_reuseFailAlloc_2071_, 1, v___x_2060_);
v___x_2066_ = v_reuseFailAlloc_2071_;
goto v_reusejp_2065_;
}
v_reusejp_2065_:
{
lean_object* v___x_2067_; lean_object* v___x_2069_; 
v___x_2067_ = ((lean_object*)(l_Lean_Json_Parser_arrayCore___closed__1));
if (v_isShared_2050_ == 0)
{
lean_ctor_set_tag(v___x_2049_, 1);
lean_ctor_set(v___x_2049_, 1, v___x_2067_);
lean_ctor_set(v___x_2049_, 0, v___x_2066_);
v___x_2069_ = v___x_2049_;
goto v_reusejp_2068_;
}
else
{
lean_object* v_reuseFailAlloc_2070_; 
v_reuseFailAlloc_2070_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2070_, 0, v___x_2066_);
lean_ctor_set(v_reuseFailAlloc_2070_, 1, v___x_2067_);
v___x_2069_ = v_reuseFailAlloc_2070_;
goto v_reusejp_2068_;
}
v_reusejp_2068_:
{
return v___x_2069_;
}
}
}
else
{
lean_object* v___x_2072_; lean_object* v___x_2074_; 
lean_del_object(v___x_2049_);
v___x_2072_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(v_fst_2051_, v___x_2060_);
if (v_isShared_2057_ == 0)
{
lean_ctor_set(v___x_2056_, 1, v___x_2072_);
v___x_2074_ = v___x_2056_;
goto v_reusejp_2073_;
}
else
{
lean_object* v_reuseFailAlloc_2076_; 
v_reuseFailAlloc_2076_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2076_, 0, v_fst_2051_);
lean_ctor_set(v_reuseFailAlloc_2076_, 1, v___x_2072_);
v___x_2074_ = v_reuseFailAlloc_2076_;
goto v_reusejp_2073_;
}
v_reusejp_2073_:
{
v_acc_2043_ = v___x_2058_;
v_a_2044_ = v___x_2074_;
goto _start;
}
}
}
else
{
lean_object* v___x_2077_; lean_object* v___x_2079_; 
v___x_2077_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(v_fst_2051_, v___x_2060_);
if (v_isShared_2057_ == 0)
{
lean_ctor_set(v___x_2056_, 1, v___x_2077_);
v___x_2079_ = v___x_2056_;
goto v_reusejp_2078_;
}
else
{
lean_object* v_reuseFailAlloc_2083_; 
v_reuseFailAlloc_2083_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2083_, 0, v_fst_2051_);
lean_ctor_set(v_reuseFailAlloc_2083_, 1, v___x_2077_);
v___x_2079_ = v_reuseFailAlloc_2083_;
goto v_reusejp_2078_;
}
v_reusejp_2078_:
{
lean_object* v___x_2081_; 
if (v_isShared_2050_ == 0)
{
lean_ctor_set(v___x_2049_, 1, v___x_2058_);
lean_ctor_set(v___x_2049_, 0, v___x_2079_);
v___x_2081_ = v___x_2049_;
goto v_reusejp_2080_;
}
else
{
lean_object* v_reuseFailAlloc_2082_; 
v_reuseFailAlloc_2082_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2082_, 0, v___x_2079_);
lean_ctor_set(v_reuseFailAlloc_2082_, 1, v___x_2058_);
v___x_2081_ = v_reuseFailAlloc_2082_;
goto v_reusejp_2080_;
}
v_reusejp_2080_:
{
return v___x_2081_;
}
}
}
}
}
else
{
lean_object* v___x_2087_; lean_object* v___x_2089_; 
lean_dec(v_res_2047_);
lean_dec_ref(v_acc_2043_);
v___x_2087_ = lean_box(0);
if (v_isShared_2050_ == 0)
{
lean_ctor_set_tag(v___x_2049_, 1);
lean_ctor_set(v___x_2049_, 1, v___x_2087_);
v___x_2089_ = v___x_2049_;
goto v_reusejp_2088_;
}
else
{
lean_object* v_reuseFailAlloc_2090_; 
v_reuseFailAlloc_2090_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2090_, 0, v_pos_2046_);
lean_ctor_set(v_reuseFailAlloc_2090_, 1, v___x_2087_);
v___x_2089_ = v_reuseFailAlloc_2090_;
goto v_reusejp_2088_;
}
v_reusejp_2088_:
{
return v___x_2089_;
}
}
}
}
else
{
lean_object* v_pos_2092_; lean_object* v_err_2093_; lean_object* v___x_2095_; uint8_t v_isShared_2096_; uint8_t v_isSharedCheck_2100_; 
lean_dec_ref(v_acc_2043_);
v_pos_2092_ = lean_ctor_get(v___x_2045_, 0);
v_err_2093_ = lean_ctor_get(v___x_2045_, 1);
v_isSharedCheck_2100_ = !lean_is_exclusive(v___x_2045_);
if (v_isSharedCheck_2100_ == 0)
{
v___x_2095_ = v___x_2045_;
v_isShared_2096_ = v_isSharedCheck_2100_;
goto v_resetjp_2094_;
}
else
{
lean_inc(v_err_2093_);
lean_inc(v_pos_2092_);
lean_dec(v___x_2045_);
v___x_2095_ = lean_box(0);
v_isShared_2096_ = v_isSharedCheck_2100_;
goto v_resetjp_2094_;
}
v_resetjp_2094_:
{
lean_object* v___x_2098_; 
if (v_isShared_2096_ == 0)
{
v___x_2098_ = v___x_2095_;
goto v_reusejp_2097_;
}
else
{
lean_object* v_reuseFailAlloc_2099_; 
v_reuseFailAlloc_2099_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2099_, 0, v_pos_2092_);
lean_ctor_set(v_reuseFailAlloc_2099_, 1, v_err_2093_);
v___x_2098_ = v_reuseFailAlloc_2099_;
goto v_reusejp_2097_;
}
v_reusejp_2097_:
{
return v___x_2098_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_arrayCore___boxed(lean_object* v_depth_2101_, lean_object* v_acc_2102_, lean_object* v_a_2103_){
_start:
{
lean_object* v_res_2104_; 
v_res_2104_ = l_Lean_Json_Parser_arrayCore(v_depth_2101_, v_acc_2102_, v_a_2103_);
lean_dec(v_depth_2101_);
return v_res_2104_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_objectCore___boxed(lean_object* v_depth_2105_, lean_object* v_kvs_2106_, lean_object* v_a_2107_){
_start:
{
lean_object* v_res_2108_; 
v_res_2108_ = l_Lean_Json_Parser_objectCore(v_depth_2105_, v_kvs_2106_, v_a_2107_);
lean_dec(v_depth_2105_);
return v_res_2108_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_anyCore___boxed(lean_object* v_depth_2109_, lean_object* v_a_2110_){
_start:
{
lean_object* v_res_2111_; 
v_res_2111_ = l_Lean_Json_Parser_anyCore(v_depth_2109_, v_a_2110_);
lean_dec(v_depth_2109_);
return v_res_2111_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Json_Parser_objectCore_spec__2(lean_object* v_00_u03b2_2112_, lean_object* v_k_2113_, lean_object* v_t_2114_){
_start:
{
uint8_t v___x_2115_; 
v___x_2115_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Json_Parser_objectCore_spec__2___redArg(v_k_2113_, v_t_2114_);
return v___x_2115_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Json_Parser_objectCore_spec__2___boxed(lean_object* v_00_u03b2_2116_, lean_object* v_k_2117_, lean_object* v_t_2118_){
_start:
{
uint8_t v_res_2119_; lean_object* v_r_2120_; 
v_res_2119_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Json_Parser_objectCore_spec__2(v_00_u03b2_2116_, v_k_2117_, v_t_2118_);
lean_dec(v_t_2118_);
lean_dec_ref(v_k_2117_);
v_r_2120_ = lean_box(v_res_2119_);
return v_r_2120_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3_spec__3(lean_object* v_00_u03b2_2121_, lean_object* v_msg_2122_){
_start:
{
lean_object* v___x_2123_; 
v___x_2123_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3_spec__3___redArg(v_msg_2122_);
return v___x_2123_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3(lean_object* v_00_u03b2_2124_, lean_object* v_k_2125_, lean_object* v_v_2126_, lean_object* v_t_2127_){
_start:
{
lean_object* v___x_2128_; 
v___x_2128_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_Parser_objectCore_spec__3___redArg(v_k_2125_, v_v_2126_, v_t_2127_);
return v___x_2128_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Parser_any(lean_object* v_a_2132_){
_start:
{
lean_object* v_fst_2133_; lean_object* v_snd_2134_; lean_object* v___x_2136_; uint8_t v_isShared_2137_; uint8_t v_isSharedCheck_2159_; 
v_fst_2133_ = lean_ctor_get(v_a_2132_, 0);
v_snd_2134_ = lean_ctor_get(v_a_2132_, 1);
v_isSharedCheck_2159_ = !lean_is_exclusive(v_a_2132_);
if (v_isSharedCheck_2159_ == 0)
{
v___x_2136_ = v_a_2132_;
v_isShared_2137_ = v_isSharedCheck_2159_;
goto v_resetjp_2135_;
}
else
{
lean_inc(v_snd_2134_);
lean_inc(v_fst_2133_);
lean_dec(v_a_2132_);
v___x_2136_ = lean_box(0);
v_isShared_2137_ = v_isSharedCheck_2159_;
goto v_resetjp_2135_;
}
v_resetjp_2135_:
{
lean_object* v___x_2138_; lean_object* v___x_2140_; 
v___x_2138_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(v_fst_2133_, v_snd_2134_);
if (v_isShared_2137_ == 0)
{
lean_ctor_set(v___x_2136_, 1, v___x_2138_);
v___x_2140_ = v___x_2136_;
goto v_reusejp_2139_;
}
else
{
lean_object* v_reuseFailAlloc_2158_; 
v_reuseFailAlloc_2158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2158_, 0, v_fst_2133_);
lean_ctor_set(v_reuseFailAlloc_2158_, 1, v___x_2138_);
v___x_2140_ = v_reuseFailAlloc_2158_;
goto v_reusejp_2139_;
}
v_reusejp_2139_:
{
lean_object* v___x_2141_; lean_object* v___x_2142_; 
v___x_2141_ = lean_unsigned_to_nat(10000u);
v___x_2142_ = l_Lean_Json_Parser_anyCore(v___x_2141_, v___x_2140_);
if (lean_obj_tag(v___x_2142_) == 0)
{
lean_object* v_pos_2143_; lean_object* v_fst_2144_; lean_object* v_snd_2145_; lean_object* v___x_2146_; uint8_t v_decide_2147_; 
v_pos_2143_ = lean_ctor_get(v___x_2142_, 0);
v_fst_2144_ = lean_ctor_get(v_pos_2143_, 0);
v_snd_2145_ = lean_ctor_get(v_pos_2143_, 1);
v___x_2146_ = lean_string_utf8_byte_size(v_fst_2144_);
v_decide_2147_ = lean_nat_dec_eq(v_snd_2145_, v___x_2146_);
if (v_decide_2147_ == 0)
{
lean_object* v___x_2149_; uint8_t v_isShared_2150_; uint8_t v_isSharedCheck_2155_; 
lean_inc(v_pos_2143_);
v_isSharedCheck_2155_ = !lean_is_exclusive(v___x_2142_);
if (v_isSharedCheck_2155_ == 0)
{
lean_object* v_unused_2156_; lean_object* v_unused_2157_; 
v_unused_2156_ = lean_ctor_get(v___x_2142_, 1);
lean_dec(v_unused_2156_);
v_unused_2157_ = lean_ctor_get(v___x_2142_, 0);
lean_dec(v_unused_2157_);
v___x_2149_ = v___x_2142_;
v_isShared_2150_ = v_isSharedCheck_2155_;
goto v_resetjp_2148_;
}
else
{
lean_dec(v___x_2142_);
v___x_2149_ = lean_box(0);
v_isShared_2150_ = v_isSharedCheck_2155_;
goto v_resetjp_2148_;
}
v_resetjp_2148_:
{
lean_object* v___x_2151_; lean_object* v___x_2153_; 
v___x_2151_ = ((lean_object*)(l_Lean_Json_Parser_any___closed__1));
if (v_isShared_2150_ == 0)
{
lean_ctor_set_tag(v___x_2149_, 1);
lean_ctor_set(v___x_2149_, 1, v___x_2151_);
v___x_2153_ = v___x_2149_;
goto v_reusejp_2152_;
}
else
{
lean_object* v_reuseFailAlloc_2154_; 
v_reuseFailAlloc_2154_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2154_, 0, v_pos_2143_);
lean_ctor_set(v_reuseFailAlloc_2154_, 1, v___x_2151_);
v___x_2153_ = v_reuseFailAlloc_2154_;
goto v_reusejp_2152_;
}
v_reusejp_2152_:
{
return v___x_2153_;
}
}
}
else
{
return v___x_2142_;
}
}
else
{
return v___x_2142_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_parse(lean_object* v_s_2160_){
_start:
{
lean_object* v___x_2161_; lean_object* v___x_2162_; 
v___x_2161_ = lean_alloc_closure((void*)(l_Lean_Json_Parser_any), 1, 0);
v___x_2162_ = l_Std_Internal_Parsec_String_Parser_run___redArg(v___x_2161_, v_s_2160_);
return v___x_2162_;
}
}
lean_object* runtime_initialize_Lean_Data_Json_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Parsec(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_Json_Parser(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Data_Json_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Parsec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Json_Parser_escapedChar___boxed__const__1 = _init_l_Lean_Json_Parser_escapedChar___boxed__const__1();
lean_mark_persistent(l_Lean_Json_Parser_escapedChar___boxed__const__1);
l_Lean_Json_Parser_escapedChar___boxed__const__2 = _init_l_Lean_Json_Parser_escapedChar___boxed__const__2();
lean_mark_persistent(l_Lean_Json_Parser_escapedChar___boxed__const__2);
l_Lean_Json_Parser_escapedChar___boxed__const__3 = _init_l_Lean_Json_Parser_escapedChar___boxed__const__3();
lean_mark_persistent(l_Lean_Json_Parser_escapedChar___boxed__const__3);
l_Lean_Json_Parser_escapedChar___boxed__const__4 = _init_l_Lean_Json_Parser_escapedChar___boxed__const__4();
lean_mark_persistent(l_Lean_Json_Parser_escapedChar___boxed__const__4);
l_Lean_Json_Parser_escapedChar___boxed__const__5 = _init_l_Lean_Json_Parser_escapedChar___boxed__const__5();
lean_mark_persistent(l_Lean_Json_Parser_escapedChar___boxed__const__5);
l_Lean_Json_Parser_escapedChar___boxed__const__6 = _init_l_Lean_Json_Parser_escapedChar___boxed__const__6();
lean_mark_persistent(l_Lean_Json_Parser_escapedChar___boxed__const__6);
l_Lean_Json_Parser_escapedChar___boxed__const__7 = _init_l_Lean_Json_Parser_escapedChar___boxed__const__7();
lean_mark_persistent(l_Lean_Json_Parser_escapedChar___boxed__const__7);
l_Lean_Json_Parser_escapedChar___boxed__const__8 = _init_l_Lean_Json_Parser_escapedChar___boxed__const__8();
lean_mark_persistent(l_Lean_Json_Parser_escapedChar___boxed__const__8);
l_Lean_Json_Parser_escapedChar___boxed__const__9 = _init_l_Lean_Json_Parser_escapedChar___boxed__const__9();
lean_mark_persistent(l_Lean_Json_Parser_escapedChar___boxed__const__9);
l_Lean_Json_Parser_maxDepth = _init_l_Lean_Json_Parser_maxDepth();
lean_mark_persistent(l_Lean_Json_Parser_maxDepth);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_Json_Parser(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_Json_Basic(uint8_t builtin);
lean_object* initialize_Std_Internal_Parsec(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_Json_Parser(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_Json_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_Parsec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Json_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_Json_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_Json_Parser(builtin);
}
#ifdef __cplusplus
}
#endif
