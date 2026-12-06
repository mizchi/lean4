// Lean compiler output
// Module: Std.Http.Data.URI.Encoding
// Imports: import Init.Grind import Init.While import Init.Data.SInt.Lemmas import Init.Data.UInt.Lemmas import Init.Data.UInt.Bitwise import Init.Data.Array.Lemmas public import Init.Data.String.Basic import Init.Data.String.Lossy public import Std.Http.Internal.Char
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
lean_object* lean_string_from_utf8_unchecked(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
uint8_t lean_uint8_sub(uint8_t, uint8_t);
uint8_t lean_uint8_add(uint8_t, uint8_t);
uint8_t lean_uint8_shift_left(uint8_t, uint8_t);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t lean_byte_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
extern lean_object* l_ByteArray_empty;
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_string_validate_utf8(lean_object*);
uint8_t lean_uint8_shift_right(uint8_t, uint8_t);
uint8_t lean_uint8_dec_lt(uint8_t, uint8_t);
uint8_t lean_uint8_land(uint8_t, uint8_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
size_t lean_sarray_size(lean_object*);
lean_object* lean_byte_array_data(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_ByteArray_decEq___boxed(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_byte_array_mk(lean_object*);
uint64_t lean_byte_array_hash(lean_object*);
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_ByteArray_hash___boxed(lean_object*);
lean_object* l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_isEncodedChar(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_isEncodedChar___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_isEncodedQueryChar(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_isEncodedQueryChar___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableIsAllowedEncodedChars___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedChars___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableIsAllowedEncodedChars(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedChars___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop___cold(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop___cold___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_isValidPercentEncoding(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_isValidPercentEncoding___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_hexDigit(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_hexDigit___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_hexDigitToUInt8_x3f(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_hexDigitToUInt8_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__ByteArray_push_match__1_splitter___redArg(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__ByteArray_push_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__ByteArray_push_match__1_splitter(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__ByteArray_push_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__List_toByteArray_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__List_toByteArray_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_empty___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_empty(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_empty___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instInhabited___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instInhabited(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instInhabited___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_push___redArg(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_push___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_push(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_push___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___redArg(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedString_encode_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedString_encode_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_encode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedString_encodeEscaping_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedString_encodeEscaping_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_encodeEscaping(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedString_ofByteArray_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedString_ofByteArray_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_ofByteArray_x3f(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedString_ofByteArray_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedString_ofByteArray_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedString_ofByteArray_x21_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedString_ofByteArray_x21_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedString_ofByteArray_x21_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Std.Http.Data.URI.Encoding"};
static const lean_object* l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__0_value;
static const lean_string_object l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Std.Http.URI.EncodedString.ofByteArray!"};
static const lean_object* l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__1 = (const lean_object*)&l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__1_value;
static const lean_string_object l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "invalid encoded string"};
static const lean_object* l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__2 = (const lean_object*)&l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__2_value;
static lean_once_cell_t l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__3;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_ofByteArray_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_ofString_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_ofString_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_new___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_new___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_new(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_new___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instToString___redArg___lam__0(lean_object*);
static const lean_closure_object l_Std_Http_URI_EncodedString_instToString___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_EncodedString_instToString___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_EncodedString_instToString___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedString_instToString___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instToString___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instToString___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instToString(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instToString___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___flat___redArg___usize(size_t, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decode___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decode___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decode___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Http_URI_EncodedString_decodeLossy___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Std_Http_URI_EncodedString_decodeLossy___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedString_decodeLossy___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decodeLossy___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decodeLossy___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decodeLossy(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decodeLossy___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_EncodedString_instRepr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_EncodedString_instRepr___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_EncodedString_instRepr___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedString_instRepr___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr___boxed(lean_object*);
static const lean_closure_object l_Std_Http_URI_EncodedString_instBEq___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ByteArray_decEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_EncodedString_instBEq___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedString_instBEq___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instBEq___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instBEq___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instBEq(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instBEq___boxed(lean_object*);
static const lean_closure_object l_Std_Http_URI_EncodedString_instHashable___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ByteArray_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_EncodedString_instHashable___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedString_instHashable___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instHashable___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instHashable___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instHashable(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instHashable___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_empty___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_empty(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_empty___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_instInhabited___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_instInhabited(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_instInhabited___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_push___redArg(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_push___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_push(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_push___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_ofByteArray_x3f(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x21_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x21_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x21_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "Std.Http.URI.EncodedQueryString.ofByteArray!"};
static const lean_object* l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__0_value;
static const lean_string_object l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "invalid encoded query string"};
static const lean_object* l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__1 = (const lean_object*)&l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__1_value;
static lean_once_cell_t l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__2;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_ofByteArray_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_ofString_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_ofString_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_new___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_new___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_new(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_new___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex___redArg(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedQueryString_encode_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedQueryString_encode_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_encode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_toString___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_toString(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_toString___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___flat___redArg___usize(size_t, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_decode___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_decode___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_decode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_decode___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___usize___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___usize___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedQueryString_decodesTo___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_decodesTo___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedQueryString_decodesTo(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_decodesTo___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringEncodedQueryString(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprEncodedQueryString___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprEncodedQueryString___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprEncodedQueryString(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprEncodedQueryString___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqEncodedQueryString___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqEncodedQueryString___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqEncodedQueryString(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqEncodedQueryString___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableEncodedQueryString___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableEncodedQueryString___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableEncodedQueryString(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableEncodedQueryString___boxed(lean_object*);
static const lean_sarray_object l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_sarray_object) + 1, .m_other = 1, .m_tag = 248}, .m_size = 1, .m_capacity = 1, .m_data = {0}};
static const lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__0 = (const lean_object*)&l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint64_t l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__1;
static const lean_sarray_object l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_sarray_object) + 1, .m_other = 1, .m_tag = 248}, .m_size = 1, .m_capacity = 1, .m_data = {1}};
static const lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__2 = (const lean_object*)&l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__2_value;
static lean_once_cell_t l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__3;
LEAN_EXPORT uint64_t l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg();
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_encode___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_Http_URI_EncodedSegment_encode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_EncodedSegment_encode___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_EncodedSegment_encode___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedSegment_encode___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_encode(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_ofByteArray_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_ofByteArray_x21(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_decode(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_decode___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedFragment_encode___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_encode___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_Http_URI_EncodedFragment_encode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_EncodedFragment_encode___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_EncodedFragment_encode___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedFragment_encode___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_encode(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_ofByteArray_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_ofByteArray_x21(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_decode(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_decode___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedUserInfo_encode___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_encode___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_Http_URI_EncodedUserInfo_encode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_EncodedUserInfo_encode___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_EncodedUserInfo_encode___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedUserInfo_encode___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_encode(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_ofByteArray_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_ofByteArray_x21(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_decode(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_decode___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedQueryParam_encode___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_encode___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_Http_URI_EncodedQueryParam_encode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_EncodedQueryParam_encode___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_EncodedQueryParam_encode___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedQueryParam_encode___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_encode(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedQueryParam_ofByteArray_x3f___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_ofByteArray_x3f___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_Http_URI_EncodedQueryParam_ofByteArray_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_EncodedQueryParam_ofByteArray_x3f___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_EncodedQueryParam_ofByteArray_x3f___closed__0 = (const lean_object*)&l_Std_Http_URI_EncodedQueryParam_ofByteArray_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_ofByteArray_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_ofByteArray_x21(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_fromString_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_decode(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_decode___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_isEncodedChar(lean_object* v_rule_1_, uint8_t v_c_2_){
_start:
{
uint8_t v___x_3_; uint8_t v___x_4_; 
v___x_3_ = 128;
v___x_4_ = lean_uint8_dec_lt(v_c_2_, v___x_3_);
if (v___x_4_ == 0)
{
lean_dec_ref(v_rule_1_);
return v___x_4_;
}
else
{
lean_object* v___x_5_; lean_object* v___x_6_; uint8_t v___x_7_; 
v___x_5_ = lean_box(v_c_2_);
v___x_6_ = lean_apply_1(v_rule_1_, v___x_5_);
v___x_7_ = lean_unbox(v___x_6_);
if (v___x_7_ == 0)
{
uint8_t v___x_21_; uint8_t v___x_22_; 
v___x_21_ = 48;
v___x_22_ = lean_uint8_dec_le(v___x_21_, v_c_2_);
if (v___x_22_ == 0)
{
goto v___jp_16_;
}
else
{
uint8_t v___x_23_; uint8_t v___x_24_; 
v___x_23_ = 57;
v___x_24_ = lean_uint8_dec_le(v_c_2_, v___x_23_);
if (v___x_24_ == 0)
{
goto v___jp_16_;
}
else
{
return v___x_24_;
}
}
v___jp_8_:
{
uint8_t v___x_9_; uint8_t v___x_10_; 
v___x_9_ = 37;
v___x_10_ = lean_uint8_dec_eq(v_c_2_, v___x_9_);
return v___x_10_;
}
v___jp_11_:
{
uint8_t v___x_12_; uint8_t v___x_13_; 
v___x_12_ = 65;
v___x_13_ = lean_uint8_dec_le(v___x_12_, v_c_2_);
if (v___x_13_ == 0)
{
goto v___jp_8_;
}
else
{
uint8_t v___x_14_; uint8_t v___x_15_; 
v___x_14_ = 70;
v___x_15_ = lean_uint8_dec_le(v_c_2_, v___x_14_);
if (v___x_15_ == 0)
{
goto v___jp_8_;
}
else
{
return v___x_15_;
}
}
}
v___jp_16_:
{
uint8_t v___x_17_; uint8_t v___x_18_; 
v___x_17_ = 97;
v___x_18_ = lean_uint8_dec_le(v___x_17_, v_c_2_);
if (v___x_18_ == 0)
{
goto v___jp_11_;
}
else
{
uint8_t v___x_19_; uint8_t v___x_20_; 
v___x_19_ = 102;
v___x_20_ = lean_uint8_dec_le(v_c_2_, v___x_19_);
if (v___x_20_ == 0)
{
goto v___jp_11_;
}
else
{
return v___x_20_;
}
}
}
}
else
{
uint8_t v___x_25_; 
v___x_25_ = lean_unbox(v___x_6_);
return v___x_25_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_isEncodedChar___boxed(lean_object* v_rule_26_, lean_object* v_c_27_){
_start:
{
uint8_t v_c_boxed_28_; uint8_t v_res_29_; lean_object* v_r_30_; 
v_c_boxed_28_ = lean_unbox(v_c_27_);
v_res_29_ = l_Std_Http_URI_isEncodedChar(v_rule_26_, v_c_boxed_28_);
v_r_30_ = lean_box(v_res_29_);
return v_r_30_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_isEncodedQueryChar(lean_object* v_rule_31_, uint8_t v_c_32_){
_start:
{
uint8_t v___x_33_; 
v___x_33_ = l_Std_Http_URI_isEncodedChar(v_rule_31_, v_c_32_);
if (v___x_33_ == 0)
{
uint8_t v___x_34_; uint8_t v___x_35_; 
v___x_34_ = 43;
v___x_35_ = lean_uint8_dec_eq(v_c_32_, v___x_34_);
return v___x_35_;
}
else
{
return v___x_33_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_isEncodedQueryChar___boxed(lean_object* v_rule_36_, lean_object* v_c_37_){
_start:
{
uint8_t v_c_boxed_38_; uint8_t v_res_39_; lean_object* v_r_40_; 
v_c_boxed_38_ = lean_unbox(v_c_37_);
v_res_39_ = l_Std_Http_URI_isEncodedQueryChar(v_rule_36_, v_c_boxed_38_);
v_r_40_ = lean_box(v_res_39_);
return v_r_40_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableIsAllowedEncodedChars___lam__0(lean_object* v_s_41_, lean_object* v_r_42_, lean_object* v_i_43_, lean_object* v_h_44_){
_start:
{
uint8_t v___x_45_; uint8_t v___x_46_; 
v___x_45_ = lean_byte_array_fget(v_s_41_, v_i_43_);
v___x_46_ = l_Std_Http_URI_isEncodedChar(v_r_42_, v___x_45_);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedChars___lam__0___boxed(lean_object* v_s_47_, lean_object* v_r_48_, lean_object* v_i_49_, lean_object* v_h_50_){
_start:
{
uint8_t v_res_51_; lean_object* v_r_52_; 
v_res_51_ = l_Std_Http_URI_instDecidableIsAllowedEncodedChars___lam__0(v_s_47_, v_r_48_, v_i_49_, v_h_50_);
lean_dec(v_i_49_);
lean_dec_ref(v_s_47_);
v_r_52_ = lean_box(v_res_51_);
return v_r_52_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableIsAllowedEncodedChars(lean_object* v_r_53_, lean_object* v_s_54_){
_start:
{
lean_object* v___f_55_; lean_object* v___x_56_; uint8_t v___x_57_; 
lean_inc_ref(v_s_54_);
v___f_55_ = lean_alloc_closure((void*)(l_Std_Http_URI_instDecidableIsAllowedEncodedChars___lam__0___boxed), 4, 2);
lean_closure_set(v___f_55_, 0, v_s_54_);
lean_closure_set(v___f_55_, 1, v_r_53_);
v___x_56_ = lean_byte_array_size(v_s_54_);
lean_dec_ref(v_s_54_);
v___x_57_ = l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop(v___x_56_, v___f_55_, v___x_56_, lean_box(0));
return v___x_57_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedChars___boxed(lean_object* v_r_58_, lean_object* v_s_59_){
_start:
{
uint8_t v_res_60_; lean_object* v_r_61_; 
v_res_60_ = l_Std_Http_URI_instDecidableIsAllowedEncodedChars(v_r_58_, v_s_59_);
v_r_61_ = lean_box(v_res_60_);
return v_r_61_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars___lam__0(lean_object* v_s_62_, lean_object* v_r_63_, lean_object* v_i_64_, lean_object* v_h_65_){
_start:
{
uint8_t v___x_66_; uint8_t v___x_67_; 
v___x_66_ = lean_byte_array_fget(v_s_62_, v_i_64_);
v___x_67_ = l_Std_Http_URI_isEncodedQueryChar(v_r_63_, v___x_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars___lam__0___boxed(lean_object* v_s_68_, lean_object* v_r_69_, lean_object* v_i_70_, lean_object* v_h_71_){
_start:
{
uint8_t v_res_72_; lean_object* v_r_73_; 
v_res_72_ = l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars___lam__0(v_s_68_, v_r_69_, v_i_70_, v_h_71_);
lean_dec(v_i_70_);
lean_dec_ref(v_s_68_);
v_r_73_ = lean_box(v_res_72_);
return v_r_73_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars(lean_object* v_r_74_, lean_object* v_s_75_){
_start:
{
lean_object* v___f_76_; lean_object* v___x_77_; uint8_t v___x_78_; 
lean_inc_ref(v_s_75_);
v___f_76_ = lean_alloc_closure((void*)(l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars___lam__0___boxed), 4, 2);
lean_closure_set(v___f_76_, 0, v_s_75_);
lean_closure_set(v___f_76_, 1, v_r_74_);
v___x_77_ = lean_byte_array_size(v_s_75_);
lean_dec_ref(v_s_75_);
v___x_78_ = l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop(v___x_77_, v___f_76_, v___x_77_, lean_box(0));
return v___x_78_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars___boxed(lean_object* v_r_79_, lean_object* v_s_80_){
_start:
{
uint8_t v_res_81_; lean_object* v_r_82_; 
v_res_81_ = l_Std_Http_URI_instDecidableIsAllowedEncodedQueryChars(v_r_79_, v_s_80_);
v_r_82_ = lean_box(v_res_81_);
return v_r_82_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop(lean_object* v_ba_83_, lean_object* v_i_84_){
_start:
{
uint8_t v___x_85_; 
v___x_85_ = lean_is_scalar(v_i_84_);
if (v___x_85_ == 0)
{
lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; uint8_t v___x_89_; 
v___x_86_ = lean_unsigned_to_nat(2u);
v___x_87_ = lean_nat_add(v_i_84_, v___x_86_);
v___x_88_ = lean_byte_array_size(v_ba_83_);
v___x_89_ = lean_nat_dec_lt(v___x_87_, v___x_88_);
lean_dec(v___x_87_);
if (v___x_89_ == 0)
{
uint8_t v___x_90_; 
v___x_90_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop___cold(v_ba_83_, v_i_84_);
lean_dec(v_i_84_);
return v___x_90_;
}
else
{
uint8_t v_c_91_; uint8_t v___x_92_; uint8_t v___x_93_; 
v_c_91_ = lean_byte_array_fget(v_ba_83_, v_i_84_);
v___x_92_ = 37;
v___x_93_ = lean_uint8_dec_eq(v_c_91_, v___x_92_);
if (v___x_93_ == 0)
{
lean_object* v___x_94_; lean_object* v___x_95_; 
v___x_94_ = lean_unsigned_to_nat(1u);
v___x_95_ = lean_nat_add(v_i_84_, v___x_94_);
lean_dec(v_i_84_);
v_i_84_ = v___x_95_;
goto _start;
}
else
{
size_t v___x_101_; size_t v___x_102_; size_t v___x_103_; uint8_t v_d1_104_; size_t v___x_105_; size_t v___x_106_; uint8_t v_d2_107_; uint8_t v___x_133_; uint8_t v___x_134_; 
v___x_101_ = lean_usize_of_nat(v_i_84_);
v___x_102_ = ((size_t)1ULL);
v___x_103_ = lean_usize_add(v___x_101_, v___x_102_);
v_d1_104_ = lean_byte_array_uget(v_ba_83_, v___x_103_);
v___x_105_ = ((size_t)2ULL);
v___x_106_ = lean_usize_add(v___x_101_, v___x_105_);
v_d2_107_ = lean_byte_array_uget(v_ba_83_, v___x_106_);
v___x_133_ = 48;
v___x_134_ = lean_uint8_dec_le(v___x_133_, v_d1_104_);
if (v___x_134_ == 0)
{
goto v___jp_128_;
}
else
{
uint8_t v___x_135_; uint8_t v___x_136_; 
v___x_135_ = 57;
v___x_136_ = lean_uint8_dec_le(v_d1_104_, v___x_135_);
if (v___x_136_ == 0)
{
goto v___jp_128_;
}
else
{
goto v___jp_118_;
}
}
v___jp_97_:
{
lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_98_ = lean_unsigned_to_nat(3u);
v___x_99_ = lean_nat_add(v_i_84_, v___x_98_);
lean_dec(v_i_84_);
v_i_84_ = v___x_99_;
goto _start;
}
v___jp_108_:
{
uint8_t v___x_109_; uint8_t v___x_110_; 
v___x_109_ = 65;
v___x_110_ = lean_uint8_dec_le(v___x_109_, v_d2_107_);
if (v___x_110_ == 0)
{
lean_dec(v_i_84_);
return v___x_110_;
}
else
{
uint8_t v___x_111_; uint8_t v___x_112_; 
v___x_111_ = 70;
v___x_112_ = lean_uint8_dec_le(v_d2_107_, v___x_111_);
if (v___x_112_ == 0)
{
lean_dec(v_i_84_);
return v___x_112_;
}
else
{
goto v___jp_97_;
}
}
}
v___jp_113_:
{
uint8_t v___x_114_; uint8_t v___x_115_; 
v___x_114_ = 97;
v___x_115_ = lean_uint8_dec_le(v___x_114_, v_d2_107_);
if (v___x_115_ == 0)
{
goto v___jp_108_;
}
else
{
uint8_t v___x_116_; uint8_t v___x_117_; 
v___x_116_ = 102;
v___x_117_ = lean_uint8_dec_le(v_d2_107_, v___x_116_);
if (v___x_117_ == 0)
{
goto v___jp_108_;
}
else
{
goto v___jp_97_;
}
}
}
v___jp_118_:
{
uint8_t v___x_119_; uint8_t v___x_120_; 
v___x_119_ = 48;
v___x_120_ = lean_uint8_dec_le(v___x_119_, v_d2_107_);
if (v___x_120_ == 0)
{
goto v___jp_113_;
}
else
{
uint8_t v___x_121_; uint8_t v___x_122_; 
v___x_121_ = 57;
v___x_122_ = lean_uint8_dec_le(v_d2_107_, v___x_121_);
if (v___x_122_ == 0)
{
goto v___jp_113_;
}
else
{
goto v___jp_97_;
}
}
}
v___jp_123_:
{
uint8_t v___x_124_; uint8_t v___x_125_; 
v___x_124_ = 65;
v___x_125_ = lean_uint8_dec_le(v___x_124_, v_d1_104_);
if (v___x_125_ == 0)
{
lean_dec(v_i_84_);
return v___x_125_;
}
else
{
uint8_t v___x_126_; uint8_t v___x_127_; 
v___x_126_ = 70;
v___x_127_ = lean_uint8_dec_le(v_d1_104_, v___x_126_);
if (v___x_127_ == 0)
{
lean_dec(v_i_84_);
return v___x_127_;
}
else
{
goto v___jp_118_;
}
}
}
v___jp_128_:
{
uint8_t v___x_129_; uint8_t v___x_130_; 
v___x_129_ = 97;
v___x_130_ = lean_uint8_dec_le(v___x_129_, v_d1_104_);
if (v___x_130_ == 0)
{
goto v___jp_123_;
}
else
{
uint8_t v___x_131_; uint8_t v___x_132_; 
v___x_131_ = 102;
v___x_132_ = lean_uint8_dec_le(v_d1_104_, v___x_131_);
if (v___x_132_ == 0)
{
goto v___jp_123_;
}
else
{
goto v___jp_118_;
}
}
}
}
}
}
else
{
size_t v___x_137_; uint8_t v___x_138_; 
v___x_137_ = lean_usize_of_nat(v_i_84_);
lean_dec(v_i_84_);
v___x_138_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop___usize(v_ba_83_, v___x_137_);
return v___x_138_;
}
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop___cold(lean_object* v_ba_139_, lean_object* v_i_140_){
_start:
{
lean_object* v___x_141_; uint8_t v___x_142_; 
v___x_141_ = lean_byte_array_size(v_ba_139_);
v___x_142_ = lean_nat_dec_lt(v_i_140_, v___x_141_);
if (v___x_142_ == 0)
{
uint8_t v___x_143_; 
v___x_143_ = 1;
return v___x_143_;
}
else
{
uint8_t v_c_144_; uint8_t v___x_145_; uint8_t v___x_146_; 
v_c_144_ = lean_byte_array_fget(v_ba_139_, v_i_140_);
v___x_145_ = 37;
v___x_146_ = lean_uint8_dec_eq(v_c_144_, v___x_145_);
if (v___x_146_ == 0)
{
lean_object* v___x_147_; lean_object* v___x_148_; uint8_t v___x_149_; 
v___x_147_ = lean_unsigned_to_nat(1u);
v___x_148_ = lean_nat_add(v_i_140_, v___x_147_);
v___x_149_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop(v_ba_139_, v___x_148_);
return v___x_149_;
}
else
{
lean_object* v___x_150_; lean_object* v___x_151_; uint8_t v___x_152_; 
v___x_150_ = lean_unsigned_to_nat(2u);
v___x_151_ = lean_nat_add(v_i_140_, v___x_150_);
v___x_152_ = lean_nat_dec_lt(v___x_151_, v___x_141_);
if (v___x_152_ == 0)
{
lean_dec(v___x_151_);
return v___x_152_;
}
else
{
size_t v___x_157_; size_t v___x_158_; size_t v___x_159_; uint8_t v_d1_160_; uint8_t v_d2_161_; uint8_t v___x_187_; uint8_t v___x_188_; 
v___x_157_ = lean_usize_of_nat(v_i_140_);
v___x_158_ = ((size_t)1ULL);
v___x_159_ = lean_usize_add(v___x_157_, v___x_158_);
v_d1_160_ = lean_byte_array_uget(v_ba_139_, v___x_159_);
v_d2_161_ = lean_byte_array_fget(v_ba_139_, v___x_151_);
lean_dec(v___x_151_);
v___x_187_ = 48;
v___x_188_ = lean_uint8_dec_le(v___x_187_, v_d1_160_);
if (v___x_188_ == 0)
{
goto v___jp_182_;
}
else
{
uint8_t v___x_189_; uint8_t v___x_190_; 
v___x_189_ = 57;
v___x_190_ = lean_uint8_dec_le(v_d1_160_, v___x_189_);
if (v___x_190_ == 0)
{
goto v___jp_182_;
}
else
{
goto v___jp_172_;
}
}
v___jp_153_:
{
lean_object* v___x_154_; lean_object* v___x_155_; uint8_t v___x_156_; 
v___x_154_ = lean_unsigned_to_nat(3u);
v___x_155_ = lean_nat_add(v_i_140_, v___x_154_);
v___x_156_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop(v_ba_139_, v___x_155_);
return v___x_156_;
}
v___jp_162_:
{
uint8_t v___x_163_; uint8_t v___x_164_; 
v___x_163_ = 65;
v___x_164_ = lean_uint8_dec_le(v___x_163_, v_d2_161_);
if (v___x_164_ == 0)
{
return v___x_164_;
}
else
{
uint8_t v___x_165_; uint8_t v___x_166_; 
v___x_165_ = 70;
v___x_166_ = lean_uint8_dec_le(v_d2_161_, v___x_165_);
if (v___x_166_ == 0)
{
return v___x_166_;
}
else
{
goto v___jp_153_;
}
}
}
v___jp_167_:
{
uint8_t v___x_168_; uint8_t v___x_169_; 
v___x_168_ = 97;
v___x_169_ = lean_uint8_dec_le(v___x_168_, v_d2_161_);
if (v___x_169_ == 0)
{
goto v___jp_162_;
}
else
{
uint8_t v___x_170_; uint8_t v___x_171_; 
v___x_170_ = 102;
v___x_171_ = lean_uint8_dec_le(v_d2_161_, v___x_170_);
if (v___x_171_ == 0)
{
goto v___jp_162_;
}
else
{
goto v___jp_153_;
}
}
}
v___jp_172_:
{
uint8_t v___x_173_; uint8_t v___x_174_; 
v___x_173_ = 48;
v___x_174_ = lean_uint8_dec_le(v___x_173_, v_d2_161_);
if (v___x_174_ == 0)
{
goto v___jp_167_;
}
else
{
uint8_t v___x_175_; uint8_t v___x_176_; 
v___x_175_ = 57;
v___x_176_ = lean_uint8_dec_le(v_d2_161_, v___x_175_);
if (v___x_176_ == 0)
{
goto v___jp_167_;
}
else
{
goto v___jp_153_;
}
}
}
v___jp_177_:
{
uint8_t v___x_178_; uint8_t v___x_179_; 
v___x_178_ = 65;
v___x_179_ = lean_uint8_dec_le(v___x_178_, v_d1_160_);
if (v___x_179_ == 0)
{
return v___x_179_;
}
else
{
uint8_t v___x_180_; uint8_t v___x_181_; 
v___x_180_ = 70;
v___x_181_ = lean_uint8_dec_le(v_d1_160_, v___x_180_);
if (v___x_181_ == 0)
{
return v___x_181_;
}
else
{
goto v___jp_172_;
}
}
}
v___jp_182_:
{
uint8_t v___x_183_; uint8_t v___x_184_; 
v___x_183_ = 97;
v___x_184_ = lean_uint8_dec_le(v___x_183_, v_d1_160_);
if (v___x_184_ == 0)
{
goto v___jp_177_;
}
else
{
uint8_t v___x_185_; uint8_t v___x_186_; 
v___x_185_ = 102;
v___x_186_ = lean_uint8_dec_le(v_d1_160_, v___x_185_);
if (v___x_186_ == 0)
{
goto v___jp_177_;
}
else
{
goto v___jp_172_;
}
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop___usize(lean_object* v_ba_191_, size_t v_i_192_){
_start:
{
lean_object* v_i_193_; size_t v___x_194_; size_t v___x_195_; size_t v___x_196_; uint8_t v___x_197_; 
v_i_193_ = lean_usize_to_nat(v_i_192_);
v___x_194_ = ((size_t)2ULL);
v___x_195_ = lean_usize_add(v_i_192_, v___x_194_);
v___x_196_ = lean_sarray_size(v_ba_191_);
v___x_197_ = lean_usize_dec_lt(v___x_195_, v___x_196_);
if (v___x_197_ == 0)
{
uint8_t v___x_198_; 
v___x_198_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop___cold(v_ba_191_, v_i_193_);
lean_dec(v_i_193_);
return v___x_198_;
}
else
{
uint8_t v_c_199_; uint8_t v___x_200_; uint8_t v___x_201_; 
lean_dec(v_i_193_);
v_c_199_ = lean_byte_array_uget(v_ba_191_, v_i_192_);
v___x_200_ = 37;
v___x_201_ = lean_uint8_dec_eq(v_c_199_, v___x_200_);
if (v___x_201_ == 0)
{
size_t v___x_202_; size_t v___x_203_; 
v___x_202_ = ((size_t)1ULL);
v___x_203_ = lean_usize_add(v_i_192_, v___x_202_);
v_i_192_ = v___x_203_;
goto _start;
}
else
{
size_t v___x_209_; size_t v___x_210_; uint8_t v_d1_211_; uint8_t v_d2_212_; uint8_t v___x_238_; uint8_t v___x_239_; 
v___x_209_ = ((size_t)1ULL);
v___x_210_ = lean_usize_add(v_i_192_, v___x_209_);
v_d1_211_ = lean_byte_array_uget(v_ba_191_, v___x_210_);
v_d2_212_ = lean_byte_array_uget(v_ba_191_, v___x_195_);
v___x_238_ = 48;
v___x_239_ = lean_uint8_dec_le(v___x_238_, v_d1_211_);
if (v___x_239_ == 0)
{
goto v___jp_233_;
}
else
{
uint8_t v___x_240_; uint8_t v___x_241_; 
v___x_240_ = 57;
v___x_241_ = lean_uint8_dec_le(v_d1_211_, v___x_240_);
if (v___x_241_ == 0)
{
goto v___jp_233_;
}
else
{
goto v___jp_223_;
}
}
v___jp_205_:
{
size_t v___x_206_; size_t v___x_207_; 
v___x_206_ = ((size_t)3ULL);
v___x_207_ = lean_usize_add(v_i_192_, v___x_206_);
v_i_192_ = v___x_207_;
goto _start;
}
v___jp_213_:
{
uint8_t v___x_214_; uint8_t v___x_215_; 
v___x_214_ = 65;
v___x_215_ = lean_uint8_dec_le(v___x_214_, v_d2_212_);
if (v___x_215_ == 0)
{
return v___x_215_;
}
else
{
uint8_t v___x_216_; uint8_t v___x_217_; 
v___x_216_ = 70;
v___x_217_ = lean_uint8_dec_le(v_d2_212_, v___x_216_);
if (v___x_217_ == 0)
{
return v___x_217_;
}
else
{
goto v___jp_205_;
}
}
}
v___jp_218_:
{
uint8_t v___x_219_; uint8_t v___x_220_; 
v___x_219_ = 97;
v___x_220_ = lean_uint8_dec_le(v___x_219_, v_d2_212_);
if (v___x_220_ == 0)
{
goto v___jp_213_;
}
else
{
uint8_t v___x_221_; uint8_t v___x_222_; 
v___x_221_ = 102;
v___x_222_ = lean_uint8_dec_le(v_d2_212_, v___x_221_);
if (v___x_222_ == 0)
{
goto v___jp_213_;
}
else
{
goto v___jp_205_;
}
}
}
v___jp_223_:
{
uint8_t v___x_224_; uint8_t v___x_225_; 
v___x_224_ = 48;
v___x_225_ = lean_uint8_dec_le(v___x_224_, v_d2_212_);
if (v___x_225_ == 0)
{
goto v___jp_218_;
}
else
{
uint8_t v___x_226_; uint8_t v___x_227_; 
v___x_226_ = 57;
v___x_227_ = lean_uint8_dec_le(v_d2_212_, v___x_226_);
if (v___x_227_ == 0)
{
goto v___jp_218_;
}
else
{
goto v___jp_205_;
}
}
}
v___jp_228_:
{
uint8_t v___x_229_; uint8_t v___x_230_; 
v___x_229_ = 65;
v___x_230_ = lean_uint8_dec_le(v___x_229_, v_d1_211_);
if (v___x_230_ == 0)
{
return v___x_230_;
}
else
{
uint8_t v___x_231_; uint8_t v___x_232_; 
v___x_231_ = 70;
v___x_232_ = lean_uint8_dec_le(v_d1_211_, v___x_231_);
if (v___x_232_ == 0)
{
return v___x_232_;
}
else
{
goto v___jp_223_;
}
}
}
v___jp_233_:
{
uint8_t v___x_234_; uint8_t v___x_235_; 
v___x_234_ = 97;
v___x_235_ = lean_uint8_dec_le(v___x_234_, v_d1_211_);
if (v___x_235_ == 0)
{
goto v___jp_228_;
}
else
{
uint8_t v___x_236_; uint8_t v___x_237_; 
v___x_236_ = 102;
v___x_237_ = lean_uint8_dec_le(v_d1_211_, v___x_236_);
if (v___x_237_ == 0)
{
goto v___jp_228_;
}
else
{
goto v___jp_223_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop___usize___boxed(lean_object* v_ba_242_, lean_object* v_i_243_){
_start:
{
size_t v_i_boxed_244_; uint8_t v_res_245_; lean_object* v_r_246_; 
v_i_boxed_244_ = lean_unbox_usize(v_i_243_);
lean_dec(v_i_243_);
v_res_245_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop___usize(v_ba_242_, v_i_boxed_244_);
lean_dec_ref(v_ba_242_);
v_r_246_ = lean_box(v_res_245_);
return v_r_246_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop___cold___boxed(lean_object* v_ba_247_, lean_object* v_i_248_){
_start:
{
uint8_t v_res_249_; lean_object* v_r_250_; 
v_res_249_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop___cold(v_ba_247_, v_i_248_);
lean_dec(v_i_248_);
lean_dec_ref(v_ba_247_);
v_r_250_ = lean_box(v_res_249_);
return v_r_250_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop___boxed(lean_object* v_ba_251_, lean_object* v_i_252_){
_start:
{
uint8_t v_res_253_; lean_object* v_r_254_; 
v_res_253_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop(v_ba_251_, v_i_252_);
lean_dec_ref(v_ba_251_);
v_r_254_ = lean_box(v_res_253_);
return v_r_254_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_isValidPercentEncoding(lean_object* v_ba_255_){
_start:
{
lean_object* v___x_256_; uint8_t v___x_257_; 
v___x_256_ = lean_unsigned_to_nat(0u);
v___x_257_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_isValidPercentEncoding_loop(v_ba_255_, v___x_256_);
return v___x_257_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_isValidPercentEncoding___boxed(lean_object* v_ba_258_){
_start:
{
uint8_t v_res_259_; lean_object* v_r_260_; 
v_res_259_ = l_Std_Http_URI_isValidPercentEncoding(v_ba_258_);
lean_dec_ref(v_ba_258_);
v_r_260_ = lean_box(v_res_259_);
return v_r_260_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_hexDigit(uint8_t v_n_261_){
_start:
{
uint8_t v___x_262_; uint8_t v___x_263_; 
v___x_262_ = 10;
v___x_263_ = lean_uint8_dec_lt(v_n_261_, v___x_262_);
if (v___x_263_ == 0)
{
uint8_t v___x_264_; uint8_t v___x_265_; uint8_t v___x_266_; 
v___x_264_ = lean_uint8_sub(v_n_261_, v___x_262_);
v___x_265_ = 65;
v___x_266_ = lean_uint8_add(v___x_264_, v___x_265_);
return v___x_266_;
}
else
{
uint8_t v___x_267_; uint8_t v___x_268_; 
v___x_267_ = 48;
v___x_268_ = lean_uint8_add(v_n_261_, v___x_267_);
return v___x_268_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_hexDigit___boxed(lean_object* v_n_269_){
_start:
{
uint8_t v_n_boxed_270_; uint8_t v_res_271_; lean_object* v_r_272_; 
v_n_boxed_270_ = lean_unbox(v_n_269_);
v_res_271_ = l_Std_Http_URI_hexDigit(v_n_boxed_270_);
v_r_272_ = lean_box(v_res_271_);
return v_r_272_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_hexDigitToUInt8_x3f(uint8_t v_c_273_){
_start:
{
uint8_t v___x_296_; uint8_t v___x_297_; 
v___x_296_ = 48;
v___x_297_ = lean_uint8_dec_le(v___x_296_, v_c_273_);
if (v___x_297_ == 0)
{
goto v___jp_286_;
}
else
{
uint8_t v___x_298_; uint8_t v___x_299_; 
v___x_298_ = 57;
v___x_299_ = lean_uint8_dec_le(v_c_273_, v___x_298_);
if (v___x_299_ == 0)
{
goto v___jp_286_;
}
else
{
uint8_t v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; 
v___x_300_ = lean_uint8_sub(v_c_273_, v___x_296_);
v___x_301_ = lean_box(v___x_300_);
v___x_302_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_302_, 0, v___x_301_);
return v___x_302_;
}
}
v___jp_274_:
{
uint8_t v___x_275_; uint8_t v___x_276_; 
v___x_275_ = 65;
v___x_276_ = lean_uint8_dec_le(v___x_275_, v_c_273_);
if (v___x_276_ == 0)
{
lean_object* v___x_277_; 
v___x_277_ = lean_box(0);
return v___x_277_;
}
else
{
uint8_t v___x_278_; uint8_t v___x_279_; 
v___x_278_ = 70;
v___x_279_ = lean_uint8_dec_le(v_c_273_, v___x_278_);
if (v___x_279_ == 0)
{
lean_object* v___x_280_; 
v___x_280_ = lean_box(0);
return v___x_280_;
}
else
{
uint8_t v___x_281_; uint8_t v___x_282_; uint8_t v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; 
v___x_281_ = lean_uint8_sub(v_c_273_, v___x_275_);
v___x_282_ = 10;
v___x_283_ = lean_uint8_add(v___x_281_, v___x_282_);
v___x_284_ = lean_box(v___x_283_);
v___x_285_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_285_, 0, v___x_284_);
return v___x_285_;
}
}
}
v___jp_286_:
{
uint8_t v___x_287_; uint8_t v___x_288_; 
v___x_287_ = 97;
v___x_288_ = lean_uint8_dec_le(v___x_287_, v_c_273_);
if (v___x_288_ == 0)
{
goto v___jp_274_;
}
else
{
uint8_t v___x_289_; uint8_t v___x_290_; 
v___x_289_ = 102;
v___x_290_ = lean_uint8_dec_le(v_c_273_, v___x_289_);
if (v___x_290_ == 0)
{
goto v___jp_274_;
}
else
{
uint8_t v___x_291_; uint8_t v___x_292_; uint8_t v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; 
v___x_291_ = lean_uint8_sub(v_c_273_, v___x_287_);
v___x_292_ = 10;
v___x_293_ = lean_uint8_add(v___x_291_, v___x_292_);
v___x_294_ = lean_box(v___x_293_);
v___x_295_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_295_, 0, v___x_294_);
return v___x_295_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_hexDigitToUInt8_x3f___boxed(lean_object* v_c_303_){
_start:
{
uint8_t v_c_boxed_304_; lean_object* v_res_305_; 
v_c_boxed_304_ = lean_unbox(v_c_303_);
v_res_305_ = l_Std_Http_URI_hexDigitToUInt8_x3f(v_c_boxed_304_);
return v_res_305_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__ByteArray_push_match__1_splitter___redArg(lean_object* v_x_306_, uint8_t v_x_307_, lean_object* v_h__1_308_){
_start:
{
lean_object* v_data_309_; lean_object* v___x_310_; lean_object* v___x_311_; 
v_data_309_ = lean_byte_array_data(v_x_306_);
v___x_310_ = lean_box(v_x_307_);
v___x_311_ = lean_apply_2(v_h__1_308_, v_data_309_, v___x_310_);
return v___x_311_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__ByteArray_push_match__1_splitter___redArg___boxed(lean_object* v_x_312_, lean_object* v_x_313_, lean_object* v_h__1_314_){
_start:
{
uint8_t v_x_17__boxed_315_; lean_object* v_res_316_; 
v_x_17__boxed_315_ = lean_unbox(v_x_313_);
v_res_316_ = l___private_Std_Http_Data_URI_Encoding_0__ByteArray_push_match__1_splitter___redArg(v_x_312_, v_x_17__boxed_315_, v_h__1_314_);
return v_res_316_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__ByteArray_push_match__1_splitter(lean_object* v_motive_317_, lean_object* v_x_318_, uint8_t v_x_319_, lean_object* v_h__1_320_){
_start:
{
lean_object* v_data_321_; lean_object* v___x_322_; lean_object* v___x_323_; 
v_data_321_ = lean_byte_array_data(v_x_318_);
v___x_322_ = lean_box(v_x_319_);
v___x_323_ = lean_apply_2(v_h__1_320_, v_data_321_, v___x_322_);
return v___x_323_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__ByteArray_push_match__1_splitter___boxed(lean_object* v_motive_324_, lean_object* v_x_325_, lean_object* v_x_326_, lean_object* v_h__1_327_){
_start:
{
uint8_t v_x_29__boxed_328_; lean_object* v_res_329_; 
v_x_29__boxed_328_ = lean_unbox(v_x_326_);
v_res_329_ = l___private_Std_Http_Data_URI_Encoding_0__ByteArray_push_match__1_splitter(v_motive_324_, v_x_325_, v_x_29__boxed_328_, v_h__1_327_);
return v_res_329_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__List_toByteArray_match__1_splitter___redArg(lean_object* v_x_330_, lean_object* v_x_331_, lean_object* v_h__1_332_, lean_object* v_h__2_333_){
_start:
{
if (lean_obj_tag(v_x_330_) == 0)
{
lean_object* v___x_334_; 
lean_dec(v_h__2_333_);
v___x_334_ = lean_apply_1(v_h__1_332_, v_x_331_);
return v___x_334_;
}
else
{
lean_object* v_head_335_; lean_object* v_tail_336_; lean_object* v___x_337_; 
lean_dec(v_h__1_332_);
v_head_335_ = lean_ctor_get(v_x_330_, 0);
lean_inc(v_head_335_);
v_tail_336_ = lean_ctor_get(v_x_330_, 1);
lean_inc(v_tail_336_);
lean_dec_ref_known(v_x_330_, 2);
v___x_337_ = lean_apply_3(v_h__2_333_, v_head_335_, v_tail_336_, v_x_331_);
return v___x_337_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__List_toByteArray_match__1_splitter(lean_object* v_motive_338_, lean_object* v_x_339_, lean_object* v_x_340_, lean_object* v_h__1_341_, lean_object* v_h__2_342_){
_start:
{
if (lean_obj_tag(v_x_339_) == 0)
{
lean_object* v___x_343_; 
lean_dec(v_h__2_342_);
v___x_343_ = lean_apply_1(v_h__1_341_, v_x_340_);
return v___x_343_;
}
else
{
lean_object* v_head_344_; lean_object* v_tail_345_; lean_object* v___x_346_; 
lean_dec(v_h__1_341_);
v_head_344_ = lean_ctor_get(v_x_339_, 0);
lean_inc(v_head_344_);
v_tail_345_ = lean_ctor_get(v_x_339_, 1);
lean_inc(v_tail_345_);
lean_dec_ref_known(v_x_339_, 2);
v___x_346_ = lean_apply_3(v_h__2_342_, v_head_344_, v_tail_345_, v_x_340_);
return v___x_346_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_empty___redArg(){
_start:
{
lean_object* v___x_348_; 
v___x_348_ = l_ByteArray_empty;
return v___x_348_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_empty___redArg___boxed(lean_object* v___dummy_349_){
_start:
{
lean_object* v_res_350_; 
v_res_350_ = l_Std_Http_URI_EncodedString_empty___redArg();
return v_res_350_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_empty(lean_object* v_r_351_){
_start:
{
lean_object* v___x_352_; 
v___x_352_ = l_ByteArray_empty;
return v___x_352_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_empty___boxed(lean_object* v_r_353_){
_start:
{
lean_object* v_res_354_; 
v_res_354_ = l_Std_Http_URI_EncodedString_empty(v_r_353_);
lean_dec_ref(v_r_353_);
return v_res_354_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instInhabited___redArg(){
_start:
{
lean_object* v___x_356_; 
v___x_356_ = l_ByteArray_empty;
return v___x_356_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instInhabited___redArg___boxed(lean_object* v___dummy_357_){
_start:
{
lean_object* v_res_358_; 
v_res_358_ = l_Std_Http_URI_EncodedString_instInhabited___redArg();
return v_res_358_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instInhabited(lean_object* v_r_359_){
_start:
{
lean_object* v___x_360_; 
v___x_360_ = l_ByteArray_empty;
return v___x_360_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instInhabited___boxed(lean_object* v_r_361_){
_start:
{
lean_object* v_res_362_; 
v_res_362_ = l_Std_Http_URI_EncodedString_instInhabited(v_r_361_);
lean_dec_ref(v_r_361_);
return v_res_362_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_push___redArg(lean_object* v_s_363_, uint8_t v_c_364_){
_start:
{
lean_object* v___x_365_; 
v___x_365_ = lean_byte_array_push(v_s_363_, v_c_364_);
return v___x_365_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_push___redArg___boxed(lean_object* v_s_366_, lean_object* v_c_367_){
_start:
{
uint8_t v_c_boxed_368_; lean_object* v_res_369_; 
v_c_boxed_368_ = lean_unbox(v_c_367_);
v_res_369_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_push___redArg(v_s_366_, v_c_boxed_368_);
return v_res_369_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_push(lean_object* v_r_370_, lean_object* v_s_371_, uint8_t v_c_372_, lean_object* v_h_373_){
_start:
{
lean_object* v___x_374_; 
v___x_374_ = lean_byte_array_push(v_s_371_, v_c_372_);
return v___x_374_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_push___boxed(lean_object* v_r_375_, lean_object* v_s_376_, lean_object* v_c_377_, lean_object* v_h_378_){
_start:
{
uint8_t v_c_boxed_379_; lean_object* v_res_380_; 
v_c_boxed_379_ = lean_unbox(v_c_377_);
v_res_380_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_push(v_r_375_, v_s_376_, v_c_boxed_379_, v_h_378_);
lean_dec_ref(v_r_375_);
return v_res_380_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___redArg(uint8_t v_b_381_, lean_object* v_s_382_){
_start:
{
uint8_t v___x_383_; lean_object* v___x_384_; uint8_t v___x_385_; uint8_t v___x_386_; uint8_t v___x_387_; lean_object* v___x_388_; uint8_t v___x_389_; uint8_t v___x_390_; uint8_t v___x_391_; lean_object* v_ba_392_; 
v___x_383_ = 37;
v___x_384_ = lean_byte_array_push(v_s_382_, v___x_383_);
v___x_385_ = 4;
v___x_386_ = lean_uint8_shift_right(v_b_381_, v___x_385_);
v___x_387_ = l_Std_Http_URI_hexDigit(v___x_386_);
v___x_388_ = lean_byte_array_push(v___x_384_, v___x_387_);
v___x_389_ = 15;
v___x_390_ = lean_uint8_land(v_b_381_, v___x_389_);
v___x_391_ = l_Std_Http_URI_hexDigit(v___x_390_);
v_ba_392_ = lean_byte_array_push(v___x_388_, v___x_391_);
return v_ba_392_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___redArg___boxed(lean_object* v_b_393_, lean_object* v_s_394_){
_start:
{
uint8_t v_b_boxed_395_; lean_object* v_res_396_; 
v_b_boxed_395_ = lean_unbox(v_b_393_);
v_res_396_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___redArg(v_b_boxed_395_, v_s_394_);
return v_res_396_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex(lean_object* v_r_397_, uint8_t v_b_398_, lean_object* v_s_399_){
_start:
{
lean_object* v___x_400_; 
v___x_400_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___redArg(v_b_398_, v_s_399_);
return v___x_400_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___boxed(lean_object* v_r_401_, lean_object* v_b_402_, lean_object* v_s_403_){
_start:
{
uint8_t v_b_boxed_404_; lean_object* v_res_405_; 
v_b_boxed_404_ = lean_unbox(v_b_402_);
v_res_405_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex(v_r_401_, v_b_boxed_404_, v_s_403_);
lean_dec_ref(v_r_401_);
return v_res_405_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedString_encode_spec__0(lean_object* v_r_406_, lean_object* v_as_407_, size_t v_i_408_, size_t v_stop_409_, lean_object* v_b_410_){
_start:
{
uint8_t v___x_411_; 
v___x_411_ = lean_usize_dec_eq(v_i_408_, v_stop_409_);
if (v___x_411_ == 0)
{
lean_object* v___y_413_; uint8_t v___x_417_; uint8_t v___x_418_; uint8_t v___x_419_; 
v___x_417_ = lean_byte_array_uget(v_as_407_, v_i_408_);
v___x_418_ = 128;
v___x_419_ = lean_uint8_dec_lt(v___x_417_, v___x_418_);
if (v___x_419_ == 0)
{
lean_object* v___x_420_; 
v___x_420_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___redArg(v___x_417_, v_b_410_);
v___y_413_ = v___x_420_;
goto v___jp_412_;
}
else
{
lean_object* v___x_421_; lean_object* v___x_422_; uint8_t v___x_423_; 
v___x_421_ = lean_box(v___x_417_);
lean_inc_ref(v_r_406_);
v___x_422_ = lean_apply_1(v_r_406_, v___x_421_);
v___x_423_ = lean_unbox(v___x_422_);
if (v___x_423_ == 0)
{
lean_object* v___x_424_; 
v___x_424_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___redArg(v___x_417_, v_b_410_);
v___y_413_ = v___x_424_;
goto v___jp_412_;
}
else
{
lean_object* v___x_425_; 
v___x_425_ = lean_byte_array_push(v_b_410_, v___x_417_);
v___y_413_ = v___x_425_;
goto v___jp_412_;
}
}
v___jp_412_:
{
size_t v___x_414_; size_t v___x_415_; 
v___x_414_ = ((size_t)1ULL);
v___x_415_ = lean_usize_add(v_i_408_, v___x_414_);
v_i_408_ = v___x_415_;
v_b_410_ = v___y_413_;
goto _start;
}
}
else
{
lean_dec_ref(v_r_406_);
return v_b_410_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedString_encode_spec__0___boxed(lean_object* v_r_426_, lean_object* v_as_427_, lean_object* v_i_428_, lean_object* v_stop_429_, lean_object* v_b_430_){
_start:
{
size_t v_i_boxed_431_; size_t v_stop_boxed_432_; lean_object* v_res_433_; 
v_i_boxed_431_ = lean_unbox_usize(v_i_428_);
lean_dec(v_i_428_);
v_stop_boxed_432_ = lean_unbox_usize(v_stop_429_);
lean_dec(v_stop_429_);
v_res_433_ = l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedString_encode_spec__0(v_r_426_, v_as_427_, v_i_boxed_431_, v_stop_boxed_432_, v_b_430_);
lean_dec_ref(v_as_427_);
return v_res_433_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_encode(lean_object* v_r_434_, lean_object* v_s_435_){
_start:
{
lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; uint8_t v___x_440_; 
v___x_436_ = l_ByteArray_empty;
v___x_437_ = lean_string_to_utf8(v_s_435_);
v___x_438_ = lean_unsigned_to_nat(0u);
v___x_439_ = lean_byte_array_size(v___x_437_);
v___x_440_ = lean_nat_dec_lt(v___x_438_, v___x_439_);
if (v___x_440_ == 0)
{
lean_dec_ref(v___x_437_);
lean_dec_ref(v_r_434_);
return v___x_436_;
}
else
{
size_t v___x_441_; size_t v___x_442_; lean_object* v___x_443_; 
v___x_441_ = ((size_t)0ULL);
v___x_442_ = lean_usize_of_nat(v___x_439_);
v___x_443_ = l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedString_encode_spec__0(v_r_434_, v___x_437_, v___x_441_, v___x_442_, v___x_436_);
lean_dec_ref(v___x_437_);
return v___x_443_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedString_encodeEscaping_spec__0(lean_object* v_r_444_, lean_object* v_escape_445_, lean_object* v_as_446_, size_t v_i_447_, size_t v_stop_448_, lean_object* v_b_449_){
_start:
{
uint8_t v___x_450_; 
v___x_450_ = lean_usize_dec_eq(v_i_447_, v_stop_448_);
if (v___x_450_ == 0)
{
lean_object* v___y_452_; uint8_t v___x_456_; uint8_t v___x_457_; uint8_t v___x_458_; 
v___x_456_ = lean_byte_array_uget(v_as_446_, v_i_447_);
v___x_457_ = 128;
v___x_458_ = lean_uint8_dec_lt(v___x_456_, v___x_457_);
if (v___x_458_ == 0)
{
lean_object* v___x_459_; 
v___x_459_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___redArg(v___x_456_, v_b_449_);
v___y_452_ = v___x_459_;
goto v___jp_451_;
}
else
{
lean_object* v___x_460_; lean_object* v___x_461_; uint8_t v___x_462_; 
v___x_460_ = lean_box(v___x_456_);
lean_inc_ref(v_r_444_);
v___x_461_ = lean_apply_1(v_r_444_, v___x_460_);
v___x_462_ = lean_unbox(v___x_461_);
if (v___x_462_ == 0)
{
lean_object* v___x_463_; 
v___x_463_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___redArg(v___x_456_, v_b_449_);
v___y_452_ = v___x_463_;
goto v___jp_451_;
}
else
{
lean_object* v___x_464_; lean_object* v___x_465_; uint8_t v___x_466_; 
v___x_464_ = lean_box(v___x_456_);
lean_inc_ref(v_escape_445_);
v___x_465_ = lean_apply_1(v_escape_445_, v___x_464_);
v___x_466_ = lean_unbox(v___x_465_);
if (v___x_466_ == 0)
{
lean_object* v___x_467_; 
v___x_467_ = lean_byte_array_push(v_b_449_, v___x_456_);
v___y_452_ = v___x_467_;
goto v___jp_451_;
}
else
{
lean_object* v___x_468_; 
v___x_468_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_byteToHex___redArg(v___x_456_, v_b_449_);
v___y_452_ = v___x_468_;
goto v___jp_451_;
}
}
}
v___jp_451_:
{
size_t v___x_453_; size_t v___x_454_; 
v___x_453_ = ((size_t)1ULL);
v___x_454_ = lean_usize_add(v_i_447_, v___x_453_);
v_i_447_ = v___x_454_;
v_b_449_ = v___y_452_;
goto _start;
}
}
else
{
lean_dec_ref(v_escape_445_);
lean_dec_ref(v_r_444_);
return v_b_449_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedString_encodeEscaping_spec__0___boxed(lean_object* v_r_469_, lean_object* v_escape_470_, lean_object* v_as_471_, lean_object* v_i_472_, lean_object* v_stop_473_, lean_object* v_b_474_){
_start:
{
size_t v_i_boxed_475_; size_t v_stop_boxed_476_; lean_object* v_res_477_; 
v_i_boxed_475_ = lean_unbox_usize(v_i_472_);
lean_dec(v_i_472_);
v_stop_boxed_476_ = lean_unbox_usize(v_stop_473_);
lean_dec(v_stop_473_);
v_res_477_ = l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedString_encodeEscaping_spec__0(v_r_469_, v_escape_470_, v_as_471_, v_i_boxed_475_, v_stop_boxed_476_, v_b_474_);
lean_dec_ref(v_as_471_);
return v_res_477_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_encodeEscaping(lean_object* v_r_478_, lean_object* v_s_479_, lean_object* v_escape_480_){
_start:
{
lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; uint8_t v___x_485_; 
v___x_481_ = l_ByteArray_empty;
v___x_482_ = lean_string_to_utf8(v_s_479_);
v___x_483_ = lean_unsigned_to_nat(0u);
v___x_484_ = lean_byte_array_size(v___x_482_);
v___x_485_ = lean_nat_dec_lt(v___x_483_, v___x_484_);
if (v___x_485_ == 0)
{
lean_dec_ref(v___x_482_);
lean_dec_ref(v_escape_480_);
lean_dec_ref(v_r_478_);
return v___x_481_;
}
else
{
size_t v___x_486_; size_t v___x_487_; lean_object* v___x_488_; 
v___x_486_ = ((size_t)0ULL);
v___x_487_ = lean_usize_of_nat(v___x_484_);
v___x_488_ = l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedString_encodeEscaping_spec__0(v_r_478_, v_escape_480_, v___x_482_, v___x_486_, v___x_487_, v___x_481_);
lean_dec_ref(v___x_482_);
return v___x_488_;
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedString_ofByteArray_x3f_spec__0___redArg(lean_object* v_ba_489_, lean_object* v_r_490_, lean_object* v_n_491_, lean_object* v_i_492_){
_start:
{
lean_object* v_zero_493_; uint8_t v_isZero_494_; 
v_zero_493_ = lean_unsigned_to_nat(0u);
v_isZero_494_ = lean_nat_dec_eq(v_i_492_, v_zero_493_);
if (v_isZero_494_ == 1)
{
lean_dec(v_i_492_);
lean_dec_ref(v_r_490_);
return v_isZero_494_;
}
else
{
lean_object* v_one_495_; lean_object* v_n_496_; lean_object* v___x_497_; lean_object* v___x_498_; uint8_t v___x_499_; uint8_t v___x_500_; 
v_one_495_ = lean_unsigned_to_nat(1u);
v_n_496_ = lean_nat_sub(v_i_492_, v_one_495_);
lean_dec(v_i_492_);
v___x_497_ = lean_nat_add(v_n_496_, v_one_495_);
v___x_498_ = lean_nat_sub(v_n_491_, v___x_497_);
lean_dec(v___x_497_);
v___x_499_ = lean_byte_array_fget(v_ba_489_, v___x_498_);
lean_dec(v___x_498_);
lean_inc_ref(v_r_490_);
v___x_500_ = l_Std_Http_URI_isEncodedChar(v_r_490_, v___x_499_);
if (v___x_500_ == 0)
{
lean_dec(v_n_496_);
lean_dec_ref(v_r_490_);
return v___x_500_;
}
else
{
v_i_492_ = v_n_496_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedString_ofByteArray_x3f_spec__0___redArg___boxed(lean_object* v_ba_502_, lean_object* v_r_503_, lean_object* v_n_504_, lean_object* v_i_505_){
_start:
{
uint8_t v_res_506_; lean_object* v_r_507_; 
v_res_506_ = l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedString_ofByteArray_x3f_spec__0___redArg(v_ba_502_, v_r_503_, v_n_504_, v_i_505_);
lean_dec(v_n_504_);
lean_dec_ref(v_ba_502_);
v_r_507_ = lean_box(v_res_506_);
return v_r_507_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_ofByteArray_x3f(lean_object* v_r_508_, lean_object* v_ba_509_){
_start:
{
lean_object* v___x_510_; uint8_t v___x_511_; 
v___x_510_ = lean_byte_array_size(v_ba_509_);
v___x_511_ = l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedString_ofByteArray_x3f_spec__0___redArg(v_ba_509_, v_r_508_, v___x_510_, v___x_510_);
if (v___x_511_ == 0)
{
lean_object* v___x_512_; 
lean_dec_ref(v_ba_509_);
v___x_512_ = lean_box(0);
return v___x_512_;
}
else
{
uint8_t v___x_513_; 
v___x_513_ = l_Std_Http_URI_isValidPercentEncoding(v_ba_509_);
if (v___x_513_ == 0)
{
lean_object* v___x_514_; 
lean_dec_ref(v_ba_509_);
v___x_514_ = lean_box(0);
return v___x_514_;
}
else
{
lean_object* v___x_515_; 
v___x_515_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_515_, 0, v_ba_509_);
return v___x_515_;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedString_ofByteArray_x3f_spec__0(lean_object* v_ba_516_, lean_object* v_r_517_, lean_object* v_n_518_, lean_object* v_i_519_, lean_object* v_a_520_){
_start:
{
uint8_t v___x_521_; 
v___x_521_ = l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedString_ofByteArray_x3f_spec__0___redArg(v_ba_516_, v_r_517_, v_n_518_, v_i_519_);
return v___x_521_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedString_ofByteArray_x3f_spec__0___boxed(lean_object* v_ba_522_, lean_object* v_r_523_, lean_object* v_n_524_, lean_object* v_i_525_, lean_object* v_a_526_){
_start:
{
uint8_t v_res_527_; lean_object* v_r_528_; 
v_res_527_ = l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedString_ofByteArray_x3f_spec__0(v_ba_522_, v_r_523_, v_n_524_, v_i_525_, v_a_526_);
lean_dec(v_n_524_);
lean_dec_ref(v_ba_522_);
v_r_528_ = lean_box(v_res_527_);
return v_r_528_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedString_ofByteArray_x21_spec__0___redArg(lean_object* v_msg_529_){
_start:
{
lean_object* v___x_530_; lean_object* v___x_531_; 
v___x_530_ = l_ByteArray_empty;
v___x_531_ = lean_panic_fn_borrowed(v___x_530_, v_msg_529_);
return v___x_531_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedString_ofByteArray_x21_spec__0(lean_object* v_r_532_, lean_object* v_msg_533_){
_start:
{
lean_object* v___x_534_; 
v___x_534_ = l_panic___at___00Std_Http_URI_EncodedString_ofByteArray_x21_spec__0___redArg(v_msg_533_);
return v___x_534_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedString_ofByteArray_x21_spec__0___boxed(lean_object* v_r_535_, lean_object* v_msg_536_){
_start:
{
lean_object* v_res_537_; 
v_res_537_ = l_panic___at___00Std_Http_URI_EncodedString_ofByteArray_x21_spec__0(v_r_535_, v_msg_536_);
lean_dec_ref(v_r_535_);
return v_res_537_;
}
}
static lean_object* _init_l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__3(void){
_start:
{
lean_object* v___x_541_; lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; 
v___x_541_ = ((lean_object*)(l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__2));
v___x_542_ = lean_unsigned_to_nat(12u);
v___x_543_ = lean_unsigned_to_nat(342u);
v___x_544_ = ((lean_object*)(l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__1));
v___x_545_ = ((lean_object*)(l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__0));
v___x_546_ = l_mkPanicMessageWithDecl(v___x_545_, v___x_544_, v___x_543_, v___x_542_, v___x_541_);
return v___x_546_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_ofByteArray_x21(lean_object* v_r_547_, lean_object* v_ba_548_){
_start:
{
lean_object* v___x_549_; 
v___x_549_ = l_Std_Http_URI_EncodedString_ofByteArray_x3f(v_r_547_, v_ba_548_);
if (lean_obj_tag(v___x_549_) == 0)
{
lean_object* v___x_550_; lean_object* v___x_551_; 
v___x_550_ = lean_obj_once(&l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__3, &l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__3_once, _init_l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__3);
v___x_551_ = l_panic___at___00Std_Http_URI_EncodedString_ofByteArray_x21_spec__0___redArg(v___x_550_);
return v___x_551_;
}
else
{
lean_object* v_val_552_; 
v_val_552_ = lean_ctor_get(v___x_549_, 0);
lean_inc(v_val_552_);
lean_dec_ref_known(v___x_549_, 1);
return v_val_552_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_ofString_x3f(lean_object* v_r_553_, lean_object* v_s_554_){
_start:
{
lean_object* v___x_555_; lean_object* v___x_556_; 
v___x_555_ = lean_string_to_utf8(v_s_554_);
v___x_556_ = l_Std_Http_URI_EncodedString_ofByteArray_x3f(v_r_553_, v___x_555_);
return v___x_556_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_ofString_x21(lean_object* v_r_557_, lean_object* v_s_558_){
_start:
{
lean_object* v___x_559_; lean_object* v___x_560_; 
v___x_559_ = lean_string_to_utf8(v_s_558_);
v___x_560_ = l_Std_Http_URI_EncodedString_ofByteArray_x21(v_r_557_, v___x_559_);
return v___x_560_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_new___redArg(lean_object* v_ba_561_){
_start:
{
lean_inc_ref(v_ba_561_);
return v_ba_561_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_new___redArg___boxed(lean_object* v_ba_562_){
_start:
{
lean_object* v_res_563_; 
v_res_563_ = l_Std_Http_URI_EncodedString_new___redArg(v_ba_562_);
lean_dec_ref(v_ba_562_);
return v_res_563_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_new(lean_object* v_r_564_, lean_object* v_ba_565_, lean_object* v_valid_566_, lean_object* v___validEncoding_567_){
_start:
{
lean_inc_ref(v_ba_565_);
return v_ba_565_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_new___boxed(lean_object* v_r_568_, lean_object* v_ba_569_, lean_object* v_valid_570_, lean_object* v___validEncoding_571_){
_start:
{
lean_object* v_res_572_; 
v_res_572_ = l_Std_Http_URI_EncodedString_new(v_r_568_, v_ba_569_, v_valid_570_, v___validEncoding_571_);
lean_dec_ref(v_ba_569_);
lean_dec_ref(v_r_568_);
return v_res_572_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instToString___redArg___lam__0(lean_object* v_es_573_){
_start:
{
lean_object* v___x_574_; 
v___x_574_ = lean_string_from_utf8_unchecked(v_es_573_);
return v___x_574_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instToString___redArg(){
_start:
{
lean_object* v___f_577_; 
v___f_577_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instToString___redArg___closed__0));
return v___f_577_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instToString___redArg___boxed(lean_object* v___dummy_578_){
_start:
{
lean_object* v_res_579_; 
v_res_579_ = l_Std_Http_URI_EncodedString_instToString___redArg();
return v_res_579_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instToString(lean_object* v_r_580_){
_start:
{
lean_object* v___f_581_; 
v___f_581_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instToString___redArg___closed__0));
return v___f_581_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instToString___boxed(lean_object* v_r_582_){
_start:
{
lean_object* v_res_583_; 
v_res_583_ = l_Std_Http_URI_EncodedString_instToString(v_r_582_);
lean_dec_ref(v_r_582_);
return v_res_583_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___flat___redArg___usize(size_t v_len_584_, lean_object* v_rawBytes_585_, lean_object* v_fst_586_, size_t v_snd_587_){
_start:
{
lean_object* v_snd_588_; uint8_t v___x_589_; 
v_snd_588_ = lean_usize_to_nat(v_snd_587_);
v___x_589_ = lean_usize_dec_lt(v_snd_587_, v_len_584_);
if (v___x_589_ == 0)
{
lean_object* v___x_590_; 
v___x_590_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_590_, 0, v_fst_586_);
lean_ctor_set(v___x_590_, 1, v_snd_588_);
return v___x_590_;
}
else
{
uint8_t v_percent_591_; uint8_t v___x_592_; uint8_t v___x_598_; 
lean_dec(v_snd_588_);
v_percent_591_ = 37;
v___x_592_ = lean_byte_array_uget(v_rawBytes_585_, v_snd_587_);
v___x_598_ = lean_uint8_dec_eq(v___x_592_, v_percent_591_);
if (v___x_598_ == 0)
{
goto v___jp_593_;
}
else
{
size_t v___x_599_; size_t v___x_600_; uint8_t v___x_601_; 
v___x_599_ = ((size_t)1ULL);
v___x_600_ = lean_usize_add(v_snd_587_, v___x_599_);
v___x_601_ = lean_usize_dec_lt(v___x_600_, v_len_584_);
if (v___x_601_ == 0)
{
goto v___jp_593_;
}
else
{
uint8_t v___x_602_; lean_object* v___x_603_; 
v___x_602_ = lean_byte_array_uget(v_rawBytes_585_, v___x_600_);
v___x_603_ = l_Std_Http_URI_hexDigitToUInt8_x3f(v___x_602_);
if (lean_obj_tag(v___x_603_) == 1)
{
lean_object* v_val_604_; size_t v___x_605_; size_t v___x_606_; uint8_t v___x_607_; 
v_val_604_ = lean_ctor_get(v___x_603_, 0);
lean_inc(v_val_604_);
lean_dec_ref_known(v___x_603_, 1);
v___x_605_ = ((size_t)2ULL);
v___x_606_ = lean_usize_add(v_snd_587_, v___x_605_);
v___x_607_ = lean_usize_dec_lt(v___x_606_, v_len_584_);
if (v___x_607_ == 0)
{
lean_object* v___x_608_; lean_object* v___x_609_; 
lean_dec(v_val_604_);
v___x_608_ = lean_byte_array_push(v_fst_586_, v___x_592_);
v___x_609_ = lean_byte_array_push(v___x_608_, v___x_602_);
v_fst_586_ = v___x_609_;
v_snd_587_ = v___x_606_;
goto _start;
}
else
{
uint8_t v___x_611_; lean_object* v___x_612_; 
v___x_611_ = lean_byte_array_uget(v_rawBytes_585_, v___x_606_);
v___x_612_ = l_Std_Http_URI_hexDigitToUInt8_x3f(v___x_611_);
if (lean_obj_tag(v___x_612_) == 1)
{
lean_object* v_val_613_; uint8_t v___x_614_; uint8_t v___x_615_; uint8_t v___x_616_; uint8_t v___x_617_; uint8_t v___x_618_; lean_object* v___x_619_; size_t v___x_620_; size_t v___x_621_; 
v_val_613_ = lean_ctor_get(v___x_612_, 0);
lean_inc(v_val_613_);
lean_dec_ref_known(v___x_612_, 1);
v___x_614_ = 4;
v___x_615_ = lean_unbox(v_val_604_);
lean_dec(v_val_604_);
v___x_616_ = lean_uint8_shift_left(v___x_615_, v___x_614_);
v___x_617_ = lean_unbox(v_val_613_);
lean_dec(v_val_613_);
v___x_618_ = lean_uint8_add(v___x_616_, v___x_617_);
v___x_619_ = lean_byte_array_push(v_fst_586_, v___x_618_);
v___x_620_ = ((size_t)3ULL);
v___x_621_ = lean_usize_add(v_snd_587_, v___x_620_);
v_fst_586_ = v___x_619_;
v_snd_587_ = v___x_621_;
goto _start;
}
else
{
lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; size_t v___x_626_; size_t v___x_627_; 
lean_dec(v___x_612_);
lean_dec(v_val_604_);
v___x_623_ = lean_byte_array_push(v_fst_586_, v___x_592_);
v___x_624_ = lean_byte_array_push(v___x_623_, v___x_602_);
v___x_625_ = lean_byte_array_push(v___x_624_, v___x_611_);
v___x_626_ = ((size_t)3ULL);
v___x_627_ = lean_usize_add(v_snd_587_, v___x_626_);
v_fst_586_ = v___x_625_;
v_snd_587_ = v___x_627_;
goto _start;
}
}
}
else
{
lean_object* v___x_629_; lean_object* v___x_630_; size_t v___x_631_; size_t v___x_632_; 
lean_dec(v___x_603_);
v___x_629_ = lean_byte_array_push(v_fst_586_, v___x_592_);
v___x_630_ = lean_byte_array_push(v___x_629_, v___x_602_);
v___x_631_ = ((size_t)2ULL);
v___x_632_ = lean_usize_add(v_snd_587_, v___x_631_);
v_fst_586_ = v___x_630_;
v_snd_587_ = v___x_632_;
goto _start;
}
}
}
v___jp_593_:
{
lean_object* v___x_594_; size_t v___x_595_; size_t v___x_596_; 
v___x_594_ = lean_byte_array_push(v_fst_586_, v___x_592_);
v___x_595_ = ((size_t)1ULL);
v___x_596_ = lean_usize_add(v_snd_587_, v___x_595_);
v_fst_586_ = v___x_594_;
v_snd_587_ = v___x_596_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___flat___redArg(lean_object* v_len_634_, lean_object* v_rawBytes_635_, lean_object* v_fst_636_, lean_object* v_snd_637_){
_start:
{
uint8_t v___x_684_; 
v___x_684_ = lean_is_scalar(v_len_634_);
if (v___x_684_ == 0)
{
goto v___jp_638_;
}
else
{
uint8_t v___x_685_; 
v___x_685_ = lean_is_scalar(v_snd_637_);
if (v___x_685_ == 0)
{
goto v___jp_638_;
}
else
{
size_t v___x_686_; size_t v___x_687_; lean_object* v___x_688_; 
v___x_686_ = lean_usize_of_nat(v_len_634_);
v___x_687_ = lean_usize_of_nat(v_snd_637_);
lean_dec(v_snd_637_);
v___x_688_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___flat___redArg___usize(v___x_686_, v_rawBytes_635_, v_fst_636_, v___x_687_);
return v___x_688_;
}
}
v___jp_638_:
{
uint8_t v___x_639_; 
v___x_639_ = lean_nat_dec_lt(v_snd_637_, v_len_634_);
if (v___x_639_ == 0)
{
lean_object* v___x_640_; 
v___x_640_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_640_, 0, v_fst_636_);
lean_ctor_set(v___x_640_, 1, v_snd_637_);
return v___x_640_;
}
else
{
uint8_t v_percent_641_; uint8_t v___x_642_; uint8_t v___x_648_; 
v_percent_641_ = 37;
v___x_642_ = lean_byte_array_fget(v_rawBytes_635_, v_snd_637_);
v___x_648_ = lean_uint8_dec_eq(v___x_642_, v_percent_641_);
if (v___x_648_ == 0)
{
goto v___jp_643_;
}
else
{
lean_object* v___x_649_; lean_object* v___x_650_; uint8_t v___x_651_; 
v___x_649_ = lean_unsigned_to_nat(1u);
v___x_650_ = lean_nat_add(v_snd_637_, v___x_649_);
v___x_651_ = lean_nat_dec_lt(v___x_650_, v_len_634_);
if (v___x_651_ == 0)
{
lean_dec(v___x_650_);
goto v___jp_643_;
}
else
{
uint8_t v___x_652_; lean_object* v___x_653_; 
v___x_652_ = lean_byte_array_fget(v_rawBytes_635_, v___x_650_);
lean_dec(v___x_650_);
v___x_653_ = l_Std_Http_URI_hexDigitToUInt8_x3f(v___x_652_);
if (lean_obj_tag(v___x_653_) == 1)
{
lean_object* v_val_654_; lean_object* v___x_655_; lean_object* v___x_656_; uint8_t v___x_657_; 
v_val_654_ = lean_ctor_get(v___x_653_, 0);
lean_inc(v_val_654_);
lean_dec_ref_known(v___x_653_, 1);
v___x_655_ = lean_unsigned_to_nat(2u);
v___x_656_ = lean_nat_add(v_snd_637_, v___x_655_);
v___x_657_ = lean_nat_dec_lt(v___x_656_, v_len_634_);
if (v___x_657_ == 0)
{
lean_object* v___x_658_; lean_object* v___x_659_; 
lean_dec(v_val_654_);
lean_dec(v_snd_637_);
v___x_658_ = lean_byte_array_push(v_fst_636_, v___x_642_);
v___x_659_ = lean_byte_array_push(v___x_658_, v___x_652_);
v_fst_636_ = v___x_659_;
v_snd_637_ = v___x_656_;
goto _start;
}
else
{
uint8_t v___x_661_; lean_object* v___x_662_; 
v___x_661_ = lean_byte_array_fget(v_rawBytes_635_, v___x_656_);
lean_dec(v___x_656_);
v___x_662_ = l_Std_Http_URI_hexDigitToUInt8_x3f(v___x_661_);
if (lean_obj_tag(v___x_662_) == 1)
{
lean_object* v_val_663_; uint8_t v___x_664_; uint8_t v___x_665_; uint8_t v___x_666_; uint8_t v___x_667_; uint8_t v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; 
v_val_663_ = lean_ctor_get(v___x_662_, 0);
lean_inc(v_val_663_);
lean_dec_ref_known(v___x_662_, 1);
v___x_664_ = 4;
v___x_665_ = lean_unbox(v_val_654_);
lean_dec(v_val_654_);
v___x_666_ = lean_uint8_shift_left(v___x_665_, v___x_664_);
v___x_667_ = lean_unbox(v_val_663_);
lean_dec(v_val_663_);
v___x_668_ = lean_uint8_add(v___x_666_, v___x_667_);
v___x_669_ = lean_byte_array_push(v_fst_636_, v___x_668_);
v___x_670_ = lean_unsigned_to_nat(3u);
v___x_671_ = lean_nat_add(v_snd_637_, v___x_670_);
lean_dec(v_snd_637_);
v_fst_636_ = v___x_669_;
v_snd_637_ = v___x_671_;
goto _start;
}
else
{
lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; 
lean_dec(v___x_662_);
lean_dec(v_val_654_);
v___x_673_ = lean_byte_array_push(v_fst_636_, v___x_642_);
v___x_674_ = lean_byte_array_push(v___x_673_, v___x_652_);
v___x_675_ = lean_byte_array_push(v___x_674_, v___x_661_);
v___x_676_ = lean_unsigned_to_nat(3u);
v___x_677_ = lean_nat_add(v_snd_637_, v___x_676_);
lean_dec(v_snd_637_);
v_fst_636_ = v___x_675_;
v_snd_637_ = v___x_677_;
goto _start;
}
}
}
else
{
lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v___x_682_; 
lean_dec(v___x_653_);
v___x_679_ = lean_byte_array_push(v_fst_636_, v___x_642_);
v___x_680_ = lean_byte_array_push(v___x_679_, v___x_652_);
v___x_681_ = lean_unsigned_to_nat(2u);
v___x_682_ = lean_nat_add(v_snd_637_, v___x_681_);
lean_dec(v_snd_637_);
v_fst_636_ = v___x_680_;
v_snd_637_ = v___x_682_;
goto _start;
}
}
}
v___jp_643_:
{
lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; 
v___x_644_ = lean_byte_array_push(v_fst_636_, v___x_642_);
v___x_645_ = lean_unsigned_to_nat(1u);
v___x_646_ = lean_nat_add(v_snd_637_, v___x_645_);
lean_dec(v_snd_637_);
v_fst_636_ = v___x_644_;
v_snd_637_ = v___x_646_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___flat___redArg___usize___boxed(lean_object* v_len_689_, lean_object* v_rawBytes_690_, lean_object* v_fst_691_, lean_object* v_snd_692_){
_start:
{
size_t v_len_boxed_693_; size_t v_snd_boxed_694_; lean_object* v_res_695_; 
v_len_boxed_693_ = lean_unbox_usize(v_len_689_);
lean_dec(v_len_689_);
v_snd_boxed_694_ = lean_unbox_usize(v_snd_692_);
lean_dec(v_snd_692_);
v_res_695_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___flat___redArg___usize(v_len_boxed_693_, v_rawBytes_690_, v_fst_691_, v_snd_boxed_694_);
lean_dec_ref(v_rawBytes_690_);
return v_res_695_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___flat___redArg___boxed(lean_object* v_len_696_, lean_object* v_rawBytes_697_, lean_object* v_fst_698_, lean_object* v_snd_699_){
_start:
{
lean_object* v_res_700_; 
v_res_700_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___flat___redArg(v_len_696_, v_rawBytes_697_, v_fst_698_, v_snd_699_);
lean_dec_ref(v_rawBytes_697_);
lean_dec(v_len_696_);
return v_res_700_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes___redArg(lean_object* v_es_701_){
_start:
{
lean_object* v_decoded_702_; lean_object* v_len_703_; lean_object* v_i_704_; lean_object* v___x_705_; lean_object* v_fst_706_; 
v_decoded_702_ = l_ByteArray_empty;
v_len_703_ = lean_byte_array_size(v_es_701_);
v_i_704_ = lean_unsigned_to_nat(0u);
v___x_705_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___flat___redArg(v_len_703_, v_es_701_, v_decoded_702_, v_i_704_);
v_fst_706_ = lean_ctor_get(v___x_705_, 0);
lean_inc(v_fst_706_);
lean_dec_ref(v___x_705_);
return v_fst_706_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes___redArg___boxed(lean_object* v_es_707_){
_start:
{
lean_object* v_res_708_; 
v_res_708_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes___redArg(v_es_707_);
lean_dec_ref(v_es_707_);
return v_res_708_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes(lean_object* v_r_709_, lean_object* v_es_710_){
_start:
{
lean_object* v___x_711_; 
v___x_711_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes___redArg(v_es_710_);
return v___x_711_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes___boxed(lean_object* v_r_712_, lean_object* v_es_713_){
_start:
{
lean_object* v_res_714_; 
v_res_714_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes(v_r_712_, v_es_713_);
lean_dec_ref(v_es_713_);
lean_dec_ref(v_r_712_);
return v_res_714_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___flat(lean_object* v_len_715_, lean_object* v_rawBytes_716_, lean_object* v_inst_717_, lean_object* v_fst_718_, lean_object* v_snd_719_){
_start:
{
lean_object* v___x_720_; 
v___x_720_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___flat___redArg(v_len_715_, v_rawBytes_716_, v_fst_718_, v_snd_719_);
return v___x_720_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___flat___boxed(lean_object* v_len_721_, lean_object* v_rawBytes_722_, lean_object* v_inst_723_, lean_object* v_fst_724_, lean_object* v_snd_725_){
_start:
{
lean_object* v_res_726_; 
v_res_726_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___flat(v_len_721_, v_rawBytes_722_, v_inst_723_, v_fst_724_, v_snd_725_);
lean_dec_ref(v_rawBytes_722_);
lean_dec(v_len_721_);
return v_res_726_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0(lean_object* v_len_727_, lean_object* v_rawBytes_728_, lean_object* v_inst_729_, lean_object* v_a_730_){
_start:
{
lean_object* v___f_731_; lean_object* v___f_732_; lean_object* v___x_733_; 
v___f_731_ = lean_ctor_get(v_a_730_, 0);
lean_inc(v___f_731_);
v___f_732_ = lean_ctor_get(v_a_730_, 1);
lean_inc(v___f_732_);
lean_dec_ref(v_a_730_);
v___x_733_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___flat___redArg(v_len_727_, v_rawBytes_728_, v___f_731_, v___f_732_);
return v___x_733_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0___boxed(lean_object* v_len_734_, lean_object* v_rawBytes_735_, lean_object* v_inst_736_, lean_object* v_a_737_){
_start:
{
lean_object* v_res_738_; 
v_res_738_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes_spec__0(v_len_734_, v_rawBytes_735_, v_inst_736_, v_a_737_);
lean_dec_ref(v_rawBytes_735_);
lean_dec(v_len_734_);
return v_res_738_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decode___redArg(lean_object* v_es_739_){
_start:
{
lean_object* v___x_740_; uint8_t v___x_741_; 
v___x_740_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes___redArg(v_es_739_);
v___x_741_ = lean_string_validate_utf8(v___x_740_);
if (v___x_741_ == 0)
{
lean_object* v___x_742_; 
lean_dec(v___x_740_);
v___x_742_ = lean_box(0);
return v___x_742_;
}
else
{
lean_object* v___x_743_; lean_object* v___x_744_; 
v___x_743_ = lean_string_from_utf8_unchecked(v___x_740_);
v___x_744_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_744_, 0, v___x_743_);
return v___x_744_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decode___redArg___boxed(lean_object* v_es_745_){
_start:
{
lean_object* v_res_746_; 
v_res_746_ = l_Std_Http_URI_EncodedString_decode___redArg(v_es_745_);
lean_dec_ref(v_es_745_);
return v_res_746_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decode(lean_object* v_r_747_, lean_object* v_es_748_){
_start:
{
lean_object* v___x_749_; 
v___x_749_ = l_Std_Http_URI_EncodedString_decode___redArg(v_es_748_);
return v___x_749_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decode___boxed(lean_object* v_r_750_, lean_object* v_es_751_){
_start:
{
lean_object* v_res_752_; 
v_res_752_ = l_Std_Http_URI_EncodedString_decode(v_r_750_, v_es_751_);
lean_dec_ref(v_es_751_);
lean_dec_ref(v_r_750_);
return v_res_752_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decodeLossy___redArg(lean_object* v_es_754_){
_start:
{
lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; lean_object* v___x_758_; 
v___x_755_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedString_decodeBytes___redArg(v_es_754_);
v___x_756_ = lean_unsigned_to_nat(0u);
v___x_757_ = ((lean_object*)(l_Std_Http_URI_EncodedString_decodeLossy___redArg___closed__0));
v___x_758_ = l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go(v___x_755_, v___x_756_, v___x_757_);
lean_dec(v___x_755_);
return v___x_758_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decodeLossy___redArg___boxed(lean_object* v_es_759_){
_start:
{
lean_object* v_res_760_; 
v_res_760_ = l_Std_Http_URI_EncodedString_decodeLossy___redArg(v_es_759_);
lean_dec_ref(v_es_759_);
return v_res_760_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decodeLossy(lean_object* v_r_761_, lean_object* v_es_762_){
_start:
{
lean_object* v___x_763_; 
v___x_763_ = l_Std_Http_URI_EncodedString_decodeLossy___redArg(v_es_762_);
return v___x_763_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_decodeLossy___boxed(lean_object* v_r_764_, lean_object* v_es_765_){
_start:
{
lean_object* v_res_766_; 
v_res_766_ = l_Std_Http_URI_EncodedString_decodeLossy(v_r_764_, v_es_765_);
lean_dec_ref(v_es_765_);
lean_dec_ref(v_r_764_);
return v_res_766_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr___redArg___lam__0(lean_object* v_es_767_, lean_object* v_n_768_){
_start:
{
lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; 
v___x_769_ = lean_string_from_utf8_unchecked(v_es_767_);
v___x_770_ = l_String_quote(v___x_769_);
v___x_771_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_771_, 0, v___x_770_);
return v___x_771_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr___redArg___lam__0___boxed(lean_object* v_es_772_, lean_object* v_n_773_){
_start:
{
lean_object* v_res_774_; 
v_res_774_ = l_Std_Http_URI_EncodedString_instRepr___redArg___lam__0(v_es_772_, v_n_773_);
lean_dec(v_n_773_);
return v_res_774_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr___redArg(){
_start:
{
lean_object* v___f_777_; 
v___f_777_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instRepr___redArg___closed__0));
return v___f_777_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr___redArg___boxed(lean_object* v___dummy_778_){
_start:
{
lean_object* v_res_779_; 
v_res_779_ = l_Std_Http_URI_EncodedString_instRepr___redArg();
return v_res_779_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr(lean_object* v_r_780_){
_start:
{
lean_object* v___f_781_; 
v___f_781_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instRepr___redArg___closed__0));
return v___f_781_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instRepr___boxed(lean_object* v_r_782_){
_start:
{
lean_object* v_res_783_; 
v_res_783_ = l_Std_Http_URI_EncodedString_instRepr(v_r_782_);
lean_dec_ref(v_r_782_);
return v_res_783_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instBEq___redArg(){
_start:
{
lean_object* v___f_786_; 
v___f_786_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instBEq___redArg___closed__0));
return v___f_786_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instBEq___redArg___boxed(lean_object* v___dummy_787_){
_start:
{
lean_object* v_res_788_; 
v_res_788_ = l_Std_Http_URI_EncodedString_instBEq___redArg();
return v_res_788_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instBEq(lean_object* v_r_789_){
_start:
{
lean_object* v___f_790_; 
v___f_790_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instBEq___redArg___closed__0));
return v___f_790_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instBEq___boxed(lean_object* v_r_791_){
_start:
{
lean_object* v_res_792_; 
v_res_792_ = l_Std_Http_URI_EncodedString_instBEq(v_r_791_);
lean_dec_ref(v_r_791_);
return v_res_792_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instHashable___redArg(){
_start:
{
lean_object* v___f_795_; 
v___f_795_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instHashable___redArg___closed__0));
return v___f_795_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instHashable___redArg___boxed(lean_object* v___dummy_796_){
_start:
{
lean_object* v_res_797_; 
v_res_797_ = l_Std_Http_URI_EncodedString_instHashable___redArg();
return v_res_797_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instHashable(lean_object* v_r_798_){
_start:
{
lean_object* v___f_799_; 
v___f_799_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instHashable___redArg___closed__0));
return v___f_799_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedString_instHashable___boxed(lean_object* v_r_800_){
_start:
{
lean_object* v_res_801_; 
v_res_801_ = l_Std_Http_URI_EncodedString_instHashable(v_r_800_);
lean_dec_ref(v_r_800_);
return v_res_801_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_empty___redArg(){
_start:
{
lean_object* v___x_803_; 
v___x_803_ = l_ByteArray_empty;
return v___x_803_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_empty___redArg___boxed(lean_object* v___dummy_804_){
_start:
{
lean_object* v_res_805_; 
v_res_805_ = l_Std_Http_URI_EncodedQueryString_empty___redArg();
return v_res_805_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_empty(lean_object* v_r_806_){
_start:
{
lean_object* v___x_807_; 
v___x_807_ = l_ByteArray_empty;
return v___x_807_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_empty___boxed(lean_object* v_r_808_){
_start:
{
lean_object* v_res_809_; 
v_res_809_ = l_Std_Http_URI_EncodedQueryString_empty(v_r_808_);
lean_dec_ref(v_r_808_);
return v_res_809_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_instInhabited___redArg(){
_start:
{
lean_object* v___x_811_; 
v___x_811_ = l_ByteArray_empty;
return v___x_811_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_instInhabited___redArg___boxed(lean_object* v___dummy_812_){
_start:
{
lean_object* v_res_813_; 
v_res_813_ = l_Std_Http_URI_EncodedQueryString_instInhabited___redArg();
return v_res_813_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_instInhabited(lean_object* v_r_814_){
_start:
{
lean_object* v___x_815_; 
v___x_815_ = l_ByteArray_empty;
return v___x_815_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_instInhabited___boxed(lean_object* v_r_816_){
_start:
{
lean_object* v_res_817_; 
v_res_817_ = l_Std_Http_URI_EncodedQueryString_instInhabited(v_r_816_);
lean_dec_ref(v_r_816_);
return v_res_817_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_push___redArg(lean_object* v_s_818_, uint8_t v_c_819_){
_start:
{
lean_object* v___x_820_; 
v___x_820_ = lean_byte_array_push(v_s_818_, v_c_819_);
return v___x_820_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_push___redArg___boxed(lean_object* v_s_821_, lean_object* v_c_822_){
_start:
{
uint8_t v_c_boxed_823_; lean_object* v_res_824_; 
v_c_boxed_823_ = lean_unbox(v_c_822_);
v_res_824_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_push___redArg(v_s_821_, v_c_boxed_823_);
return v_res_824_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_push(lean_object* v_r_825_, lean_object* v_s_826_, uint8_t v_c_827_, lean_object* v_h_828_){
_start:
{
lean_object* v___x_829_; 
v___x_829_ = lean_byte_array_push(v_s_826_, v_c_827_);
return v___x_829_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_push___boxed(lean_object* v_r_830_, lean_object* v_s_831_, lean_object* v_c_832_, lean_object* v_h_833_){
_start:
{
uint8_t v_c_boxed_834_; lean_object* v_res_835_; 
v_c_boxed_834_ = lean_unbox(v_c_832_);
v_res_835_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_push(v_r_830_, v_s_831_, v_c_boxed_834_, v_h_833_);
lean_dec_ref(v_r_830_);
return v_res_835_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x3f_spec__0___redArg(lean_object* v_ba_836_, lean_object* v_r_837_, lean_object* v_n_838_, lean_object* v_i_839_){
_start:
{
lean_object* v_zero_840_; uint8_t v_isZero_841_; 
v_zero_840_ = lean_unsigned_to_nat(0u);
v_isZero_841_ = lean_nat_dec_eq(v_i_839_, v_zero_840_);
if (v_isZero_841_ == 1)
{
lean_dec(v_i_839_);
lean_dec_ref(v_r_837_);
return v_isZero_841_;
}
else
{
lean_object* v_one_842_; lean_object* v_n_843_; lean_object* v___x_844_; lean_object* v___x_845_; uint8_t v___x_846_; uint8_t v___x_847_; 
v_one_842_ = lean_unsigned_to_nat(1u);
v_n_843_ = lean_nat_sub(v_i_839_, v_one_842_);
lean_dec(v_i_839_);
v___x_844_ = lean_nat_add(v_n_843_, v_one_842_);
v___x_845_ = lean_nat_sub(v_n_838_, v___x_844_);
lean_dec(v___x_844_);
v___x_846_ = lean_byte_array_fget(v_ba_836_, v___x_845_);
lean_dec(v___x_845_);
lean_inc_ref(v_r_837_);
v___x_847_ = l_Std_Http_URI_isEncodedQueryChar(v_r_837_, v___x_846_);
if (v___x_847_ == 0)
{
lean_dec(v_n_843_);
lean_dec_ref(v_r_837_);
return v___x_847_;
}
else
{
v_i_839_ = v_n_843_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x3f_spec__0___redArg___boxed(lean_object* v_ba_849_, lean_object* v_r_850_, lean_object* v_n_851_, lean_object* v_i_852_){
_start:
{
uint8_t v_res_853_; lean_object* v_r_854_; 
v_res_853_ = l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x3f_spec__0___redArg(v_ba_849_, v_r_850_, v_n_851_, v_i_852_);
lean_dec(v_n_851_);
lean_dec_ref(v_ba_849_);
v_r_854_ = lean_box(v_res_853_);
return v_r_854_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_ofByteArray_x3f(lean_object* v_ba_855_, lean_object* v_r_856_){
_start:
{
lean_object* v___x_857_; uint8_t v___x_858_; 
v___x_857_ = lean_byte_array_size(v_ba_855_);
v___x_858_ = l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x3f_spec__0___redArg(v_ba_855_, v_r_856_, v___x_857_, v___x_857_);
if (v___x_858_ == 0)
{
lean_object* v___x_859_; 
lean_dec_ref(v_ba_855_);
v___x_859_ = lean_box(0);
return v___x_859_;
}
else
{
uint8_t v___x_860_; 
v___x_860_ = l_Std_Http_URI_isValidPercentEncoding(v_ba_855_);
if (v___x_860_ == 0)
{
lean_object* v___x_861_; 
lean_dec_ref(v_ba_855_);
v___x_861_ = lean_box(0);
return v___x_861_;
}
else
{
lean_object* v___x_862_; 
v___x_862_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_862_, 0, v_ba_855_);
return v___x_862_;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x3f_spec__0(lean_object* v_ba_863_, lean_object* v_r_864_, lean_object* v_n_865_, lean_object* v_i_866_, lean_object* v_a_867_){
_start:
{
uint8_t v___x_868_; 
v___x_868_ = l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x3f_spec__0___redArg(v_ba_863_, v_r_864_, v_n_865_, v_i_866_);
return v___x_868_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x3f_spec__0___boxed(lean_object* v_ba_869_, lean_object* v_r_870_, lean_object* v_n_871_, lean_object* v_i_872_, lean_object* v_a_873_){
_start:
{
uint8_t v_res_874_; lean_object* v_r_875_; 
v_res_874_ = l___private_Init_Data_Nat_Lemmas_0__Nat_allLTTR_loop___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x3f_spec__0(v_ba_869_, v_r_870_, v_n_871_, v_i_872_, v_a_873_);
lean_dec(v_n_871_);
lean_dec_ref(v_ba_869_);
v_r_875_ = lean_box(v_res_874_);
return v_r_875_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x21_spec__0___redArg(lean_object* v_msg_876_){
_start:
{
lean_object* v___x_877_; lean_object* v___x_878_; 
v___x_877_ = l_ByteArray_empty;
v___x_878_ = lean_panic_fn_borrowed(v___x_877_, v_msg_876_);
return v___x_878_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x21_spec__0(lean_object* v_r_879_, lean_object* v_msg_880_){
_start:
{
lean_object* v___x_881_; 
v___x_881_ = l_panic___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x21_spec__0___redArg(v_msg_880_);
return v___x_881_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x21_spec__0___boxed(lean_object* v_r_882_, lean_object* v_msg_883_){
_start:
{
lean_object* v_res_884_; 
v_res_884_ = l_panic___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x21_spec__0(v_r_882_, v_msg_883_);
lean_dec_ref(v_r_882_);
return v_res_884_;
}
}
static lean_object* _init_l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__2(void){
_start:
{
lean_object* v___x_887_; lean_object* v___x_888_; lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; lean_object* v___x_892_; 
v___x_887_ = ((lean_object*)(l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__1));
v___x_888_ = lean_unsigned_to_nat(12u);
v___x_889_ = lean_unsigned_to_nat(474u);
v___x_890_ = ((lean_object*)(l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__0));
v___x_891_ = ((lean_object*)(l_Std_Http_URI_EncodedString_ofByteArray_x21___closed__0));
v___x_892_ = l_mkPanicMessageWithDecl(v___x_891_, v___x_890_, v___x_889_, v___x_888_, v___x_887_);
return v___x_892_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_ofByteArray_x21(lean_object* v_ba_893_, lean_object* v_r_894_){
_start:
{
lean_object* v___x_895_; 
v___x_895_ = l_Std_Http_URI_EncodedQueryString_ofByteArray_x3f(v_ba_893_, v_r_894_);
if (lean_obj_tag(v___x_895_) == 0)
{
lean_object* v___x_896_; lean_object* v___x_897_; 
v___x_896_ = lean_obj_once(&l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__2, &l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__2_once, _init_l_Std_Http_URI_EncodedQueryString_ofByteArray_x21___closed__2);
v___x_897_ = l_panic___at___00Std_Http_URI_EncodedQueryString_ofByteArray_x21_spec__0___redArg(v___x_896_);
return v___x_897_;
}
else
{
lean_object* v_val_898_; 
v_val_898_ = lean_ctor_get(v___x_895_, 0);
lean_inc(v_val_898_);
lean_dec_ref_known(v___x_895_, 1);
return v_val_898_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_ofString_x3f(lean_object* v_s_899_, lean_object* v_r_900_){
_start:
{
lean_object* v___x_901_; lean_object* v___x_902_; 
v___x_901_ = lean_string_to_utf8(v_s_899_);
v___x_902_ = l_Std_Http_URI_EncodedQueryString_ofByteArray_x3f(v___x_901_, v_r_900_);
return v___x_902_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_ofString_x21(lean_object* v_s_903_, lean_object* v_r_904_){
_start:
{
lean_object* v___x_905_; lean_object* v___x_906_; 
v___x_905_ = lean_string_to_utf8(v_s_903_);
v___x_906_ = l_Std_Http_URI_EncodedQueryString_ofByteArray_x21(v___x_905_, v_r_904_);
return v___x_906_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_new___redArg(lean_object* v_ba_907_){
_start:
{
lean_inc_ref(v_ba_907_);
return v_ba_907_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_new___redArg___boxed(lean_object* v_ba_908_){
_start:
{
lean_object* v_res_909_; 
v_res_909_ = l_Std_Http_URI_EncodedQueryString_new___redArg(v_ba_908_);
lean_dec_ref(v_ba_908_);
return v_res_909_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_new(lean_object* v_r_910_, lean_object* v_ba_911_, lean_object* v_valid_912_, lean_object* v___validEncoding_913_){
_start:
{
lean_inc_ref(v_ba_911_);
return v_ba_911_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_new___boxed(lean_object* v_r_914_, lean_object* v_ba_915_, lean_object* v_valid_916_, lean_object* v___validEncoding_917_){
_start:
{
lean_object* v_res_918_; 
v_res_918_ = l_Std_Http_URI_EncodedQueryString_new(v_r_914_, v_ba_915_, v_valid_916_, v___validEncoding_917_);
lean_dec_ref(v_ba_915_);
lean_dec_ref(v_r_914_);
return v_res_918_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex___redArg(uint8_t v_b_919_, lean_object* v_s_920_){
_start:
{
uint8_t v___x_921_; lean_object* v___x_922_; uint8_t v___x_923_; uint8_t v___x_924_; uint8_t v___x_925_; lean_object* v___x_926_; uint8_t v___x_927_; uint8_t v___x_928_; uint8_t v___x_929_; lean_object* v_ba_930_; 
v___x_921_ = 37;
v___x_922_ = lean_byte_array_push(v_s_920_, v___x_921_);
v___x_923_ = 4;
v___x_924_ = lean_uint8_shift_right(v_b_919_, v___x_923_);
v___x_925_ = l_Std_Http_URI_hexDigit(v___x_924_);
v___x_926_ = lean_byte_array_push(v___x_922_, v___x_925_);
v___x_927_ = 15;
v___x_928_ = lean_uint8_land(v_b_919_, v___x_927_);
v___x_929_ = l_Std_Http_URI_hexDigit(v___x_928_);
v_ba_930_ = lean_byte_array_push(v___x_926_, v___x_929_);
return v_ba_930_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex___redArg___boxed(lean_object* v_b_931_, lean_object* v_s_932_){
_start:
{
uint8_t v_b_boxed_933_; lean_object* v_res_934_; 
v_b_boxed_933_ = lean_unbox(v_b_931_);
v_res_934_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex___redArg(v_b_boxed_933_, v_s_932_);
return v_res_934_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex(lean_object* v_r_935_, uint8_t v_b_936_, lean_object* v_s_937_){
_start:
{
lean_object* v___x_938_; 
v___x_938_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex___redArg(v_b_936_, v_s_937_);
return v___x_938_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex___boxed(lean_object* v_r_939_, lean_object* v_b_940_, lean_object* v_s_941_){
_start:
{
uint8_t v_b_boxed_942_; lean_object* v_res_943_; 
v_b_boxed_942_ = lean_unbox(v_b_940_);
v_res_943_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex(v_r_939_, v_b_boxed_942_, v_s_941_);
lean_dec_ref(v_r_939_);
return v_res_943_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedQueryString_encode_spec__0(lean_object* v_r_944_, lean_object* v_as_945_, size_t v_i_946_, size_t v_stop_947_, lean_object* v_b_948_){
_start:
{
uint8_t v___x_949_; 
v___x_949_ = lean_usize_dec_eq(v_i_946_, v_stop_947_);
if (v___x_949_ == 0)
{
lean_object* v___y_951_; uint8_t v___x_955_; uint8_t v___x_956_; uint8_t v___x_957_; 
v___x_955_ = lean_byte_array_uget(v_as_945_, v_i_946_);
v___x_956_ = 43;
v___x_957_ = lean_uint8_dec_eq(v___x_955_, v___x_956_);
if (v___x_957_ == 0)
{
uint8_t v___x_963_; uint8_t v___x_964_; 
v___x_963_ = 128;
v___x_964_ = lean_uint8_dec_lt(v___x_955_, v___x_963_);
if (v___x_964_ == 0)
{
goto v___jp_958_;
}
else
{
lean_object* v___x_965_; lean_object* v___x_966_; uint8_t v___x_967_; 
v___x_965_ = lean_box(v___x_955_);
lean_inc_ref(v_r_944_);
v___x_966_ = lean_apply_1(v_r_944_, v___x_965_);
v___x_967_ = lean_unbox(v___x_966_);
if (v___x_967_ == 0)
{
goto v___jp_958_;
}
else
{
lean_object* v___x_968_; 
v___x_968_ = lean_byte_array_push(v_b_948_, v___x_955_);
v___y_951_ = v___x_968_;
goto v___jp_950_;
}
}
v___jp_958_:
{
uint8_t v___x_959_; uint8_t v___x_960_; 
v___x_959_ = 32;
v___x_960_ = lean_uint8_dec_eq(v___x_955_, v___x_959_);
if (v___x_960_ == 0)
{
lean_object* v___x_961_; 
v___x_961_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex___redArg(v___x_955_, v_b_948_);
v___y_951_ = v___x_961_;
goto v___jp_950_;
}
else
{
lean_object* v___x_962_; 
v___x_962_ = lean_byte_array_push(v_b_948_, v___x_956_);
v___y_951_ = v___x_962_;
goto v___jp_950_;
}
}
}
else
{
lean_object* v___x_969_; 
v___x_969_ = l___private_Std_Http_Data_URI_Encoding_0__Std_Http_URI_EncodedQueryString_byteToHex___redArg(v___x_955_, v_b_948_);
v___y_951_ = v___x_969_;
goto v___jp_950_;
}
v___jp_950_:
{
size_t v___x_952_; size_t v___x_953_; 
v___x_952_ = ((size_t)1ULL);
v___x_953_ = lean_usize_add(v_i_946_, v___x_952_);
v_i_946_ = v___x_953_;
v_b_948_ = v___y_951_;
goto _start;
}
}
else
{
lean_dec_ref(v_r_944_);
return v_b_948_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedQueryString_encode_spec__0___boxed(lean_object* v_r_970_, lean_object* v_as_971_, lean_object* v_i_972_, lean_object* v_stop_973_, lean_object* v_b_974_){
_start:
{
size_t v_i_boxed_975_; size_t v_stop_boxed_976_; lean_object* v_res_977_; 
v_i_boxed_975_ = lean_unbox_usize(v_i_972_);
lean_dec(v_i_972_);
v_stop_boxed_976_ = lean_unbox_usize(v_stop_973_);
lean_dec(v_stop_973_);
v_res_977_ = l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedQueryString_encode_spec__0(v_r_970_, v_as_971_, v_i_boxed_975_, v_stop_boxed_976_, v_b_974_);
lean_dec_ref(v_as_971_);
return v_res_977_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_encode(lean_object* v_s_978_, lean_object* v_r_979_){
_start:
{
lean_object* v___x_980_; lean_object* v___x_981_; lean_object* v___x_982_; lean_object* v___x_983_; uint8_t v___x_984_; 
v___x_980_ = l_ByteArray_empty;
v___x_981_ = lean_string_to_utf8(v_s_978_);
v___x_982_ = lean_unsigned_to_nat(0u);
v___x_983_ = lean_byte_array_size(v___x_981_);
v___x_984_ = lean_nat_dec_lt(v___x_982_, v___x_983_);
if (v___x_984_ == 0)
{
lean_dec_ref(v___x_981_);
lean_dec_ref(v_r_979_);
return v___x_980_;
}
else
{
size_t v___x_985_; size_t v___x_986_; lean_object* v___x_987_; 
v___x_985_ = ((size_t)0ULL);
v___x_986_ = lean_usize_of_nat(v___x_983_);
v___x_987_ = l_ByteArray_foldlMUnsafe_fold___at___00Std_Http_URI_EncodedQueryString_encode_spec__0(v_r_979_, v___x_981_, v___x_985_, v___x_986_, v___x_980_);
lean_dec_ref(v___x_981_);
return v___x_987_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_toString___redArg(lean_object* v_es_988_){
_start:
{
lean_object* v___x_989_; 
v___x_989_ = lean_string_from_utf8_unchecked(v_es_988_);
return v___x_989_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_toString(lean_object* v_r_990_, lean_object* v_es_991_){
_start:
{
lean_object* v___x_992_; 
v___x_992_ = lean_string_from_utf8_unchecked(v_es_991_);
return v___x_992_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_toString___boxed(lean_object* v_r_993_, lean_object* v_es_994_){
_start:
{
lean_object* v_res_995_; 
v_res_995_ = l_Std_Http_URI_EncodedQueryString_toString(v_r_993_, v_es_994_);
lean_dec_ref(v_r_993_);
return v_res_995_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___flat___redArg___usize(size_t v_len_996_, lean_object* v_rawBytes_997_, lean_object* v_fst_998_, size_t v_snd_999_){
_start:
{
lean_object* v_snd_1000_; uint8_t v___x_1001_; 
v_snd_1000_ = lean_usize_to_nat(v_snd_999_);
v___x_1001_ = lean_usize_dec_lt(v_snd_999_, v_len_996_);
if (v___x_1001_ == 0)
{
lean_object* v___x_1002_; 
v___x_1002_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1002_, 0, v_fst_998_);
lean_ctor_set(v___x_1002_, 1, v_snd_1000_);
return v___x_1002_;
}
else
{
uint8_t v_plus_1003_; uint8_t v___x_1004_; uint8_t v___x_1005_; 
lean_dec(v_snd_1000_);
v_plus_1003_ = 43;
v___x_1004_ = lean_byte_array_uget(v_rawBytes_997_, v_snd_999_);
v___x_1005_ = lean_uint8_dec_eq(v___x_1004_, v_plus_1003_);
if (v___x_1005_ == 0)
{
uint8_t v_percent_1011_; uint8_t v___x_1012_; 
v_percent_1011_ = 37;
v___x_1012_ = lean_uint8_dec_eq(v___x_1004_, v_percent_1011_);
if (v___x_1012_ == 0)
{
goto v___jp_1006_;
}
else
{
size_t v___x_1013_; size_t v___x_1014_; uint8_t v___x_1015_; 
v___x_1013_ = ((size_t)1ULL);
v___x_1014_ = lean_usize_add(v_snd_999_, v___x_1013_);
v___x_1015_ = lean_usize_dec_lt(v___x_1014_, v_len_996_);
if (v___x_1015_ == 0)
{
goto v___jp_1006_;
}
else
{
uint8_t v___x_1016_; lean_object* v___x_1017_; 
v___x_1016_ = lean_byte_array_uget(v_rawBytes_997_, v___x_1014_);
v___x_1017_ = l_Std_Http_URI_hexDigitToUInt8_x3f(v___x_1016_);
if (lean_obj_tag(v___x_1017_) == 1)
{
lean_object* v_val_1018_; size_t v___x_1019_; size_t v___x_1020_; uint8_t v___x_1021_; 
v_val_1018_ = lean_ctor_get(v___x_1017_, 0);
lean_inc(v_val_1018_);
lean_dec_ref_known(v___x_1017_, 1);
v___x_1019_ = ((size_t)2ULL);
v___x_1020_ = lean_usize_add(v_snd_999_, v___x_1019_);
v___x_1021_ = lean_usize_dec_lt(v___x_1020_, v_len_996_);
if (v___x_1021_ == 0)
{
lean_object* v___x_1022_; lean_object* v___x_1023_; 
lean_dec(v_val_1018_);
v___x_1022_ = lean_byte_array_push(v_fst_998_, v___x_1004_);
v___x_1023_ = lean_byte_array_push(v___x_1022_, v___x_1016_);
v_fst_998_ = v___x_1023_;
v_snd_999_ = v___x_1020_;
goto _start;
}
else
{
uint8_t v___x_1025_; lean_object* v___x_1026_; 
v___x_1025_ = lean_byte_array_uget(v_rawBytes_997_, v___x_1020_);
v___x_1026_ = l_Std_Http_URI_hexDigitToUInt8_x3f(v___x_1025_);
if (lean_obj_tag(v___x_1026_) == 1)
{
lean_object* v_val_1027_; uint8_t v___x_1028_; uint8_t v___x_1029_; uint8_t v___x_1030_; uint8_t v___x_1031_; uint8_t v___x_1032_; lean_object* v___x_1033_; size_t v___x_1034_; size_t v___x_1035_; 
v_val_1027_ = lean_ctor_get(v___x_1026_, 0);
lean_inc(v_val_1027_);
lean_dec_ref_known(v___x_1026_, 1);
v___x_1028_ = 4;
v___x_1029_ = lean_unbox(v_val_1018_);
lean_dec(v_val_1018_);
v___x_1030_ = lean_uint8_shift_left(v___x_1029_, v___x_1028_);
v___x_1031_ = lean_unbox(v_val_1027_);
lean_dec(v_val_1027_);
v___x_1032_ = lean_uint8_add(v___x_1030_, v___x_1031_);
v___x_1033_ = lean_byte_array_push(v_fst_998_, v___x_1032_);
v___x_1034_ = ((size_t)3ULL);
v___x_1035_ = lean_usize_add(v_snd_999_, v___x_1034_);
v_fst_998_ = v___x_1033_;
v_snd_999_ = v___x_1035_;
goto _start;
}
else
{
lean_object* v___x_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; size_t v___x_1040_; size_t v___x_1041_; 
lean_dec(v___x_1026_);
lean_dec(v_val_1018_);
v___x_1037_ = lean_byte_array_push(v_fst_998_, v___x_1004_);
v___x_1038_ = lean_byte_array_push(v___x_1037_, v___x_1016_);
v___x_1039_ = lean_byte_array_push(v___x_1038_, v___x_1025_);
v___x_1040_ = ((size_t)3ULL);
v___x_1041_ = lean_usize_add(v_snd_999_, v___x_1040_);
v_fst_998_ = v___x_1039_;
v_snd_999_ = v___x_1041_;
goto _start;
}
}
}
else
{
lean_object* v___x_1043_; lean_object* v___x_1044_; size_t v___x_1045_; size_t v___x_1046_; 
lean_dec(v___x_1017_);
v___x_1043_ = lean_byte_array_push(v_fst_998_, v___x_1004_);
v___x_1044_ = lean_byte_array_push(v___x_1043_, v___x_1016_);
v___x_1045_ = ((size_t)2ULL);
v___x_1046_ = lean_usize_add(v_snd_999_, v___x_1045_);
v_fst_998_ = v___x_1044_;
v_snd_999_ = v___x_1046_;
goto _start;
}
}
}
v___jp_1006_:
{
lean_object* v___x_1007_; size_t v___x_1008_; size_t v___x_1009_; 
v___x_1007_ = lean_byte_array_push(v_fst_998_, v___x_1004_);
v___x_1008_ = ((size_t)1ULL);
v___x_1009_ = lean_usize_add(v_snd_999_, v___x_1008_);
v_fst_998_ = v___x_1007_;
v_snd_999_ = v___x_1009_;
goto _start;
}
}
else
{
uint8_t v___x_1048_; lean_object* v___x_1049_; size_t v___x_1050_; size_t v___x_1051_; 
v___x_1048_ = 32;
v___x_1049_ = lean_byte_array_push(v_fst_998_, v___x_1048_);
v___x_1050_ = ((size_t)1ULL);
v___x_1051_ = lean_usize_add(v_snd_999_, v___x_1050_);
v_fst_998_ = v___x_1049_;
v_snd_999_ = v___x_1051_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___flat___redArg(lean_object* v_len_1053_, lean_object* v_rawBytes_1054_, lean_object* v_fst_1055_, lean_object* v_snd_1056_){
_start:
{
uint8_t v___x_1110_; 
v___x_1110_ = lean_is_scalar(v_len_1053_);
if (v___x_1110_ == 0)
{
goto v___jp_1057_;
}
else
{
uint8_t v___x_1111_; 
v___x_1111_ = lean_is_scalar(v_snd_1056_);
if (v___x_1111_ == 0)
{
goto v___jp_1057_;
}
else
{
size_t v___x_1112_; size_t v___x_1113_; lean_object* v___x_1114_; 
v___x_1112_ = lean_usize_of_nat(v_len_1053_);
v___x_1113_ = lean_usize_of_nat(v_snd_1056_);
lean_dec(v_snd_1056_);
v___x_1114_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___flat___redArg___usize(v___x_1112_, v_rawBytes_1054_, v_fst_1055_, v___x_1113_);
return v___x_1114_;
}
}
v___jp_1057_:
{
uint8_t v___x_1058_; 
v___x_1058_ = lean_nat_dec_lt(v_snd_1056_, v_len_1053_);
if (v___x_1058_ == 0)
{
lean_object* v___x_1059_; 
v___x_1059_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1059_, 0, v_fst_1055_);
lean_ctor_set(v___x_1059_, 1, v_snd_1056_);
return v___x_1059_;
}
else
{
uint8_t v_plus_1060_; uint8_t v___x_1061_; uint8_t v___x_1062_; 
v_plus_1060_ = 43;
v___x_1061_ = lean_byte_array_fget(v_rawBytes_1054_, v_snd_1056_);
v___x_1062_ = lean_uint8_dec_eq(v___x_1061_, v_plus_1060_);
if (v___x_1062_ == 0)
{
uint8_t v_percent_1068_; uint8_t v___x_1069_; 
v_percent_1068_ = 37;
v___x_1069_ = lean_uint8_dec_eq(v___x_1061_, v_percent_1068_);
if (v___x_1069_ == 0)
{
goto v___jp_1063_;
}
else
{
lean_object* v___x_1070_; lean_object* v___x_1071_; uint8_t v___x_1072_; 
v___x_1070_ = lean_unsigned_to_nat(1u);
v___x_1071_ = lean_nat_add(v_snd_1056_, v___x_1070_);
v___x_1072_ = lean_nat_dec_lt(v___x_1071_, v_len_1053_);
if (v___x_1072_ == 0)
{
lean_dec(v___x_1071_);
goto v___jp_1063_;
}
else
{
uint8_t v___x_1073_; lean_object* v___x_1074_; 
v___x_1073_ = lean_byte_array_fget(v_rawBytes_1054_, v___x_1071_);
lean_dec(v___x_1071_);
v___x_1074_ = l_Std_Http_URI_hexDigitToUInt8_x3f(v___x_1073_);
if (lean_obj_tag(v___x_1074_) == 1)
{
lean_object* v_val_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; uint8_t v___x_1078_; 
v_val_1075_ = lean_ctor_get(v___x_1074_, 0);
lean_inc(v_val_1075_);
lean_dec_ref_known(v___x_1074_, 1);
v___x_1076_ = lean_unsigned_to_nat(2u);
v___x_1077_ = lean_nat_add(v_snd_1056_, v___x_1076_);
v___x_1078_ = lean_nat_dec_lt(v___x_1077_, v_len_1053_);
if (v___x_1078_ == 0)
{
lean_object* v___x_1079_; lean_object* v___x_1080_; 
lean_dec(v_val_1075_);
lean_dec(v_snd_1056_);
v___x_1079_ = lean_byte_array_push(v_fst_1055_, v___x_1061_);
v___x_1080_ = lean_byte_array_push(v___x_1079_, v___x_1073_);
v_fst_1055_ = v___x_1080_;
v_snd_1056_ = v___x_1077_;
goto _start;
}
else
{
uint8_t v___x_1082_; lean_object* v___x_1083_; 
v___x_1082_ = lean_byte_array_fget(v_rawBytes_1054_, v___x_1077_);
lean_dec(v___x_1077_);
v___x_1083_ = l_Std_Http_URI_hexDigitToUInt8_x3f(v___x_1082_);
if (lean_obj_tag(v___x_1083_) == 1)
{
lean_object* v_val_1084_; uint8_t v___x_1085_; uint8_t v___x_1086_; uint8_t v___x_1087_; uint8_t v___x_1088_; uint8_t v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; 
v_val_1084_ = lean_ctor_get(v___x_1083_, 0);
lean_inc(v_val_1084_);
lean_dec_ref_known(v___x_1083_, 1);
v___x_1085_ = 4;
v___x_1086_ = lean_unbox(v_val_1075_);
lean_dec(v_val_1075_);
v___x_1087_ = lean_uint8_shift_left(v___x_1086_, v___x_1085_);
v___x_1088_ = lean_unbox(v_val_1084_);
lean_dec(v_val_1084_);
v___x_1089_ = lean_uint8_add(v___x_1087_, v___x_1088_);
v___x_1090_ = lean_byte_array_push(v_fst_1055_, v___x_1089_);
v___x_1091_ = lean_unsigned_to_nat(3u);
v___x_1092_ = lean_nat_add(v_snd_1056_, v___x_1091_);
lean_dec(v_snd_1056_);
v_fst_1055_ = v___x_1090_;
v_snd_1056_ = v___x_1092_;
goto _start;
}
else
{
lean_object* v___x_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; 
lean_dec(v___x_1083_);
lean_dec(v_val_1075_);
v___x_1094_ = lean_byte_array_push(v_fst_1055_, v___x_1061_);
v___x_1095_ = lean_byte_array_push(v___x_1094_, v___x_1073_);
v___x_1096_ = lean_byte_array_push(v___x_1095_, v___x_1082_);
v___x_1097_ = lean_unsigned_to_nat(3u);
v___x_1098_ = lean_nat_add(v_snd_1056_, v___x_1097_);
lean_dec(v_snd_1056_);
v_fst_1055_ = v___x_1096_;
v_snd_1056_ = v___x_1098_;
goto _start;
}
}
}
else
{
lean_object* v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; 
lean_dec(v___x_1074_);
v___x_1100_ = lean_byte_array_push(v_fst_1055_, v___x_1061_);
v___x_1101_ = lean_byte_array_push(v___x_1100_, v___x_1073_);
v___x_1102_ = lean_unsigned_to_nat(2u);
v___x_1103_ = lean_nat_add(v_snd_1056_, v___x_1102_);
lean_dec(v_snd_1056_);
v_fst_1055_ = v___x_1101_;
v_snd_1056_ = v___x_1103_;
goto _start;
}
}
}
v___jp_1063_:
{
lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; 
v___x_1064_ = lean_byte_array_push(v_fst_1055_, v___x_1061_);
v___x_1065_ = lean_unsigned_to_nat(1u);
v___x_1066_ = lean_nat_add(v_snd_1056_, v___x_1065_);
lean_dec(v_snd_1056_);
v_fst_1055_ = v___x_1064_;
v_snd_1056_ = v___x_1066_;
goto _start;
}
}
else
{
uint8_t v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; 
v___x_1105_ = 32;
v___x_1106_ = lean_byte_array_push(v_fst_1055_, v___x_1105_);
v___x_1107_ = lean_unsigned_to_nat(1u);
v___x_1108_ = lean_nat_add(v_snd_1056_, v___x_1107_);
lean_dec(v_snd_1056_);
v_fst_1055_ = v___x_1106_;
v_snd_1056_ = v___x_1108_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___flat___redArg___usize___boxed(lean_object* v_len_1115_, lean_object* v_rawBytes_1116_, lean_object* v_fst_1117_, lean_object* v_snd_1118_){
_start:
{
size_t v_len_boxed_1119_; size_t v_snd_boxed_1120_; lean_object* v_res_1121_; 
v_len_boxed_1119_ = lean_unbox_usize(v_len_1115_);
lean_dec(v_len_1115_);
v_snd_boxed_1120_ = lean_unbox_usize(v_snd_1118_);
lean_dec(v_snd_1118_);
v_res_1121_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___flat___redArg___usize(v_len_boxed_1119_, v_rawBytes_1116_, v_fst_1117_, v_snd_boxed_1120_);
lean_dec_ref(v_rawBytes_1116_);
return v_res_1121_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___flat___redArg___boxed(lean_object* v_len_1122_, lean_object* v_rawBytes_1123_, lean_object* v_fst_1124_, lean_object* v_snd_1125_){
_start:
{
lean_object* v_res_1126_; 
v_res_1126_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___flat___redArg(v_len_1122_, v_rawBytes_1123_, v_fst_1124_, v_snd_1125_);
lean_dec_ref(v_rawBytes_1123_);
lean_dec(v_len_1122_);
return v_res_1126_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_decode___redArg(lean_object* v_es_1127_){
_start:
{
lean_object* v_decoded_1128_; lean_object* v_len_1129_; lean_object* v_i_1130_; lean_object* v___x_1131_; lean_object* v_fst_1132_; uint8_t v___x_1133_; 
v_decoded_1128_ = l_ByteArray_empty;
v_len_1129_ = lean_byte_array_size(v_es_1127_);
v_i_1130_ = lean_unsigned_to_nat(0u);
v___x_1131_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___flat___redArg(v_len_1129_, v_es_1127_, v_decoded_1128_, v_i_1130_);
v_fst_1132_ = lean_ctor_get(v___x_1131_, 0);
lean_inc(v_fst_1132_);
lean_dec_ref(v___x_1131_);
v___x_1133_ = lean_string_validate_utf8(v_fst_1132_);
if (v___x_1133_ == 0)
{
lean_object* v___x_1134_; 
lean_dec(v_fst_1132_);
v___x_1134_ = lean_box(0);
return v___x_1134_;
}
else
{
lean_object* v___x_1135_; lean_object* v___x_1136_; 
v___x_1135_ = lean_string_from_utf8_unchecked(v_fst_1132_);
v___x_1136_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1136_, 0, v___x_1135_);
return v___x_1136_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_decode___redArg___boxed(lean_object* v_es_1137_){
_start:
{
lean_object* v_res_1138_; 
v_res_1138_ = l_Std_Http_URI_EncodedQueryString_decode___redArg(v_es_1137_);
lean_dec_ref(v_es_1137_);
return v_res_1138_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_decode(lean_object* v_r_1139_, lean_object* v_es_1140_){
_start:
{
lean_object* v___x_1141_; 
v___x_1141_ = l_Std_Http_URI_EncodedQueryString_decode___redArg(v_es_1140_);
return v___x_1141_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_decode___boxed(lean_object* v_r_1142_, lean_object* v_es_1143_){
_start:
{
lean_object* v_res_1144_; 
v_res_1144_ = l_Std_Http_URI_EncodedQueryString_decode(v_r_1142_, v_es_1143_);
lean_dec_ref(v_es_1143_);
lean_dec_ref(v_r_1142_);
return v_res_1144_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___flat(lean_object* v_len_1145_, lean_object* v_rawBytes_1146_, lean_object* v_inst_1147_, lean_object* v_fst_1148_, lean_object* v_snd_1149_){
_start:
{
lean_object* v___x_1150_; 
v___x_1150_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___flat___redArg(v_len_1145_, v_rawBytes_1146_, v_fst_1148_, v_snd_1149_);
return v___x_1150_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___flat___boxed(lean_object* v_len_1151_, lean_object* v_rawBytes_1152_, lean_object* v_inst_1153_, lean_object* v_fst_1154_, lean_object* v_snd_1155_){
_start:
{
lean_object* v_res_1156_; 
v_res_1156_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___flat(v_len_1151_, v_rawBytes_1152_, v_inst_1153_, v_fst_1154_, v_snd_1155_);
lean_dec_ref(v_rawBytes_1152_);
lean_dec(v_len_1151_);
return v_res_1156_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0(lean_object* v_len_1157_, lean_object* v_rawBytes_1158_, lean_object* v_inst_1159_, lean_object* v_a_1160_){
_start:
{
lean_object* v___f_1161_; lean_object* v___f_1162_; lean_object* v___x_1163_; 
v___f_1161_ = lean_ctor_get(v_a_1160_, 0);
lean_inc(v___f_1161_);
v___f_1162_ = lean_ctor_get(v_a_1160_, 1);
lean_inc(v___f_1162_);
lean_dec_ref(v_a_1160_);
v___x_1163_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___flat___redArg(v_len_1157_, v_rawBytes_1158_, v___f_1161_, v___f_1162_);
return v___x_1163_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0___boxed(lean_object* v_len_1164_, lean_object* v_rawBytes_1165_, lean_object* v_inst_1166_, lean_object* v_a_1167_){
_start:
{
lean_object* v_res_1168_; 
v_res_1168_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decode_spec__0(v_len_1164_, v_rawBytes_1165_, v_inst_1166_, v_a_1167_);
lean_dec_ref(v_rawBytes_1165_);
lean_dec(v_len_1164_);
return v_res_1168_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(lean_object* v_key_1169_, lean_object* v_j_1170_, uint8_t v_b_1171_){
_start:
{
lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; uint8_t v___x_1175_; 
v___x_1172_ = lean_string_utf8_byte_size(v_key_1169_);
v___x_1173_ = lean_unsigned_to_nat(1u);
v___x_1174_ = lean_nat_add(v_j_1170_, v___x_1173_);
v___x_1175_ = lean_nat_dec_le(v___x_1174_, v___x_1172_);
if (v___x_1175_ == 0)
{
lean_object* v___x_1176_; 
lean_dec(v___x_1174_);
lean_dec(v_j_1170_);
v___x_1176_ = lean_box(0);
return v___x_1176_;
}
else
{
uint8_t v___x_1177_; uint8_t v___x_1178_; 
v___x_1177_ = lean_string_get_byte_fast(v_key_1169_, v_j_1170_);
v___x_1178_ = lean_uint8_dec_eq(v___x_1177_, v_b_1171_);
if (v___x_1178_ == 0)
{
lean_object* v___x_1179_; 
lean_dec(v___x_1174_);
v___x_1179_ = lean_box(0);
return v___x_1179_;
}
else
{
lean_object* v___x_1180_; 
v___x_1180_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1180_, 0, v___x_1174_);
return v___x_1180_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0___boxed(lean_object* v_key_1181_, lean_object* v_j_1182_, lean_object* v_b_1183_){
_start:
{
uint8_t v_b_boxed_1184_; lean_object* v_res_1185_; 
v_b_boxed_1184_ = lean_unbox(v_b_1183_);
v_res_1185_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1181_, v_j_1182_, v_b_boxed_1184_);
lean_dec_ref(v_key_1181_);
return v_res_1185_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___usize(size_t v_len_1189_, lean_object* v_rawBytes_1190_, lean_object* v_key_1191_, lean_object* v_fst_1192_, size_t v_fst_1193_, lean_object* v_snd_1194_){
_start:
{
lean_object* v_fst_1195_; lean_object* v___x_1196_; uint8_t v___x_1197_; 
v_fst_1195_ = lean_usize_to_nat(v_fst_1193_);
v___x_1196_ = lean_box(0);
v___x_1197_ = lean_usize_dec_lt(v_fst_1193_, v_len_1189_);
if (v___x_1197_ == 0)
{
lean_object* v___x_1198_; lean_object* v___x_1199_; 
v___x_1198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1198_, 0, v_fst_1195_);
lean_ctor_set(v___x_1198_, 1, v_snd_1194_);
v___x_1199_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1199_, 0, v___x_1196_);
lean_ctor_set(v___x_1199_, 1, v___x_1198_);
return v___x_1199_;
}
else
{
uint8_t v_plus_1204_; uint8_t v___x_1205_; uint8_t v___x_1206_; 
v_plus_1204_ = 43;
v___x_1205_ = lean_byte_array_uget(v_rawBytes_1190_, v_fst_1193_);
v___x_1206_ = lean_uint8_dec_eq(v___x_1205_, v_plus_1204_);
if (v___x_1206_ == 0)
{
uint8_t v_percent_1213_; uint8_t v___x_1214_; 
v_percent_1213_ = 37;
v___x_1214_ = lean_uint8_dec_eq(v___x_1205_, v_percent_1213_);
if (v___x_1214_ == 0)
{
goto v___jp_1207_;
}
else
{
size_t v___x_1215_; size_t v___x_1216_; uint8_t v___x_1217_; 
v___x_1215_ = ((size_t)1ULL);
v___x_1216_ = lean_usize_add(v_fst_1193_, v___x_1215_);
v___x_1217_ = lean_usize_dec_lt(v___x_1216_, v_len_1189_);
if (v___x_1217_ == 0)
{
goto v___jp_1207_;
}
else
{
uint8_t v___x_1218_; lean_object* v___x_1219_; 
v___x_1218_ = lean_byte_array_uget(v_rawBytes_1190_, v___x_1216_);
v___x_1219_ = l_Std_Http_URI_hexDigitToUInt8_x3f(v___x_1218_);
if (lean_obj_tag(v___x_1219_) == 0)
{
lean_object* v___x_1220_; 
lean_inc(v_snd_1194_);
v___x_1220_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1191_, v_snd_1194_, v___x_1205_);
if (lean_obj_tag(v___x_1220_) == 0)
{
goto v___jp_1200_;
}
else
{
lean_object* v_val_1221_; lean_object* v___x_1222_; 
v_val_1221_ = lean_ctor_get(v___x_1220_, 0);
lean_inc(v_val_1221_);
lean_dec_ref_known(v___x_1220_, 1);
v___x_1222_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1191_, v_val_1221_, v___x_1218_);
if (lean_obj_tag(v___x_1222_) == 0)
{
goto v___jp_1200_;
}
else
{
lean_object* v_val_1223_; size_t v___x_1224_; size_t v___x_1225_; 
lean_dec(v_fst_1195_);
lean_dec(v_snd_1194_);
v_val_1223_ = lean_ctor_get(v___x_1222_, 0);
lean_inc(v_val_1223_);
lean_dec_ref_known(v___x_1222_, 1);
v___x_1224_ = ((size_t)2ULL);
v___x_1225_ = lean_usize_add(v_fst_1193_, v___x_1224_);
v_fst_1192_ = v___x_1196_;
v_fst_1193_ = v___x_1225_;
v_snd_1194_ = v_val_1223_;
goto _start;
}
}
}
else
{
lean_object* v_val_1227_; size_t v___x_1228_; size_t v___x_1229_; uint8_t v___x_1230_; 
v_val_1227_ = lean_ctor_get(v___x_1219_, 0);
lean_inc(v_val_1227_);
lean_dec_ref_known(v___x_1219_, 1);
v___x_1228_ = ((size_t)2ULL);
v___x_1229_ = lean_usize_add(v_fst_1193_, v___x_1228_);
v___x_1230_ = lean_usize_dec_lt(v___x_1229_, v_len_1189_);
if (v___x_1230_ == 0)
{
lean_object* v___x_1231_; 
lean_dec(v_val_1227_);
lean_inc(v_snd_1194_);
v___x_1231_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1191_, v_snd_1194_, v___x_1205_);
if (lean_obj_tag(v___x_1231_) == 0)
{
goto v___jp_1200_;
}
else
{
lean_object* v_val_1232_; lean_object* v___x_1233_; 
v_val_1232_ = lean_ctor_get(v___x_1231_, 0);
lean_inc(v_val_1232_);
lean_dec_ref_known(v___x_1231_, 1);
v___x_1233_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1191_, v_val_1232_, v___x_1218_);
if (lean_obj_tag(v___x_1233_) == 0)
{
goto v___jp_1200_;
}
else
{
lean_object* v_val_1234_; 
lean_dec(v_fst_1195_);
lean_dec(v_snd_1194_);
v_val_1234_ = lean_ctor_get(v___x_1233_, 0);
lean_inc(v_val_1234_);
lean_dec_ref_known(v___x_1233_, 1);
v_fst_1192_ = v___x_1196_;
v_fst_1193_ = v___x_1229_;
v_snd_1194_ = v_val_1234_;
goto _start;
}
}
}
else
{
uint8_t v___x_1236_; lean_object* v___x_1237_; 
v___x_1236_ = lean_byte_array_uget(v_rawBytes_1190_, v___x_1229_);
v___x_1237_ = l_Std_Http_URI_hexDigitToUInt8_x3f(v___x_1236_);
if (lean_obj_tag(v___x_1237_) == 0)
{
lean_object* v___x_1238_; 
lean_dec(v_val_1227_);
lean_inc(v_snd_1194_);
v___x_1238_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1191_, v_snd_1194_, v___x_1205_);
if (lean_obj_tag(v___x_1238_) == 0)
{
goto v___jp_1200_;
}
else
{
lean_object* v_val_1239_; lean_object* v___x_1240_; 
v_val_1239_ = lean_ctor_get(v___x_1238_, 0);
lean_inc(v_val_1239_);
lean_dec_ref_known(v___x_1238_, 1);
v___x_1240_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1191_, v_val_1239_, v___x_1218_);
if (lean_obj_tag(v___x_1240_) == 0)
{
goto v___jp_1200_;
}
else
{
lean_object* v_val_1241_; lean_object* v___x_1242_; 
v_val_1241_ = lean_ctor_get(v___x_1240_, 0);
lean_inc(v_val_1241_);
lean_dec_ref_known(v___x_1240_, 1);
v___x_1242_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1191_, v_val_1241_, v___x_1236_);
if (lean_obj_tag(v___x_1242_) == 0)
{
goto v___jp_1200_;
}
else
{
lean_object* v_val_1243_; size_t v___x_1244_; size_t v___x_1245_; 
lean_dec(v_fst_1195_);
lean_dec(v_snd_1194_);
v_val_1243_ = lean_ctor_get(v___x_1242_, 0);
lean_inc(v_val_1243_);
lean_dec_ref_known(v___x_1242_, 1);
v___x_1244_ = ((size_t)3ULL);
v___x_1245_ = lean_usize_add(v_fst_1193_, v___x_1244_);
v_fst_1192_ = v___x_1196_;
v_fst_1193_ = v___x_1245_;
v_snd_1194_ = v_val_1243_;
goto _start;
}
}
}
}
else
{
lean_object* v_val_1247_; uint8_t v___x_1248_; uint8_t v___x_1249_; uint8_t v___x_1250_; uint8_t v___x_1251_; uint8_t v___x_1252_; lean_object* v___x_1253_; 
v_val_1247_ = lean_ctor_get(v___x_1237_, 0);
lean_inc(v_val_1247_);
lean_dec_ref_known(v___x_1237_, 1);
v___x_1248_ = 4;
v___x_1249_ = lean_unbox(v_val_1227_);
lean_dec(v_val_1227_);
v___x_1250_ = lean_uint8_shift_left(v___x_1249_, v___x_1248_);
v___x_1251_ = lean_unbox(v_val_1247_);
lean_dec(v_val_1247_);
v___x_1252_ = lean_uint8_add(v___x_1250_, v___x_1251_);
lean_inc(v_snd_1194_);
v___x_1253_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1191_, v_snd_1194_, v___x_1252_);
if (lean_obj_tag(v___x_1253_) == 0)
{
goto v___jp_1200_;
}
else
{
lean_object* v_val_1254_; size_t v___x_1255_; size_t v___x_1256_; 
lean_dec(v_fst_1195_);
lean_dec(v_snd_1194_);
v_val_1254_ = lean_ctor_get(v___x_1253_, 0);
lean_inc(v_val_1254_);
lean_dec_ref_known(v___x_1253_, 1);
v___x_1255_ = ((size_t)3ULL);
v___x_1256_ = lean_usize_add(v_fst_1193_, v___x_1255_);
v_fst_1192_ = v___x_1196_;
v_fst_1193_ = v___x_1256_;
v_snd_1194_ = v_val_1254_;
goto _start;
}
}
}
}
}
}
v___jp_1207_:
{
lean_object* v___x_1208_; 
lean_inc(v_snd_1194_);
v___x_1208_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1191_, v_snd_1194_, v___x_1205_);
if (lean_obj_tag(v___x_1208_) == 0)
{
goto v___jp_1200_;
}
else
{
lean_object* v_val_1209_; size_t v___x_1210_; size_t v___x_1211_; 
lean_dec(v_fst_1195_);
lean_dec(v_snd_1194_);
v_val_1209_ = lean_ctor_get(v___x_1208_, 0);
lean_inc(v_val_1209_);
lean_dec_ref_known(v___x_1208_, 1);
v___x_1210_ = ((size_t)1ULL);
v___x_1211_ = lean_usize_add(v_fst_1193_, v___x_1210_);
v_fst_1192_ = v___x_1196_;
v_fst_1193_ = v___x_1211_;
v_snd_1194_ = v_val_1209_;
goto _start;
}
}
}
else
{
uint8_t v___x_1258_; lean_object* v___x_1259_; 
v___x_1258_ = 32;
lean_inc(v_snd_1194_);
v___x_1259_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1191_, v_snd_1194_, v___x_1258_);
if (lean_obj_tag(v___x_1259_) == 0)
{
goto v___jp_1200_;
}
else
{
lean_object* v_val_1260_; size_t v___x_1261_; size_t v___x_1262_; 
lean_dec(v_fst_1195_);
lean_dec(v_snd_1194_);
v_val_1260_ = lean_ctor_get(v___x_1259_, 0);
lean_inc(v_val_1260_);
lean_dec_ref_known(v___x_1259_, 1);
v___x_1261_ = ((size_t)1ULL);
v___x_1262_ = lean_usize_add(v_fst_1193_, v___x_1261_);
v_fst_1192_ = v___x_1196_;
v_fst_1193_ = v___x_1262_;
v_snd_1194_ = v_val_1260_;
goto _start;
}
}
v___jp_1200_:
{
lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; 
v___x_1201_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___usize___closed__0));
v___x_1202_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1202_, 0, v_fst_1195_);
lean_ctor_set(v___x_1202_, 1, v_snd_1194_);
v___x_1203_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1203_, 0, v___x_1201_);
lean_ctor_set(v___x_1203_, 1, v___x_1202_);
return v___x_1203_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg(lean_object* v_len_1264_, lean_object* v_rawBytes_1265_, lean_object* v_key_1266_, lean_object* v_fst_1267_, lean_object* v_fst_1268_, lean_object* v_snd_1269_){
_start:
{
uint8_t v___x_1339_; 
v___x_1339_ = lean_is_scalar(v_len_1264_);
if (v___x_1339_ == 0)
{
goto v___jp_1270_;
}
else
{
uint8_t v___x_1340_; 
v___x_1340_ = lean_is_scalar(v_fst_1268_);
if (v___x_1340_ == 0)
{
goto v___jp_1270_;
}
else
{
size_t v___x_1341_; size_t v___x_1342_; lean_object* v___x_1343_; 
v___x_1341_ = lean_usize_of_nat(v_len_1264_);
v___x_1342_ = lean_usize_of_nat(v_fst_1268_);
lean_dec(v_fst_1268_);
v___x_1343_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___usize(v___x_1341_, v_rawBytes_1265_, v_key_1266_, v_fst_1267_, v___x_1342_, v_snd_1269_);
return v___x_1343_;
}
}
v___jp_1270_:
{
lean_object* v___x_1271_; uint8_t v___x_1272_; 
v___x_1271_ = lean_box(0);
v___x_1272_ = lean_nat_dec_lt(v_fst_1268_, v_len_1264_);
if (v___x_1272_ == 0)
{
lean_object* v___x_1273_; lean_object* v___x_1274_; 
v___x_1273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1273_, 0, v_fst_1268_);
lean_ctor_set(v___x_1273_, 1, v_snd_1269_);
v___x_1274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1274_, 0, v___x_1271_);
lean_ctor_set(v___x_1274_, 1, v___x_1273_);
return v___x_1274_;
}
else
{
uint8_t v_plus_1279_; uint8_t v___x_1280_; uint8_t v___x_1281_; 
v_plus_1279_ = 43;
v___x_1280_ = lean_byte_array_fget(v_rawBytes_1265_, v_fst_1268_);
v___x_1281_ = lean_uint8_dec_eq(v___x_1280_, v_plus_1279_);
if (v___x_1281_ == 0)
{
uint8_t v_percent_1288_; uint8_t v___x_1289_; 
v_percent_1288_ = 37;
v___x_1289_ = lean_uint8_dec_eq(v___x_1280_, v_percent_1288_);
if (v___x_1289_ == 0)
{
goto v___jp_1282_;
}
else
{
lean_object* v___x_1290_; lean_object* v___x_1291_; uint8_t v___x_1292_; 
v___x_1290_ = lean_unsigned_to_nat(1u);
v___x_1291_ = lean_nat_add(v_fst_1268_, v___x_1290_);
v___x_1292_ = lean_nat_dec_lt(v___x_1291_, v_len_1264_);
if (v___x_1292_ == 0)
{
lean_dec(v___x_1291_);
goto v___jp_1282_;
}
else
{
uint8_t v___x_1293_; lean_object* v___x_1294_; 
v___x_1293_ = lean_byte_array_fget(v_rawBytes_1265_, v___x_1291_);
lean_dec(v___x_1291_);
v___x_1294_ = l_Std_Http_URI_hexDigitToUInt8_x3f(v___x_1293_);
if (lean_obj_tag(v___x_1294_) == 0)
{
lean_object* v___x_1295_; 
lean_inc(v_snd_1269_);
v___x_1295_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1266_, v_snd_1269_, v___x_1280_);
if (lean_obj_tag(v___x_1295_) == 0)
{
goto v___jp_1275_;
}
else
{
lean_object* v_val_1296_; lean_object* v___x_1297_; 
v_val_1296_ = lean_ctor_get(v___x_1295_, 0);
lean_inc(v_val_1296_);
lean_dec_ref_known(v___x_1295_, 1);
v___x_1297_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1266_, v_val_1296_, v___x_1293_);
if (lean_obj_tag(v___x_1297_) == 0)
{
goto v___jp_1275_;
}
else
{
lean_object* v_val_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; 
lean_dec(v_snd_1269_);
v_val_1298_ = lean_ctor_get(v___x_1297_, 0);
lean_inc(v_val_1298_);
lean_dec_ref_known(v___x_1297_, 1);
v___x_1299_ = lean_unsigned_to_nat(2u);
v___x_1300_ = lean_nat_add(v_fst_1268_, v___x_1299_);
lean_dec(v_fst_1268_);
v_fst_1267_ = v___x_1271_;
v_fst_1268_ = v___x_1300_;
v_snd_1269_ = v_val_1298_;
goto _start;
}
}
}
else
{
lean_object* v_val_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; uint8_t v___x_1305_; 
v_val_1302_ = lean_ctor_get(v___x_1294_, 0);
lean_inc(v_val_1302_);
lean_dec_ref_known(v___x_1294_, 1);
v___x_1303_ = lean_unsigned_to_nat(2u);
v___x_1304_ = lean_nat_add(v_fst_1268_, v___x_1303_);
v___x_1305_ = lean_nat_dec_lt(v___x_1304_, v_len_1264_);
if (v___x_1305_ == 0)
{
lean_object* v___x_1306_; 
lean_dec(v_val_1302_);
lean_inc(v_snd_1269_);
v___x_1306_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1266_, v_snd_1269_, v___x_1280_);
if (lean_obj_tag(v___x_1306_) == 0)
{
lean_dec(v___x_1304_);
goto v___jp_1275_;
}
else
{
lean_object* v_val_1307_; lean_object* v___x_1308_; 
v_val_1307_ = lean_ctor_get(v___x_1306_, 0);
lean_inc(v_val_1307_);
lean_dec_ref_known(v___x_1306_, 1);
v___x_1308_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1266_, v_val_1307_, v___x_1293_);
if (lean_obj_tag(v___x_1308_) == 0)
{
lean_dec(v___x_1304_);
goto v___jp_1275_;
}
else
{
lean_object* v_val_1309_; 
lean_dec(v_snd_1269_);
lean_dec(v_fst_1268_);
v_val_1309_ = lean_ctor_get(v___x_1308_, 0);
lean_inc(v_val_1309_);
lean_dec_ref_known(v___x_1308_, 1);
v_fst_1267_ = v___x_1271_;
v_fst_1268_ = v___x_1304_;
v_snd_1269_ = v_val_1309_;
goto _start;
}
}
}
else
{
uint8_t v___x_1311_; lean_object* v___x_1312_; 
v___x_1311_ = lean_byte_array_fget(v_rawBytes_1265_, v___x_1304_);
lean_dec(v___x_1304_);
v___x_1312_ = l_Std_Http_URI_hexDigitToUInt8_x3f(v___x_1311_);
if (lean_obj_tag(v___x_1312_) == 0)
{
lean_object* v___x_1313_; 
lean_dec(v_val_1302_);
lean_inc(v_snd_1269_);
v___x_1313_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1266_, v_snd_1269_, v___x_1280_);
if (lean_obj_tag(v___x_1313_) == 0)
{
goto v___jp_1275_;
}
else
{
lean_object* v_val_1314_; lean_object* v___x_1315_; 
v_val_1314_ = lean_ctor_get(v___x_1313_, 0);
lean_inc(v_val_1314_);
lean_dec_ref_known(v___x_1313_, 1);
v___x_1315_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1266_, v_val_1314_, v___x_1293_);
if (lean_obj_tag(v___x_1315_) == 0)
{
goto v___jp_1275_;
}
else
{
lean_object* v_val_1316_; lean_object* v___x_1317_; 
v_val_1316_ = lean_ctor_get(v___x_1315_, 0);
lean_inc(v_val_1316_);
lean_dec_ref_known(v___x_1315_, 1);
v___x_1317_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1266_, v_val_1316_, v___x_1311_);
if (lean_obj_tag(v___x_1317_) == 0)
{
goto v___jp_1275_;
}
else
{
lean_object* v_val_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; 
lean_dec(v_snd_1269_);
v_val_1318_ = lean_ctor_get(v___x_1317_, 0);
lean_inc(v_val_1318_);
lean_dec_ref_known(v___x_1317_, 1);
v___x_1319_ = lean_unsigned_to_nat(3u);
v___x_1320_ = lean_nat_add(v_fst_1268_, v___x_1319_);
lean_dec(v_fst_1268_);
v_fst_1267_ = v___x_1271_;
v_fst_1268_ = v___x_1320_;
v_snd_1269_ = v_val_1318_;
goto _start;
}
}
}
}
else
{
lean_object* v_val_1322_; uint8_t v___x_1323_; uint8_t v___x_1324_; uint8_t v___x_1325_; uint8_t v___x_1326_; uint8_t v___x_1327_; lean_object* v___x_1328_; 
v_val_1322_ = lean_ctor_get(v___x_1312_, 0);
lean_inc(v_val_1322_);
lean_dec_ref_known(v___x_1312_, 1);
v___x_1323_ = 4;
v___x_1324_ = lean_unbox(v_val_1302_);
lean_dec(v_val_1302_);
v___x_1325_ = lean_uint8_shift_left(v___x_1324_, v___x_1323_);
v___x_1326_ = lean_unbox(v_val_1322_);
lean_dec(v_val_1322_);
v___x_1327_ = lean_uint8_add(v___x_1325_, v___x_1326_);
lean_inc(v_snd_1269_);
v___x_1328_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1266_, v_snd_1269_, v___x_1327_);
if (lean_obj_tag(v___x_1328_) == 0)
{
goto v___jp_1275_;
}
else
{
lean_object* v_val_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; 
lean_dec(v_snd_1269_);
v_val_1329_ = lean_ctor_get(v___x_1328_, 0);
lean_inc(v_val_1329_);
lean_dec_ref_known(v___x_1328_, 1);
v___x_1330_ = lean_unsigned_to_nat(3u);
v___x_1331_ = lean_nat_add(v_fst_1268_, v___x_1330_);
lean_dec(v_fst_1268_);
v_fst_1267_ = v___x_1271_;
v_fst_1268_ = v___x_1331_;
v_snd_1269_ = v_val_1329_;
goto _start;
}
}
}
}
}
}
v___jp_1282_:
{
lean_object* v___x_1283_; 
lean_inc(v_snd_1269_);
v___x_1283_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1266_, v_snd_1269_, v___x_1280_);
if (lean_obj_tag(v___x_1283_) == 0)
{
goto v___jp_1275_;
}
else
{
lean_object* v_val_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; 
lean_dec(v_snd_1269_);
v_val_1284_ = lean_ctor_get(v___x_1283_, 0);
lean_inc(v_val_1284_);
lean_dec_ref_known(v___x_1283_, 1);
v___x_1285_ = lean_unsigned_to_nat(1u);
v___x_1286_ = lean_nat_add(v_fst_1268_, v___x_1285_);
lean_dec(v_fst_1268_);
v_fst_1267_ = v___x_1271_;
v_fst_1268_ = v___x_1286_;
v_snd_1269_ = v_val_1284_;
goto _start;
}
}
}
else
{
uint8_t v___x_1333_; lean_object* v___x_1334_; 
v___x_1333_ = 32;
lean_inc(v_snd_1269_);
v___x_1334_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___lam__0(v_key_1266_, v_snd_1269_, v___x_1333_);
if (lean_obj_tag(v___x_1334_) == 0)
{
goto v___jp_1275_;
}
else
{
lean_object* v_val_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; 
lean_dec(v_snd_1269_);
v_val_1335_ = lean_ctor_get(v___x_1334_, 0);
lean_inc(v_val_1335_);
lean_dec_ref_known(v___x_1334_, 1);
v___x_1336_ = lean_unsigned_to_nat(1u);
v___x_1337_ = lean_nat_add(v_fst_1268_, v___x_1336_);
lean_dec(v_fst_1268_);
v_fst_1267_ = v___x_1271_;
v_fst_1268_ = v___x_1337_;
v_snd_1269_ = v_val_1335_;
goto _start;
}
}
v___jp_1275_:
{
lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; 
v___x_1276_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___usize___closed__0));
v___x_1277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1277_, 0, v_fst_1268_);
lean_ctor_set(v___x_1277_, 1, v_snd_1269_);
v___x_1278_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1278_, 0, v___x_1276_);
lean_ctor_set(v___x_1278_, 1, v___x_1277_);
return v___x_1278_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___usize___boxed(lean_object* v_len_1344_, lean_object* v_rawBytes_1345_, lean_object* v_key_1346_, lean_object* v_fst_1347_, lean_object* v_fst_1348_, lean_object* v_snd_1349_){
_start:
{
size_t v_len_boxed_1350_; size_t v_fst_boxed_1351_; lean_object* v_res_1352_; 
v_len_boxed_1350_ = lean_unbox_usize(v_len_1344_);
lean_dec(v_len_1344_);
v_fst_boxed_1351_ = lean_unbox_usize(v_fst_1348_);
lean_dec(v_fst_1348_);
v_res_1352_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___usize(v_len_boxed_1350_, v_rawBytes_1345_, v_key_1346_, v_fst_1347_, v_fst_boxed_1351_, v_snd_1349_);
lean_dec(v_fst_1347_);
lean_dec_ref(v_key_1346_);
lean_dec_ref(v_rawBytes_1345_);
return v_res_1352_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg___boxed(lean_object* v_len_1353_, lean_object* v_rawBytes_1354_, lean_object* v_key_1355_, lean_object* v_fst_1356_, lean_object* v_fst_1357_, lean_object* v_snd_1358_){
_start:
{
lean_object* v_res_1359_; 
v_res_1359_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg(v_len_1353_, v_rawBytes_1354_, v_key_1355_, v_fst_1356_, v_fst_1357_, v_snd_1358_);
lean_dec(v_fst_1356_);
lean_dec_ref(v_key_1355_);
lean_dec_ref(v_rawBytes_1354_);
lean_dec(v_len_1353_);
return v_res_1359_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedQueryString_decodesTo___redArg(lean_object* v_es_1360_, lean_object* v_key_1361_){
_start:
{
lean_object* v_len_1362_; lean_object* v_i_1363_; lean_object* v___x_1364_; lean_object* v___x_1365_; lean_object* v_fst_1366_; 
v_len_1362_ = lean_byte_array_size(v_es_1360_);
v_i_1363_ = lean_unsigned_to_nat(0u);
v___x_1364_ = lean_box(0);
v___x_1365_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg(v_len_1362_, v_es_1360_, v_key_1361_, v___x_1364_, v_i_1363_, v_i_1363_);
v_fst_1366_ = lean_ctor_get(v___x_1365_, 0);
if (lean_obj_tag(v_fst_1366_) == 0)
{
lean_object* v_snd_1367_; lean_object* v_snd_1368_; lean_object* v___x_1369_; uint8_t v___x_1370_; 
v_snd_1367_ = lean_ctor_get(v___x_1365_, 1);
lean_inc(v_snd_1367_);
lean_dec_ref(v___x_1365_);
v_snd_1368_ = lean_ctor_get(v_snd_1367_, 1);
lean_inc(v_snd_1368_);
lean_dec(v_snd_1367_);
v___x_1369_ = lean_string_utf8_byte_size(v_key_1361_);
v___x_1370_ = lean_nat_dec_eq(v_snd_1368_, v___x_1369_);
lean_dec(v_snd_1368_);
return v___x_1370_;
}
else
{
lean_object* v_val_1371_; uint8_t v___x_1372_; 
lean_inc_ref(v_fst_1366_);
lean_dec_ref(v___x_1365_);
v_val_1371_ = lean_ctor_get(v_fst_1366_, 0);
lean_inc(v_val_1371_);
lean_dec_ref_known(v_fst_1366_, 1);
v___x_1372_ = lean_unbox(v_val_1371_);
lean_dec(v_val_1371_);
return v___x_1372_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_decodesTo___redArg___boxed(lean_object* v_es_1373_, lean_object* v_key_1374_){
_start:
{
uint8_t v_res_1375_; lean_object* v_r_1376_; 
v_res_1375_ = l_Std_Http_URI_EncodedQueryString_decodesTo___redArg(v_es_1373_, v_key_1374_);
lean_dec_ref(v_key_1374_);
lean_dec_ref(v_es_1373_);
v_r_1376_ = lean_box(v_res_1375_);
return v_r_1376_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedQueryString_decodesTo(lean_object* v_r_1377_, lean_object* v_es_1378_, lean_object* v_key_1379_){
_start:
{
uint8_t v___x_1380_; 
v___x_1380_ = l_Std_Http_URI_EncodedQueryString_decodesTo___redArg(v_es_1378_, v_key_1379_);
return v___x_1380_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryString_decodesTo___boxed(lean_object* v_r_1381_, lean_object* v_es_1382_, lean_object* v_key_1383_){
_start:
{
uint8_t v_res_1384_; lean_object* v_r_1385_; 
v_res_1384_ = l_Std_Http_URI_EncodedQueryString_decodesTo(v_r_1381_, v_es_1382_, v_key_1383_);
lean_dec_ref(v_key_1383_);
lean_dec_ref(v_es_1382_);
lean_dec_ref(v_r_1381_);
v_r_1385_ = lean_box(v_res_1384_);
return v_r_1385_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat(lean_object* v_len_1386_, lean_object* v_rawBytes_1387_, lean_object* v_key_1388_, lean_object* v_inst_1389_, lean_object* v_fst_1390_, lean_object* v_fst_1391_, lean_object* v_snd_1392_){
_start:
{
lean_object* v___x_1393_; 
v___x_1393_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg(v_len_1386_, v_rawBytes_1387_, v_key_1388_, v_fst_1390_, v_fst_1391_, v_snd_1392_);
return v___x_1393_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___boxed(lean_object* v_len_1394_, lean_object* v_rawBytes_1395_, lean_object* v_key_1396_, lean_object* v_inst_1397_, lean_object* v_fst_1398_, lean_object* v_fst_1399_, lean_object* v_snd_1400_){
_start:
{
lean_object* v_res_1401_; 
v_res_1401_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat(v_len_1394_, v_rawBytes_1395_, v_key_1396_, v_inst_1397_, v_fst_1398_, v_fst_1399_, v_snd_1400_);
lean_dec(v_fst_1398_);
lean_dec_ref(v_key_1396_);
lean_dec_ref(v_rawBytes_1395_);
lean_dec(v_len_1394_);
return v_res_1401_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0(lean_object* v_len_1402_, lean_object* v_rawBytes_1403_, lean_object* v_key_1404_, lean_object* v_inst_1405_, lean_object* v_a_1406_){
_start:
{
lean_object* v___f_1407_; lean_object* v___f_1408_; lean_object* v___f_1409_; lean_object* v___f_1410_; lean_object* v___x_1411_; 
v___f_1407_ = lean_ctor_get(v_a_1406_, 1);
lean_inc(v___f_1407_);
v___f_1408_ = lean_ctor_get(v_a_1406_, 0);
lean_inc(v___f_1408_);
lean_dec_ref(v_a_1406_);
v___f_1409_ = lean_ctor_get(v___f_1407_, 0);
lean_inc(v___f_1409_);
v___f_1410_ = lean_ctor_get(v___f_1407_, 1);
lean_inc(v___f_1410_);
lean_dec(v___f_1407_);
v___x_1411_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___flat___redArg(v_len_1402_, v_rawBytes_1403_, v_key_1404_, v___f_1408_, v___f_1409_, v___f_1410_);
lean_dec(v___f_1408_);
return v___x_1411_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0___boxed(lean_object* v_len_1412_, lean_object* v_rawBytes_1413_, lean_object* v_key_1414_, lean_object* v_inst_1415_, lean_object* v_a_1416_){
_start:
{
lean_object* v_res_1417_; 
v_res_1417_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_EncodedQueryString_decodesTo_spec__0(v_len_1412_, v_rawBytes_1413_, v_key_1414_, v_inst_1415_, v_a_1416_);
lean_dec_ref(v_key_1414_);
lean_dec_ref(v_rawBytes_1413_);
lean_dec(v_len_1412_);
return v_res_1417_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringEncodedQueryString(lean_object* v_r_1418_){
_start:
{
lean_object* v___x_1419_; 
v___x_1419_ = lean_alloc_closure((void*)(l_Std_Http_URI_EncodedQueryString_toString___boxed), 2, 1);
lean_closure_set(v___x_1419_, 0, v_r_1418_);
return v___x_1419_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprEncodedQueryString___redArg(){
_start:
{
lean_object* v___f_1421_; 
v___f_1421_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instRepr___redArg___closed__0));
return v___f_1421_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprEncodedQueryString___redArg___boxed(lean_object* v___dummy_1422_){
_start:
{
lean_object* v_res_1423_; 
v_res_1423_ = l_Std_Http_URI_instReprEncodedQueryString___redArg();
return v_res_1423_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprEncodedQueryString(lean_object* v_r_1424_){
_start:
{
lean_object* v___f_1425_; 
v___f_1425_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instRepr___redArg___closed__0));
return v___f_1425_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprEncodedQueryString___boxed(lean_object* v_r_1426_){
_start:
{
lean_object* v_res_1427_; 
v_res_1427_ = l_Std_Http_URI_instReprEncodedQueryString(v_r_1426_);
lean_dec_ref(v_r_1426_);
return v_res_1427_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqEncodedQueryString___redArg(){
_start:
{
lean_object* v___f_1429_; 
v___f_1429_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instBEq___redArg___closed__0));
return v___f_1429_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqEncodedQueryString___redArg___boxed(lean_object* v___dummy_1430_){
_start:
{
lean_object* v_res_1431_; 
v_res_1431_ = l_Std_Http_URI_instBEqEncodedQueryString___redArg();
return v_res_1431_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqEncodedQueryString(lean_object* v_r_1432_){
_start:
{
lean_object* v___f_1433_; 
v___f_1433_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instBEq___redArg___closed__0));
return v___f_1433_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqEncodedQueryString___boxed(lean_object* v_r_1434_){
_start:
{
lean_object* v_res_1435_; 
v_res_1435_ = l_Std_Http_URI_instBEqEncodedQueryString(v_r_1434_);
lean_dec_ref(v_r_1434_);
return v_res_1435_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableEncodedQueryString___redArg(){
_start:
{
lean_object* v___f_1437_; 
v___f_1437_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instHashable___redArg___closed__0));
return v___f_1437_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableEncodedQueryString___redArg___boxed(lean_object* v___dummy_1438_){
_start:
{
lean_object* v_res_1439_; 
v_res_1439_ = l_Std_Http_URI_instHashableEncodedQueryString___redArg();
return v_res_1439_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableEncodedQueryString(lean_object* v_r_1440_){
_start:
{
lean_object* v___f_1441_; 
v___f_1441_ = ((lean_object*)(l_Std_Http_URI_EncodedString_instHashable___redArg___closed__0));
return v___f_1441_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableEncodedQueryString___boxed(lean_object* v_r_1442_){
_start:
{
lean_object* v_res_1443_; 
v_res_1443_ = l_Std_Http_URI_instHashableEncodedQueryString(v_r_1442_);
lean_dec_ref(v_r_1442_);
return v_res_1443_;
}
}
static uint64_t _init_l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1450_; uint64_t v___x_1451_; 
v___x_1450_ = ((lean_object*)(l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__0));
v___x_1451_ = lean_byte_array_hash(v___x_1450_);
return v___x_1451_;
}
}
static lean_object* _init_l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__3(void){
_start:
{
lean_object* v___x_1458_; lean_object* v___x_1459_; 
v___x_1458_ = ((lean_object*)(l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__2));
v___x_1459_ = lean_byte_array_size(v___x_1458_);
return v___x_1459_;
}
}
LEAN_EXPORT uint64_t l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0(lean_object* v_x_1460_){
_start:
{
if (lean_obj_tag(v_x_1460_) == 0)
{
uint64_t v___x_1461_; 
v___x_1461_ = lean_uint64_once(&l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__1, &l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__1_once, _init_l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__1);
return v___x_1461_;
}
else
{
lean_object* v_val_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; uint8_t v___x_1467_; lean_object* v___x_1468_; uint64_t v___x_1469_; 
v_val_1462_ = lean_ctor_get(v_x_1460_, 0);
v___x_1463_ = ((lean_object*)(l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__2));
v___x_1464_ = lean_unsigned_to_nat(0u);
v___x_1465_ = lean_obj_once(&l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__3, &l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__3_once, _init_l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___closed__3);
v___x_1466_ = lean_byte_array_size(v_val_1462_);
v___x_1467_ = 0;
v___x_1468_ = lean_byte_array_copy_slice(v_val_1462_, v___x_1464_, v___x_1463_, v___x_1465_, v___x_1466_, v___x_1467_);
v___x_1469_ = lean_byte_array_hash(v___x_1468_);
lean_dec_ref(v___x_1468_);
return v___x_1469_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0___boxed(lean_object* v_x_1470_){
_start:
{
uint64_t v_res_1471_; lean_object* v_r_1472_; 
v_res_1471_ = l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___lam__0(v_x_1470_);
lean_dec(v_x_1470_);
v_r_1472_ = lean_box_uint64(v_res_1471_);
return v_r_1472_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg(){
_start:
{
lean_object* v___f_1475_; 
v___f_1475_ = ((lean_object*)(l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___closed__0));
return v___f_1475_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___boxed(lean_object* v___dummy_1476_){
_start:
{
lean_object* v_res_1477_; 
v_res_1477_ = l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg();
return v_res_1477_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString(lean_object* v_r_1478_){
_start:
{
lean_object* v___f_1479_; 
v___f_1479_ = ((lean_object*)(l_Std_Http_URI_instHashableOptionEncodedQueryString___redArg___closed__0));
return v___f_1479_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instHashableOptionEncodedQueryString___boxed(lean_object* v_r_1480_){
_start:
{
lean_object* v_res_1481_; 
v_res_1481_ = l_Std_Http_URI_instHashableOptionEncodedQueryString(v_r_1480_);
lean_dec_ref(v_r_1480_);
return v_res_1481_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedSegment_encode___lam__0(uint8_t v___y_1482_){
_start:
{
uint8_t v___x_1528_; uint8_t v___x_1529_; 
v___x_1528_ = 48;
v___x_1529_ = lean_uint8_dec_le(v___x_1528_, v___y_1482_);
if (v___x_1529_ == 0)
{
goto v___jp_1523_;
}
else
{
uint8_t v___x_1530_; uint8_t v___x_1531_; 
v___x_1530_ = 57;
v___x_1531_ = lean_uint8_dec_le(v___y_1482_, v___x_1530_);
if (v___x_1531_ == 0)
{
goto v___jp_1523_;
}
else
{
return v___x_1531_;
}
}
v___jp_1483_:
{
uint8_t v___x_1484_; uint8_t v___x_1485_; 
v___x_1484_ = 45;
v___x_1485_ = lean_uint8_dec_eq(v___y_1482_, v___x_1484_);
if (v___x_1485_ == 0)
{
uint8_t v___x_1486_; uint8_t v___x_1487_; 
v___x_1486_ = 46;
v___x_1487_ = lean_uint8_dec_eq(v___y_1482_, v___x_1486_);
if (v___x_1487_ == 0)
{
uint8_t v___x_1488_; uint8_t v___x_1489_; 
v___x_1488_ = 95;
v___x_1489_ = lean_uint8_dec_eq(v___y_1482_, v___x_1488_);
if (v___x_1489_ == 0)
{
uint8_t v___x_1490_; uint8_t v___x_1491_; 
v___x_1490_ = 126;
v___x_1491_ = lean_uint8_dec_eq(v___y_1482_, v___x_1490_);
if (v___x_1491_ == 0)
{
uint8_t v___x_1492_; uint8_t v___x_1493_; 
v___x_1492_ = 33;
v___x_1493_ = lean_uint8_dec_eq(v___y_1482_, v___x_1492_);
if (v___x_1493_ == 0)
{
uint8_t v___x_1494_; uint8_t v___x_1495_; 
v___x_1494_ = 36;
v___x_1495_ = lean_uint8_dec_eq(v___y_1482_, v___x_1494_);
if (v___x_1495_ == 0)
{
uint8_t v___x_1496_; uint8_t v___x_1497_; 
v___x_1496_ = 38;
v___x_1497_ = lean_uint8_dec_eq(v___y_1482_, v___x_1496_);
if (v___x_1497_ == 0)
{
uint8_t v___x_1498_; uint8_t v___x_1499_; 
v___x_1498_ = 39;
v___x_1499_ = lean_uint8_dec_eq(v___y_1482_, v___x_1498_);
if (v___x_1499_ == 0)
{
uint8_t v___x_1500_; uint8_t v___x_1501_; 
v___x_1500_ = 40;
v___x_1501_ = lean_uint8_dec_eq(v___y_1482_, v___x_1500_);
if (v___x_1501_ == 0)
{
uint8_t v___x_1502_; uint8_t v___x_1503_; 
v___x_1502_ = 41;
v___x_1503_ = lean_uint8_dec_eq(v___y_1482_, v___x_1502_);
if (v___x_1503_ == 0)
{
uint8_t v___x_1504_; uint8_t v___x_1505_; 
v___x_1504_ = 42;
v___x_1505_ = lean_uint8_dec_eq(v___y_1482_, v___x_1504_);
if (v___x_1505_ == 0)
{
uint8_t v___x_1506_; uint8_t v___x_1507_; 
v___x_1506_ = 43;
v___x_1507_ = lean_uint8_dec_eq(v___y_1482_, v___x_1506_);
if (v___x_1507_ == 0)
{
uint8_t v___x_1508_; uint8_t v___x_1509_; 
v___x_1508_ = 44;
v___x_1509_ = lean_uint8_dec_eq(v___y_1482_, v___x_1508_);
if (v___x_1509_ == 0)
{
uint8_t v___x_1510_; uint8_t v___x_1511_; 
v___x_1510_ = 59;
v___x_1511_ = lean_uint8_dec_eq(v___y_1482_, v___x_1510_);
if (v___x_1511_ == 0)
{
uint8_t v___x_1512_; uint8_t v___x_1513_; 
v___x_1512_ = 61;
v___x_1513_ = lean_uint8_dec_eq(v___y_1482_, v___x_1512_);
if (v___x_1513_ == 0)
{
uint8_t v___x_1514_; uint8_t v___x_1515_; 
v___x_1514_ = 58;
v___x_1515_ = lean_uint8_dec_eq(v___y_1482_, v___x_1514_);
if (v___x_1515_ == 0)
{
uint8_t v___x_1516_; uint8_t v___x_1517_; 
v___x_1516_ = 64;
v___x_1517_ = lean_uint8_dec_eq(v___y_1482_, v___x_1516_);
return v___x_1517_;
}
else
{
return v___x_1515_;
}
}
else
{
return v___x_1513_;
}
}
else
{
return v___x_1511_;
}
}
else
{
return v___x_1509_;
}
}
else
{
return v___x_1507_;
}
}
else
{
return v___x_1505_;
}
}
else
{
return v___x_1503_;
}
}
else
{
return v___x_1501_;
}
}
else
{
return v___x_1499_;
}
}
else
{
return v___x_1497_;
}
}
else
{
return v___x_1495_;
}
}
else
{
return v___x_1493_;
}
}
else
{
return v___x_1491_;
}
}
else
{
return v___x_1489_;
}
}
else
{
return v___x_1487_;
}
}
else
{
return v___x_1485_;
}
}
v___jp_1518_:
{
uint8_t v___x_1519_; uint8_t v___x_1520_; 
v___x_1519_ = 65;
v___x_1520_ = lean_uint8_dec_le(v___x_1519_, v___y_1482_);
if (v___x_1520_ == 0)
{
goto v___jp_1483_;
}
else
{
uint8_t v___x_1521_; uint8_t v___x_1522_; 
v___x_1521_ = 90;
v___x_1522_ = lean_uint8_dec_le(v___y_1482_, v___x_1521_);
if (v___x_1522_ == 0)
{
goto v___jp_1483_;
}
else
{
return v___x_1522_;
}
}
}
v___jp_1523_:
{
uint8_t v___x_1524_; uint8_t v___x_1525_; 
v___x_1524_ = 97;
v___x_1525_ = lean_uint8_dec_le(v___x_1524_, v___y_1482_);
if (v___x_1525_ == 0)
{
goto v___jp_1518_;
}
else
{
uint8_t v___x_1526_; uint8_t v___x_1527_; 
v___x_1526_ = 122;
v___x_1527_ = lean_uint8_dec_le(v___y_1482_, v___x_1526_);
if (v___x_1527_ == 0)
{
goto v___jp_1518_;
}
else
{
return v___x_1527_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_encode___lam__0___boxed(lean_object* v___y_1532_){
_start:
{
uint8_t v___y_265__boxed_1533_; uint8_t v_res_1534_; lean_object* v_r_1535_; 
v___y_265__boxed_1533_ = lean_unbox(v___y_1532_);
v_res_1534_ = l_Std_Http_URI_EncodedSegment_encode___lam__0(v___y_265__boxed_1533_);
v_r_1535_ = lean_box(v_res_1534_);
return v_r_1535_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_encode(lean_object* v_s_1537_){
_start:
{
lean_object* v___f_1538_; lean_object* v___x_1539_; 
v___f_1538_ = ((lean_object*)(l_Std_Http_URI_EncodedSegment_encode___closed__0));
v___x_1539_ = l_Std_Http_URI_EncodedString_encode(v___f_1538_, v_s_1537_);
return v___x_1539_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_ofByteArray_x3f(lean_object* v_ba_1540_){
_start:
{
lean_object* v___f_1541_; lean_object* v___x_1542_; 
v___f_1541_ = ((lean_object*)(l_Std_Http_URI_EncodedSegment_encode___closed__0));
v___x_1542_ = l_Std_Http_URI_EncodedString_ofByteArray_x3f(v___f_1541_, v_ba_1540_);
return v___x_1542_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_ofByteArray_x21(lean_object* v_ba_1543_){
_start:
{
lean_object* v___f_1544_; lean_object* v___x_1545_; 
v___f_1544_ = ((lean_object*)(l_Std_Http_URI_EncodedSegment_encode___closed__0));
v___x_1545_ = l_Std_Http_URI_EncodedString_ofByteArray_x21(v___f_1544_, v_ba_1543_);
return v___x_1545_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_decode(lean_object* v_segment_1546_){
_start:
{
lean_object* v___x_1547_; 
v___x_1547_ = l_Std_Http_URI_EncodedString_decode___redArg(v_segment_1546_);
return v___x_1547_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedSegment_decode___boxed(lean_object* v_segment_1548_){
_start:
{
lean_object* v_res_1549_; 
v_res_1549_ = l_Std_Http_URI_EncodedSegment_decode(v_segment_1548_);
lean_dec_ref(v_segment_1548_);
return v_res_1549_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedFragment_encode___lam__0(uint8_t v___y_1550_){
_start:
{
uint8_t v___x_1600_; uint8_t v___x_1601_; 
v___x_1600_ = 48;
v___x_1601_ = lean_uint8_dec_le(v___x_1600_, v___y_1550_);
if (v___x_1601_ == 0)
{
goto v___jp_1595_;
}
else
{
uint8_t v___x_1602_; uint8_t v___x_1603_; 
v___x_1602_ = 57;
v___x_1603_ = lean_uint8_dec_le(v___y_1550_, v___x_1602_);
if (v___x_1603_ == 0)
{
goto v___jp_1595_;
}
else
{
return v___x_1603_;
}
}
v___jp_1551_:
{
uint8_t v___x_1552_; uint8_t v___x_1553_; 
v___x_1552_ = 45;
v___x_1553_ = lean_uint8_dec_eq(v___y_1550_, v___x_1552_);
if (v___x_1553_ == 0)
{
uint8_t v___x_1554_; uint8_t v___x_1555_; 
v___x_1554_ = 46;
v___x_1555_ = lean_uint8_dec_eq(v___y_1550_, v___x_1554_);
if (v___x_1555_ == 0)
{
uint8_t v___x_1556_; uint8_t v___x_1557_; 
v___x_1556_ = 95;
v___x_1557_ = lean_uint8_dec_eq(v___y_1550_, v___x_1556_);
if (v___x_1557_ == 0)
{
uint8_t v___x_1558_; uint8_t v___x_1559_; 
v___x_1558_ = 126;
v___x_1559_ = lean_uint8_dec_eq(v___y_1550_, v___x_1558_);
if (v___x_1559_ == 0)
{
uint8_t v___x_1560_; uint8_t v___x_1561_; 
v___x_1560_ = 33;
v___x_1561_ = lean_uint8_dec_eq(v___y_1550_, v___x_1560_);
if (v___x_1561_ == 0)
{
uint8_t v___x_1562_; uint8_t v___x_1563_; 
v___x_1562_ = 36;
v___x_1563_ = lean_uint8_dec_eq(v___y_1550_, v___x_1562_);
if (v___x_1563_ == 0)
{
uint8_t v___x_1564_; uint8_t v___x_1565_; 
v___x_1564_ = 38;
v___x_1565_ = lean_uint8_dec_eq(v___y_1550_, v___x_1564_);
if (v___x_1565_ == 0)
{
uint8_t v___x_1566_; uint8_t v___x_1567_; 
v___x_1566_ = 39;
v___x_1567_ = lean_uint8_dec_eq(v___y_1550_, v___x_1566_);
if (v___x_1567_ == 0)
{
uint8_t v___x_1568_; uint8_t v___x_1569_; 
v___x_1568_ = 40;
v___x_1569_ = lean_uint8_dec_eq(v___y_1550_, v___x_1568_);
if (v___x_1569_ == 0)
{
uint8_t v___x_1570_; uint8_t v___x_1571_; 
v___x_1570_ = 41;
v___x_1571_ = lean_uint8_dec_eq(v___y_1550_, v___x_1570_);
if (v___x_1571_ == 0)
{
uint8_t v___x_1572_; uint8_t v___x_1573_; 
v___x_1572_ = 42;
v___x_1573_ = lean_uint8_dec_eq(v___y_1550_, v___x_1572_);
if (v___x_1573_ == 0)
{
uint8_t v___x_1574_; uint8_t v___x_1575_; 
v___x_1574_ = 43;
v___x_1575_ = lean_uint8_dec_eq(v___y_1550_, v___x_1574_);
if (v___x_1575_ == 0)
{
uint8_t v___x_1576_; uint8_t v___x_1577_; 
v___x_1576_ = 44;
v___x_1577_ = lean_uint8_dec_eq(v___y_1550_, v___x_1576_);
if (v___x_1577_ == 0)
{
uint8_t v___x_1578_; uint8_t v___x_1579_; 
v___x_1578_ = 59;
v___x_1579_ = lean_uint8_dec_eq(v___y_1550_, v___x_1578_);
if (v___x_1579_ == 0)
{
uint8_t v___x_1580_; uint8_t v___x_1581_; 
v___x_1580_ = 61;
v___x_1581_ = lean_uint8_dec_eq(v___y_1550_, v___x_1580_);
if (v___x_1581_ == 0)
{
uint8_t v___x_1582_; uint8_t v___x_1583_; 
v___x_1582_ = 58;
v___x_1583_ = lean_uint8_dec_eq(v___y_1550_, v___x_1582_);
if (v___x_1583_ == 0)
{
uint8_t v___x_1584_; uint8_t v___x_1585_; 
v___x_1584_ = 64;
v___x_1585_ = lean_uint8_dec_eq(v___y_1550_, v___x_1584_);
if (v___x_1585_ == 0)
{
uint8_t v___x_1586_; uint8_t v___x_1587_; 
v___x_1586_ = 47;
v___x_1587_ = lean_uint8_dec_eq(v___y_1550_, v___x_1586_);
if (v___x_1587_ == 0)
{
uint8_t v___x_1588_; uint8_t v___x_1589_; 
v___x_1588_ = 63;
v___x_1589_ = lean_uint8_dec_eq(v___y_1550_, v___x_1588_);
return v___x_1589_;
}
else
{
return v___x_1587_;
}
}
else
{
return v___x_1585_;
}
}
else
{
return v___x_1583_;
}
}
else
{
return v___x_1581_;
}
}
else
{
return v___x_1579_;
}
}
else
{
return v___x_1577_;
}
}
else
{
return v___x_1575_;
}
}
else
{
return v___x_1573_;
}
}
else
{
return v___x_1571_;
}
}
else
{
return v___x_1569_;
}
}
else
{
return v___x_1567_;
}
}
else
{
return v___x_1565_;
}
}
else
{
return v___x_1563_;
}
}
else
{
return v___x_1561_;
}
}
else
{
return v___x_1559_;
}
}
else
{
return v___x_1557_;
}
}
else
{
return v___x_1555_;
}
}
else
{
return v___x_1553_;
}
}
v___jp_1590_:
{
uint8_t v___x_1591_; uint8_t v___x_1592_; 
v___x_1591_ = 65;
v___x_1592_ = lean_uint8_dec_le(v___x_1591_, v___y_1550_);
if (v___x_1592_ == 0)
{
goto v___jp_1551_;
}
else
{
uint8_t v___x_1593_; uint8_t v___x_1594_; 
v___x_1593_ = 90;
v___x_1594_ = lean_uint8_dec_le(v___y_1550_, v___x_1593_);
if (v___x_1594_ == 0)
{
goto v___jp_1551_;
}
else
{
return v___x_1594_;
}
}
}
v___jp_1595_:
{
uint8_t v___x_1596_; uint8_t v___x_1597_; 
v___x_1596_ = 97;
v___x_1597_ = lean_uint8_dec_le(v___x_1596_, v___y_1550_);
if (v___x_1597_ == 0)
{
goto v___jp_1590_;
}
else
{
uint8_t v___x_1598_; uint8_t v___x_1599_; 
v___x_1598_ = 122;
v___x_1599_ = lean_uint8_dec_le(v___y_1550_, v___x_1598_);
if (v___x_1599_ == 0)
{
goto v___jp_1590_;
}
else
{
return v___x_1599_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_encode___lam__0___boxed(lean_object* v___y_1604_){
_start:
{
uint8_t v___y_289__boxed_1605_; uint8_t v_res_1606_; lean_object* v_r_1607_; 
v___y_289__boxed_1605_ = lean_unbox(v___y_1604_);
v_res_1606_ = l_Std_Http_URI_EncodedFragment_encode___lam__0(v___y_289__boxed_1605_);
v_r_1607_ = lean_box(v_res_1606_);
return v_r_1607_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_encode(lean_object* v_s_1609_){
_start:
{
lean_object* v___f_1610_; lean_object* v___x_1611_; 
v___f_1610_ = ((lean_object*)(l_Std_Http_URI_EncodedFragment_encode___closed__0));
v___x_1611_ = l_Std_Http_URI_EncodedString_encode(v___f_1610_, v_s_1609_);
return v___x_1611_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_ofByteArray_x3f(lean_object* v_ba_1612_){
_start:
{
lean_object* v___f_1613_; lean_object* v___x_1614_; 
v___f_1613_ = ((lean_object*)(l_Std_Http_URI_EncodedFragment_encode___closed__0));
v___x_1614_ = l_Std_Http_URI_EncodedString_ofByteArray_x3f(v___f_1613_, v_ba_1612_);
return v___x_1614_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_ofByteArray_x21(lean_object* v_ba_1615_){
_start:
{
lean_object* v___f_1616_; lean_object* v___x_1617_; 
v___f_1616_ = ((lean_object*)(l_Std_Http_URI_EncodedFragment_encode___closed__0));
v___x_1617_ = l_Std_Http_URI_EncodedString_ofByteArray_x21(v___f_1616_, v_ba_1615_);
return v___x_1617_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_decode(lean_object* v_fragment_1618_){
_start:
{
lean_object* v___x_1619_; 
v___x_1619_ = l_Std_Http_URI_EncodedString_decode___redArg(v_fragment_1618_);
return v___x_1619_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedFragment_decode___boxed(lean_object* v_fragment_1620_){
_start:
{
lean_object* v_res_1621_; 
v_res_1621_ = l_Std_Http_URI_EncodedFragment_decode(v_fragment_1620_);
lean_dec_ref(v_fragment_1620_);
return v_res_1621_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedUserInfo_encode___lam__0(uint8_t v___y_1622_){
_start:
{
uint8_t v___x_1666_; uint8_t v___x_1667_; 
v___x_1666_ = 48;
v___x_1667_ = lean_uint8_dec_le(v___x_1666_, v___y_1622_);
if (v___x_1667_ == 0)
{
goto v___jp_1661_;
}
else
{
uint8_t v___x_1668_; uint8_t v___x_1669_; 
v___x_1668_ = 57;
v___x_1669_ = lean_uint8_dec_le(v___y_1622_, v___x_1668_);
if (v___x_1669_ == 0)
{
goto v___jp_1661_;
}
else
{
return v___x_1669_;
}
}
v___jp_1623_:
{
uint8_t v___x_1624_; uint8_t v___x_1625_; 
v___x_1624_ = 45;
v___x_1625_ = lean_uint8_dec_eq(v___y_1622_, v___x_1624_);
if (v___x_1625_ == 0)
{
uint8_t v___x_1626_; uint8_t v___x_1627_; 
v___x_1626_ = 46;
v___x_1627_ = lean_uint8_dec_eq(v___y_1622_, v___x_1626_);
if (v___x_1627_ == 0)
{
uint8_t v___x_1628_; uint8_t v___x_1629_; 
v___x_1628_ = 95;
v___x_1629_ = lean_uint8_dec_eq(v___y_1622_, v___x_1628_);
if (v___x_1629_ == 0)
{
uint8_t v___x_1630_; uint8_t v___x_1631_; 
v___x_1630_ = 126;
v___x_1631_ = lean_uint8_dec_eq(v___y_1622_, v___x_1630_);
if (v___x_1631_ == 0)
{
uint8_t v___x_1632_; uint8_t v___x_1633_; 
v___x_1632_ = 33;
v___x_1633_ = lean_uint8_dec_eq(v___y_1622_, v___x_1632_);
if (v___x_1633_ == 0)
{
uint8_t v___x_1634_; uint8_t v___x_1635_; 
v___x_1634_ = 36;
v___x_1635_ = lean_uint8_dec_eq(v___y_1622_, v___x_1634_);
if (v___x_1635_ == 0)
{
uint8_t v___x_1636_; uint8_t v___x_1637_; 
v___x_1636_ = 38;
v___x_1637_ = lean_uint8_dec_eq(v___y_1622_, v___x_1636_);
if (v___x_1637_ == 0)
{
uint8_t v___x_1638_; uint8_t v___x_1639_; 
v___x_1638_ = 39;
v___x_1639_ = lean_uint8_dec_eq(v___y_1622_, v___x_1638_);
if (v___x_1639_ == 0)
{
uint8_t v___x_1640_; uint8_t v___x_1641_; 
v___x_1640_ = 40;
v___x_1641_ = lean_uint8_dec_eq(v___y_1622_, v___x_1640_);
if (v___x_1641_ == 0)
{
uint8_t v___x_1642_; uint8_t v___x_1643_; 
v___x_1642_ = 41;
v___x_1643_ = lean_uint8_dec_eq(v___y_1622_, v___x_1642_);
if (v___x_1643_ == 0)
{
uint8_t v___x_1644_; uint8_t v___x_1645_; 
v___x_1644_ = 42;
v___x_1645_ = lean_uint8_dec_eq(v___y_1622_, v___x_1644_);
if (v___x_1645_ == 0)
{
uint8_t v___x_1646_; uint8_t v___x_1647_; 
v___x_1646_ = 43;
v___x_1647_ = lean_uint8_dec_eq(v___y_1622_, v___x_1646_);
if (v___x_1647_ == 0)
{
uint8_t v___x_1648_; uint8_t v___x_1649_; 
v___x_1648_ = 44;
v___x_1649_ = lean_uint8_dec_eq(v___y_1622_, v___x_1648_);
if (v___x_1649_ == 0)
{
uint8_t v___x_1650_; uint8_t v___x_1651_; 
v___x_1650_ = 59;
v___x_1651_ = lean_uint8_dec_eq(v___y_1622_, v___x_1650_);
if (v___x_1651_ == 0)
{
uint8_t v___x_1652_; uint8_t v___x_1653_; 
v___x_1652_ = 61;
v___x_1653_ = lean_uint8_dec_eq(v___y_1622_, v___x_1652_);
if (v___x_1653_ == 0)
{
uint8_t v___x_1654_; uint8_t v___x_1655_; 
v___x_1654_ = 58;
v___x_1655_ = lean_uint8_dec_eq(v___y_1622_, v___x_1654_);
return v___x_1655_;
}
else
{
return v___x_1653_;
}
}
else
{
return v___x_1651_;
}
}
else
{
return v___x_1649_;
}
}
else
{
return v___x_1647_;
}
}
else
{
return v___x_1645_;
}
}
else
{
return v___x_1643_;
}
}
else
{
return v___x_1641_;
}
}
else
{
return v___x_1639_;
}
}
else
{
return v___x_1637_;
}
}
else
{
return v___x_1635_;
}
}
else
{
return v___x_1633_;
}
}
else
{
return v___x_1631_;
}
}
else
{
return v___x_1629_;
}
}
else
{
return v___x_1627_;
}
}
else
{
return v___x_1625_;
}
}
v___jp_1656_:
{
uint8_t v___x_1657_; uint8_t v___x_1658_; 
v___x_1657_ = 65;
v___x_1658_ = lean_uint8_dec_le(v___x_1657_, v___y_1622_);
if (v___x_1658_ == 0)
{
goto v___jp_1623_;
}
else
{
uint8_t v___x_1659_; uint8_t v___x_1660_; 
v___x_1659_ = 90;
v___x_1660_ = lean_uint8_dec_le(v___y_1622_, v___x_1659_);
if (v___x_1660_ == 0)
{
goto v___jp_1623_;
}
else
{
return v___x_1660_;
}
}
}
v___jp_1661_:
{
uint8_t v___x_1662_; uint8_t v___x_1663_; 
v___x_1662_ = 97;
v___x_1663_ = lean_uint8_dec_le(v___x_1662_, v___y_1622_);
if (v___x_1663_ == 0)
{
goto v___jp_1656_;
}
else
{
uint8_t v___x_1664_; uint8_t v___x_1665_; 
v___x_1664_ = 122;
v___x_1665_ = lean_uint8_dec_le(v___y_1622_, v___x_1664_);
if (v___x_1665_ == 0)
{
goto v___jp_1656_;
}
else
{
return v___x_1665_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_encode___lam__0___boxed(lean_object* v___y_1670_){
_start:
{
uint8_t v___y_253__boxed_1671_; uint8_t v_res_1672_; lean_object* v_r_1673_; 
v___y_253__boxed_1671_ = lean_unbox(v___y_1670_);
v_res_1672_ = l_Std_Http_URI_EncodedUserInfo_encode___lam__0(v___y_253__boxed_1671_);
v_r_1673_ = lean_box(v_res_1672_);
return v_r_1673_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_encode(lean_object* v_s_1675_){
_start:
{
lean_object* v___f_1676_; lean_object* v___x_1677_; 
v___f_1676_ = ((lean_object*)(l_Std_Http_URI_EncodedUserInfo_encode___closed__0));
v___x_1677_ = l_Std_Http_URI_EncodedString_encode(v___f_1676_, v_s_1675_);
return v___x_1677_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_ofByteArray_x3f(lean_object* v_ba_1678_){
_start:
{
lean_object* v___f_1679_; lean_object* v___x_1680_; 
v___f_1679_ = ((lean_object*)(l_Std_Http_URI_EncodedUserInfo_encode___closed__0));
v___x_1680_ = l_Std_Http_URI_EncodedString_ofByteArray_x3f(v___f_1679_, v_ba_1678_);
return v___x_1680_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_ofByteArray_x21(lean_object* v_ba_1681_){
_start:
{
lean_object* v___f_1682_; lean_object* v___x_1683_; 
v___f_1682_ = ((lean_object*)(l_Std_Http_URI_EncodedUserInfo_encode___closed__0));
v___x_1683_ = l_Std_Http_URI_EncodedString_ofByteArray_x21(v___f_1682_, v_ba_1681_);
return v___x_1683_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_decode(lean_object* v_userInfo_1684_){
_start:
{
lean_object* v___x_1685_; 
v___x_1685_ = l_Std_Http_URI_EncodedString_decode___redArg(v_userInfo_1684_);
return v___x_1685_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedUserInfo_decode___boxed(lean_object* v_userInfo_1686_){
_start:
{
lean_object* v_res_1687_; 
v_res_1687_ = l_Std_Http_URI_EncodedUserInfo_decode(v_userInfo_1686_);
lean_dec_ref(v_userInfo_1686_);
return v_res_1687_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedQueryParam_encode___lam__0(uint8_t v___y_1688_){
_start:
{
uint8_t v___x_1745_; uint8_t v___x_1746_; 
v___x_1745_ = 48;
v___x_1746_ = lean_uint8_dec_le(v___x_1745_, v___y_1688_);
if (v___x_1746_ == 0)
{
goto v___jp_1740_;
}
else
{
uint8_t v___x_1747_; uint8_t v___x_1748_; 
v___x_1747_ = 57;
v___x_1748_ = lean_uint8_dec_le(v___y_1688_, v___x_1747_);
if (v___x_1748_ == 0)
{
goto v___jp_1740_;
}
else
{
goto v___jp_1689_;
}
}
v___jp_1689_:
{
uint8_t v___x_1690_; uint8_t v___x_1691_; 
v___x_1690_ = 38;
v___x_1691_ = lean_uint8_dec_eq(v___y_1688_, v___x_1690_);
if (v___x_1691_ == 0)
{
uint8_t v___x_1692_; uint8_t v___x_1693_; 
v___x_1692_ = 61;
v___x_1693_ = lean_uint8_dec_eq(v___y_1688_, v___x_1692_);
if (v___x_1693_ == 0)
{
uint8_t v___x_1694_; 
v___x_1694_ = 1;
return v___x_1694_;
}
else
{
return v___x_1691_;
}
}
else
{
uint8_t v___x_1695_; 
v___x_1695_ = 0;
return v___x_1695_;
}
}
v___jp_1696_:
{
uint8_t v___x_1697_; uint8_t v___x_1698_; 
v___x_1697_ = 45;
v___x_1698_ = lean_uint8_dec_eq(v___y_1688_, v___x_1697_);
if (v___x_1698_ == 0)
{
uint8_t v___x_1699_; uint8_t v___x_1700_; 
v___x_1699_ = 46;
v___x_1700_ = lean_uint8_dec_eq(v___y_1688_, v___x_1699_);
if (v___x_1700_ == 0)
{
uint8_t v___x_1701_; uint8_t v___x_1702_; 
v___x_1701_ = 95;
v___x_1702_ = lean_uint8_dec_eq(v___y_1688_, v___x_1701_);
if (v___x_1702_ == 0)
{
uint8_t v___x_1703_; uint8_t v___x_1704_; 
v___x_1703_ = 126;
v___x_1704_ = lean_uint8_dec_eq(v___y_1688_, v___x_1703_);
if (v___x_1704_ == 0)
{
uint8_t v___x_1705_; uint8_t v___x_1706_; 
v___x_1705_ = 33;
v___x_1706_ = lean_uint8_dec_eq(v___y_1688_, v___x_1705_);
if (v___x_1706_ == 0)
{
uint8_t v___x_1707_; uint8_t v___x_1708_; 
v___x_1707_ = 36;
v___x_1708_ = lean_uint8_dec_eq(v___y_1688_, v___x_1707_);
if (v___x_1708_ == 0)
{
uint8_t v___x_1709_; uint8_t v___x_1710_; 
v___x_1709_ = 38;
v___x_1710_ = lean_uint8_dec_eq(v___y_1688_, v___x_1709_);
if (v___x_1710_ == 0)
{
uint8_t v___x_1711_; uint8_t v___x_1712_; 
v___x_1711_ = 39;
v___x_1712_ = lean_uint8_dec_eq(v___y_1688_, v___x_1711_);
if (v___x_1712_ == 0)
{
uint8_t v___x_1713_; uint8_t v___x_1714_; 
v___x_1713_ = 40;
v___x_1714_ = lean_uint8_dec_eq(v___y_1688_, v___x_1713_);
if (v___x_1714_ == 0)
{
uint8_t v___x_1715_; uint8_t v___x_1716_; 
v___x_1715_ = 41;
v___x_1716_ = lean_uint8_dec_eq(v___y_1688_, v___x_1715_);
if (v___x_1716_ == 0)
{
uint8_t v___x_1717_; uint8_t v___x_1718_; 
v___x_1717_ = 42;
v___x_1718_ = lean_uint8_dec_eq(v___y_1688_, v___x_1717_);
if (v___x_1718_ == 0)
{
uint8_t v___x_1719_; uint8_t v___x_1720_; 
v___x_1719_ = 43;
v___x_1720_ = lean_uint8_dec_eq(v___y_1688_, v___x_1719_);
if (v___x_1720_ == 0)
{
uint8_t v___x_1721_; uint8_t v___x_1722_; 
v___x_1721_ = 44;
v___x_1722_ = lean_uint8_dec_eq(v___y_1688_, v___x_1721_);
if (v___x_1722_ == 0)
{
uint8_t v___x_1723_; uint8_t v___x_1724_; 
v___x_1723_ = 59;
v___x_1724_ = lean_uint8_dec_eq(v___y_1688_, v___x_1723_);
if (v___x_1724_ == 0)
{
uint8_t v___x_1725_; uint8_t v___x_1726_; 
v___x_1725_ = 61;
v___x_1726_ = lean_uint8_dec_eq(v___y_1688_, v___x_1725_);
if (v___x_1726_ == 0)
{
uint8_t v___x_1727_; uint8_t v___x_1728_; 
v___x_1727_ = 58;
v___x_1728_ = lean_uint8_dec_eq(v___y_1688_, v___x_1727_);
if (v___x_1728_ == 0)
{
uint8_t v___x_1729_; uint8_t v___x_1730_; 
v___x_1729_ = 64;
v___x_1730_ = lean_uint8_dec_eq(v___y_1688_, v___x_1729_);
if (v___x_1730_ == 0)
{
uint8_t v___x_1731_; uint8_t v___x_1732_; 
v___x_1731_ = 47;
v___x_1732_ = lean_uint8_dec_eq(v___y_1688_, v___x_1731_);
if (v___x_1732_ == 0)
{
uint8_t v___x_1733_; uint8_t v___x_1734_; 
v___x_1733_ = 63;
v___x_1734_ = lean_uint8_dec_eq(v___y_1688_, v___x_1733_);
if (v___x_1734_ == 0)
{
return v___x_1734_;
}
else
{
goto v___jp_1689_;
}
}
else
{
goto v___jp_1689_;
}
}
else
{
goto v___jp_1689_;
}
}
else
{
goto v___jp_1689_;
}
}
else
{
goto v___jp_1689_;
}
}
else
{
goto v___jp_1689_;
}
}
else
{
goto v___jp_1689_;
}
}
else
{
goto v___jp_1689_;
}
}
else
{
goto v___jp_1689_;
}
}
else
{
goto v___jp_1689_;
}
}
else
{
goto v___jp_1689_;
}
}
else
{
goto v___jp_1689_;
}
}
else
{
goto v___jp_1689_;
}
}
else
{
goto v___jp_1689_;
}
}
else
{
goto v___jp_1689_;
}
}
else
{
goto v___jp_1689_;
}
}
else
{
goto v___jp_1689_;
}
}
else
{
goto v___jp_1689_;
}
}
else
{
goto v___jp_1689_;
}
}
v___jp_1735_:
{
uint8_t v___x_1736_; uint8_t v___x_1737_; 
v___x_1736_ = 65;
v___x_1737_ = lean_uint8_dec_le(v___x_1736_, v___y_1688_);
if (v___x_1737_ == 0)
{
goto v___jp_1696_;
}
else
{
uint8_t v___x_1738_; uint8_t v___x_1739_; 
v___x_1738_ = 90;
v___x_1739_ = lean_uint8_dec_le(v___y_1688_, v___x_1738_);
if (v___x_1739_ == 0)
{
goto v___jp_1696_;
}
else
{
goto v___jp_1689_;
}
}
}
v___jp_1740_:
{
uint8_t v___x_1741_; uint8_t v___x_1742_; 
v___x_1741_ = 97;
v___x_1742_ = lean_uint8_dec_le(v___x_1741_, v___y_1688_);
if (v___x_1742_ == 0)
{
goto v___jp_1735_;
}
else
{
uint8_t v___x_1743_; uint8_t v___x_1744_; 
v___x_1743_ = 122;
v___x_1744_ = lean_uint8_dec_le(v___y_1688_, v___x_1743_);
if (v___x_1744_ == 0)
{
goto v___jp_1735_;
}
else
{
goto v___jp_1689_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_encode___lam__0___boxed(lean_object* v___y_1749_){
_start:
{
uint8_t v___y_625__boxed_1750_; uint8_t v_res_1751_; lean_object* v_r_1752_; 
v___y_625__boxed_1750_ = lean_unbox(v___y_1749_);
v_res_1751_ = l_Std_Http_URI_EncodedQueryParam_encode___lam__0(v___y_625__boxed_1750_);
v_r_1752_ = lean_box(v_res_1751_);
return v_r_1752_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_encode(lean_object* v_s_1754_){
_start:
{
lean_object* v___f_1755_; lean_object* v_encoded_1756_; 
v___f_1755_ = ((lean_object*)(l_Std_Http_URI_EncodedQueryParam_encode___closed__0));
v_encoded_1756_ = l_Std_Http_URI_EncodedQueryString_encode(v_s_1754_, v___f_1755_);
return v_encoded_1756_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_EncodedQueryParam_ofByteArray_x3f___lam__0(uint8_t v___y_1757_){
_start:
{
uint8_t v___x_1812_; uint8_t v___x_1813_; 
v___x_1812_ = 48;
v___x_1813_ = lean_uint8_dec_le(v___x_1812_, v___y_1757_);
if (v___x_1813_ == 0)
{
goto v___jp_1807_;
}
else
{
uint8_t v___x_1814_; uint8_t v___x_1815_; 
v___x_1814_ = 57;
v___x_1815_ = lean_uint8_dec_le(v___y_1757_, v___x_1814_);
if (v___x_1815_ == 0)
{
goto v___jp_1807_;
}
else
{
goto v___jp_1758_;
}
}
v___jp_1758_:
{
uint8_t v___x_1759_; uint8_t v___x_1760_; 
v___x_1759_ = 38;
v___x_1760_ = lean_uint8_dec_eq(v___y_1757_, v___x_1759_);
if (v___x_1760_ == 0)
{
uint8_t v___x_1761_; 
v___x_1761_ = 1;
return v___x_1761_;
}
else
{
uint8_t v___x_1762_; 
v___x_1762_ = 0;
return v___x_1762_;
}
}
v___jp_1763_:
{
uint8_t v___x_1764_; uint8_t v___x_1765_; 
v___x_1764_ = 45;
v___x_1765_ = lean_uint8_dec_eq(v___y_1757_, v___x_1764_);
if (v___x_1765_ == 0)
{
uint8_t v___x_1766_; uint8_t v___x_1767_; 
v___x_1766_ = 46;
v___x_1767_ = lean_uint8_dec_eq(v___y_1757_, v___x_1766_);
if (v___x_1767_ == 0)
{
uint8_t v___x_1768_; uint8_t v___x_1769_; 
v___x_1768_ = 95;
v___x_1769_ = lean_uint8_dec_eq(v___y_1757_, v___x_1768_);
if (v___x_1769_ == 0)
{
uint8_t v___x_1770_; uint8_t v___x_1771_; 
v___x_1770_ = 126;
v___x_1771_ = lean_uint8_dec_eq(v___y_1757_, v___x_1770_);
if (v___x_1771_ == 0)
{
uint8_t v___x_1772_; uint8_t v___x_1773_; 
v___x_1772_ = 33;
v___x_1773_ = lean_uint8_dec_eq(v___y_1757_, v___x_1772_);
if (v___x_1773_ == 0)
{
uint8_t v___x_1774_; uint8_t v___x_1775_; 
v___x_1774_ = 36;
v___x_1775_ = lean_uint8_dec_eq(v___y_1757_, v___x_1774_);
if (v___x_1775_ == 0)
{
uint8_t v___x_1776_; uint8_t v___x_1777_; 
v___x_1776_ = 38;
v___x_1777_ = lean_uint8_dec_eq(v___y_1757_, v___x_1776_);
if (v___x_1777_ == 0)
{
uint8_t v___x_1778_; uint8_t v___x_1779_; 
v___x_1778_ = 39;
v___x_1779_ = lean_uint8_dec_eq(v___y_1757_, v___x_1778_);
if (v___x_1779_ == 0)
{
uint8_t v___x_1780_; uint8_t v___x_1781_; 
v___x_1780_ = 40;
v___x_1781_ = lean_uint8_dec_eq(v___y_1757_, v___x_1780_);
if (v___x_1781_ == 0)
{
uint8_t v___x_1782_; uint8_t v___x_1783_; 
v___x_1782_ = 41;
v___x_1783_ = lean_uint8_dec_eq(v___y_1757_, v___x_1782_);
if (v___x_1783_ == 0)
{
uint8_t v___x_1784_; uint8_t v___x_1785_; 
v___x_1784_ = 42;
v___x_1785_ = lean_uint8_dec_eq(v___y_1757_, v___x_1784_);
if (v___x_1785_ == 0)
{
uint8_t v___x_1786_; uint8_t v___x_1787_; 
v___x_1786_ = 43;
v___x_1787_ = lean_uint8_dec_eq(v___y_1757_, v___x_1786_);
if (v___x_1787_ == 0)
{
uint8_t v___x_1788_; uint8_t v___x_1789_; 
v___x_1788_ = 44;
v___x_1789_ = lean_uint8_dec_eq(v___y_1757_, v___x_1788_);
if (v___x_1789_ == 0)
{
uint8_t v___x_1790_; uint8_t v___x_1791_; 
v___x_1790_ = 59;
v___x_1791_ = lean_uint8_dec_eq(v___y_1757_, v___x_1790_);
if (v___x_1791_ == 0)
{
uint8_t v___x_1792_; uint8_t v___x_1793_; 
v___x_1792_ = 61;
v___x_1793_ = lean_uint8_dec_eq(v___y_1757_, v___x_1792_);
if (v___x_1793_ == 0)
{
uint8_t v___x_1794_; uint8_t v___x_1795_; 
v___x_1794_ = 58;
v___x_1795_ = lean_uint8_dec_eq(v___y_1757_, v___x_1794_);
if (v___x_1795_ == 0)
{
uint8_t v___x_1796_; uint8_t v___x_1797_; 
v___x_1796_ = 64;
v___x_1797_ = lean_uint8_dec_eq(v___y_1757_, v___x_1796_);
if (v___x_1797_ == 0)
{
uint8_t v___x_1798_; uint8_t v___x_1799_; 
v___x_1798_ = 47;
v___x_1799_ = lean_uint8_dec_eq(v___y_1757_, v___x_1798_);
if (v___x_1799_ == 0)
{
uint8_t v___x_1800_; uint8_t v___x_1801_; 
v___x_1800_ = 63;
v___x_1801_ = lean_uint8_dec_eq(v___y_1757_, v___x_1800_);
if (v___x_1801_ == 0)
{
return v___x_1801_;
}
else
{
goto v___jp_1758_;
}
}
else
{
goto v___jp_1758_;
}
}
else
{
goto v___jp_1758_;
}
}
else
{
goto v___jp_1758_;
}
}
else
{
goto v___jp_1758_;
}
}
else
{
goto v___jp_1758_;
}
}
else
{
goto v___jp_1758_;
}
}
else
{
goto v___jp_1758_;
}
}
else
{
goto v___jp_1758_;
}
}
else
{
goto v___jp_1758_;
}
}
else
{
goto v___jp_1758_;
}
}
else
{
goto v___jp_1758_;
}
}
else
{
goto v___jp_1758_;
}
}
else
{
goto v___jp_1758_;
}
}
else
{
goto v___jp_1758_;
}
}
else
{
goto v___jp_1758_;
}
}
else
{
goto v___jp_1758_;
}
}
else
{
goto v___jp_1758_;
}
}
else
{
goto v___jp_1758_;
}
}
v___jp_1802_:
{
uint8_t v___x_1803_; uint8_t v___x_1804_; 
v___x_1803_ = 65;
v___x_1804_ = lean_uint8_dec_le(v___x_1803_, v___y_1757_);
if (v___x_1804_ == 0)
{
goto v___jp_1763_;
}
else
{
uint8_t v___x_1805_; uint8_t v___x_1806_; 
v___x_1805_ = 90;
v___x_1806_ = lean_uint8_dec_le(v___y_1757_, v___x_1805_);
if (v___x_1806_ == 0)
{
goto v___jp_1763_;
}
else
{
goto v___jp_1758_;
}
}
}
v___jp_1807_:
{
uint8_t v___x_1808_; uint8_t v___x_1809_; 
v___x_1808_ = 97;
v___x_1809_ = lean_uint8_dec_le(v___x_1808_, v___y_1757_);
if (v___x_1809_ == 0)
{
goto v___jp_1802_;
}
else
{
uint8_t v___x_1810_; uint8_t v___x_1811_; 
v___x_1810_ = 122;
v___x_1811_ = lean_uint8_dec_le(v___y_1757_, v___x_1810_);
if (v___x_1811_ == 0)
{
goto v___jp_1802_;
}
else
{
goto v___jp_1758_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_ofByteArray_x3f___lam__0___boxed(lean_object* v___y_1816_){
_start:
{
uint8_t v___y_322__boxed_1817_; uint8_t v_res_1818_; lean_object* v_r_1819_; 
v___y_322__boxed_1817_ = lean_unbox(v___y_1816_);
v_res_1818_ = l_Std_Http_URI_EncodedQueryParam_ofByteArray_x3f___lam__0(v___y_322__boxed_1817_);
v_r_1819_ = lean_box(v_res_1818_);
return v_r_1819_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_ofByteArray_x3f(lean_object* v_ba_1821_){
_start:
{
lean_object* v___f_1822_; lean_object* v___x_1823_; 
v___f_1822_ = ((lean_object*)(l_Std_Http_URI_EncodedQueryParam_ofByteArray_x3f___closed__0));
v___x_1823_ = l_Std_Http_URI_EncodedQueryString_ofByteArray_x3f(v_ba_1821_, v___f_1822_);
return v___x_1823_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_ofByteArray_x21(lean_object* v_ba_1824_){
_start:
{
lean_object* v___f_1825_; lean_object* v___x_1826_; 
v___f_1825_ = ((lean_object*)(l_Std_Http_URI_EncodedQueryParam_ofByteArray_x3f___closed__0));
v___x_1826_ = l_Std_Http_URI_EncodedQueryString_ofByteArray_x21(v_ba_1824_, v___f_1825_);
return v___x_1826_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_fromString_x3f(lean_object* v_s_1827_){
_start:
{
lean_object* v___f_1828_; lean_object* v___x_1829_; 
v___f_1828_ = ((lean_object*)(l_Std_Http_URI_EncodedQueryParam_ofByteArray_x3f___closed__0));
v___x_1829_ = l_Std_Http_URI_EncodedQueryString_ofString_x3f(v_s_1827_, v___f_1828_);
return v___x_1829_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_decode(lean_object* v_param_1830_){
_start:
{
lean_object* v___x_1831_; 
v___x_1831_ = l_Std_Http_URI_EncodedQueryString_decode___redArg(v_param_1830_);
return v___x_1831_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_EncodedQueryParam_decode___boxed(lean_object* v_param_1832_){
_start:
{
lean_object* v_res_1833_; 
v_res_1833_ = l_Std_Http_URI_EncodedQueryParam_decode(v_param_1832_);
lean_dec_ref(v_param_1832_);
return v_res_1833_;
}
}
lean_object* runtime_initialize_Init_Grind(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_SInt_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_UInt_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_UInt_Bitwise(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Lossy(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Internal_Char(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Data_URI_Encoding(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Grind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_SInt_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_UInt_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_UInt_Bitwise(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Lossy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Internal_Char(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Data_URI_Encoding(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Grind(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_SInt_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_UInt_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_UInt_Bitwise(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_String_Lossy(uint8_t builtin);
lean_object* initialize_Std_Http_Internal_Char(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Data_URI_Encoding(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Grind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_SInt_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_UInt_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_UInt_Bitwise(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Lossy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Internal_Char(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_URI_Encoding(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Data_URI_Encoding(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Data_URI_Encoding(builtin);
}
#ifdef __cplusplus
}
#endif
