// Lean compiler output
// Module: Std.Internal.Parsec.ByteArray
// Imports: public import Std.Internal.Parsec.Basic public import Init.Data.String.Basic public import Std.Data.ByteSlice import Init.Omega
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
typedef struct lean_struct_o_o_u8 { lean_object* f0; lean_object* f1; uint8_t f2; } lean_struct_o_o_u8;
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
uint8_t lean_uint8_sub(uint8_t, uint8_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_ByteArray_toByteSlice(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_sarray_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t lean_byte_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_string_to_utf8(lean_object*);
uint8_t lean_uint32_to_uint8(uint32_t);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_ByteArray_Iterator_remainingBytes(lean_object*);
lean_object* l_ByteArray_mkIterator(lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
uint32_t lean_uint8_to_uint32(uint8_t);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__1(lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__2___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__4(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__5___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__0_value;
static const lean_closure_object l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__1, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__1_value;
static const lean_closure_object l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__2___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__2 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__2_value;
static const lean_closure_object l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__3 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__3_value;
static const lean_closure_object l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__4, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__4 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__4_value;
static const lean_closure_object l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__5___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__5 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__5_value;
static const lean_ctor_object l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*6 + 0, .m_other = 6, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__0_value),((lean_object*)&l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__1_value),((lean_object*)&l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__2_value),((lean_object*)&l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__3_value),((lean_object*)&l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__4_value),((lean_object*)&l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__5_value)}};
static const lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__6 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__6_value;
LEAN_EXPORT const lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___closed__6_value;
static const lean_string_object l_Std_Internal_Parsec_ByteArray_Parser_run___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "offset "};
static const lean_object* l_Std_Internal_Parsec_ByteArray_Parser_run___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_Parser_run___redArg___closed__0_value;
static const lean_string_object l_Std_Internal_Parsec_ByteArray_Parser_run___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Std_Internal_Parsec_ByteArray_Parser_run___redArg___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_Parser_run___redArg___closed__1_value;
static const lean_string_object l_Std_Internal_Parsec_ByteArray_Parser_run___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "unexpected end of input"};
static const lean_object* l_Std_Internal_Parsec_ByteArray_Parser_run___redArg___closed__2 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_Parser_run___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_Parser_run(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Parsec_ByteArray_pbyte___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "expected: '"};
static const lean_object* l_Std_Internal_Parsec_ByteArray_pbyte___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_pbyte___closed__0_value;
static const lean_string_object l_Std_Internal_Parsec_ByteArray_pbyte___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Std_Internal_Parsec_ByteArray_pbyte___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_pbyte___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_pbyte(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_pbyte___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipByte(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipByte___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expected byte "};
static const lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go___usize___closed__0 = (const lean_object*)&l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go___usize___closed__0_value;
static const lean_string_object l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ", got "};
static const lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go___usize___closed__1 = (const lean_object*)&l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go___usize___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipBytes(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipBytes___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_pstring(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipString(lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Parsec_ByteArray_pByteChar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Std_Internal_Parsec_ByteArray_pByteChar___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_pByteChar___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_pByteChar(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_pByteChar___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipByteChar(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipByteChar___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Parsec_ByteArray_digit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "digit expected"};
static const lean_object* l_Std_Internal_Parsec_ByteArray_digit___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_digit___closed__0_value;
static const lean_ctor_object l_Std_Internal_Parsec_ByteArray_digit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_ByteArray_digit___closed__0_value)}};
static const lean_object* l_Std_Internal_Parsec_ByteArray_digit___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_digit___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_digit(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitToNat(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitToNat___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_digits(lean_object*);
static const lean_string_object l_Std_Internal_Parsec_ByteArray_hexDigit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "hex digit expected"};
static const lean_object* l_Std_Internal_Parsec_ByteArray_hexDigit___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_hexDigit___closed__0_value;
static const lean_ctor_object l_Std_Internal_Parsec_ByteArray_hexDigit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_ByteArray_hexDigit___closed__0_value)}};
static const lean_object* l_Std_Internal_Parsec_ByteArray_hexDigit___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_hexDigit___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_hexDigit(lean_object*);
static const lean_string_object l_Std_Internal_Parsec_ByteArray_octDigit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "octal digit expected"};
static const lean_object* l_Std_Internal_Parsec_ByteArray_octDigit___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_octDigit___closed__0_value;
static const lean_ctor_object l_Std_Internal_Parsec_ByteArray_octDigit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_ByteArray_octDigit___closed__0_value)}};
static const lean_object* l_Std_Internal_Parsec_ByteArray_octDigit___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_octDigit___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_octDigit(lean_object*);
static const lean_string_object l_Std_Internal_Parsec_ByteArray_asciiLetter___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "ASCII letter expected"};
static const lean_object* l_Std_Internal_Parsec_ByteArray_asciiLetter___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_asciiLetter___closed__0_value;
static const lean_ctor_object l_Std_Internal_Parsec_ByteArray_asciiLetter___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_ByteArray_asciiLetter___closed__0_value)}};
static const lean_object* l_Std_Internal_Parsec_ByteArray_asciiLetter___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_asciiLetter___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_asciiLetter(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipWs___flat___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipWs___flat(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipWs___flat___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipWs(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_ws(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_take(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_take___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhile___unboxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhile(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhile___unboxed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeWhile(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Parsec_ByteArray_takeUntil___lam__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeUntil___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeUntil(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipWhile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipUntil(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeWhileUpTo(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeWhileUpTo___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Parsec_ByteArray_takeWhileUpTo1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected at least one char"};
static const lean_object* l_Std_Internal_Parsec_ByteArray_takeWhileUpTo1___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_takeWhileUpTo1___closed__0_value;
static const lean_ctor_object l_Std_Internal_Parsec_ByteArray_takeWhileUpTo1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_ByteArray_takeWhileUpTo1___closed__0_value)}};
static const lean_object* l_Std_Internal_Parsec_ByteArray_takeWhileUpTo1___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_ByteArray_takeWhileUpTo1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeWhileUpTo1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeWhileUpTo1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeUntilUpTo(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeUntilUpTo___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeWhileAtMost(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeWhileAtMost___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeWhile1AtMost(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeWhile1AtMost___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipWhileUpTo(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipWhileUpTo___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipUntilUpTo(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipUntilUpTo___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__0(lean_object* v_it_1_){
_start:
{
lean_object* v_idx_2_; 
v_idx_2_ = lean_ctor_get(v_it_1_, 1);
lean_inc(v_idx_2_);
return v_idx_2_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__0___boxed(lean_object* v_it_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__0(v_it_3_);
lean_dec_ref(v_it_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__1(lean_object* v_it_5_){
_start:
{
lean_object* v_array_6_; lean_object* v_idx_7_; lean_object* v___x_9_; uint8_t v_isShared_10_; uint8_t v_isSharedCheck_16_; 
v_array_6_ = lean_ctor_get(v_it_5_, 0);
v_idx_7_ = lean_ctor_get(v_it_5_, 1);
v_isSharedCheck_16_ = !lean_is_exclusive(v_it_5_);
if (v_isSharedCheck_16_ == 0)
{
v___x_9_ = v_it_5_;
v_isShared_10_ = v_isSharedCheck_16_;
goto v_resetjp_8_;
}
else
{
lean_inc(v_idx_7_);
lean_inc(v_array_6_);
lean_dec(v_it_5_);
v___x_9_ = lean_box(0);
v_isShared_10_ = v_isSharedCheck_16_;
goto v_resetjp_8_;
}
v_resetjp_8_:
{
lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_14_; 
v___x_11_ = lean_unsigned_to_nat(1u);
v___x_12_ = lean_nat_add(v_idx_7_, v___x_11_);
lean_dec(v_idx_7_);
if (v_isShared_10_ == 0)
{
lean_ctor_set(v___x_9_, 1, v___x_12_);
v___x_14_ = v___x_9_;
goto v_reusejp_13_;
}
else
{
lean_object* v_reuseFailAlloc_15_; 
v_reuseFailAlloc_15_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_15_, 0, v_array_6_);
lean_ctor_set(v_reuseFailAlloc_15_, 1, v___x_12_);
v___x_14_ = v_reuseFailAlloc_15_;
goto v_reusejp_13_;
}
v_reusejp_13_:
{
return v___x_14_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__2(lean_object* v_it_17_){
_start:
{
lean_object* v_array_18_; lean_object* v_idx_19_; lean_object* v___x_20_; uint8_t v___x_21_; 
v_array_18_ = lean_ctor_get(v_it_17_, 0);
v_idx_19_ = lean_ctor_get(v_it_17_, 1);
v___x_20_ = lean_byte_array_size(v_array_18_);
v___x_21_ = lean_nat_dec_lt(v_idx_19_, v___x_20_);
if (v___x_21_ == 0)
{
uint8_t v___x_22_; 
v___x_22_ = 0;
return v___x_22_;
}
else
{
uint8_t v___x_23_; 
v___x_23_ = lean_byte_array_fget(v_array_18_, v_idx_19_);
return v___x_23_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__2___boxed(lean_object* v_it_24_){
_start:
{
uint8_t v_res_25_; lean_object* v_r_26_; 
v_res_25_ = l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__2(v_it_24_);
lean_dec_ref(v_it_24_);
v_r_26_ = lean_box(v_res_25_);
return v_r_26_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__3(lean_object* v_it_27_){
_start:
{
lean_object* v_array_28_; lean_object* v_idx_29_; lean_object* v___x_30_; uint8_t v___x_31_; 
v_array_28_ = lean_ctor_get(v_it_27_, 0);
v_idx_29_ = lean_ctor_get(v_it_27_, 1);
v___x_30_ = lean_byte_array_size(v_array_28_);
v___x_31_ = lean_nat_dec_lt(v_idx_29_, v___x_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__3___boxed(lean_object* v_it_32_){
_start:
{
uint8_t v_res_33_; lean_object* v_r_34_; 
v_res_33_ = l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__3(v_it_32_);
lean_dec_ref(v_it_32_);
v_r_34_ = lean_box(v_res_33_);
return v_r_34_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__4(lean_object* v_it_35_, lean_object* v___y_36_){
_start:
{
lean_object* v_array_37_; lean_object* v_idx_38_; lean_object* v___x_40_; uint8_t v_isShared_41_; uint8_t v_isSharedCheck_47_; 
v_array_37_ = lean_ctor_get(v_it_35_, 0);
v_idx_38_ = lean_ctor_get(v_it_35_, 1);
v_isSharedCheck_47_ = !lean_is_exclusive(v_it_35_);
if (v_isSharedCheck_47_ == 0)
{
v___x_40_ = v_it_35_;
v_isShared_41_ = v_isSharedCheck_47_;
goto v_resetjp_39_;
}
else
{
lean_inc(v_idx_38_);
lean_inc(v_array_37_);
lean_dec(v_it_35_);
v___x_40_ = lean_box(0);
v_isShared_41_ = v_isSharedCheck_47_;
goto v_resetjp_39_;
}
v_resetjp_39_:
{
lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_45_; 
v___x_42_ = lean_unsigned_to_nat(1u);
v___x_43_ = lean_nat_add(v_idx_38_, v___x_42_);
lean_dec(v_idx_38_);
if (v_isShared_41_ == 0)
{
lean_ctor_set(v___x_40_, 1, v___x_43_);
v___x_45_ = v___x_40_;
goto v_reusejp_44_;
}
else
{
lean_object* v_reuseFailAlloc_46_; 
v_reuseFailAlloc_46_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_46_, 0, v_array_37_);
lean_ctor_set(v_reuseFailAlloc_46_, 1, v___x_43_);
v___x_45_ = v_reuseFailAlloc_46_;
goto v_reusejp_44_;
}
v_reusejp_44_:
{
return v___x_45_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__5(lean_object* v_it_48_, lean_object* v___y_49_){
_start:
{
lean_object* v_array_50_; lean_object* v_idx_51_; uint8_t v___x_52_; 
v_array_50_ = lean_ctor_get(v_it_48_, 0);
v_idx_51_ = lean_ctor_get(v_it_48_, 1);
v___x_52_ = lean_byte_array_fget(v_array_50_, v_idx_51_);
return v___x_52_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__5___boxed(lean_object* v_it_53_, lean_object* v___y_54_){
_start:
{
uint8_t v_res_55_; lean_object* v_r_56_; 
v_res_55_ = l_Std_Internal_Parsec_ByteArray_instInputIteratorUInt8Nat___lam__5(v_it_53_, v___y_54_);
lean_dec_ref(v_it_53_);
v_r_56_ = lean_box(v_res_55_);
return v_r_56_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(lean_object* v_p_74_, lean_object* v_arr_75_){
_start:
{
lean_object* v___x_76_; lean_object* v___x_77_; 
v___x_76_ = l_ByteArray_mkIterator(v_arr_75_);
v___x_77_ = lean_apply_1(v_p_74_, v___x_76_);
if (lean_obj_tag(v___x_77_) == 0)
{
lean_object* v_res_78_; lean_object* v___x_79_; 
v_res_78_ = lean_ctor_get(v___x_77_, 1);
lean_inc(v_res_78_);
lean_dec_ref_known(v___x_77_, 2);
v___x_79_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_79_, 0, v_res_78_);
return v___x_79_;
}
else
{
lean_object* v_pos_80_; lean_object* v_err_81_; lean_object* v_idx_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___y_93_; 
v_pos_80_ = lean_ctor_get(v___x_77_, 0);
lean_inc(v_pos_80_);
v_err_81_ = lean_ctor_get(v___x_77_, 1);
lean_inc(v_err_81_);
lean_dec_ref_known(v___x_77_, 2);
v_idx_82_ = lean_ctor_get(v_pos_80_, 1);
lean_inc(v_idx_82_);
lean_dec(v_pos_80_);
v___x_83_ = ((lean_object*)(l_Std_Internal_Parsec_ByteArray_Parser_run___redArg___closed__0));
v___x_84_ = l_Nat_reprFast(v_idx_82_);
v___x_85_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_85_, 0, v___x_84_);
v___x_86_ = l_Std_Format_defWidth;
v___x_87_ = lean_unsigned_to_nat(0u);
v___x_88_ = l_Std_Format_pretty(v___x_85_, v___x_86_, v___x_87_, v___x_87_);
v___x_89_ = lean_string_append(v___x_83_, v___x_88_);
lean_dec_ref(v___x_88_);
v___x_90_ = ((lean_object*)(l_Std_Internal_Parsec_ByteArray_Parser_run___redArg___closed__1));
v___x_91_ = lean_string_append(v___x_89_, v___x_90_);
if (lean_obj_tag(v_err_81_) == 0)
{
lean_object* v___x_96_; 
v___x_96_ = ((lean_object*)(l_Std_Internal_Parsec_ByteArray_Parser_run___redArg___closed__2));
v___y_93_ = v___x_96_;
goto v___jp_92_;
}
else
{
lean_object* v_s_97_; 
v_s_97_ = lean_ctor_get(v_err_81_, 0);
lean_inc_ref(v_s_97_);
lean_dec_ref_known(v_err_81_, 1);
v___y_93_ = v_s_97_;
goto v___jp_92_;
}
v___jp_92_:
{
lean_object* v___x_94_; lean_object* v___x_95_; 
v___x_94_ = lean_string_append(v___x_91_, v___y_93_);
lean_dec_ref(v___y_93_);
v___x_95_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_95_, 0, v___x_94_);
return v___x_95_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_Parser_run(lean_object* v_00_u03b1_98_, lean_object* v_p_99_, lean_object* v_arr_100_){
_start:
{
lean_object* v___x_101_; 
v___x_101_ = l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(v_p_99_, v_arr_100_);
return v___x_101_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_pbyte(uint8_t v_b_104_, lean_object* v_it_105_){
_start:
{
lean_object* v_array_106_; lean_object* v_idx_107_; lean_object* v___x_108_; uint8_t v___x_109_; 
v_array_106_ = lean_ctor_get(v_it_105_, 0);
v_idx_107_ = lean_ctor_get(v_it_105_, 1);
v___x_108_ = lean_byte_array_size(v_array_106_);
v___x_109_ = lean_nat_dec_lt(v_idx_107_, v___x_108_);
if (v___x_109_ == 0)
{
lean_object* v___x_110_; lean_object* v___x_111_; 
v___x_110_ = lean_box(0);
v___x_111_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_111_, 0, v_it_105_);
lean_ctor_set(v___x_111_, 1, v___x_110_);
return v___x_111_;
}
else
{
uint8_t v_got_112_; uint8_t v___x_113_; 
v_got_112_ = lean_byte_array_fget(v_array_106_, v_idx_107_);
v___x_113_ = lean_uint8_dec_eq(v_got_112_, v_b_104_);
if (v___x_113_ == 0)
{
lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; 
v___x_114_ = ((lean_object*)(l_Std_Internal_Parsec_ByteArray_pbyte___closed__0));
v___x_115_ = lean_uint8_to_nat(v_b_104_);
v___x_116_ = l_Nat_reprFast(v___x_115_);
v___x_117_ = lean_string_append(v___x_114_, v___x_116_);
lean_dec_ref(v___x_116_);
v___x_118_ = ((lean_object*)(l_Std_Internal_Parsec_ByteArray_pbyte___closed__1));
v___x_119_ = lean_string_append(v___x_117_, v___x_118_);
v___x_120_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_120_, 0, v___x_119_);
v___x_121_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_121_, 0, v_it_105_);
lean_ctor_set(v___x_121_, 1, v___x_120_);
return v___x_121_;
}
else
{
lean_object* v___x_123_; uint8_t v_isShared_124_; uint8_t v_isSharedCheck_132_; 
lean_inc(v_idx_107_);
lean_inc_ref(v_array_106_);
v_isSharedCheck_132_ = !lean_is_exclusive(v_it_105_);
if (v_isSharedCheck_132_ == 0)
{
lean_object* v_unused_133_; lean_object* v_unused_134_; 
v_unused_133_ = lean_ctor_get(v_it_105_, 1);
lean_dec(v_unused_133_);
v_unused_134_ = lean_ctor_get(v_it_105_, 0);
lean_dec(v_unused_134_);
v___x_123_ = v_it_105_;
v_isShared_124_ = v_isSharedCheck_132_;
goto v_resetjp_122_;
}
else
{
lean_dec(v_it_105_);
v___x_123_ = lean_box(0);
v_isShared_124_ = v_isSharedCheck_132_;
goto v_resetjp_122_;
}
v_resetjp_122_:
{
lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_128_; 
v___x_125_ = lean_unsigned_to_nat(1u);
v___x_126_ = lean_nat_add(v_idx_107_, v___x_125_);
lean_dec(v_idx_107_);
if (v_isShared_124_ == 0)
{
lean_ctor_set(v___x_123_, 1, v___x_126_);
v___x_128_ = v___x_123_;
goto v_reusejp_127_;
}
else
{
lean_object* v_reuseFailAlloc_131_; 
v_reuseFailAlloc_131_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_131_, 0, v_array_106_);
lean_ctor_set(v_reuseFailAlloc_131_, 1, v___x_126_);
v___x_128_ = v_reuseFailAlloc_131_;
goto v_reusejp_127_;
}
v_reusejp_127_:
{
lean_object* v___x_129_; lean_object* v___x_130_; 
v___x_129_ = lean_box(v_got_112_);
v___x_130_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_130_, 0, v___x_128_);
lean_ctor_set(v___x_130_, 1, v___x_129_);
return v___x_130_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_pbyte___boxed(lean_object* v_b_135_, lean_object* v_it_136_){
_start:
{
uint8_t v_b_boxed_137_; lean_object* v_res_138_; 
v_b_boxed_137_ = lean_unbox(v_b_135_);
v_res_138_ = l_Std_Internal_Parsec_ByteArray_pbyte(v_b_boxed_137_, v_it_136_);
return v_res_138_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipByte(uint8_t v_b_139_, lean_object* v_a_140_){
_start:
{
lean_object* v_array_141_; lean_object* v_idx_142_; lean_object* v___x_143_; uint8_t v___x_144_; 
v_array_141_ = lean_ctor_get(v_a_140_, 0);
v_idx_142_ = lean_ctor_get(v_a_140_, 1);
v___x_143_ = lean_byte_array_size(v_array_141_);
v___x_144_ = lean_nat_dec_lt(v_idx_142_, v___x_143_);
if (v___x_144_ == 0)
{
lean_object* v___x_145_; lean_object* v___x_146_; 
v___x_145_ = lean_box(0);
v___x_146_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_146_, 0, v_a_140_);
lean_ctor_set(v___x_146_, 1, v___x_145_);
return v___x_146_;
}
else
{
uint8_t v_got_147_; uint8_t v___x_148_; 
v_got_147_ = lean_byte_array_fget(v_array_141_, v_idx_142_);
v___x_148_ = lean_uint8_dec_eq(v_got_147_, v_b_139_);
if (v___x_148_ == 0)
{
lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; 
v___x_149_ = ((lean_object*)(l_Std_Internal_Parsec_ByteArray_pbyte___closed__0));
v___x_150_ = lean_uint8_to_nat(v_b_139_);
v___x_151_ = l_Nat_reprFast(v___x_150_);
v___x_152_ = lean_string_append(v___x_149_, v___x_151_);
lean_dec_ref(v___x_151_);
v___x_153_ = ((lean_object*)(l_Std_Internal_Parsec_ByteArray_pbyte___closed__1));
v___x_154_ = lean_string_append(v___x_152_, v___x_153_);
v___x_155_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_155_, 0, v___x_154_);
v___x_156_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_156_, 0, v_a_140_);
lean_ctor_set(v___x_156_, 1, v___x_155_);
return v___x_156_;
}
else
{
lean_object* v___x_158_; uint8_t v_isShared_159_; uint8_t v_isSharedCheck_167_; 
lean_inc(v_idx_142_);
lean_inc_ref(v_array_141_);
v_isSharedCheck_167_ = !lean_is_exclusive(v_a_140_);
if (v_isSharedCheck_167_ == 0)
{
lean_object* v_unused_168_; lean_object* v_unused_169_; 
v_unused_168_ = lean_ctor_get(v_a_140_, 1);
lean_dec(v_unused_168_);
v_unused_169_ = lean_ctor_get(v_a_140_, 0);
lean_dec(v_unused_169_);
v___x_158_ = v_a_140_;
v_isShared_159_ = v_isSharedCheck_167_;
goto v_resetjp_157_;
}
else
{
lean_dec(v_a_140_);
v___x_158_ = lean_box(0);
v_isShared_159_ = v_isSharedCheck_167_;
goto v_resetjp_157_;
}
v_resetjp_157_:
{
lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_163_; 
v___x_160_ = lean_unsigned_to_nat(1u);
v___x_161_ = lean_nat_add(v_idx_142_, v___x_160_);
lean_dec(v_idx_142_);
if (v_isShared_159_ == 0)
{
lean_ctor_set(v___x_158_, 1, v___x_161_);
v___x_163_ = v___x_158_;
goto v_reusejp_162_;
}
else
{
lean_object* v_reuseFailAlloc_166_; 
v_reuseFailAlloc_166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_166_, 0, v_array_141_);
lean_ctor_set(v_reuseFailAlloc_166_, 1, v___x_161_);
v___x_163_ = v_reuseFailAlloc_166_;
goto v_reusejp_162_;
}
v_reusejp_162_:
{
lean_object* v___x_164_; lean_object* v___x_165_; 
v___x_164_ = lean_box(0);
v___x_165_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_165_, 0, v___x_163_);
lean_ctor_set(v___x_165_, 1, v___x_164_);
return v___x_165_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipByte___boxed(lean_object* v_b_170_, lean_object* v_a_171_){
_start:
{
uint8_t v_b_boxed_172_; lean_object* v_res_173_; 
v_b_boxed_172_ = lean_unbox(v_b_170_);
v_res_173_ = l_Std_Internal_Parsec_ByteArray_skipByte(v_b_boxed_172_, v_a_171_);
return v_res_173_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go___usize(lean_object* v_arr_176_, size_t v_idx_177_, lean_object* v_it_178_){
_start:
{
size_t v___x_179_; uint8_t v___x_180_; 
v___x_179_ = lean_sarray_size(v_arr_176_);
v___x_180_ = lean_usize_dec_lt(v_idx_177_, v___x_179_);
if (v___x_180_ == 0)
{
lean_object* v___x_181_; lean_object* v___x_182_; 
v___x_181_ = lean_box(0);
v___x_182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_182_, 0, v_it_178_);
lean_ctor_set(v___x_182_, 1, v___x_181_);
return v___x_182_;
}
else
{
lean_object* v_array_183_; lean_object* v_idx_184_; lean_object* v___x_185_; uint8_t v___x_186_; 
v_array_183_ = lean_ctor_get(v_it_178_, 0);
v_idx_184_ = lean_ctor_get(v_it_178_, 1);
v___x_185_ = lean_byte_array_size(v_array_183_);
v___x_186_ = lean_nat_dec_lt(v_idx_184_, v___x_185_);
if (v___x_186_ == 0)
{
lean_object* v___x_187_; lean_object* v___x_188_; 
v___x_187_ = lean_box(0);
v___x_188_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_188_, 0, v_it_178_);
lean_ctor_set(v___x_188_, 1, v___x_187_);
return v___x_188_;
}
else
{
uint8_t v_got_189_; uint8_t v_want_190_; uint8_t v___x_191_; 
v_got_189_ = lean_byte_array_fget(v_array_183_, v_idx_184_);
v_want_190_ = lean_byte_array_uget(v_arr_176_, v_idx_177_);
v___x_191_ = lean_uint8_dec_eq(v_got_189_, v_want_190_);
if (v___x_191_ == 0)
{
lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; 
v___x_192_ = ((lean_object*)(l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go___usize___closed__0));
v___x_193_ = lean_uint8_to_nat(v_want_190_);
v___x_194_ = l_Nat_reprFast(v___x_193_);
v___x_195_ = lean_string_append(v___x_192_, v___x_194_);
lean_dec_ref(v___x_194_);
v___x_196_ = ((lean_object*)(l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go___usize___closed__1));
v___x_197_ = lean_string_append(v___x_195_, v___x_196_);
v___x_198_ = lean_uint8_to_nat(v_got_189_);
v___x_199_ = l_Nat_reprFast(v___x_198_);
v___x_200_ = lean_string_append(v___x_197_, v___x_199_);
lean_dec_ref(v___x_199_);
v___x_201_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_201_, 0, v___x_200_);
v___x_202_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_202_, 0, v_it_178_);
lean_ctor_set(v___x_202_, 1, v___x_201_);
return v___x_202_;
}
else
{
lean_object* v___x_204_; uint8_t v_isShared_205_; uint8_t v_isSharedCheck_214_; 
lean_inc(v_idx_184_);
lean_inc_ref(v_array_183_);
v_isSharedCheck_214_ = !lean_is_exclusive(v_it_178_);
if (v_isSharedCheck_214_ == 0)
{
lean_object* v_unused_215_; lean_object* v_unused_216_; 
v_unused_215_ = lean_ctor_get(v_it_178_, 1);
lean_dec(v_unused_215_);
v_unused_216_ = lean_ctor_get(v_it_178_, 0);
lean_dec(v_unused_216_);
v___x_204_ = v_it_178_;
v_isShared_205_ = v_isSharedCheck_214_;
goto v_resetjp_203_;
}
else
{
lean_dec(v_it_178_);
v___x_204_ = lean_box(0);
v_isShared_205_ = v_isSharedCheck_214_;
goto v_resetjp_203_;
}
v_resetjp_203_:
{
lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_209_; 
v___x_206_ = lean_unsigned_to_nat(1u);
v___x_207_ = lean_nat_add(v_idx_184_, v___x_206_);
lean_dec(v_idx_184_);
if (v_isShared_205_ == 0)
{
lean_ctor_set(v___x_204_, 1, v___x_207_);
v___x_209_ = v___x_204_;
goto v_reusejp_208_;
}
else
{
lean_object* v_reuseFailAlloc_213_; 
v_reuseFailAlloc_213_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_213_, 0, v_array_183_);
lean_ctor_set(v_reuseFailAlloc_213_, 1, v___x_207_);
v___x_209_ = v_reuseFailAlloc_213_;
goto v_reusejp_208_;
}
v_reusejp_208_:
{
size_t v___x_210_; size_t v___x_211_; 
v___x_210_ = ((size_t)1ULL);
v___x_211_ = lean_usize_add(v_idx_177_, v___x_210_);
v_idx_177_ = v___x_211_;
v_it_178_ = v___x_209_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go(lean_object* v_arr_217_, lean_object* v_idx_218_, lean_object* v_it_219_){
_start:
{
uint8_t v___x_220_; 
v___x_220_ = lean_is_scalar(v_idx_218_);
if (v___x_220_ == 0)
{
lean_object* v___x_221_; uint8_t v___x_222_; 
v___x_221_ = lean_byte_array_size(v_arr_217_);
v___x_222_ = lean_nat_dec_lt(v_idx_218_, v___x_221_);
if (v___x_222_ == 0)
{
lean_object* v___x_223_; lean_object* v___x_224_; 
lean_dec(v_idx_218_);
v___x_223_ = lean_box(0);
v___x_224_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_224_, 0, v_it_219_);
lean_ctor_set(v___x_224_, 1, v___x_223_);
return v___x_224_;
}
else
{
lean_object* v_array_225_; lean_object* v_idx_226_; lean_object* v___x_227_; uint8_t v___x_228_; 
v_array_225_ = lean_ctor_get(v_it_219_, 0);
v_idx_226_ = lean_ctor_get(v_it_219_, 1);
v___x_227_ = lean_byte_array_size(v_array_225_);
v___x_228_ = lean_nat_dec_lt(v_idx_226_, v___x_227_);
if (v___x_228_ == 0)
{
lean_object* v___x_229_; lean_object* v___x_230_; 
lean_dec(v_idx_218_);
v___x_229_ = lean_box(0);
v___x_230_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_230_, 0, v_it_219_);
lean_ctor_set(v___x_230_, 1, v___x_229_);
return v___x_230_;
}
else
{
uint8_t v_got_231_; uint8_t v_want_232_; uint8_t v___x_233_; 
v_got_231_ = lean_byte_array_fget(v_array_225_, v_idx_226_);
v_want_232_ = lean_byte_array_fget(v_arr_217_, v_idx_218_);
v___x_233_ = lean_uint8_dec_eq(v_got_231_, v_want_232_);
if (v___x_233_ == 0)
{
lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; 
lean_dec(v_idx_218_);
v___x_234_ = ((lean_object*)(l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go___usize___closed__0));
v___x_235_ = lean_uint8_to_nat(v_want_232_);
v___x_236_ = l_Nat_reprFast(v___x_235_);
v___x_237_ = lean_string_append(v___x_234_, v___x_236_);
lean_dec_ref(v___x_236_);
v___x_238_ = ((lean_object*)(l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go___usize___closed__1));
v___x_239_ = lean_string_append(v___x_237_, v___x_238_);
v___x_240_ = lean_uint8_to_nat(v_got_231_);
v___x_241_ = l_Nat_reprFast(v___x_240_);
v___x_242_ = lean_string_append(v___x_239_, v___x_241_);
lean_dec_ref(v___x_241_);
v___x_243_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_243_, 0, v___x_242_);
v___x_244_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_244_, 0, v_it_219_);
lean_ctor_set(v___x_244_, 1, v___x_243_);
return v___x_244_;
}
else
{
lean_object* v___x_246_; uint8_t v_isShared_247_; uint8_t v_isSharedCheck_255_; 
lean_inc(v_idx_226_);
lean_inc_ref(v_array_225_);
v_isSharedCheck_255_ = !lean_is_exclusive(v_it_219_);
if (v_isSharedCheck_255_ == 0)
{
lean_object* v_unused_256_; lean_object* v_unused_257_; 
v_unused_256_ = lean_ctor_get(v_it_219_, 1);
lean_dec(v_unused_256_);
v_unused_257_ = lean_ctor_get(v_it_219_, 0);
lean_dec(v_unused_257_);
v___x_246_ = v_it_219_;
v_isShared_247_ = v_isSharedCheck_255_;
goto v_resetjp_245_;
}
else
{
lean_dec(v_it_219_);
v___x_246_ = lean_box(0);
v_isShared_247_ = v_isSharedCheck_255_;
goto v_resetjp_245_;
}
v_resetjp_245_:
{
lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_252_; 
v___x_248_ = lean_unsigned_to_nat(1u);
v___x_249_ = lean_nat_add(v_idx_218_, v___x_248_);
lean_dec(v_idx_218_);
v___x_250_ = lean_nat_add(v_idx_226_, v___x_248_);
lean_dec(v_idx_226_);
if (v_isShared_247_ == 0)
{
lean_ctor_set(v___x_246_, 1, v___x_250_);
v___x_252_ = v___x_246_;
goto v_reusejp_251_;
}
else
{
lean_object* v_reuseFailAlloc_254_; 
v_reuseFailAlloc_254_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_254_, 0, v_array_225_);
lean_ctor_set(v_reuseFailAlloc_254_, 1, v___x_250_);
v___x_252_ = v_reuseFailAlloc_254_;
goto v_reusejp_251_;
}
v_reusejp_251_:
{
v_idx_218_ = v___x_249_;
v_it_219_ = v___x_252_;
goto _start;
}
}
}
}
}
}
else
{
size_t v___x_258_; lean_object* v___x_259_; 
v___x_258_ = lean_usize_of_nat(v_idx_218_);
lean_dec(v_idx_218_);
v___x_259_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go___usize(v_arr_217_, v___x_258_, v_it_219_);
return v___x_259_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go___usize___boxed(lean_object* v_arr_260_, lean_object* v_idx_261_, lean_object* v_it_262_){
_start:
{
size_t v_idx_boxed_263_; lean_object* v_res_264_; 
v_idx_boxed_263_ = lean_unbox_usize(v_idx_261_);
lean_dec(v_idx_261_);
v_res_264_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go___usize(v_arr_260_, v_idx_boxed_263_, v_it_262_);
lean_dec_ref(v_arr_260_);
return v_res_264_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go___boxed(lean_object* v_arr_265_, lean_object* v_idx_266_, lean_object* v_it_267_){
_start:
{
lean_object* v_res_268_; 
v_res_268_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go(v_arr_265_, v_idx_266_, v_it_267_);
lean_dec_ref(v_arr_265_);
return v_res_268_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipBytes(lean_object* v_arr_269_, lean_object* v_it_270_){
_start:
{
lean_object* v___x_271_; lean_object* v___x_272_; 
v___x_271_ = lean_unsigned_to_nat(0u);
v___x_272_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipBytes_go(v_arr_269_, v___x_271_, v_it_270_);
return v___x_272_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipBytes___boxed(lean_object* v_arr_273_, lean_object* v_it_274_){
_start:
{
lean_object* v_res_275_; 
v_res_275_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v_arr_273_, v_it_274_);
lean_dec_ref(v_arr_273_);
return v_res_275_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_pstring(lean_object* v_s_276_, lean_object* v_a_277_){
_start:
{
lean_object* v_utf8_278_; lean_object* v___x_279_; 
lean_inc_ref(v_s_276_);
v_utf8_278_ = lean_string_to_utf8(v_s_276_);
v___x_279_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v_utf8_278_, v_a_277_);
lean_dec_ref(v_utf8_278_);
if (lean_obj_tag(v___x_279_) == 0)
{
lean_object* v_pos_280_; lean_object* v___x_282_; uint8_t v_isShared_283_; uint8_t v_isSharedCheck_287_; 
v_pos_280_ = lean_ctor_get(v___x_279_, 0);
v_isSharedCheck_287_ = !lean_is_exclusive(v___x_279_);
if (v_isSharedCheck_287_ == 0)
{
lean_object* v_unused_288_; 
v_unused_288_ = lean_ctor_get(v___x_279_, 1);
lean_dec(v_unused_288_);
v___x_282_ = v___x_279_;
v_isShared_283_ = v_isSharedCheck_287_;
goto v_resetjp_281_;
}
else
{
lean_inc(v_pos_280_);
lean_dec(v___x_279_);
v___x_282_ = lean_box(0);
v_isShared_283_ = v_isSharedCheck_287_;
goto v_resetjp_281_;
}
v_resetjp_281_:
{
lean_object* v___x_285_; 
if (v_isShared_283_ == 0)
{
lean_ctor_set(v___x_282_, 1, v_s_276_);
v___x_285_ = v___x_282_;
goto v_reusejp_284_;
}
else
{
lean_object* v_reuseFailAlloc_286_; 
v_reuseFailAlloc_286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_286_, 0, v_pos_280_);
lean_ctor_set(v_reuseFailAlloc_286_, 1, v_s_276_);
v___x_285_ = v_reuseFailAlloc_286_;
goto v_reusejp_284_;
}
v_reusejp_284_:
{
return v___x_285_;
}
}
}
else
{
lean_object* v_pos_289_; lean_object* v_err_290_; lean_object* v___x_292_; uint8_t v_isShared_293_; uint8_t v_isSharedCheck_297_; 
lean_dec_ref(v_s_276_);
v_pos_289_ = lean_ctor_get(v___x_279_, 0);
v_err_290_ = lean_ctor_get(v___x_279_, 1);
v_isSharedCheck_297_ = !lean_is_exclusive(v___x_279_);
if (v_isSharedCheck_297_ == 0)
{
v___x_292_ = v___x_279_;
v_isShared_293_ = v_isSharedCheck_297_;
goto v_resetjp_291_;
}
else
{
lean_inc(v_err_290_);
lean_inc(v_pos_289_);
lean_dec(v___x_279_);
v___x_292_ = lean_box(0);
v_isShared_293_ = v_isSharedCheck_297_;
goto v_resetjp_291_;
}
v_resetjp_291_:
{
lean_object* v___x_295_; 
if (v_isShared_293_ == 0)
{
v___x_295_ = v___x_292_;
goto v_reusejp_294_;
}
else
{
lean_object* v_reuseFailAlloc_296_; 
v_reuseFailAlloc_296_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_296_, 0, v_pos_289_);
lean_ctor_set(v_reuseFailAlloc_296_, 1, v_err_290_);
v___x_295_ = v_reuseFailAlloc_296_;
goto v_reusejp_294_;
}
v_reusejp_294_:
{
return v___x_295_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipString(lean_object* v_s_298_, lean_object* v_a_299_){
_start:
{
lean_object* v_utf8_300_; lean_object* v___x_301_; 
v_utf8_300_ = lean_string_to_utf8(v_s_298_);
v___x_301_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v_utf8_300_, v_a_299_);
lean_dec_ref(v_utf8_300_);
if (lean_obj_tag(v___x_301_) == 0)
{
lean_object* v_pos_302_; lean_object* v___x_304_; uint8_t v_isShared_305_; uint8_t v_isSharedCheck_310_; 
v_pos_302_ = lean_ctor_get(v___x_301_, 0);
v_isSharedCheck_310_ = !lean_is_exclusive(v___x_301_);
if (v_isSharedCheck_310_ == 0)
{
lean_object* v_unused_311_; 
v_unused_311_ = lean_ctor_get(v___x_301_, 1);
lean_dec(v_unused_311_);
v___x_304_ = v___x_301_;
v_isShared_305_ = v_isSharedCheck_310_;
goto v_resetjp_303_;
}
else
{
lean_inc(v_pos_302_);
lean_dec(v___x_301_);
v___x_304_ = lean_box(0);
v_isShared_305_ = v_isSharedCheck_310_;
goto v_resetjp_303_;
}
v_resetjp_303_:
{
lean_object* v___x_306_; lean_object* v___x_308_; 
v___x_306_ = lean_box(0);
if (v_isShared_305_ == 0)
{
lean_ctor_set(v___x_304_, 1, v___x_306_);
v___x_308_ = v___x_304_;
goto v_reusejp_307_;
}
else
{
lean_object* v_reuseFailAlloc_309_; 
v_reuseFailAlloc_309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_309_, 0, v_pos_302_);
lean_ctor_set(v_reuseFailAlloc_309_, 1, v___x_306_);
v___x_308_ = v_reuseFailAlloc_309_;
goto v_reusejp_307_;
}
v_reusejp_307_:
{
return v___x_308_;
}
}
}
else
{
return v___x_301_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_pByteChar(uint32_t v_c_313_, lean_object* v_a_314_){
_start:
{
lean_object* v_array_315_; lean_object* v_idx_316_; lean_object* v___x_317_; uint8_t v___x_318_; 
v_array_315_ = lean_ctor_get(v_a_314_, 0);
v_idx_316_ = lean_ctor_get(v_a_314_, 1);
v___x_317_ = lean_byte_array_size(v_array_315_);
v___x_318_ = lean_nat_dec_lt(v_idx_316_, v___x_317_);
if (v___x_318_ == 0)
{
lean_object* v___x_319_; lean_object* v___x_320_; 
v___x_319_ = lean_box(0);
v___x_320_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_320_, 0, v_a_314_);
lean_ctor_set(v___x_320_, 1, v___x_319_);
return v___x_320_;
}
else
{
uint8_t v_c_321_; uint8_t v___x_322_; uint8_t v___x_323_; 
v_c_321_ = lean_byte_array_fget(v_array_315_, v_idx_316_);
v___x_322_ = lean_uint32_to_uint8(v_c_313_);
v___x_323_ = lean_uint8_dec_eq(v_c_321_, v___x_322_);
if (v___x_323_ == 0)
{
lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; 
v___x_324_ = ((lean_object*)(l_Std_Internal_Parsec_ByteArray_pbyte___closed__0));
v___x_325_ = ((lean_object*)(l_Std_Internal_Parsec_ByteArray_pByteChar___closed__0));
v___x_326_ = lean_string_push(v___x_325_, v_c_313_);
v___x_327_ = lean_string_append(v___x_324_, v___x_326_);
lean_dec_ref(v___x_326_);
v___x_328_ = ((lean_object*)(l_Std_Internal_Parsec_ByteArray_pbyte___closed__1));
v___x_329_ = lean_string_append(v___x_327_, v___x_328_);
v___x_330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_330_, 0, v___x_329_);
v___x_331_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_331_, 0, v_a_314_);
lean_ctor_set(v___x_331_, 1, v___x_330_);
return v___x_331_;
}
else
{
lean_object* v___x_333_; uint8_t v_isShared_334_; uint8_t v_isSharedCheck_342_; 
lean_inc(v_idx_316_);
lean_inc_ref(v_array_315_);
v_isSharedCheck_342_ = !lean_is_exclusive(v_a_314_);
if (v_isSharedCheck_342_ == 0)
{
lean_object* v_unused_343_; lean_object* v_unused_344_; 
v_unused_343_ = lean_ctor_get(v_a_314_, 1);
lean_dec(v_unused_343_);
v_unused_344_ = lean_ctor_get(v_a_314_, 0);
lean_dec(v_unused_344_);
v___x_333_ = v_a_314_;
v_isShared_334_ = v_isSharedCheck_342_;
goto v_resetjp_332_;
}
else
{
lean_dec(v_a_314_);
v___x_333_ = lean_box(0);
v_isShared_334_ = v_isSharedCheck_342_;
goto v_resetjp_332_;
}
v_resetjp_332_:
{
lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v_it_x27_338_; 
v___x_335_ = lean_unsigned_to_nat(1u);
v___x_336_ = lean_nat_add(v_idx_316_, v___x_335_);
lean_dec(v_idx_316_);
if (v_isShared_334_ == 0)
{
lean_ctor_set(v___x_333_, 1, v___x_336_);
v_it_x27_338_ = v___x_333_;
goto v_reusejp_337_;
}
else
{
lean_object* v_reuseFailAlloc_341_; 
v_reuseFailAlloc_341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_341_, 0, v_array_315_);
lean_ctor_set(v_reuseFailAlloc_341_, 1, v___x_336_);
v_it_x27_338_ = v_reuseFailAlloc_341_;
goto v_reusejp_337_;
}
v_reusejp_337_:
{
lean_object* v___x_339_; lean_object* v___x_340_; 
v___x_339_ = lean_box_uint32(v_c_313_);
v___x_340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_340_, 0, v_it_x27_338_);
lean_ctor_set(v___x_340_, 1, v___x_339_);
return v___x_340_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_pByteChar___boxed(lean_object* v_c_345_, lean_object* v_a_346_){
_start:
{
uint32_t v_c_boxed_347_; lean_object* v_res_348_; 
v_c_boxed_347_ = lean_unbox_uint32(v_c_345_);
lean_dec(v_c_345_);
v_res_348_ = l_Std_Internal_Parsec_ByteArray_pByteChar(v_c_boxed_347_, v_a_346_);
return v_res_348_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipByteChar(uint32_t v_c_349_, lean_object* v_a_350_){
_start:
{
lean_object* v_array_351_; lean_object* v_idx_352_; lean_object* v___x_353_; uint8_t v___x_354_; 
v_array_351_ = lean_ctor_get(v_a_350_, 0);
v_idx_352_ = lean_ctor_get(v_a_350_, 1);
v___x_353_ = lean_byte_array_size(v_array_351_);
v___x_354_ = lean_nat_dec_lt(v_idx_352_, v___x_353_);
if (v___x_354_ == 0)
{
lean_object* v___x_355_; lean_object* v___x_356_; 
v___x_355_ = lean_box(0);
v___x_356_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_356_, 0, v_a_350_);
lean_ctor_set(v___x_356_, 1, v___x_355_);
return v___x_356_;
}
else
{
uint8_t v___x_357_; uint8_t v_got_358_; uint8_t v___x_359_; 
v___x_357_ = lean_uint32_to_uint8(v_c_349_);
v_got_358_ = lean_byte_array_fget(v_array_351_, v_idx_352_);
v___x_359_ = lean_uint8_dec_eq(v_got_358_, v___x_357_);
if (v___x_359_ == 0)
{
lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; 
v___x_360_ = ((lean_object*)(l_Std_Internal_Parsec_ByteArray_pbyte___closed__0));
v___x_361_ = lean_uint8_to_nat(v___x_357_);
v___x_362_ = l_Nat_reprFast(v___x_361_);
v___x_363_ = lean_string_append(v___x_360_, v___x_362_);
lean_dec_ref(v___x_362_);
v___x_364_ = ((lean_object*)(l_Std_Internal_Parsec_ByteArray_pbyte___closed__1));
v___x_365_ = lean_string_append(v___x_363_, v___x_364_);
v___x_366_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_366_, 0, v___x_365_);
v___x_367_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_367_, 0, v_a_350_);
lean_ctor_set(v___x_367_, 1, v___x_366_);
return v___x_367_;
}
else
{
lean_object* v___x_369_; uint8_t v_isShared_370_; uint8_t v_isSharedCheck_378_; 
lean_inc(v_idx_352_);
lean_inc_ref(v_array_351_);
v_isSharedCheck_378_ = !lean_is_exclusive(v_a_350_);
if (v_isSharedCheck_378_ == 0)
{
lean_object* v_unused_379_; lean_object* v_unused_380_; 
v_unused_379_ = lean_ctor_get(v_a_350_, 1);
lean_dec(v_unused_379_);
v_unused_380_ = lean_ctor_get(v_a_350_, 0);
lean_dec(v_unused_380_);
v___x_369_ = v_a_350_;
v_isShared_370_ = v_isSharedCheck_378_;
goto v_resetjp_368_;
}
else
{
lean_dec(v_a_350_);
v___x_369_ = lean_box(0);
v_isShared_370_ = v_isSharedCheck_378_;
goto v_resetjp_368_;
}
v_resetjp_368_:
{
lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_374_; 
v___x_371_ = lean_unsigned_to_nat(1u);
v___x_372_ = lean_nat_add(v_idx_352_, v___x_371_);
lean_dec(v_idx_352_);
if (v_isShared_370_ == 0)
{
lean_ctor_set(v___x_369_, 1, v___x_372_);
v___x_374_ = v___x_369_;
goto v_reusejp_373_;
}
else
{
lean_object* v_reuseFailAlloc_377_; 
v_reuseFailAlloc_377_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_377_, 0, v_array_351_);
lean_ctor_set(v_reuseFailAlloc_377_, 1, v___x_372_);
v___x_374_ = v_reuseFailAlloc_377_;
goto v_reusejp_373_;
}
v_reusejp_373_:
{
lean_object* v___x_375_; lean_object* v___x_376_; 
v___x_375_ = lean_box(0);
v___x_376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_376_, 0, v___x_374_);
lean_ctor_set(v___x_376_, 1, v___x_375_);
return v___x_376_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipByteChar___boxed(lean_object* v_c_381_, lean_object* v_a_382_){
_start:
{
uint32_t v_c_boxed_383_; lean_object* v_res_384_; 
v_c_boxed_383_ = lean_unbox_uint32(v_c_381_);
lean_dec(v_c_381_);
v_res_384_ = l_Std_Internal_Parsec_ByteArray_skipByteChar(v_c_boxed_383_, v_a_382_);
return v_res_384_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_digit(lean_object* v_a_388_){
_start:
{
lean_object* v_array_389_; lean_object* v_idx_390_; lean_object* v___x_391_; uint8_t v___x_392_; 
v_array_389_ = lean_ctor_get(v_a_388_, 0);
v_idx_390_ = lean_ctor_get(v_a_388_, 1);
v___x_391_ = lean_byte_array_size(v_array_389_);
v___x_392_ = lean_nat_dec_lt(v_idx_390_, v___x_391_);
if (v___x_392_ == 0)
{
lean_object* v___x_393_; lean_object* v___x_394_; 
v___x_393_ = lean_box(0);
v___x_394_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_394_, 0, v_a_388_);
lean_ctor_set(v___x_394_, 1, v___x_393_);
return v___x_394_;
}
else
{
uint8_t v_c_398_; uint8_t v___x_399_; uint8_t v___x_400_; 
v_c_398_ = lean_byte_array_fget(v_array_389_, v_idx_390_);
v___x_399_ = 48;
v___x_400_ = lean_uint8_dec_le(v___x_399_, v_c_398_);
if (v___x_400_ == 0)
{
goto v___jp_395_;
}
else
{
uint8_t v___x_401_; uint8_t v___x_402_; 
v___x_401_ = 57;
v___x_402_ = lean_uint8_dec_le(v_c_398_, v___x_401_);
if (v___x_402_ == 0)
{
goto v___jp_395_;
}
else
{
lean_object* v___x_404_; uint8_t v_isShared_405_; uint8_t v_isSharedCheck_414_; 
lean_inc(v_idx_390_);
lean_inc_ref(v_array_389_);
v_isSharedCheck_414_ = !lean_is_exclusive(v_a_388_);
if (v_isSharedCheck_414_ == 0)
{
lean_object* v_unused_415_; lean_object* v_unused_416_; 
v_unused_415_ = lean_ctor_get(v_a_388_, 1);
lean_dec(v_unused_415_);
v_unused_416_ = lean_ctor_get(v_a_388_, 0);
lean_dec(v_unused_416_);
v___x_404_ = v_a_388_;
v_isShared_405_ = v_isSharedCheck_414_;
goto v_resetjp_403_;
}
else
{
lean_dec(v_a_388_);
v___x_404_ = lean_box(0);
v_isShared_405_ = v_isSharedCheck_414_;
goto v_resetjp_403_;
}
v_resetjp_403_:
{
lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v_it_x27_409_; 
v___x_406_ = lean_unsigned_to_nat(1u);
v___x_407_ = lean_nat_add(v_idx_390_, v___x_406_);
lean_dec(v_idx_390_);
if (v_isShared_405_ == 0)
{
lean_ctor_set(v___x_404_, 1, v___x_407_);
v_it_x27_409_ = v___x_404_;
goto v_reusejp_408_;
}
else
{
lean_object* v_reuseFailAlloc_413_; 
v_reuseFailAlloc_413_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_413_, 0, v_array_389_);
lean_ctor_set(v_reuseFailAlloc_413_, 1, v___x_407_);
v_it_x27_409_ = v_reuseFailAlloc_413_;
goto v_reusejp_408_;
}
v_reusejp_408_:
{
uint32_t v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; 
v___x_410_ = lean_uint8_to_uint32(v_c_398_);
v___x_411_ = lean_box_uint32(v___x_410_);
v___x_412_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_412_, 0, v_it_x27_409_);
lean_ctor_set(v___x_412_, 1, v___x_411_);
return v___x_412_;
}
}
}
}
v___jp_395_:
{
lean_object* v___x_396_; lean_object* v___x_397_; 
v___x_396_ = ((lean_object*)(l_Std_Internal_Parsec_ByteArray_digit___closed__1));
v___x_397_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_397_, 0, v_a_388_);
lean_ctor_set(v___x_397_, 1, v___x_396_);
return v___x_397_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitToNat(uint8_t v_b_417_){
_start:
{
uint8_t v___x_418_; uint8_t v___x_419_; lean_object* v___x_420_; 
v___x_418_ = 48;
v___x_419_ = lean_uint8_sub(v_b_417_, v___x_418_);
v___x_420_ = lean_uint8_to_nat(v___x_419_);
return v___x_420_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitToNat___boxed(lean_object* v_b_421_){
_start:
{
uint8_t v_b_boxed_422_; lean_object* v_res_423_; 
v_b_boxed_422_ = lean_unbox(v_b_421_);
v_res_423_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitToNat(v_b_boxed_422_);
return v_res_423_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(lean_object* v_it_424_, lean_object* v_acc_425_){
_start:
{
lean_object* v_array_426_; lean_object* v_idx_427_; lean_object* v___x_428_; uint8_t v___x_429_; 
v_array_426_ = lean_ctor_get(v_it_424_, 0);
v_idx_427_ = lean_ctor_get(v_it_424_, 1);
v___x_428_ = lean_byte_array_size(v_array_426_);
v___x_429_ = lean_nat_dec_lt(v_idx_427_, v___x_428_);
if (v___x_429_ == 0)
{
lean_object* v___x_430_; 
v___x_430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_430_, 0, v_acc_425_);
lean_ctor_set(v___x_430_, 1, v_it_424_);
return v___x_430_;
}
else
{
uint8_t v_candidate_431_; uint8_t v___x_432_; uint8_t v___x_433_; 
v_candidate_431_ = lean_byte_array_fget(v_array_426_, v_idx_427_);
v___x_432_ = 48;
v___x_433_ = lean_uint8_dec_le(v___x_432_, v_candidate_431_);
if (v___x_433_ == 0)
{
lean_object* v___x_434_; 
v___x_434_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_434_, 0, v_acc_425_);
lean_ctor_set(v___x_434_, 1, v_it_424_);
return v___x_434_;
}
else
{
uint8_t v___x_435_; uint8_t v___x_436_; 
v___x_435_ = 57;
v___x_436_ = lean_uint8_dec_le(v_candidate_431_, v___x_435_);
if (v___x_436_ == 0)
{
lean_object* v___x_437_; 
v___x_437_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_437_, 0, v_acc_425_);
lean_ctor_set(v___x_437_, 1, v_it_424_);
return v___x_437_;
}
else
{
lean_object* v___x_439_; uint8_t v_isShared_440_; uint8_t v_isSharedCheck_452_; 
lean_inc(v_idx_427_);
lean_inc_ref(v_array_426_);
v_isSharedCheck_452_ = !lean_is_exclusive(v_it_424_);
if (v_isSharedCheck_452_ == 0)
{
lean_object* v_unused_453_; lean_object* v_unused_454_; 
v_unused_453_ = lean_ctor_get(v_it_424_, 1);
lean_dec(v_unused_453_);
v_unused_454_ = lean_ctor_get(v_it_424_, 0);
lean_dec(v_unused_454_);
v___x_439_ = v_it_424_;
v_isShared_440_ = v_isSharedCheck_452_;
goto v_resetjp_438_;
}
else
{
lean_dec(v_it_424_);
v___x_439_ = lean_box(0);
v_isShared_440_ = v_isSharedCheck_452_;
goto v_resetjp_438_;
}
v_resetjp_438_:
{
uint8_t v___x_441_; lean_object* v_digit_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v_acc_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_449_; 
v___x_441_ = lean_uint8_sub(v_candidate_431_, v___x_432_);
v_digit_442_ = lean_uint8_to_nat(v___x_441_);
v___x_443_ = lean_unsigned_to_nat(10u);
v___x_444_ = lean_nat_mul(v_acc_425_, v___x_443_);
lean_dec(v_acc_425_);
v_acc_445_ = lean_nat_add(v___x_444_, v_digit_442_);
lean_dec(v___x_444_);
v___x_446_ = lean_unsigned_to_nat(1u);
v___x_447_ = lean_nat_add(v_idx_427_, v___x_446_);
lean_dec(v_idx_427_);
if (v_isShared_440_ == 0)
{
lean_ctor_set(v___x_439_, 1, v___x_447_);
v___x_449_ = v___x_439_;
goto v_reusejp_448_;
}
else
{
lean_object* v_reuseFailAlloc_451_; 
v_reuseFailAlloc_451_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_451_, 0, v_array_426_);
lean_ctor_set(v_reuseFailAlloc_451_, 1, v___x_447_);
v___x_449_ = v_reuseFailAlloc_451_;
goto v_reusejp_448_;
}
v_reusejp_448_:
{
v_it_424_ = v___x_449_;
v_acc_425_ = v_acc_445_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore(lean_object* v_acc_455_, lean_object* v_it_456_){
_start:
{
lean_object* v___x_457_; lean_object* v_fst_458_; lean_object* v_snd_459_; lean_object* v___x_461_; uint8_t v_isShared_462_; uint8_t v_isSharedCheck_466_; 
v___x_457_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_456_, v_acc_455_);
v_fst_458_ = lean_ctor_get(v___x_457_, 0);
v_snd_459_ = lean_ctor_get(v___x_457_, 1);
v_isSharedCheck_466_ = !lean_is_exclusive(v___x_457_);
if (v_isSharedCheck_466_ == 0)
{
v___x_461_ = v___x_457_;
v_isShared_462_ = v_isSharedCheck_466_;
goto v_resetjp_460_;
}
else
{
lean_inc(v_snd_459_);
lean_inc(v_fst_458_);
lean_dec(v___x_457_);
v___x_461_ = lean_box(0);
v_isShared_462_ = v_isSharedCheck_466_;
goto v_resetjp_460_;
}
v_resetjp_460_:
{
lean_object* v___x_464_; 
if (v_isShared_462_ == 0)
{
lean_ctor_set(v___x_461_, 1, v_fst_458_);
lean_ctor_set(v___x_461_, 0, v_snd_459_);
v___x_464_ = v___x_461_;
goto v_reusejp_463_;
}
else
{
lean_object* v_reuseFailAlloc_465_; 
v_reuseFailAlloc_465_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_465_, 0, v_snd_459_);
lean_ctor_set(v_reuseFailAlloc_465_, 1, v_fst_458_);
v___x_464_ = v_reuseFailAlloc_465_;
goto v_reusejp_463_;
}
v_reusejp_463_:
{
return v___x_464_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_digits(lean_object* v_a_467_){
_start:
{
lean_object* v_array_468_; lean_object* v_idx_469_; lean_object* v___x_470_; uint8_t v___x_471_; 
v_array_468_ = lean_ctor_get(v_a_467_, 0);
v_idx_469_ = lean_ctor_get(v_a_467_, 1);
v___x_470_ = lean_byte_array_size(v_array_468_);
v___x_471_ = lean_nat_dec_lt(v_idx_469_, v___x_470_);
if (v___x_471_ == 0)
{
lean_object* v___x_472_; lean_object* v___x_473_; 
v___x_472_ = lean_box(0);
v___x_473_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_473_, 0, v_a_467_);
lean_ctor_set(v___x_473_, 1, v___x_472_);
return v___x_473_;
}
else
{
uint8_t v_c_477_; uint8_t v___x_478_; uint8_t v___x_479_; 
v_c_477_ = lean_byte_array_fget(v_array_468_, v_idx_469_);
v___x_478_ = 48;
v___x_479_ = lean_uint8_dec_le(v___x_478_, v_c_477_);
if (v___x_479_ == 0)
{
goto v___jp_474_;
}
else
{
uint8_t v___x_480_; uint8_t v___x_481_; 
v___x_480_ = 57;
v___x_481_ = lean_uint8_dec_le(v_c_477_, v___x_480_);
if (v___x_481_ == 0)
{
goto v___jp_474_;
}
else
{
lean_object* v___x_483_; uint8_t v_isShared_484_; uint8_t v_isSharedCheck_504_; 
lean_inc(v_idx_469_);
lean_inc_ref(v_array_468_);
v_isSharedCheck_504_ = !lean_is_exclusive(v_a_467_);
if (v_isSharedCheck_504_ == 0)
{
lean_object* v_unused_505_; lean_object* v_unused_506_; 
v_unused_505_ = lean_ctor_get(v_a_467_, 1);
lean_dec(v_unused_505_);
v_unused_506_ = lean_ctor_get(v_a_467_, 0);
lean_dec(v_unused_506_);
v___x_483_ = v_a_467_;
v_isShared_484_ = v_isSharedCheck_504_;
goto v_resetjp_482_;
}
else
{
lean_dec(v_a_467_);
v___x_483_ = lean_box(0);
v_isShared_484_ = v_isSharedCheck_504_;
goto v_resetjp_482_;
}
v_resetjp_482_:
{
lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v_it_x27_488_; 
v___x_485_ = lean_unsigned_to_nat(1u);
v___x_486_ = lean_nat_add(v_idx_469_, v___x_485_);
lean_dec(v_idx_469_);
if (v_isShared_484_ == 0)
{
lean_ctor_set(v___x_483_, 1, v___x_486_);
v_it_x27_488_ = v___x_483_;
goto v_reusejp_487_;
}
else
{
lean_object* v_reuseFailAlloc_503_; 
v_reuseFailAlloc_503_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_503_, 0, v_array_468_);
lean_ctor_set(v_reuseFailAlloc_503_, 1, v___x_486_);
v_it_x27_488_ = v_reuseFailAlloc_503_;
goto v_reusejp_487_;
}
v_reusejp_487_:
{
uint32_t v___x_489_; uint8_t v___x_490_; uint8_t v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v_fst_494_; lean_object* v_snd_495_; lean_object* v___x_497_; uint8_t v_isShared_498_; uint8_t v_isSharedCheck_502_; 
v___x_489_ = lean_uint8_to_uint32(v_c_477_);
v___x_490_ = lean_uint32_to_uint8(v___x_489_);
v___x_491_ = lean_uint8_sub(v___x_490_, v___x_478_);
v___x_492_ = lean_uint8_to_nat(v___x_491_);
v___x_493_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_488_, v___x_492_);
v_fst_494_ = lean_ctor_get(v___x_493_, 0);
v_snd_495_ = lean_ctor_get(v___x_493_, 1);
v_isSharedCheck_502_ = !lean_is_exclusive(v___x_493_);
if (v_isSharedCheck_502_ == 0)
{
v___x_497_ = v___x_493_;
v_isShared_498_ = v_isSharedCheck_502_;
goto v_resetjp_496_;
}
else
{
lean_inc(v_snd_495_);
lean_inc(v_fst_494_);
lean_dec(v___x_493_);
v___x_497_ = lean_box(0);
v_isShared_498_ = v_isSharedCheck_502_;
goto v_resetjp_496_;
}
v_resetjp_496_:
{
lean_object* v___x_500_; 
if (v_isShared_498_ == 0)
{
lean_ctor_set(v___x_497_, 1, v_fst_494_);
lean_ctor_set(v___x_497_, 0, v_snd_495_);
v___x_500_ = v___x_497_;
goto v_reusejp_499_;
}
else
{
lean_object* v_reuseFailAlloc_501_; 
v_reuseFailAlloc_501_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_501_, 0, v_snd_495_);
lean_ctor_set(v_reuseFailAlloc_501_, 1, v_fst_494_);
v___x_500_ = v_reuseFailAlloc_501_;
goto v_reusejp_499_;
}
v_reusejp_499_:
{
return v___x_500_;
}
}
}
}
}
}
v___jp_474_:
{
lean_object* v___x_475_; lean_object* v___x_476_; 
v___x_475_ = ((lean_object*)(l_Std_Internal_Parsec_ByteArray_digit___closed__1));
v___x_476_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_476_, 0, v_a_467_);
lean_ctor_set(v___x_476_, 1, v___x_475_);
return v___x_476_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_hexDigit(lean_object* v_a_510_){
_start:
{
lean_object* v_array_511_; lean_object* v_idx_512_; lean_object* v___x_513_; uint8_t v___x_514_; 
v_array_511_ = lean_ctor_get(v_a_510_, 0);
v_idx_512_ = lean_ctor_get(v_a_510_, 1);
v___x_513_ = lean_byte_array_size(v_array_511_);
v___x_514_ = lean_nat_dec_lt(v_idx_512_, v___x_513_);
if (v___x_514_ == 0)
{
lean_object* v___x_515_; lean_object* v___x_516_; 
v___x_515_ = lean_box(0);
v___x_516_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_516_, 0, v_a_510_);
lean_ctor_set(v___x_516_, 1, v___x_515_);
return v___x_516_;
}
else
{
uint8_t v_c_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v_it_x27_523_; uint8_t v___x_538_; uint8_t v___x_539_; 
v_c_520_ = lean_byte_array_fget(v_array_511_, v_idx_512_);
v___x_521_ = lean_unsigned_to_nat(1u);
v___x_522_ = lean_nat_add(v_idx_512_, v___x_521_);
lean_inc_ref(v_array_511_);
v_it_x27_523_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_523_, 0, v_array_511_);
lean_ctor_set(v_it_x27_523_, 1, v___x_522_);
v___x_538_ = 48;
v___x_539_ = lean_uint8_dec_le(v___x_538_, v_c_520_);
if (v___x_539_ == 0)
{
goto v___jp_533_;
}
else
{
uint8_t v___x_540_; uint8_t v___x_541_; 
v___x_540_ = 57;
v___x_541_ = lean_uint8_dec_le(v_c_520_, v___x_540_);
if (v___x_541_ == 0)
{
goto v___jp_533_;
}
else
{
lean_dec_ref(v_a_510_);
goto v___jp_524_;
}
}
v___jp_517_:
{
lean_object* v___x_518_; lean_object* v___x_519_; 
v___x_518_ = ((lean_object*)(l_Std_Internal_Parsec_ByteArray_hexDigit___closed__1));
v___x_519_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_519_, 0, v_a_510_);
lean_ctor_set(v___x_519_, 1, v___x_518_);
return v___x_519_;
}
v___jp_524_:
{
uint32_t v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; 
v___x_525_ = lean_uint8_to_uint32(v_c_520_);
v___x_526_ = lean_box_uint32(v___x_525_);
v___x_527_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_527_, 0, v_it_x27_523_);
lean_ctor_set(v___x_527_, 1, v___x_526_);
return v___x_527_;
}
v___jp_528_:
{
uint8_t v___x_529_; uint8_t v___x_530_; 
v___x_529_ = 65;
v___x_530_ = lean_uint8_dec_le(v___x_529_, v_c_520_);
if (v___x_530_ == 0)
{
lean_dec_ref_known(v_it_x27_523_, 2);
goto v___jp_517_;
}
else
{
uint8_t v___x_531_; uint8_t v___x_532_; 
v___x_531_ = 70;
v___x_532_ = lean_uint8_dec_le(v_c_520_, v___x_531_);
if (v___x_532_ == 0)
{
lean_dec_ref_known(v_it_x27_523_, 2);
goto v___jp_517_;
}
else
{
lean_dec_ref(v_a_510_);
goto v___jp_524_;
}
}
}
v___jp_533_:
{
uint8_t v___x_534_; uint8_t v___x_535_; 
v___x_534_ = 97;
v___x_535_ = lean_uint8_dec_le(v___x_534_, v_c_520_);
if (v___x_535_ == 0)
{
goto v___jp_528_;
}
else
{
uint8_t v___x_536_; uint8_t v___x_537_; 
v___x_536_ = 102;
v___x_537_ = lean_uint8_dec_le(v_c_520_, v___x_536_);
if (v___x_537_ == 0)
{
goto v___jp_528_;
}
else
{
lean_dec_ref(v_a_510_);
goto v___jp_524_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_octDigit(lean_object* v_a_545_){
_start:
{
lean_object* v_array_546_; lean_object* v_idx_547_; lean_object* v___x_548_; uint8_t v___x_549_; 
v_array_546_ = lean_ctor_get(v_a_545_, 0);
v_idx_547_ = lean_ctor_get(v_a_545_, 1);
v___x_548_ = lean_byte_array_size(v_array_546_);
v___x_549_ = lean_nat_dec_lt(v_idx_547_, v___x_548_);
if (v___x_549_ == 0)
{
lean_object* v___x_550_; lean_object* v___x_551_; 
v___x_550_ = lean_box(0);
v___x_551_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_551_, 0, v_a_545_);
lean_ctor_set(v___x_551_, 1, v___x_550_);
return v___x_551_;
}
else
{
uint8_t v_c_555_; uint8_t v___x_556_; uint8_t v___x_557_; 
v_c_555_ = lean_byte_array_fget(v_array_546_, v_idx_547_);
v___x_556_ = 48;
v___x_557_ = lean_uint8_dec_le(v___x_556_, v_c_555_);
if (v___x_557_ == 0)
{
goto v___jp_552_;
}
else
{
uint8_t v___x_558_; uint8_t v___x_559_; 
v___x_558_ = 55;
v___x_559_ = lean_uint8_dec_le(v_c_555_, v___x_558_);
if (v___x_559_ == 0)
{
goto v___jp_552_;
}
else
{
lean_object* v___x_561_; uint8_t v_isShared_562_; uint8_t v_isSharedCheck_571_; 
lean_inc(v_idx_547_);
lean_inc_ref(v_array_546_);
v_isSharedCheck_571_ = !lean_is_exclusive(v_a_545_);
if (v_isSharedCheck_571_ == 0)
{
lean_object* v_unused_572_; lean_object* v_unused_573_; 
v_unused_572_ = lean_ctor_get(v_a_545_, 1);
lean_dec(v_unused_572_);
v_unused_573_ = lean_ctor_get(v_a_545_, 0);
lean_dec(v_unused_573_);
v___x_561_ = v_a_545_;
v_isShared_562_ = v_isSharedCheck_571_;
goto v_resetjp_560_;
}
else
{
lean_dec(v_a_545_);
v___x_561_ = lean_box(0);
v_isShared_562_ = v_isSharedCheck_571_;
goto v_resetjp_560_;
}
v_resetjp_560_:
{
lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v_it_x27_566_; 
v___x_563_ = lean_unsigned_to_nat(1u);
v___x_564_ = lean_nat_add(v_idx_547_, v___x_563_);
lean_dec(v_idx_547_);
if (v_isShared_562_ == 0)
{
lean_ctor_set(v___x_561_, 1, v___x_564_);
v_it_x27_566_ = v___x_561_;
goto v_reusejp_565_;
}
else
{
lean_object* v_reuseFailAlloc_570_; 
v_reuseFailAlloc_570_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_570_, 0, v_array_546_);
lean_ctor_set(v_reuseFailAlloc_570_, 1, v___x_564_);
v_it_x27_566_ = v_reuseFailAlloc_570_;
goto v_reusejp_565_;
}
v_reusejp_565_:
{
uint32_t v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; 
v___x_567_ = lean_uint8_to_uint32(v_c_555_);
v___x_568_ = lean_box_uint32(v___x_567_);
v___x_569_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_569_, 0, v_it_x27_566_);
lean_ctor_set(v___x_569_, 1, v___x_568_);
return v___x_569_;
}
}
}
}
v___jp_552_:
{
lean_object* v___x_553_; lean_object* v___x_554_; 
v___x_553_ = ((lean_object*)(l_Std_Internal_Parsec_ByteArray_octDigit___closed__1));
v___x_554_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_554_, 0, v_a_545_);
lean_ctor_set(v___x_554_, 1, v___x_553_);
return v___x_554_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_asciiLetter(lean_object* v_a_577_){
_start:
{
lean_object* v_array_578_; lean_object* v_idx_579_; lean_object* v___x_580_; uint8_t v___x_581_; 
v_array_578_ = lean_ctor_get(v_a_577_, 0);
v_idx_579_ = lean_ctor_get(v_a_577_, 1);
v___x_580_ = lean_byte_array_size(v_array_578_);
v___x_581_ = lean_nat_dec_lt(v_idx_579_, v___x_580_);
if (v___x_581_ == 0)
{
lean_object* v___x_582_; lean_object* v___x_583_; 
v___x_582_ = lean_box(0);
v___x_583_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_583_, 0, v_a_577_);
lean_ctor_set(v___x_583_, 1, v___x_582_);
return v___x_583_;
}
else
{
uint8_t v_c_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v_it_x27_590_; uint8_t v___x_600_; uint8_t v___x_601_; 
v_c_587_ = lean_byte_array_fget(v_array_578_, v_idx_579_);
v___x_588_ = lean_unsigned_to_nat(1u);
v___x_589_ = lean_nat_add(v_idx_579_, v___x_588_);
lean_inc_ref(v_array_578_);
v_it_x27_590_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_590_, 0, v_array_578_);
lean_ctor_set(v_it_x27_590_, 1, v___x_589_);
v___x_600_ = 65;
v___x_601_ = lean_uint8_dec_le(v___x_600_, v_c_587_);
if (v___x_601_ == 0)
{
goto v___jp_595_;
}
else
{
uint8_t v___x_602_; uint8_t v___x_603_; 
v___x_602_ = 90;
v___x_603_ = lean_uint8_dec_le(v_c_587_, v___x_602_);
if (v___x_603_ == 0)
{
goto v___jp_595_;
}
else
{
lean_dec_ref(v_a_577_);
goto v___jp_591_;
}
}
v___jp_584_:
{
lean_object* v___x_585_; lean_object* v___x_586_; 
v___x_585_ = ((lean_object*)(l_Std_Internal_Parsec_ByteArray_asciiLetter___closed__1));
v___x_586_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_586_, 0, v_a_577_);
lean_ctor_set(v___x_586_, 1, v___x_585_);
return v___x_586_;
}
v___jp_591_:
{
uint32_t v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; 
v___x_592_ = lean_uint8_to_uint32(v_c_587_);
v___x_593_ = lean_box_uint32(v___x_592_);
v___x_594_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_594_, 0, v_it_x27_590_);
lean_ctor_set(v___x_594_, 1, v___x_593_);
return v___x_594_;
}
v___jp_595_:
{
uint8_t v___x_596_; uint8_t v___x_597_; 
v___x_596_ = 97;
v___x_597_ = lean_uint8_dec_le(v___x_596_, v_c_587_);
if (v___x_597_ == 0)
{
lean_dec_ref_known(v_it_x27_590_, 2);
goto v___jp_584_;
}
else
{
uint8_t v___x_598_; uint8_t v___x_599_; 
v___x_598_ = 122;
v___x_599_ = lean_uint8_dec_le(v_c_587_, v___x_598_);
if (v___x_599_ == 0)
{
lean_dec_ref_known(v_it_x27_590_, 2);
goto v___jp_584_;
}
else
{
lean_dec_ref(v_a_577_);
goto v___jp_591_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipWs___flat___usize(lean_object* v_array_604_, size_t v_idx_605_){
_start:
{
lean_object* v_idx_606_; size_t v___x_607_; uint8_t v___x_608_; 
v_idx_606_ = lean_usize_to_nat(v_idx_605_);
v___x_607_ = lean_sarray_size(v_array_604_);
v___x_608_ = lean_usize_dec_lt(v_idx_605_, v___x_607_);
if (v___x_608_ == 0)
{
lean_object* v___s_609_; 
v___s_609_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_609_, 0, v_array_604_);
lean_ctor_set(v___s_609_, 1, v_idx_606_);
return v___s_609_;
}
else
{
uint8_t v_b_614_; uint8_t v___x_615_; uint8_t v___x_616_; 
v_b_614_ = lean_byte_array_uget(v_array_604_, v_idx_605_);
v___x_615_ = 9;
v___x_616_ = lean_uint8_dec_eq(v_b_614_, v___x_615_);
if (v___x_616_ == 0)
{
uint8_t v___x_617_; uint8_t v___x_618_; 
v___x_617_ = 10;
v___x_618_ = lean_uint8_dec_eq(v_b_614_, v___x_617_);
if (v___x_618_ == 0)
{
uint8_t v___x_619_; uint8_t v___x_620_; 
v___x_619_ = 13;
v___x_620_ = lean_uint8_dec_eq(v_b_614_, v___x_619_);
if (v___x_620_ == 0)
{
uint8_t v___x_621_; uint8_t v___x_622_; 
v___x_621_ = 32;
v___x_622_ = lean_uint8_dec_eq(v_b_614_, v___x_621_);
if (v___x_622_ == 0)
{
lean_object* v___s_623_; 
v___s_623_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_623_, 0, v_array_604_);
lean_ctor_set(v___s_623_, 1, v_idx_606_);
return v___s_623_;
}
else
{
lean_dec(v_idx_606_);
goto v___jp_610_;
}
}
else
{
lean_dec(v_idx_606_);
goto v___jp_610_;
}
}
else
{
lean_dec(v_idx_606_);
goto v___jp_610_;
}
}
else
{
lean_dec(v_idx_606_);
goto v___jp_610_;
}
v___jp_610_:
{
size_t v___x_611_; size_t v___x_612_; 
v___x_611_ = ((size_t)1ULL);
v___x_612_ = lean_usize_add(v_idx_605_, v___x_611_);
v_idx_605_ = v___x_612_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipWs___flat(lean_object* v_array_624_, lean_object* v_idx_625_){
_start:
{
uint8_t v___x_626_; 
v___x_626_ = lean_is_scalar(v_idx_625_);
if (v___x_626_ == 0)
{
lean_object* v___x_627_; uint8_t v___x_628_; 
v___x_627_ = lean_byte_array_size(v_array_624_);
v___x_628_ = lean_nat_dec_lt(v_idx_625_, v___x_627_);
if (v___x_628_ == 0)
{
lean_object* v___s_629_; 
v___s_629_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_629_, 0, v_array_624_);
lean_ctor_set(v___s_629_, 1, v_idx_625_);
return v___s_629_;
}
else
{
uint8_t v_b_634_; uint8_t v___x_635_; uint8_t v___x_636_; 
v_b_634_ = lean_byte_array_fget(v_array_624_, v_idx_625_);
v___x_635_ = 9;
v___x_636_ = lean_uint8_dec_eq(v_b_634_, v___x_635_);
if (v___x_636_ == 0)
{
uint8_t v___x_637_; uint8_t v___x_638_; 
v___x_637_ = 10;
v___x_638_ = lean_uint8_dec_eq(v_b_634_, v___x_637_);
if (v___x_638_ == 0)
{
uint8_t v___x_639_; uint8_t v___x_640_; 
v___x_639_ = 13;
v___x_640_ = lean_uint8_dec_eq(v_b_634_, v___x_639_);
if (v___x_640_ == 0)
{
uint8_t v___x_641_; uint8_t v___x_642_; 
v___x_641_ = 32;
v___x_642_ = lean_uint8_dec_eq(v_b_634_, v___x_641_);
if (v___x_642_ == 0)
{
lean_object* v___s_643_; 
v___s_643_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_643_, 0, v_array_624_);
lean_ctor_set(v___s_643_, 1, v_idx_625_);
return v___s_643_;
}
else
{
goto v___jp_630_;
}
}
else
{
goto v___jp_630_;
}
}
else
{
goto v___jp_630_;
}
}
else
{
goto v___jp_630_;
}
v___jp_630_:
{
lean_object* v___x_631_; lean_object* v___x_632_; 
v___x_631_ = lean_unsigned_to_nat(1u);
v___x_632_ = lean_nat_add(v_idx_625_, v___x_631_);
lean_dec(v_idx_625_);
v_idx_625_ = v___x_632_;
goto _start;
}
}
}
else
{
size_t v___x_644_; lean_object* v___x_645_; 
v___x_644_ = lean_usize_of_nat(v_idx_625_);
lean_dec(v_idx_625_);
v___x_645_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipWs___flat___usize(v_array_624_, v___x_644_);
return v___x_645_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipWs___flat___usize___boxed(lean_object* v_array_646_, lean_object* v_idx_647_){
_start:
{
size_t v_idx_247__boxed_648_; lean_object* v_res_649_; 
v_idx_247__boxed_648_ = lean_unbox_usize(v_idx_647_);
lean_dec(v_idx_647_);
v_res_649_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipWs___flat___usize(v_array_646_, v_idx_247__boxed_648_);
return v_res_649_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipWs(lean_object* v_it_650_){
_start:
{
lean_object* v___f_651_; lean_object* v___f_652_; lean_object* v___x_653_; 
v___f_651_ = lean_ctor_get(v_it_650_, 0);
lean_inc_ref(v___f_651_);
v___f_652_ = lean_ctor_get(v_it_650_, 1);
lean_inc(v___f_652_);
lean_dec_ref(v_it_650_);
v___x_653_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipWs___flat(v___f_651_, v___f_652_);
return v___x_653_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_ws(lean_object* v_it_654_){
_start:
{
lean_object* v___f_655_; lean_object* v___f_656_; lean_object* v___x_658_; uint8_t v_isShared_659_; uint8_t v_isSharedCheck_665_; 
v___f_655_ = lean_ctor_get(v_it_654_, 0);
v___f_656_ = lean_ctor_get(v_it_654_, 1);
v_isSharedCheck_665_ = !lean_is_exclusive(v_it_654_);
if (v_isSharedCheck_665_ == 0)
{
v___x_658_ = v_it_654_;
v_isShared_659_ = v_isSharedCheck_665_;
goto v_resetjp_657_;
}
else
{
lean_inc(v___f_656_);
lean_inc(v___f_655_);
lean_dec(v_it_654_);
v___x_658_ = lean_box(0);
v_isShared_659_ = v_isSharedCheck_665_;
goto v_resetjp_657_;
}
v_resetjp_657_:
{
lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_663_; 
v___x_660_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_skipWs___flat(v___f_655_, v___f_656_);
v___x_661_ = lean_box(0);
if (v_isShared_659_ == 0)
{
lean_ctor_set(v___x_658_, 1, v___x_661_);
lean_ctor_set(v___x_658_, 0, v___x_660_);
v___x_663_ = v___x_658_;
goto v_reusejp_662_;
}
else
{
lean_object* v_reuseFailAlloc_664_; 
v_reuseFailAlloc_664_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_664_, 0, v___x_660_);
lean_ctor_set(v_reuseFailAlloc_664_, 1, v___x_661_);
v___x_663_ = v_reuseFailAlloc_664_;
goto v_reusejp_662_;
}
v_reusejp_662_:
{
return v___x_663_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_take(lean_object* v_n_666_, lean_object* v_it_667_){
_start:
{
lean_object* v___x_668_; uint8_t v___x_669_; 
v___x_668_ = l_ByteArray_Iterator_remainingBytes(v_it_667_);
v___x_669_ = lean_nat_dec_lt(v___x_668_, v_n_666_);
lean_dec(v___x_668_);
if (v___x_669_ == 0)
{
lean_object* v_array_670_; lean_object* v_idx_671_; lean_object* v___x_673_; uint8_t v_isShared_674_; uint8_t v_isSharedCheck_690_; 
v_array_670_ = lean_ctor_get(v_it_667_, 0);
v_idx_671_ = lean_ctor_get(v_it_667_, 1);
v_isSharedCheck_690_ = !lean_is_exclusive(v_it_667_);
if (v_isSharedCheck_690_ == 0)
{
v___x_673_ = v_it_667_;
v_isShared_674_ = v_isSharedCheck_690_;
goto v_resetjp_672_;
}
else
{
lean_inc(v_idx_671_);
lean_inc(v_array_670_);
lean_dec(v_it_667_);
v___x_673_ = lean_box(0);
v_isShared_674_ = v_isSharedCheck_690_;
goto v_resetjp_672_;
}
v_resetjp_672_:
{
lean_object* v___x_675_; lean_object* v___x_677_; 
v___x_675_ = lean_nat_add(v_idx_671_, v_n_666_);
lean_inc(v___x_675_);
lean_inc_ref(v_array_670_);
if (v_isShared_674_ == 0)
{
lean_ctor_set(v___x_673_, 1, v___x_675_);
v___x_677_ = v___x_673_;
goto v_reusejp_676_;
}
else
{
lean_object* v_reuseFailAlloc_689_; 
v_reuseFailAlloc_689_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_689_, 0, v_array_670_);
lean_ctor_set(v_reuseFailAlloc_689_, 1, v___x_675_);
v___x_677_ = v_reuseFailAlloc_689_;
goto v_reusejp_676_;
}
v_reusejp_676_:
{
lean_object* v_lower_679_; lean_object* v_upper_680_; lean_object* v___x_683_; lean_object* v___x_684_; lean_object* v___y_686_; uint8_t v___x_688_; 
v___x_683_ = lean_unsigned_to_nat(0u);
v___x_684_ = lean_byte_array_size(v_array_670_);
v___x_688_ = lean_nat_dec_le(v_idx_671_, v___x_683_);
if (v___x_688_ == 0)
{
v___y_686_ = v_idx_671_;
goto v___jp_685_;
}
else
{
lean_dec(v_idx_671_);
v___y_686_ = v___x_683_;
goto v___jp_685_;
}
v___jp_678_:
{
lean_object* v___x_681_; lean_object* v___x_682_; 
v___x_681_ = l_ByteArray_toByteSlice(v_array_670_, v_lower_679_, v_upper_680_);
v___x_682_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_682_, 0, v___x_677_);
lean_ctor_set(v___x_682_, 1, v___x_681_);
return v___x_682_;
}
v___jp_685_:
{
uint8_t v___x_687_; 
v___x_687_ = lean_nat_dec_le(v___x_675_, v___x_684_);
if (v___x_687_ == 0)
{
lean_dec(v___x_675_);
v_lower_679_ = v___y_686_;
v_upper_680_ = v___x_684_;
goto v___jp_678_;
}
else
{
v_lower_679_ = v___y_686_;
v_upper_680_ = v___x_675_;
goto v___jp_678_;
}
}
}
}
}
else
{
lean_object* v___x_691_; lean_object* v___x_692_; 
v___x_691_ = lean_box(0);
v___x_692_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_692_, 0, v_it_667_);
lean_ctor_set(v___x_692_, 1, v___x_691_);
return v___x_692_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_take___boxed(lean_object* v_n_693_, lean_object* v_it_694_){
_start:
{
lean_object* v_res_695_; 
v_res_695_ = l_Std_Internal_Parsec_ByteArray_take(v_n_693_, v_it_694_);
lean_dec(v_n_693_);
return v_res_695_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhile___unboxed(lean_object* v_pred_696_, lean_object* v_count_697_, lean_object* v_iter_698_){
_start:
{
lean_object* v_array_699_; lean_object* v_idx_700_; lean_object* v___x_701_; uint8_t v___x_702_; 
v_array_699_ = lean_ctor_get(v_iter_698_, 0);
v_idx_700_ = lean_ctor_get(v_iter_698_, 1);
v___x_701_ = lean_byte_array_size(v_array_699_);
v___x_702_ = lean_nat_dec_lt(v_idx_700_, v___x_701_);
if (v___x_702_ == 0)
{
uint8_t v___x_703_; lean_struct_o_o_u8 v___s_704_; 
lean_dec_ref(v_pred_696_);
v___x_703_ = 1;
v___s_704_.f0 = v_count_697_;
v___s_704_.f1 = v_iter_698_;
v___s_704_.f2 = v___x_703_;
return v___s_704_;
}
else
{
uint8_t v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; uint8_t v___x_708_; 
v___x_705_ = lean_byte_array_fget(v_array_699_, v_idx_700_);
v___x_706_ = lean_box(v___x_705_);
lean_inc_ref(v_pred_696_);
v___x_707_ = lean_apply_1(v_pred_696_, v___x_706_);
v___x_708_ = lean_unbox(v___x_707_);
if (v___x_708_ == 0)
{
uint8_t v___x_709_; lean_struct_o_o_u8 v___s_710_; 
lean_dec_ref(v_pred_696_);
v___x_709_ = lean_unbox(v___x_707_);
v___s_710_.f0 = v_count_697_;
v___s_710_.f1 = v_iter_698_;
v___s_710_.f2 = v___x_709_;
return v___s_710_;
}
else
{
lean_object* v___x_712_; uint8_t v_isShared_713_; uint8_t v_isSharedCheck_721_; 
lean_inc(v_idx_700_);
lean_inc_ref(v_array_699_);
v_isSharedCheck_721_ = !lean_is_exclusive(v_iter_698_);
if (v_isSharedCheck_721_ == 0)
{
lean_object* v_unused_722_; lean_object* v_unused_723_; 
v_unused_722_ = lean_ctor_get(v_iter_698_, 1);
lean_dec(v_unused_722_);
v_unused_723_ = lean_ctor_get(v_iter_698_, 0);
lean_dec(v_unused_723_);
v___x_712_ = v_iter_698_;
v_isShared_713_ = v_isSharedCheck_721_;
goto v_resetjp_711_;
}
else
{
lean_dec(v_iter_698_);
v___x_712_ = lean_box(0);
v_isShared_713_ = v_isSharedCheck_721_;
goto v_resetjp_711_;
}
v_resetjp_711_:
{
lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; lean_object* v___x_718_; 
v___x_714_ = lean_unsigned_to_nat(1u);
v___x_715_ = lean_nat_add(v_count_697_, v___x_714_);
lean_dec(v_count_697_);
v___x_716_ = lean_nat_add(v_idx_700_, v___x_714_);
lean_dec(v_idx_700_);
if (v_isShared_713_ == 0)
{
lean_ctor_set(v___x_712_, 1, v___x_716_);
v___x_718_ = v___x_712_;
goto v_reusejp_717_;
}
else
{
lean_object* v_reuseFailAlloc_720_; 
v_reuseFailAlloc_720_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_720_, 0, v_array_699_);
lean_ctor_set(v_reuseFailAlloc_720_, 1, v___x_716_);
v___x_718_ = v_reuseFailAlloc_720_;
goto v_reusejp_717_;
}
v_reusejp_717_:
{
v_count_697_ = v___x_715_;
v_iter_698_ = v___x_718_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhile(lean_object* v_pred_724_, lean_object* v_count_725_, lean_object* v_iter_726_){
_start:
{
lean_struct_o_o_u8 v___r_727_; lean_object* v___f_728_; lean_object* v___f_729_; uint8_t v___f_730_; lean_object* v___x_731_; lean_object* v___y_732_; lean_object* v___y_733_; 
v___r_727_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhile___unboxed(v_pred_724_, v_count_725_, v_iter_726_);
v___f_728_ = v___r_727_.f0;
v___f_729_ = v___r_727_.f1;
v___f_730_ = v___r_727_.f2;
v___x_731_ = lean_box(v___f_730_);
v___y_732_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_732_, 0, v___f_729_);
lean_ctor_set(v___y_732_, 1, v___x_731_);
v___y_733_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_733_, 0, v___f_728_);
lean_ctor_set(v___y_733_, 1, v___y_732_);
return v___y_733_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhile___unboxed___boxed(lean_object* v_pred_734_, lean_object* v_count_735_, lean_object* v_iter_736_){
_start:
{
lean_struct_o_o_u8 v_res_737_; lean_object* v_r_738_; 
v_res_737_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhile___unboxed(v_pred_734_, v_count_735_, v_iter_736_);
v_r_738_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_738_, 0, v_res_737_.f0);
lean_ctor_set(v_r_738_, 1, v_res_737_.f1);
lean_ctor_set(v_r_738_, 2, lean_box(v_res_737_.f2));
return v_r_738_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(lean_object* v_pred_739_, lean_object* v_limit_740_, lean_object* v_count_741_, lean_object* v_iter_742_){
_start:
{
uint8_t v___x_743_; 
v___x_743_ = lean_nat_dec_le(v_limit_740_, v_count_741_);
if (v___x_743_ == 0)
{
lean_object* v_array_744_; lean_object* v_idx_745_; lean_object* v___x_746_; uint8_t v___x_747_; 
v_array_744_ = lean_ctor_get(v_iter_742_, 0);
v_idx_745_ = lean_ctor_get(v_iter_742_, 1);
v___x_746_ = lean_byte_array_size(v_array_744_);
v___x_747_ = lean_nat_dec_lt(v_idx_745_, v___x_746_);
if (v___x_747_ == 0)
{
uint8_t v___x_748_; lean_struct_o_o_u8 v___s_749_; 
lean_dec_ref(v_pred_739_);
v___x_748_ = 1;
v___s_749_.f0 = v_count_741_;
v___s_749_.f1 = v_iter_742_;
v___s_749_.f2 = v___x_748_;
return v___s_749_;
}
else
{
uint8_t v___x_750_; lean_object* v___x_751_; lean_object* v___x_752_; uint8_t v___x_753_; 
v___x_750_ = lean_byte_array_fget(v_array_744_, v_idx_745_);
v___x_751_ = lean_box(v___x_750_);
lean_inc_ref(v_pred_739_);
v___x_752_ = lean_apply_1(v_pred_739_, v___x_751_);
v___x_753_ = lean_unbox(v___x_752_);
if (v___x_753_ == 0)
{
uint8_t v___x_754_; lean_struct_o_o_u8 v___s_755_; 
lean_dec_ref(v_pred_739_);
v___x_754_ = lean_unbox(v___x_752_);
v___s_755_.f0 = v_count_741_;
v___s_755_.f1 = v_iter_742_;
v___s_755_.f2 = v___x_754_;
return v___s_755_;
}
else
{
lean_object* v___x_757_; uint8_t v_isShared_758_; uint8_t v_isSharedCheck_766_; 
lean_inc(v_idx_745_);
lean_inc_ref(v_array_744_);
v_isSharedCheck_766_ = !lean_is_exclusive(v_iter_742_);
if (v_isSharedCheck_766_ == 0)
{
lean_object* v_unused_767_; lean_object* v_unused_768_; 
v_unused_767_ = lean_ctor_get(v_iter_742_, 1);
lean_dec(v_unused_767_);
v_unused_768_ = lean_ctor_get(v_iter_742_, 0);
lean_dec(v_unused_768_);
v___x_757_ = v_iter_742_;
v_isShared_758_ = v_isSharedCheck_766_;
goto v_resetjp_756_;
}
else
{
lean_dec(v_iter_742_);
v___x_757_ = lean_box(0);
v_isShared_758_ = v_isSharedCheck_766_;
goto v_resetjp_756_;
}
v_resetjp_756_:
{
lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_763_; 
v___x_759_ = lean_unsigned_to_nat(1u);
v___x_760_ = lean_nat_add(v_count_741_, v___x_759_);
lean_dec(v_count_741_);
v___x_761_ = lean_nat_add(v_idx_745_, v___x_759_);
lean_dec(v_idx_745_);
if (v_isShared_758_ == 0)
{
lean_ctor_set(v___x_757_, 1, v___x_761_);
v___x_763_ = v___x_757_;
goto v_reusejp_762_;
}
else
{
lean_object* v_reuseFailAlloc_765_; 
v_reuseFailAlloc_765_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_765_, 0, v_array_744_);
lean_ctor_set(v_reuseFailAlloc_765_, 1, v___x_761_);
v___x_763_ = v_reuseFailAlloc_765_;
goto v_reusejp_762_;
}
v_reusejp_762_:
{
v_count_741_ = v___x_760_;
v_iter_742_ = v___x_763_;
goto _start;
}
}
}
}
}
else
{
uint8_t v___x_769_; lean_struct_o_o_u8 v___s_770_; 
lean_dec_ref(v_pred_739_);
v___x_769_ = 0;
v___s_770_.f0 = v_count_741_;
v___s_770_.f1 = v_iter_742_;
v___s_770_.f2 = v___x_769_;
return v___s_770_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(lean_object* v_pred_771_, lean_object* v_limit_772_, lean_object* v_count_773_, lean_object* v_iter_774_){
_start:
{
lean_struct_o_o_u8 v___r_775_; lean_object* v___f_776_; lean_object* v___f_777_; uint8_t v___f_778_; lean_object* v___x_779_; lean_object* v___y_780_; lean_object* v___y_781_; 
v___r_775_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(v_pred_771_, v_limit_772_, v_count_773_, v_iter_774_);
v___f_776_ = v___r_775_.f0;
v___f_777_ = v___r_775_.f1;
v___f_778_ = v___r_775_.f2;
v___x_779_ = lean_box(v___f_778_);
v___y_780_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_780_, 0, v___f_777_);
lean_ctor_set(v___y_780_, 1, v___x_779_);
v___y_781_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_781_, 0, v___f_776_);
lean_ctor_set(v___y_781_, 1, v___y_780_);
return v___y_781_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed___boxed(lean_object* v_pred_782_, lean_object* v_limit_783_, lean_object* v_count_784_, lean_object* v_iter_785_){
_start:
{
lean_struct_o_o_u8 v_res_786_; lean_object* v_r_787_; 
v_res_786_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(v_pred_782_, v_limit_783_, v_count_784_, v_iter_785_);
lean_dec(v_limit_783_);
v_r_787_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_787_, 0, v_res_786_.f0);
lean_ctor_set(v_r_787_, 1, v_res_786_.f1);
lean_ctor_set(v_r_787_, 2, lean_box(v_res_786_.f2));
return v_r_787_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___boxed(lean_object* v_pred_788_, lean_object* v_limit_789_, lean_object* v_count_790_, lean_object* v_iter_791_){
_start:
{
lean_object* v_res_792_; 
v_res_792_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo(v_pred_788_, v_limit_789_, v_count_790_, v_iter_791_);
lean_dec(v_limit_789_);
return v_res_792_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeWhile(lean_object* v_pred_793_, lean_object* v_it_794_){
_start:
{
lean_object* v___x_795_; lean_struct_o_o_u8 v___x_796_; uint8_t v_snd_797_; 
v___x_795_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_it_794_);
v___x_796_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhile___unboxed(v_pred_793_, v___x_795_, v_it_794_);
v_snd_797_ = v___x_796_.f2;
if (v_snd_797_ == 0)
{
lean_object* v_fst_798_; lean_object* v_fst_799_; lean_object* v_array_800_; lean_object* v_idx_801_; lean_object* v___x_803_; uint8_t v_isShared_804_; uint8_t v_isSharedCheck_818_; 
v_fst_798_ = v___x_796_.f0;
v_fst_799_ = v___x_796_.f1;
v_array_800_ = lean_ctor_get(v_it_794_, 0);
v_idx_801_ = lean_ctor_get(v_it_794_, 1);
v_isSharedCheck_818_ = !lean_is_exclusive(v_it_794_);
if (v_isSharedCheck_818_ == 0)
{
v___x_803_ = v_it_794_;
v_isShared_804_ = v_isSharedCheck_818_;
goto v_resetjp_802_;
}
else
{
lean_inc(v_idx_801_);
lean_inc(v_array_800_);
lean_dec(v_it_794_);
v___x_803_ = lean_box(0);
v_isShared_804_ = v_isSharedCheck_818_;
goto v_resetjp_802_;
}
v_resetjp_802_:
{
lean_object* v_lower_806_; lean_object* v_upper_807_; lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v___y_815_; uint8_t v___x_817_; 
v___x_812_ = lean_nat_add(v_idx_801_, v_fst_798_);
lean_dec(v_fst_798_);
v___x_813_ = lean_byte_array_size(v_array_800_);
v___x_817_ = lean_nat_dec_le(v_idx_801_, v___x_795_);
if (v___x_817_ == 0)
{
v___y_815_ = v_idx_801_;
goto v___jp_814_;
}
else
{
lean_dec(v_idx_801_);
v___y_815_ = v___x_795_;
goto v___jp_814_;
}
v___jp_805_:
{
lean_object* v___x_808_; lean_object* v___x_810_; 
v___x_808_ = l_ByteArray_toByteSlice(v_array_800_, v_lower_806_, v_upper_807_);
if (v_isShared_804_ == 0)
{
lean_ctor_set(v___x_803_, 1, v___x_808_);
lean_ctor_set(v___x_803_, 0, v_fst_799_);
v___x_810_ = v___x_803_;
goto v_reusejp_809_;
}
else
{
lean_object* v_reuseFailAlloc_811_; 
v_reuseFailAlloc_811_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_811_, 0, v_fst_799_);
lean_ctor_set(v_reuseFailAlloc_811_, 1, v___x_808_);
v___x_810_ = v_reuseFailAlloc_811_;
goto v_reusejp_809_;
}
v_reusejp_809_:
{
return v___x_810_;
}
}
v___jp_814_:
{
uint8_t v___x_816_; 
v___x_816_ = lean_nat_dec_le(v___x_812_, v___x_813_);
if (v___x_816_ == 0)
{
lean_dec(v___x_812_);
v_lower_806_ = v___y_815_;
v_upper_807_ = v___x_813_;
goto v___jp_805_;
}
else
{
v_lower_806_ = v___y_815_;
v_upper_807_ = v___x_812_;
goto v___jp_805_;
}
}
}
}
else
{
lean_object* v_fst_819_; lean_object* v___f_820_; lean_object* v___x_821_; lean_object* v___x_822_; 
lean_dec_ref(v_it_794_);
v_fst_819_ = v___x_796_.f1;
v___f_820_ = v___x_796_.f0;
lean_dec(v___f_820_);
v___x_821_ = lean_box(0);
v___x_822_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_822_, 0, v_fst_819_);
lean_ctor_set(v___x_822_, 1, v___x_821_);
return v___x_822_;
}
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Parsec_ByteArray_takeUntil___lam__0(lean_object* v_pred_823_, uint8_t v_b_824_){
_start:
{
lean_object* v___x_825_; lean_object* v___x_826_; uint8_t v___x_827_; 
v___x_825_ = lean_box(v_b_824_);
v___x_826_ = lean_apply_1(v_pred_823_, v___x_825_);
v___x_827_ = lean_unbox(v___x_826_);
if (v___x_827_ == 0)
{
uint8_t v___x_828_; 
v___x_828_ = 1;
return v___x_828_;
}
else
{
uint8_t v___x_829_; 
v___x_829_ = 0;
return v___x_829_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeUntil___lam__0___boxed(lean_object* v_pred_830_, lean_object* v_b_831_){
_start:
{
uint8_t v_b_boxed_832_; uint8_t v_res_833_; lean_object* v_r_834_; 
v_b_boxed_832_ = lean_unbox(v_b_831_);
v_res_833_ = l_Std_Internal_Parsec_ByteArray_takeUntil___lam__0(v_pred_830_, v_b_boxed_832_);
v_r_834_ = lean_box(v_res_833_);
return v_r_834_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeUntil(lean_object* v_pred_835_, lean_object* v_a_836_){
_start:
{
lean_object* v___f_837_; lean_object* v___x_838_; lean_struct_o_o_u8 v___x_839_; uint8_t v_snd_840_; 
v___f_837_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_takeUntil___lam__0___boxed), 2, 1);
lean_closure_set(v___f_837_, 0, v_pred_835_);
v___x_838_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_836_);
v___x_839_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhile___unboxed(v___f_837_, v___x_838_, v_a_836_);
v_snd_840_ = v___x_839_.f2;
if (v_snd_840_ == 0)
{
lean_object* v_fst_841_; lean_object* v_fst_842_; lean_object* v_array_843_; lean_object* v_idx_844_; lean_object* v___x_846_; uint8_t v_isShared_847_; uint8_t v_isSharedCheck_861_; 
v_fst_841_ = v___x_839_.f0;
v_fst_842_ = v___x_839_.f1;
v_array_843_ = lean_ctor_get(v_a_836_, 0);
v_idx_844_ = lean_ctor_get(v_a_836_, 1);
v_isSharedCheck_861_ = !lean_is_exclusive(v_a_836_);
if (v_isSharedCheck_861_ == 0)
{
v___x_846_ = v_a_836_;
v_isShared_847_ = v_isSharedCheck_861_;
goto v_resetjp_845_;
}
else
{
lean_inc(v_idx_844_);
lean_inc(v_array_843_);
lean_dec(v_a_836_);
v___x_846_ = lean_box(0);
v_isShared_847_ = v_isSharedCheck_861_;
goto v_resetjp_845_;
}
v_resetjp_845_:
{
lean_object* v_lower_849_; lean_object* v_upper_850_; lean_object* v___x_855_; lean_object* v___x_856_; lean_object* v___y_858_; uint8_t v___x_860_; 
v___x_855_ = lean_nat_add(v_idx_844_, v_fst_841_);
lean_dec(v_fst_841_);
v___x_856_ = lean_byte_array_size(v_array_843_);
v___x_860_ = lean_nat_dec_le(v_idx_844_, v___x_838_);
if (v___x_860_ == 0)
{
v___y_858_ = v_idx_844_;
goto v___jp_857_;
}
else
{
lean_dec(v_idx_844_);
v___y_858_ = v___x_838_;
goto v___jp_857_;
}
v___jp_848_:
{
lean_object* v___x_851_; lean_object* v___x_853_; 
v___x_851_ = l_ByteArray_toByteSlice(v_array_843_, v_lower_849_, v_upper_850_);
if (v_isShared_847_ == 0)
{
lean_ctor_set(v___x_846_, 1, v___x_851_);
lean_ctor_set(v___x_846_, 0, v_fst_842_);
v___x_853_ = v___x_846_;
goto v_reusejp_852_;
}
else
{
lean_object* v_reuseFailAlloc_854_; 
v_reuseFailAlloc_854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_854_, 0, v_fst_842_);
lean_ctor_set(v_reuseFailAlloc_854_, 1, v___x_851_);
v___x_853_ = v_reuseFailAlloc_854_;
goto v_reusejp_852_;
}
v_reusejp_852_:
{
return v___x_853_;
}
}
v___jp_857_:
{
uint8_t v___x_859_; 
v___x_859_ = lean_nat_dec_le(v___x_855_, v___x_856_);
if (v___x_859_ == 0)
{
lean_dec(v___x_855_);
v_lower_849_ = v___y_858_;
v_upper_850_ = v___x_856_;
goto v___jp_848_;
}
else
{
v_lower_849_ = v___y_858_;
v_upper_850_ = v___x_855_;
goto v___jp_848_;
}
}
}
}
else
{
lean_object* v_fst_862_; lean_object* v___f_863_; lean_object* v___x_864_; lean_object* v___x_865_; 
lean_dec_ref(v_a_836_);
v_fst_862_ = v___x_839_.f1;
v___f_863_ = v___x_839_.f0;
lean_dec(v___f_863_);
v___x_864_ = lean_box(0);
v___x_865_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_865_, 0, v_fst_862_);
lean_ctor_set(v___x_865_, 1, v___x_864_);
return v___x_865_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipWhile(lean_object* v_pred_866_, lean_object* v_it_867_){
_start:
{
lean_object* v___x_868_; lean_struct_o_o_u8 v___x_869_; uint8_t v_snd_870_; 
v___x_868_ = lean_unsigned_to_nat(0u);
v___x_869_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhile___unboxed(v_pred_866_, v___x_868_, v_it_867_);
v_snd_870_ = v___x_869_.f2;
if (v_snd_870_ == 0)
{
lean_object* v_fst_871_; lean_object* v___f_872_; lean_object* v___x_873_; lean_object* v___x_874_; 
v_fst_871_ = v___x_869_.f1;
v___f_872_ = v___x_869_.f0;
lean_dec(v___f_872_);
v___x_873_ = lean_box(0);
v___x_874_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_874_, 0, v_fst_871_);
lean_ctor_set(v___x_874_, 1, v___x_873_);
return v___x_874_;
}
else
{
lean_object* v_fst_875_; lean_object* v___f_876_; lean_object* v___x_877_; lean_object* v___x_878_; 
v_fst_875_ = v___x_869_.f1;
v___f_876_ = v___x_869_.f0;
lean_dec(v___f_876_);
v___x_877_ = lean_box(0);
v___x_878_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_878_, 0, v_fst_875_);
lean_ctor_set(v___x_878_, 1, v___x_877_);
return v___x_878_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipUntil(lean_object* v_pred_879_, lean_object* v_a_880_){
_start:
{
lean_object* v___f_881_; lean_object* v___x_882_; lean_struct_o_o_u8 v___x_883_; uint8_t v_snd_884_; 
v___f_881_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_takeUntil___lam__0___boxed), 2, 1);
lean_closure_set(v___f_881_, 0, v_pred_879_);
v___x_882_ = lean_unsigned_to_nat(0u);
v___x_883_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhile___unboxed(v___f_881_, v___x_882_, v_a_880_);
v_snd_884_ = v___x_883_.f2;
if (v_snd_884_ == 0)
{
lean_object* v_fst_885_; lean_object* v___f_886_; lean_object* v___x_887_; lean_object* v___x_888_; 
v_fst_885_ = v___x_883_.f1;
v___f_886_ = v___x_883_.f0;
lean_dec(v___f_886_);
v___x_887_ = lean_box(0);
v___x_888_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_888_, 0, v_fst_885_);
lean_ctor_set(v___x_888_, 1, v___x_887_);
return v___x_888_;
}
else
{
lean_object* v_fst_889_; lean_object* v___f_890_; lean_object* v___x_891_; lean_object* v___x_892_; 
v_fst_889_ = v___x_883_.f1;
v___f_890_ = v___x_883_.f0;
lean_dec(v___f_890_);
v___x_891_ = lean_box(0);
v___x_892_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_892_, 0, v_fst_889_);
lean_ctor_set(v___x_892_, 1, v___x_891_);
return v___x_892_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeWhileUpTo(lean_object* v_pred_893_, lean_object* v_limit_894_, lean_object* v_it_895_){
_start:
{
lean_object* v___x_896_; lean_struct_o_o_u8 v___x_897_; uint8_t v_snd_898_; 
v___x_896_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_it_895_);
v___x_897_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(v_pred_893_, v_limit_894_, v___x_896_, v_it_895_);
v_snd_898_ = v___x_897_.f2;
if (v_snd_898_ == 0)
{
lean_object* v_fst_899_; lean_object* v_fst_900_; lean_object* v_array_901_; lean_object* v_idx_902_; lean_object* v___x_904_; uint8_t v_isShared_905_; uint8_t v_isSharedCheck_919_; 
v_fst_899_ = v___x_897_.f0;
v_fst_900_ = v___x_897_.f1;
v_array_901_ = lean_ctor_get(v_it_895_, 0);
v_idx_902_ = lean_ctor_get(v_it_895_, 1);
v_isSharedCheck_919_ = !lean_is_exclusive(v_it_895_);
if (v_isSharedCheck_919_ == 0)
{
v___x_904_ = v_it_895_;
v_isShared_905_ = v_isSharedCheck_919_;
goto v_resetjp_903_;
}
else
{
lean_inc(v_idx_902_);
lean_inc(v_array_901_);
lean_dec(v_it_895_);
v___x_904_ = lean_box(0);
v_isShared_905_ = v_isSharedCheck_919_;
goto v_resetjp_903_;
}
v_resetjp_903_:
{
lean_object* v_lower_907_; lean_object* v_upper_908_; lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___y_916_; uint8_t v___x_918_; 
v___x_913_ = lean_nat_add(v_idx_902_, v_fst_899_);
lean_dec(v_fst_899_);
v___x_914_ = lean_byte_array_size(v_array_901_);
v___x_918_ = lean_nat_dec_le(v_idx_902_, v___x_896_);
if (v___x_918_ == 0)
{
v___y_916_ = v_idx_902_;
goto v___jp_915_;
}
else
{
lean_dec(v_idx_902_);
v___y_916_ = v___x_896_;
goto v___jp_915_;
}
v___jp_906_:
{
lean_object* v___x_909_; lean_object* v___x_911_; 
v___x_909_ = l_ByteArray_toByteSlice(v_array_901_, v_lower_907_, v_upper_908_);
if (v_isShared_905_ == 0)
{
lean_ctor_set(v___x_904_, 1, v___x_909_);
lean_ctor_set(v___x_904_, 0, v_fst_900_);
v___x_911_ = v___x_904_;
goto v_reusejp_910_;
}
else
{
lean_object* v_reuseFailAlloc_912_; 
v_reuseFailAlloc_912_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_912_, 0, v_fst_900_);
lean_ctor_set(v_reuseFailAlloc_912_, 1, v___x_909_);
v___x_911_ = v_reuseFailAlloc_912_;
goto v_reusejp_910_;
}
v_reusejp_910_:
{
return v___x_911_;
}
}
v___jp_915_:
{
uint8_t v___x_917_; 
v___x_917_ = lean_nat_dec_le(v___x_913_, v___x_914_);
if (v___x_917_ == 0)
{
lean_dec(v___x_913_);
v_lower_907_ = v___y_916_;
v_upper_908_ = v___x_914_;
goto v___jp_906_;
}
else
{
v_lower_907_ = v___y_916_;
v_upper_908_ = v___x_913_;
goto v___jp_906_;
}
}
}
}
else
{
lean_object* v_fst_920_; lean_object* v___f_921_; lean_object* v___x_922_; lean_object* v___x_923_; 
lean_dec_ref(v_it_895_);
v_fst_920_ = v___x_897_.f1;
v___f_921_ = v___x_897_.f0;
lean_dec(v___f_921_);
v___x_922_ = lean_box(0);
v___x_923_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_923_, 0, v_fst_920_);
lean_ctor_set(v___x_923_, 1, v___x_922_);
return v___x_923_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeWhileUpTo___boxed(lean_object* v_pred_924_, lean_object* v_limit_925_, lean_object* v_it_926_){
_start:
{
lean_object* v_res_927_; 
v_res_927_ = l_Std_Internal_Parsec_ByteArray_takeWhileUpTo(v_pred_924_, v_limit_925_, v_it_926_);
lean_dec(v_limit_925_);
return v_res_927_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeWhileUpTo1(lean_object* v_pred_931_, lean_object* v_limit_932_, lean_object* v_it_933_){
_start:
{
lean_object* v___x_934_; lean_struct_o_o_u8 v___x_935_; uint8_t v_snd_936_; 
v___x_934_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_it_933_);
v___x_935_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(v_pred_931_, v_limit_932_, v___x_934_, v_it_933_);
v_snd_936_ = v___x_935_.f2;
if (v_snd_936_ == 0)
{
lean_object* v_fst_937_; lean_object* v_fst_938_; uint8_t v___x_939_; 
v_fst_937_ = v___x_935_.f0;
v_fst_938_ = v___x_935_.f1;
v___x_939_ = lean_nat_dec_eq(v_fst_937_, v___x_934_);
if (v___x_939_ == 0)
{
lean_object* v_array_940_; lean_object* v_idx_941_; lean_object* v___x_943_; uint8_t v_isShared_944_; uint8_t v_isSharedCheck_958_; 
v_array_940_ = lean_ctor_get(v_it_933_, 0);
v_idx_941_ = lean_ctor_get(v_it_933_, 1);
v_isSharedCheck_958_ = !lean_is_exclusive(v_it_933_);
if (v_isSharedCheck_958_ == 0)
{
v___x_943_ = v_it_933_;
v_isShared_944_ = v_isSharedCheck_958_;
goto v_resetjp_942_;
}
else
{
lean_inc(v_idx_941_);
lean_inc(v_array_940_);
lean_dec(v_it_933_);
v___x_943_ = lean_box(0);
v_isShared_944_ = v_isSharedCheck_958_;
goto v_resetjp_942_;
}
v_resetjp_942_:
{
lean_object* v_lower_946_; lean_object* v_upper_947_; lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v___y_955_; uint8_t v___x_957_; 
v___x_952_ = lean_nat_add(v_idx_941_, v_fst_937_);
lean_dec(v_fst_937_);
v___x_953_ = lean_byte_array_size(v_array_940_);
v___x_957_ = lean_nat_dec_le(v_idx_941_, v___x_934_);
if (v___x_957_ == 0)
{
v___y_955_ = v_idx_941_;
goto v___jp_954_;
}
else
{
lean_dec(v_idx_941_);
v___y_955_ = v___x_934_;
goto v___jp_954_;
}
v___jp_945_:
{
lean_object* v___x_948_; lean_object* v___x_950_; 
v___x_948_ = l_ByteArray_toByteSlice(v_array_940_, v_lower_946_, v_upper_947_);
if (v_isShared_944_ == 0)
{
lean_ctor_set(v___x_943_, 1, v___x_948_);
lean_ctor_set(v___x_943_, 0, v_fst_938_);
v___x_950_ = v___x_943_;
goto v_reusejp_949_;
}
else
{
lean_object* v_reuseFailAlloc_951_; 
v_reuseFailAlloc_951_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_951_, 0, v_fst_938_);
lean_ctor_set(v_reuseFailAlloc_951_, 1, v___x_948_);
v___x_950_ = v_reuseFailAlloc_951_;
goto v_reusejp_949_;
}
v_reusejp_949_:
{
return v___x_950_;
}
}
v___jp_954_:
{
uint8_t v___x_956_; 
v___x_956_ = lean_nat_dec_le(v___x_952_, v___x_953_);
if (v___x_956_ == 0)
{
lean_dec(v___x_952_);
v_lower_946_ = v___y_955_;
v_upper_947_ = v___x_953_;
goto v___jp_945_;
}
else
{
v_lower_946_ = v___y_955_;
v_upper_947_ = v___x_952_;
goto v___jp_945_;
}
}
}
}
else
{
lean_object* v___x_959_; lean_object* v___x_960_; 
lean_dec_ref(v_fst_938_);
lean_dec(v_fst_937_);
v___x_959_ = ((lean_object*)(l_Std_Internal_Parsec_ByteArray_takeWhileUpTo1___closed__1));
v___x_960_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_960_, 0, v_it_933_);
lean_ctor_set(v___x_960_, 1, v___x_959_);
return v___x_960_;
}
}
else
{
lean_object* v_fst_961_; lean_object* v___f_962_; lean_object* v___x_963_; lean_object* v___x_964_; 
lean_dec_ref(v_it_933_);
v_fst_961_ = v___x_935_.f1;
v___f_962_ = v___x_935_.f0;
lean_dec(v___f_962_);
v___x_963_ = lean_box(0);
v___x_964_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_964_, 0, v_fst_961_);
lean_ctor_set(v___x_964_, 1, v___x_963_);
return v___x_964_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeWhileUpTo1___boxed(lean_object* v_pred_965_, lean_object* v_limit_966_, lean_object* v_it_967_){
_start:
{
lean_object* v_res_968_; 
v_res_968_ = l_Std_Internal_Parsec_ByteArray_takeWhileUpTo1(v_pred_965_, v_limit_966_, v_it_967_);
lean_dec(v_limit_966_);
return v_res_968_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeUntilUpTo(lean_object* v_pred_969_, lean_object* v_limit_970_, lean_object* v_a_971_){
_start:
{
lean_object* v___f_972_; lean_object* v___x_973_; lean_struct_o_o_u8 v___x_974_; uint8_t v_snd_975_; 
v___f_972_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_takeUntil___lam__0___boxed), 2, 1);
lean_closure_set(v___f_972_, 0, v_pred_969_);
v___x_973_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_971_);
v___x_974_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(v___f_972_, v_limit_970_, v___x_973_, v_a_971_);
v_snd_975_ = v___x_974_.f2;
if (v_snd_975_ == 0)
{
lean_object* v_fst_976_; lean_object* v_fst_977_; lean_object* v_array_978_; lean_object* v_idx_979_; lean_object* v___x_981_; uint8_t v_isShared_982_; uint8_t v_isSharedCheck_996_; 
v_fst_976_ = v___x_974_.f0;
v_fst_977_ = v___x_974_.f1;
v_array_978_ = lean_ctor_get(v_a_971_, 0);
v_idx_979_ = lean_ctor_get(v_a_971_, 1);
v_isSharedCheck_996_ = !lean_is_exclusive(v_a_971_);
if (v_isSharedCheck_996_ == 0)
{
v___x_981_ = v_a_971_;
v_isShared_982_ = v_isSharedCheck_996_;
goto v_resetjp_980_;
}
else
{
lean_inc(v_idx_979_);
lean_inc(v_array_978_);
lean_dec(v_a_971_);
v___x_981_ = lean_box(0);
v_isShared_982_ = v_isSharedCheck_996_;
goto v_resetjp_980_;
}
v_resetjp_980_:
{
lean_object* v_lower_984_; lean_object* v_upper_985_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___y_993_; uint8_t v___x_995_; 
v___x_990_ = lean_nat_add(v_idx_979_, v_fst_976_);
lean_dec(v_fst_976_);
v___x_991_ = lean_byte_array_size(v_array_978_);
v___x_995_ = lean_nat_dec_le(v_idx_979_, v___x_973_);
if (v___x_995_ == 0)
{
v___y_993_ = v_idx_979_;
goto v___jp_992_;
}
else
{
lean_dec(v_idx_979_);
v___y_993_ = v___x_973_;
goto v___jp_992_;
}
v___jp_983_:
{
lean_object* v___x_986_; lean_object* v___x_988_; 
v___x_986_ = l_ByteArray_toByteSlice(v_array_978_, v_lower_984_, v_upper_985_);
if (v_isShared_982_ == 0)
{
lean_ctor_set(v___x_981_, 1, v___x_986_);
lean_ctor_set(v___x_981_, 0, v_fst_977_);
v___x_988_ = v___x_981_;
goto v_reusejp_987_;
}
else
{
lean_object* v_reuseFailAlloc_989_; 
v_reuseFailAlloc_989_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_989_, 0, v_fst_977_);
lean_ctor_set(v_reuseFailAlloc_989_, 1, v___x_986_);
v___x_988_ = v_reuseFailAlloc_989_;
goto v_reusejp_987_;
}
v_reusejp_987_:
{
return v___x_988_;
}
}
v___jp_992_:
{
uint8_t v___x_994_; 
v___x_994_ = lean_nat_dec_le(v___x_990_, v___x_991_);
if (v___x_994_ == 0)
{
lean_dec(v___x_990_);
v_lower_984_ = v___y_993_;
v_upper_985_ = v___x_991_;
goto v___jp_983_;
}
else
{
v_lower_984_ = v___y_993_;
v_upper_985_ = v___x_990_;
goto v___jp_983_;
}
}
}
}
else
{
lean_object* v_fst_997_; lean_object* v___f_998_; lean_object* v___x_999_; lean_object* v___x_1000_; 
lean_dec_ref(v_a_971_);
v_fst_997_ = v___x_974_.f1;
v___f_998_ = v___x_974_.f0;
lean_dec(v___f_998_);
v___x_999_ = lean_box(0);
v___x_1000_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1000_, 0, v_fst_997_);
lean_ctor_set(v___x_1000_, 1, v___x_999_);
return v___x_1000_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeUntilUpTo___boxed(lean_object* v_pred_1001_, lean_object* v_limit_1002_, lean_object* v_a_1003_){
_start:
{
lean_object* v_res_1004_; 
v_res_1004_ = l_Std_Internal_Parsec_ByteArray_takeUntilUpTo(v_pred_1001_, v_limit_1002_, v_a_1003_);
lean_dec(v_limit_1002_);
return v_res_1004_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeWhileAtMost(lean_object* v_pred_1005_, lean_object* v_limit_1006_, lean_object* v_it_1007_){
_start:
{
lean_object* v___x_1008_; lean_struct_o_o_u8 v___x_1009_; lean_object* v_fst_1010_; lean_object* v_fst_1011_; lean_object* v_array_1012_; lean_object* v_idx_1013_; lean_object* v___x_1015_; uint8_t v_isShared_1016_; uint8_t v_isSharedCheck_1030_; 
v___x_1008_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_it_1007_);
v___x_1009_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(v_pred_1005_, v_limit_1006_, v___x_1008_, v_it_1007_);
v_fst_1010_ = v___x_1009_.f0;
v_fst_1011_ = v___x_1009_.f1;
v_array_1012_ = lean_ctor_get(v_it_1007_, 0);
v_idx_1013_ = lean_ctor_get(v_it_1007_, 1);
v_isSharedCheck_1030_ = !lean_is_exclusive(v_it_1007_);
if (v_isSharedCheck_1030_ == 0)
{
v___x_1015_ = v_it_1007_;
v_isShared_1016_ = v_isSharedCheck_1030_;
goto v_resetjp_1014_;
}
else
{
lean_inc(v_idx_1013_);
lean_inc(v_array_1012_);
lean_dec(v_it_1007_);
v___x_1015_ = lean_box(0);
v_isShared_1016_ = v_isSharedCheck_1030_;
goto v_resetjp_1014_;
}
v_resetjp_1014_:
{
lean_object* v_lower_1018_; lean_object* v_upper_1019_; lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___y_1027_; uint8_t v___x_1029_; 
v___x_1024_ = lean_nat_add(v_idx_1013_, v_fst_1010_);
lean_dec(v_fst_1010_);
v___x_1025_ = lean_byte_array_size(v_array_1012_);
v___x_1029_ = lean_nat_dec_le(v_idx_1013_, v___x_1008_);
if (v___x_1029_ == 0)
{
v___y_1027_ = v_idx_1013_;
goto v___jp_1026_;
}
else
{
lean_dec(v_idx_1013_);
v___y_1027_ = v___x_1008_;
goto v___jp_1026_;
}
v___jp_1017_:
{
lean_object* v___x_1020_; lean_object* v___x_1022_; 
v___x_1020_ = l_ByteArray_toByteSlice(v_array_1012_, v_lower_1018_, v_upper_1019_);
if (v_isShared_1016_ == 0)
{
lean_ctor_set(v___x_1015_, 1, v___x_1020_);
lean_ctor_set(v___x_1015_, 0, v_fst_1011_);
v___x_1022_ = v___x_1015_;
goto v_reusejp_1021_;
}
else
{
lean_object* v_reuseFailAlloc_1023_; 
v_reuseFailAlloc_1023_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1023_, 0, v_fst_1011_);
lean_ctor_set(v_reuseFailAlloc_1023_, 1, v___x_1020_);
v___x_1022_ = v_reuseFailAlloc_1023_;
goto v_reusejp_1021_;
}
v_reusejp_1021_:
{
return v___x_1022_;
}
}
v___jp_1026_:
{
uint8_t v___x_1028_; 
v___x_1028_ = lean_nat_dec_le(v___x_1024_, v___x_1025_);
if (v___x_1028_ == 0)
{
lean_dec(v___x_1024_);
v_lower_1018_ = v___y_1027_;
v_upper_1019_ = v___x_1025_;
goto v___jp_1017_;
}
else
{
v_lower_1018_ = v___y_1027_;
v_upper_1019_ = v___x_1024_;
goto v___jp_1017_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeWhileAtMost___boxed(lean_object* v_pred_1031_, lean_object* v_limit_1032_, lean_object* v_it_1033_){
_start:
{
lean_object* v_res_1034_; 
v_res_1034_ = l_Std_Internal_Parsec_ByteArray_takeWhileAtMost(v_pred_1031_, v_limit_1032_, v_it_1033_);
lean_dec(v_limit_1032_);
return v_res_1034_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeWhile1AtMost(lean_object* v_pred_1035_, lean_object* v_limit_1036_, lean_object* v_it_1037_){
_start:
{
lean_object* v___x_1038_; lean_struct_o_o_u8 v___x_1039_; lean_object* v_fst_1040_; lean_object* v_fst_1041_; uint8_t v___x_1042_; 
v___x_1038_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_it_1037_);
v___x_1039_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(v_pred_1035_, v_limit_1036_, v___x_1038_, v_it_1037_);
v_fst_1040_ = v___x_1039_.f0;
v_fst_1041_ = v___x_1039_.f1;
v___x_1042_ = lean_nat_dec_eq(v_fst_1040_, v___x_1038_);
if (v___x_1042_ == 0)
{
lean_object* v_array_1043_; lean_object* v_idx_1044_; lean_object* v___x_1046_; uint8_t v_isShared_1047_; uint8_t v_isSharedCheck_1061_; 
v_array_1043_ = lean_ctor_get(v_it_1037_, 0);
v_idx_1044_ = lean_ctor_get(v_it_1037_, 1);
v_isSharedCheck_1061_ = !lean_is_exclusive(v_it_1037_);
if (v_isSharedCheck_1061_ == 0)
{
v___x_1046_ = v_it_1037_;
v_isShared_1047_ = v_isSharedCheck_1061_;
goto v_resetjp_1045_;
}
else
{
lean_inc(v_idx_1044_);
lean_inc(v_array_1043_);
lean_dec(v_it_1037_);
v___x_1046_ = lean_box(0);
v_isShared_1047_ = v_isSharedCheck_1061_;
goto v_resetjp_1045_;
}
v_resetjp_1045_:
{
lean_object* v_lower_1049_; lean_object* v_upper_1050_; lean_object* v___x_1055_; lean_object* v___x_1056_; lean_object* v___y_1058_; uint8_t v___x_1060_; 
v___x_1055_ = lean_nat_add(v_idx_1044_, v_fst_1040_);
lean_dec(v_fst_1040_);
v___x_1056_ = lean_byte_array_size(v_array_1043_);
v___x_1060_ = lean_nat_dec_le(v_idx_1044_, v___x_1038_);
if (v___x_1060_ == 0)
{
v___y_1058_ = v_idx_1044_;
goto v___jp_1057_;
}
else
{
lean_dec(v_idx_1044_);
v___y_1058_ = v___x_1038_;
goto v___jp_1057_;
}
v___jp_1048_:
{
lean_object* v___x_1051_; lean_object* v___x_1053_; 
v___x_1051_ = l_ByteArray_toByteSlice(v_array_1043_, v_lower_1049_, v_upper_1050_);
if (v_isShared_1047_ == 0)
{
lean_ctor_set(v___x_1046_, 1, v___x_1051_);
lean_ctor_set(v___x_1046_, 0, v_fst_1041_);
v___x_1053_ = v___x_1046_;
goto v_reusejp_1052_;
}
else
{
lean_object* v_reuseFailAlloc_1054_; 
v_reuseFailAlloc_1054_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1054_, 0, v_fst_1041_);
lean_ctor_set(v_reuseFailAlloc_1054_, 1, v___x_1051_);
v___x_1053_ = v_reuseFailAlloc_1054_;
goto v_reusejp_1052_;
}
v_reusejp_1052_:
{
return v___x_1053_;
}
}
v___jp_1057_:
{
uint8_t v___x_1059_; 
v___x_1059_ = lean_nat_dec_le(v___x_1055_, v___x_1056_);
if (v___x_1059_ == 0)
{
lean_dec(v___x_1055_);
v_lower_1049_ = v___y_1058_;
v_upper_1050_ = v___x_1056_;
goto v___jp_1048_;
}
else
{
v_lower_1049_ = v___y_1058_;
v_upper_1050_ = v___x_1055_;
goto v___jp_1048_;
}
}
}
}
else
{
lean_object* v___x_1062_; lean_object* v___x_1063_; 
lean_dec_ref(v_fst_1041_);
lean_dec(v_fst_1040_);
v___x_1062_ = ((lean_object*)(l_Std_Internal_Parsec_ByteArray_takeWhileUpTo1___closed__1));
v___x_1063_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1063_, 0, v_it_1037_);
lean_ctor_set(v___x_1063_, 1, v___x_1062_);
return v___x_1063_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_takeWhile1AtMost___boxed(lean_object* v_pred_1064_, lean_object* v_limit_1065_, lean_object* v_it_1066_){
_start:
{
lean_object* v_res_1067_; 
v_res_1067_ = l_Std_Internal_Parsec_ByteArray_takeWhile1AtMost(v_pred_1064_, v_limit_1065_, v_it_1066_);
lean_dec(v_limit_1065_);
return v_res_1067_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipWhileUpTo(lean_object* v_pred_1068_, lean_object* v_limit_1069_, lean_object* v_it_1070_){
_start:
{
lean_object* v___x_1071_; lean_struct_o_o_u8 v___x_1072_; uint8_t v_snd_1073_; 
v___x_1071_ = lean_unsigned_to_nat(0u);
v___x_1072_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(v_pred_1068_, v_limit_1069_, v___x_1071_, v_it_1070_);
v_snd_1073_ = v___x_1072_.f2;
if (v_snd_1073_ == 0)
{
lean_object* v_fst_1074_; lean_object* v___f_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; 
v_fst_1074_ = v___x_1072_.f1;
v___f_1075_ = v___x_1072_.f0;
lean_dec(v___f_1075_);
v___x_1076_ = lean_box(0);
v___x_1077_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1077_, 0, v_fst_1074_);
lean_ctor_set(v___x_1077_, 1, v___x_1076_);
return v___x_1077_;
}
else
{
lean_object* v_fst_1078_; lean_object* v___f_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; 
v_fst_1078_ = v___x_1072_.f1;
v___f_1079_ = v___x_1072_.f0;
lean_dec(v___f_1079_);
v___x_1080_ = lean_box(0);
v___x_1081_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1081_, 0, v_fst_1078_);
lean_ctor_set(v___x_1081_, 1, v___x_1080_);
return v___x_1081_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipWhileUpTo___boxed(lean_object* v_pred_1082_, lean_object* v_limit_1083_, lean_object* v_it_1084_){
_start:
{
lean_object* v_res_1085_; 
v_res_1085_ = l_Std_Internal_Parsec_ByteArray_skipWhileUpTo(v_pred_1082_, v_limit_1083_, v_it_1084_);
lean_dec(v_limit_1083_);
return v_res_1085_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipUntilUpTo(lean_object* v_pred_1086_, lean_object* v_limit_1087_, lean_object* v_a_1088_){
_start:
{
lean_object* v___f_1089_; lean_object* v___x_1090_; lean_struct_o_o_u8 v___x_1091_; uint8_t v_snd_1092_; 
v___f_1089_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_ByteArray_takeUntil___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1089_, 0, v_pred_1086_);
v___x_1090_ = lean_unsigned_to_nat(0u);
v___x_1091_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(v___f_1089_, v_limit_1087_, v___x_1090_, v_a_1088_);
v_snd_1092_ = v___x_1091_.f2;
if (v_snd_1092_ == 0)
{
lean_object* v_fst_1093_; lean_object* v___f_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; 
v_fst_1093_ = v___x_1091_.f1;
v___f_1094_ = v___x_1091_.f0;
lean_dec(v___f_1094_);
v___x_1095_ = lean_box(0);
v___x_1096_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1096_, 0, v_fst_1093_);
lean_ctor_set(v___x_1096_, 1, v___x_1095_);
return v___x_1096_;
}
else
{
lean_object* v_fst_1097_; lean_object* v___f_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; 
v_fst_1097_ = v___x_1091_.f1;
v___f_1098_ = v___x_1091_.f0;
lean_dec(v___f_1098_);
v___x_1099_ = lean_box(0);
v___x_1100_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1100_, 0, v_fst_1097_);
lean_ctor_set(v___x_1100_, 1, v___x_1099_);
return v___x_1100_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ByteArray_skipUntilUpTo___boxed(lean_object* v_pred_1101_, lean_object* v_limit_1102_, lean_object* v_a_1103_){
_start:
{
lean_object* v_res_1104_; 
v_res_1104_ = l_Std_Internal_Parsec_ByteArray_skipUntilUpTo(v_pred_1101_, v_limit_1102_, v_a_1103_);
lean_dec(v_limit_1102_);
return v_res_1104_;
}
}
lean_object* runtime_initialize_Std_Internal_Parsec_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_ByteSlice(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Internal_Parsec_ByteArray(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Internal_Parsec_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_ByteSlice(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Internal_Parsec_ByteArray(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Internal_Parsec_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* initialize_Std_Data_ByteSlice(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Internal_Parsec_ByteArray(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Internal_Parsec_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_ByteSlice(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Parsec_ByteArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Internal_Parsec_ByteArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Internal_Parsec_ByteArray(builtin);
}
#ifdef __cplusplus
}
#endif
