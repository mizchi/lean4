// Lean compiler output
// Module: Std.Http.Protocol.H1.Parser
// Imports: public import Std.Internal.Parsec public import Std.Http.Data public import Std.Internal.Parsec.ByteArray public import Std.Http.Protocol.H1.Config import Init.Data.String.Lossy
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
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_ByteSlice_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
uint32_t lean_uint8_to_uint32(uint8_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_byte_array_uget(lean_object*, size_t);
lean_object* lean_string_to_utf8(lean_object*);
extern lean_object* l_Std_Http_Header_Name_referer;
lean_object* l_Std_Http_URI_Query_insertEncoded(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_ByteArray_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Http_URI_EncodedQueryParam_ofByteArray_x3f(lean_object*);
extern lean_object* l_System_Platform_numBits;
lean_object* lean_nat_pow(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* l_Std_Internal_Parsec_ByteArray_skipBytes(lean_object*, lean_object*);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_String_toListImpl(lean_object*);
uint16_t lean_uint16_of_nat(lean_object*);
lean_object* l_Std_Http_Status_ofCode(lean_object*, uint16_t);
lean_object* l_ByteSlice_toByteArray(lean_object*);
lean_object* l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go(lean_object*, lean_object*, lean_object*);
lean_object* l_ByteArray_toByteSlice(lean_object*, lean_object*, lean_object*);
lean_struct_o_o_u8 l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhile___unboxed(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Std_Http_Headers_empty;
extern lean_object* l_Std_Http_Header_Name_lastModified;
uint8_t lean_uint8_sub(uint8_t, uint8_t);
uint8_t lean_uint8_add(uint8_t, uint8_t);
lean_object* l_Char_quote(uint32_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
extern lean_object* l_Std_Http_Method_all;
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_sarray_size(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
extern lean_object* l_Std_Http_Header_Name_proxyAuthorization;
extern lean_object* l_Std_Http_Header_Name_transferEncoding;
extern lean_object* l_Std_Http_Header_Name_ifModifiedSince;
extern lean_object* l_Std_Http_Header_Name_contentEncoding;
extern lean_object* l_Std_Http_Header_Name_contentLanguage;
extern lean_object* l_Std_Http_Header_Name_contentLocation;
extern lean_object* l_Std_Http_Header_Name_contentLength;
extern lean_object* l_Std_Http_Header_Name_authorization;
extern lean_object* l_Std_Http_Header_Name_ifNoneMatch;
extern lean_object* l_Std_Http_Header_Name_contentType;
extern lean_object* l_Std_Http_Header_Name_userAgent;
extern lean_object* l_Std_Http_Header_Name_connection;
extern lean_object* l_Std_Http_Header_Name_setCookie;
extern lean_object* l_Std_Http_Header_Name_keepAlive;
extern lean_object* l_Std_Http_Header_Name_location;
extern lean_object* l_Std_Http_Header_Name_accept;
extern lean_object* l_Std_Http_Header_Name_cookie;
extern lean_object* l_Std_Http_Header_Name_origin;
extern lean_object* l_Std_Http_Header_Name_server;
extern lean_object* l_Std_Http_Header_Name_expect;
extern lean_object* l_Std_Http_Header_Name_host;
extern lean_object* l_Std_Http_Header_Name_date;
lean_object* l_Std_Http_Header_Name_ofAsciiBytes_x3f(lean_object*);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* l_String_Slice_posLE(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* l_Std_Http_Header_Value_ofString_x3f(lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* lean_byte_array_data(lean_object*);
lean_object* l_Std_Http_Header_Value_ofAsciiBytes_x3f___cold(lean_object*);
uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Header_Value_ofAsciiBytes_x3f_spec__1(lean_object*, size_t, size_t);
uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Header_Value_ofAsciiBytes_x3f_spec__0(uint8_t, lean_object*, size_t, size_t);
lean_object* l_Std_Http_URI_EncodedSegment_ofByteArray_x3f(lean_object*);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Std_Http_URI_Query_empty;
lean_object* l_Std_Http_URI_Parser_parseRequestTarget(lean_object*, lean_object*);
lean_object* l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(lean_object*, lean_object*);
lean_object* l_Std_Http_Version_ofNumber_x3f(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* l_ByteArray_Iterator_remainingBytes(lean_object*);
extern lean_object* l_ByteArray_empty;
lean_object* l_Std_Http_Internal_Bytes_isTchar___boxed(lean_object*);
lean_object* l_Std_Http_Chunk_ExtensionValue_ofString_x3f(lean_object*);
lean_object* l_Std_Http_Chunk_ExtensionName_ofString_x3f(lean_object*);
lean_object* l_Std_Internal_Parsec_ByteArray_take(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFieldVChar(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFieldVChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isQdText(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isQdText___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isOwsByte(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isOwsByte___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_optionalUnlessEof___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_optionalUnlessEof(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "too many items: "};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " > "};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "expected value but got none"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___redArg(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected at least one char"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_Bytes_isTchar___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\r\n"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__0_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf(lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "too many leading empty lines"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__0_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expected: '32'"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp(lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "invalid space sequence"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isOwsByte___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "invalid hex digit "};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_maxChunkSizeDigits;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "chunk size too large"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__1_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "expected hex digit"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__2_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__2_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__3 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex(lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "HTTP/"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__0_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__1;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "digit expected"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__2_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__2_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expected: '46'"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__4 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__4_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__4_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__5 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__5_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersion(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_maxMethodLength;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ACL"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "BASELINE-CONTROL"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "BIND"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "CHECKIN"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "CHECKOUT"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "CONNECT"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COPY"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__6_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "DELETE"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__7_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "GET"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__8_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HEAD"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__9 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__9_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "LABEL"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__10 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__10_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LINK"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__11 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__11_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LOCK"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__12 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__12_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "MERGE"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__13 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__13_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "MKACTIVITY"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__14 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__14_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "MKCALENDAR"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__15 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__15_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "MKCOL"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__16 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__16_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "MKREDIRECTREF"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__17 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__17_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "MKWORKSPACE"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__18 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__18_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "MOVE"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__19 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__19_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "OPTIONS"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__20 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__20_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "ORDERPATCH"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__21 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__21_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "PATCH"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__22 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__22_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "POST"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__23 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__23_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "PRI"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__24 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__24_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "PROPFIND"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__25 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__25_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "PROPPATCH"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__26 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__26_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "PUT"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__27 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__27_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "QUERY"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__28 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__28_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "REBIND"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__29 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__29_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "REPORT"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__30 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__30_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "SEARCH"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__31 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__31_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "TRACE"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__32 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__32_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UNBIND"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__33 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__33_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "UNCHECKOUT"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__34 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__34_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UNLINK"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__35 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__35_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UNLOCK"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__36 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__36_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UPDATE"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__37 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__37_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "UPDATEREDIRECTREF"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__38 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__38_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "VERSION-CONTROL"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__39 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__39_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__0_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__1;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__2;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__3;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__4;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__5;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength;
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt___usize(lean_object*, size_t, lean_object*, size_t);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__0;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__1_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__2_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__3 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__3_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__4 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__4_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__5 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__5_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__6 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__6_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__7 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__7_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__1_value),((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__2_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__8 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__8_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__8_value),((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__3_value),((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__4_value),((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__5_value),((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__6_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__9 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__9_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__9_value),((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__7_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__10 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__10_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__11 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__11_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized_spec__0___redArg(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "invalid method"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized___closed__1_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "unrecognized method"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized___closed__2_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized___closed__2_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized___closed__3 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___boxed(lean_object*, lean_object*);
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI_spec__0___redArg(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "uri too long"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___boxed(lean_object*, lean_object*);
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isOriginPathByte(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isOriginPathByte___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isQueryByte(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isQueryByte___boxed(lean_object*);
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_segmentsFrom_spec__0___redArg(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_segmentsFrom_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_segmentsFrom(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_segmentsFrom___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_segmentsFrom_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_segmentsFrom_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__1___redArg(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__0___redArg(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__0___redArg(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__1___redArg(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___closed__0;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(63) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___closed__1_value;
static const lean_array_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___closed__2_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(47) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___closed__3 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_requestTargetConfig(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_requestTargetConfig___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_exceedsElementLimits(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_exceedsElementLimits___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "expected end of input"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineParts(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineParts___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Http_Protocol_H1_parseRequestLine___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "unsupported HTTP version"};
static const lean_object* l_Std_Http_Protocol_H1_parseRequestLine___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_parseRequestLine___closed__0_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_parseRequestLine___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Protocol_H1_parseRequestLine___closed__0_value)}};
static const lean_object* l_Std_Http_Protocol_H1_parseRequestLine___closed__1 = (const lean_object*)&l_Std_Http_Protocol_H1_parseRequestLine___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseRequestLine(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseRequestLine___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseRequestLineRawVersion(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseRequestLineRawVersion___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_checkFieldValueLength___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "header value too long"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_checkFieldValueLength___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_checkFieldValueLength___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_checkFieldValueLength___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_checkFieldValueLength___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_checkFieldValueLength___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_checkFieldValueLength___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_checkFieldValueLength(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_checkFieldValueLength___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_trimWhitespaceEnd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_trimWhitespaceEnd___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "header name too long"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__1_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "invalid field line"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__2_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__2_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__3 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__3_value;
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFieldVChar___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__4 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__4_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expected: '58'"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__5 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__5_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__5_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__6 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__6_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1___redArg(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__2___redArg(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Http_Protocol_H1_parseSingleHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Std_Http_Protocol_H1_parseSingleHeader___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_parseSingleHeader___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseSingleHeader(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseSingleHeader___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__0(lean_object*, lean_object*);
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_eqLowerAt(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_eqLowerAt___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptLanguage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "accept-language"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptLanguage___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptLanguage___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptLanguage = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptLanguage___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptEncoding___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "accept-encoding"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptEncoding___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptEncoding___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptEncoding = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptEncoding___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameUpgradeInsecureRequests___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "upgrade-insecure-requests"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameUpgradeInsecureRequests___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameUpgradeInsecureRequests___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameUpgradeInsecureRequests = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameUpgradeInsecureRequests___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchDest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "sec-fetch-dest"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchDest___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchDest___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchDest = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchDest___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchMode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "sec-fetch-mode"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchMode___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchMode___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchMode = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchMode___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchSite___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "sec-fetch-site"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchSite___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchSite___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchSite = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchSite___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchUser___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "sec-fetch-user"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchUser___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchUser___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchUser = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchUser___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameCacheControl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "cache-control"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameCacheControl___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameCacheControl___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameCacheControl = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameCacheControl___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_namePragma___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "pragma"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_namePragma___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_namePragma___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_namePragma = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_namePragma___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameTe___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "te"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameTe___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameTe___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameTe = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameTe___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameUpgrade___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "upgrade"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameUpgrade___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameUpgrade___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameUpgrade = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameUpgrade___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameTrailer___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "trailer"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameTrailer___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameTrailer___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameTrailer = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameTrailer___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameEtag___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "etag"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameEtag___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameEtag___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameEtag = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameEtag___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameVary___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "vary"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameVary___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameVary___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameVary = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameVary___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameExpires___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "expires"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameExpires___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameExpires___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameExpires = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameExpires___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptRanges___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "accept-ranges"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptRanges___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptRanges___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptRanges = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptRanges___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameXForwardedFor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "x-forwarded-for"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameXForwardedFor___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameXForwardedFor___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameXForwardedFor = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameXForwardedFor___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_namePriority___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "priority"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_namePriority___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_namePriority___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_namePriority = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_namePriority___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameDnt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "dnt"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameDnt___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameDnt___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameDnt = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameDnt___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameContentDisposition___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "content-disposition"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameContentDisposition___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameContentDisposition___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameContentDisposition = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameContentDisposition___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameRange___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "range"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameRange___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameRange___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameRange = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameRange___closed__0_value;
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameUpgradeInsecureRequests___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameContentDisposition___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__1_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__2;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__3;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__4;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__5;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__6;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__7;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameXForwardedFor___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__8 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__8_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptEncoding___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__9 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__9_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptLanguage___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__10 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__10_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchUser___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__11 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__11_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchSite___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__12 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__12_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchMode___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__13 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__13_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchDest___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__14 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__14_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__15;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptRanges___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__16 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__16_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameCacheControl___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__17 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__17_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__18;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__19;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__20;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__21;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__22;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__23;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__24;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__25;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_namePriority___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__26 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__26_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__27;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameExpires___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__28 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__28_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameTrailer___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__29 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__29_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameUpgrade___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__30 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__30_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__31;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_namePragma___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__32 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__32_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__33;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__34;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__35;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__36;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__37;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameRange___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__38 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__38_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameVary___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__39 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__39_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameEtag___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__40 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__40_value;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__41;
static lean_once_cell_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__42_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__42;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameDnt___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__43 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__43_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameTe___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__44 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__44_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameOfBytes_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameOfBytes_x3f___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_valueOfBytes_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Protocol_H1_parseSingleHeader___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_valueOfBytes_x3f___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_valueOfBytes_x3f___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_valueOfBytes_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_valueOfBytes_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseHeaderField(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseHeaderField___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseObsFoldContinuation(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseObsFoldContinuation___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expected: '92'"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__1_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "invalid quoted-pair byte: "};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair(lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "quoted-string too long"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__1_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "invalid qdtext byte: "};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expected: '34'"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "invalid extension value"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__1_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "invalid extension name"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__2_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__2_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__3 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__3_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expected: '59'"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__4 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__4_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__4_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__5 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__5_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkSize___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkSize___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_Protocol_H1_parseChunkSize_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_Protocol_H1_parseChunkSize_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Std_Http_Protocol_H1_parseChunkSize_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Std_Http_Protocol_H1_parseChunkSize_spec__0___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Std_Http_Protocol_H1_parseChunkSize_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Http_Protocol_H1_parseChunkSize_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Http_Protocol_H1_parseChunkSize_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkSize(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_complete_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_complete_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_incomplete_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_incomplete_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkPartial(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseFixedSizeData(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseFixedSizeData___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkSizedData(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkSizedData___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "content-length"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "transfer-encoding"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField___closed__1_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "host"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField___closed__2_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "connection"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField___closed__3 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField___closed__3_value;
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField___boxed(lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "expect"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__0_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "authorization"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__1_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "max-forwards"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__2 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__2_value;
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "content-encoding"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__3 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__3_value;
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___boxed(lean_object*);
static const lean_string_object l_Std_Http_Protocol_H1_parseTrailerHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "forbidden trailer field: "};
static const lean_object* l_Std_Http_Protocol_H1_parseTrailerHeader___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_parseTrailerHeader___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseTrailerHeader(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseTrailerHeader___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseTrailers(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isReasonPhraseByte(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isReasonPhraseByte___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode_spec__0___boxed(lean_object*);
static const lean_string_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "invalid status code"};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___closed__0 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___closed__0_value)}};
static const lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___closed__1 = (const lean_object*)&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseStatusLine(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseStatusLine___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseStatusLineRawVersion(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseStatusLineRawVersion___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_Protocol_H1_onlyLineEndsLeft_spec__0___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_Protocol_H1_onlyLineEndsLeft_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_Protocol_H1_onlyLineEndsLeft_spec__0___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_Protocol_H1_onlyLineEndsLeft_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_onlyLineEndsLeft(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_onlyLineEndsLeft___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipEmptyLines_go___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipEmptyLines_go___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipEmptyLines_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipEmptyLines_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_skipEmptyLines(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_isLoneCR(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_isLoneCR___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_onlyEmptyLinesLeft(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_onlyEmptyLinesLeft___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(10) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(13) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_leadingEmptyLineBytes(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_leadingEmptyLineBytes___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Protocol_H1_startsWithHead___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(32) << 1) | 1))}};
static const lean_object* l_Std_Http_Protocol_H1_startsWithHead___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_startsWithHead___closed__0_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_startsWithHead___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(68) << 1) | 1))}};
static const lean_object* l_Std_Http_Protocol_H1_startsWithHead___closed__1 = (const lean_object*)&l_Std_Http_Protocol_H1_startsWithHead___closed__1_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_startsWithHead___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(65) << 1) | 1))}};
static const lean_object* l_Std_Http_Protocol_H1_startsWithHead___closed__2 = (const lean_object*)&l_Std_Http_Protocol_H1_startsWithHead___closed__2_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_startsWithHead___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(69) << 1) | 1))}};
static const lean_object* l_Std_Http_Protocol_H1_startsWithHead___closed__3 = (const lean_object*)&l_Std_Http_Protocol_H1_startsWithHead___closed__3_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_startsWithHead___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(72) << 1) | 1))}};
static const lean_object* l_Std_Http_Protocol_H1_startsWithHead___closed__4 = (const lean_object*)&l_Std_Http_Protocol_H1_startsWithHead___closed__4_value;
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_startsWithHead(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_startsWithHead___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFieldVChar(uint8_t v_c_1_){
_start:
{
uint32_t v___x_2_; uint32_t v___x_10_; uint8_t v___x_11_; 
v___x_2_ = lean_uint8_to_uint32(v_c_1_);
v___x_10_ = 33;
v___x_11_ = lean_uint32_dec_le(v___x_10_, v___x_2_);
if (v___x_11_ == 0)
{
goto v___jp_3_;
}
else
{
uint32_t v___x_12_; uint8_t v___x_13_; 
v___x_12_ = 126;
v___x_13_ = lean_uint32_dec_le(v___x_2_, v___x_12_);
if (v___x_13_ == 0)
{
goto v___jp_3_;
}
else
{
return v___x_13_;
}
}
v___jp_3_:
{
uint32_t v___x_4_; uint8_t v___x_5_; 
v___x_4_ = 128;
v___x_5_ = lean_uint32_dec_le(v___x_4_, v___x_2_);
if (v___x_5_ == 0)
{
uint32_t v___x_6_; uint8_t v___x_7_; 
v___x_6_ = 32;
v___x_7_ = lean_uint32_dec_eq(v___x_2_, v___x_6_);
if (v___x_7_ == 0)
{
uint32_t v___x_8_; uint8_t v___x_9_; 
v___x_8_ = 9;
v___x_9_ = lean_uint32_dec_eq(v___x_2_, v___x_8_);
return v___x_9_;
}
else
{
return v___x_7_;
}
}
else
{
return v___x_5_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFieldVChar___boxed(lean_object* v_c_14_){
_start:
{
uint8_t v_c_boxed_15_; uint8_t v_res_16_; lean_object* v_r_17_; 
v_c_boxed_15_ = lean_unbox(v_c_14_);
v_res_16_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFieldVChar(v_c_boxed_15_);
v_r_17_ = lean_box(v_res_16_);
return v_r_17_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isQdText(uint8_t v_c_18_){
_start:
{
uint32_t v___x_19_; uint32_t v___x_20_; uint8_t v___x_21_; 
v___x_19_ = lean_uint8_to_uint32(v_c_18_);
v___x_20_ = 9;
v___x_21_ = lean_uint32_dec_eq(v___x_19_, v___x_20_);
if (v___x_21_ == 0)
{
uint32_t v___x_22_; uint8_t v___x_23_; 
v___x_22_ = 32;
v___x_23_ = lean_uint32_dec_eq(v___x_19_, v___x_22_);
if (v___x_23_ == 0)
{
uint32_t v___x_24_; uint8_t v___x_25_; 
v___x_24_ = 33;
v___x_25_ = lean_uint32_dec_eq(v___x_19_, v___x_24_);
if (v___x_25_ == 0)
{
uint32_t v___x_31_; uint8_t v___x_32_; 
v___x_31_ = 35;
v___x_32_ = lean_uint32_dec_le(v___x_31_, v___x_19_);
if (v___x_32_ == 0)
{
goto v___jp_26_;
}
else
{
uint32_t v___x_33_; uint8_t v___x_34_; 
v___x_33_ = 91;
v___x_34_ = lean_uint32_dec_le(v___x_19_, v___x_33_);
if (v___x_34_ == 0)
{
goto v___jp_26_;
}
else
{
return v___x_34_;
}
}
v___jp_26_:
{
uint32_t v___x_27_; uint8_t v___x_28_; 
v___x_27_ = 93;
v___x_28_ = lean_uint32_dec_le(v___x_27_, v___x_19_);
if (v___x_28_ == 0)
{
return v___x_28_;
}
else
{
uint32_t v___x_29_; uint8_t v___x_30_; 
v___x_29_ = 126;
v___x_30_ = lean_uint32_dec_le(v___x_19_, v___x_29_);
return v___x_30_;
}
}
}
else
{
return v___x_25_;
}
}
else
{
return v___x_23_;
}
}
else
{
return v___x_21_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isQdText___boxed(lean_object* v_c_35_){
_start:
{
uint8_t v_c_boxed_36_; uint8_t v_res_37_; lean_object* v_r_38_; 
v_c_boxed_36_ = lean_unbox(v_c_35_);
v_res_37_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isQdText(v_c_boxed_36_);
v_r_38_ = lean_box(v_res_37_);
return v_r_38_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isOwsByte(uint8_t v_c_39_){
_start:
{
uint32_t v___x_40_; uint32_t v___x_41_; uint8_t v___x_42_; 
v___x_40_ = lean_uint8_to_uint32(v_c_39_);
v___x_41_ = 32;
v___x_42_ = lean_uint32_dec_eq(v___x_40_, v___x_41_);
if (v___x_42_ == 0)
{
uint32_t v___x_43_; uint8_t v___x_44_; 
v___x_43_ = 9;
v___x_44_ = lean_uint32_dec_eq(v___x_40_, v___x_43_);
return v___x_44_;
}
else
{
return v___x_42_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isOwsByte___boxed(lean_object* v_c_45_){
_start:
{
uint8_t v_c_boxed_46_; uint8_t v_res_47_; lean_object* v_r_48_; 
v_c_boxed_46_ = lean_unbox(v_c_45_);
v_res_47_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isOwsByte(v_c_boxed_46_);
v_r_48_ = lean_box(v_res_47_);
return v_r_48_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_optionalUnlessEof___redArg(lean_object* v_p_49_, lean_object* v_it_50_){
_start:
{
lean_object* v___x_51_; 
lean_inc_ref(v_it_50_);
v___x_51_ = lean_apply_1(v_p_49_, v_it_50_);
if (lean_obj_tag(v___x_51_) == 0)
{
lean_object* v_pos_52_; lean_object* v_res_53_; lean_object* v___x_55_; uint8_t v_isShared_56_; uint8_t v_isSharedCheck_61_; 
lean_dec_ref(v_it_50_);
v_pos_52_ = lean_ctor_get(v___x_51_, 0);
v_res_53_ = lean_ctor_get(v___x_51_, 1);
v_isSharedCheck_61_ = !lean_is_exclusive(v___x_51_);
if (v_isSharedCheck_61_ == 0)
{
v___x_55_ = v___x_51_;
v_isShared_56_ = v_isSharedCheck_61_;
goto v_resetjp_54_;
}
else
{
lean_inc(v_res_53_);
lean_inc(v_pos_52_);
lean_dec(v___x_51_);
v___x_55_ = lean_box(0);
v_isShared_56_ = v_isSharedCheck_61_;
goto v_resetjp_54_;
}
v_resetjp_54_:
{
lean_object* v___x_57_; lean_object* v___x_59_; 
v___x_57_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_57_, 0, v_res_53_);
if (v_isShared_56_ == 0)
{
lean_ctor_set(v___x_55_, 1, v___x_57_);
v___x_59_ = v___x_55_;
goto v_reusejp_58_;
}
else
{
lean_object* v_reuseFailAlloc_60_; 
v_reuseFailAlloc_60_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_60_, 0, v_pos_52_);
lean_ctor_set(v_reuseFailAlloc_60_, 1, v___x_57_);
v___x_59_ = v_reuseFailAlloc_60_;
goto v_reusejp_58_;
}
v_reusejp_58_:
{
return v___x_59_;
}
}
}
else
{
lean_object* v_err_62_; 
v_err_62_ = lean_ctor_get(v___x_51_, 1);
lean_inc(v_err_62_);
if (lean_obj_tag(v_err_62_) == 0)
{
lean_object* v_pos_63_; lean_object* v___x_65_; uint8_t v_isShared_66_; uint8_t v_isSharedCheck_70_; 
lean_dec_ref(v_it_50_);
v_pos_63_ = lean_ctor_get(v___x_51_, 0);
v_isSharedCheck_70_ = !lean_is_exclusive(v___x_51_);
if (v_isSharedCheck_70_ == 0)
{
lean_object* v_unused_71_; 
v_unused_71_ = lean_ctor_get(v___x_51_, 1);
lean_dec(v_unused_71_);
v___x_65_ = v___x_51_;
v_isShared_66_ = v_isSharedCheck_70_;
goto v_resetjp_64_;
}
else
{
lean_inc(v_pos_63_);
lean_dec(v___x_51_);
v___x_65_ = lean_box(0);
v_isShared_66_ = v_isSharedCheck_70_;
goto v_resetjp_64_;
}
v_resetjp_64_:
{
lean_object* v___x_68_; 
if (v_isShared_66_ == 0)
{
v___x_68_ = v___x_65_;
goto v_reusejp_67_;
}
else
{
lean_object* v_reuseFailAlloc_69_; 
v_reuseFailAlloc_69_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_69_, 0, v_pos_63_);
lean_ctor_set(v_reuseFailAlloc_69_, 1, v_err_62_);
v___x_68_ = v_reuseFailAlloc_69_;
goto v_reusejp_67_;
}
v_reusejp_67_:
{
return v___x_68_;
}
}
}
else
{
lean_object* v___x_73_; uint8_t v_isShared_74_; uint8_t v_isSharedCheck_79_; 
lean_dec(v_err_62_);
v_isSharedCheck_79_ = !lean_is_exclusive(v___x_51_);
if (v_isSharedCheck_79_ == 0)
{
lean_object* v_unused_80_; lean_object* v_unused_81_; 
v_unused_80_ = lean_ctor_get(v___x_51_, 1);
lean_dec(v_unused_80_);
v_unused_81_ = lean_ctor_get(v___x_51_, 0);
lean_dec(v_unused_81_);
v___x_73_ = v___x_51_;
v_isShared_74_ = v_isSharedCheck_79_;
goto v_resetjp_72_;
}
else
{
lean_dec(v___x_51_);
v___x_73_ = lean_box(0);
v_isShared_74_ = v_isSharedCheck_79_;
goto v_resetjp_72_;
}
v_resetjp_72_:
{
lean_object* v___x_75_; lean_object* v___x_77_; 
v___x_75_ = lean_box(0);
if (v_isShared_74_ == 0)
{
lean_ctor_set_tag(v___x_73_, 0);
lean_ctor_set(v___x_73_, 1, v___x_75_);
lean_ctor_set(v___x_73_, 0, v_it_50_);
v___x_77_ = v___x_73_;
goto v_reusejp_76_;
}
else
{
lean_object* v_reuseFailAlloc_78_; 
v_reuseFailAlloc_78_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_78_, 0, v_it_50_);
lean_ctor_set(v_reuseFailAlloc_78_, 1, v___x_75_);
v___x_77_ = v_reuseFailAlloc_78_;
goto v_reusejp_76_;
}
v_reusejp_76_:
{
return v___x_77_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_optionalUnlessEof(lean_object* v_00_u03b1_82_, lean_object* v_p_83_, lean_object* v_it_84_){
_start:
{
lean_object* v___x_85_; 
lean_inc_ref(v_it_84_);
v___x_85_ = lean_apply_1(v_p_83_, v_it_84_);
if (lean_obj_tag(v___x_85_) == 0)
{
lean_object* v_pos_86_; lean_object* v_res_87_; lean_object* v___x_89_; uint8_t v_isShared_90_; uint8_t v_isSharedCheck_95_; 
lean_dec_ref(v_it_84_);
v_pos_86_ = lean_ctor_get(v___x_85_, 0);
v_res_87_ = lean_ctor_get(v___x_85_, 1);
v_isSharedCheck_95_ = !lean_is_exclusive(v___x_85_);
if (v_isSharedCheck_95_ == 0)
{
v___x_89_ = v___x_85_;
v_isShared_90_ = v_isSharedCheck_95_;
goto v_resetjp_88_;
}
else
{
lean_inc(v_res_87_);
lean_inc(v_pos_86_);
lean_dec(v___x_85_);
v___x_89_ = lean_box(0);
v_isShared_90_ = v_isSharedCheck_95_;
goto v_resetjp_88_;
}
v_resetjp_88_:
{
lean_object* v___x_91_; lean_object* v___x_93_; 
v___x_91_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_91_, 0, v_res_87_);
if (v_isShared_90_ == 0)
{
lean_ctor_set(v___x_89_, 1, v___x_91_);
v___x_93_ = v___x_89_;
goto v_reusejp_92_;
}
else
{
lean_object* v_reuseFailAlloc_94_; 
v_reuseFailAlloc_94_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_94_, 0, v_pos_86_);
lean_ctor_set(v_reuseFailAlloc_94_, 1, v___x_91_);
v___x_93_ = v_reuseFailAlloc_94_;
goto v_reusejp_92_;
}
v_reusejp_92_:
{
return v___x_93_;
}
}
}
else
{
lean_object* v_err_96_; 
v_err_96_ = lean_ctor_get(v___x_85_, 1);
lean_inc(v_err_96_);
if (lean_obj_tag(v_err_96_) == 0)
{
lean_object* v_pos_97_; lean_object* v___x_99_; uint8_t v_isShared_100_; uint8_t v_isSharedCheck_104_; 
lean_dec_ref(v_it_84_);
v_pos_97_ = lean_ctor_get(v___x_85_, 0);
v_isSharedCheck_104_ = !lean_is_exclusive(v___x_85_);
if (v_isSharedCheck_104_ == 0)
{
lean_object* v_unused_105_; 
v_unused_105_ = lean_ctor_get(v___x_85_, 1);
lean_dec(v_unused_105_);
v___x_99_ = v___x_85_;
v_isShared_100_ = v_isSharedCheck_104_;
goto v_resetjp_98_;
}
else
{
lean_inc(v_pos_97_);
lean_dec(v___x_85_);
v___x_99_ = lean_box(0);
v_isShared_100_ = v_isSharedCheck_104_;
goto v_resetjp_98_;
}
v_resetjp_98_:
{
lean_object* v___x_102_; 
if (v_isShared_100_ == 0)
{
v___x_102_ = v___x_99_;
goto v_reusejp_101_;
}
else
{
lean_object* v_reuseFailAlloc_103_; 
v_reuseFailAlloc_103_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_103_, 0, v_pos_97_);
lean_ctor_set(v_reuseFailAlloc_103_, 1, v_err_96_);
v___x_102_ = v_reuseFailAlloc_103_;
goto v_reusejp_101_;
}
v_reusejp_101_:
{
return v___x_102_;
}
}
}
else
{
lean_object* v___x_107_; uint8_t v_isShared_108_; uint8_t v_isSharedCheck_113_; 
lean_dec(v_err_96_);
v_isSharedCheck_113_ = !lean_is_exclusive(v___x_85_);
if (v_isSharedCheck_113_ == 0)
{
lean_object* v_unused_114_; lean_object* v_unused_115_; 
v_unused_114_ = lean_ctor_get(v___x_85_, 1);
lean_dec(v_unused_114_);
v_unused_115_ = lean_ctor_get(v___x_85_, 0);
lean_dec(v_unused_115_);
v___x_107_ = v___x_85_;
v_isShared_108_ = v_isSharedCheck_113_;
goto v_resetjp_106_;
}
else
{
lean_dec(v___x_85_);
v___x_107_ = lean_box(0);
v_isShared_108_ = v_isSharedCheck_113_;
goto v_resetjp_106_;
}
v_resetjp_106_:
{
lean_object* v___x_109_; lean_object* v___x_111_; 
v___x_109_ = lean_box(0);
if (v_isShared_108_ == 0)
{
lean_ctor_set_tag(v___x_107_, 0);
lean_ctor_set(v___x_107_, 1, v___x_109_);
lean_ctor_set(v___x_107_, 0, v_it_84_);
v___x_111_ = v___x_107_;
goto v_reusejp_110_;
}
else
{
lean_object* v_reuseFailAlloc_112_; 
v_reuseFailAlloc_112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_112_, 0, v_it_84_);
lean_ctor_set(v_reuseFailAlloc_112_, 1, v___x_109_);
v___x_111_ = v_reuseFailAlloc_112_;
goto v_reusejp_110_;
}
v_reusejp_110_:
{
return v___x_111_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg(lean_object* v_parser_118_, lean_object* v_maxCount_119_, lean_object* v_acc_120_, lean_object* v_a_121_){
_start:
{
lean_object* v___x_122_; 
lean_inc_ref(v_parser_118_);
lean_inc_ref(v_a_121_);
v___x_122_ = lean_apply_1(v_parser_118_, v_a_121_);
if (lean_obj_tag(v___x_122_) == 0)
{
lean_object* v_res_123_; 
v_res_123_ = lean_ctor_get(v___x_122_, 1);
lean_inc(v_res_123_);
if (lean_obj_tag(v_res_123_) == 0)
{
lean_object* v___x_125_; uint8_t v_isShared_126_; uint8_t v_isSharedCheck_130_; 
lean_dec(v_maxCount_119_);
lean_dec_ref(v_parser_118_);
v_isSharedCheck_130_ = !lean_is_exclusive(v___x_122_);
if (v_isSharedCheck_130_ == 0)
{
lean_object* v_unused_131_; lean_object* v_unused_132_; 
v_unused_131_ = lean_ctor_get(v___x_122_, 1);
lean_dec(v_unused_131_);
v_unused_132_ = lean_ctor_get(v___x_122_, 0);
lean_dec(v_unused_132_);
v___x_125_ = v___x_122_;
v_isShared_126_ = v_isSharedCheck_130_;
goto v_resetjp_124_;
}
else
{
lean_dec(v___x_122_);
v___x_125_ = lean_box(0);
v_isShared_126_ = v_isSharedCheck_130_;
goto v_resetjp_124_;
}
v_resetjp_124_:
{
lean_object* v___x_128_; 
if (v_isShared_126_ == 0)
{
lean_ctor_set(v___x_125_, 1, v_acc_120_);
lean_ctor_set(v___x_125_, 0, v_a_121_);
v___x_128_ = v___x_125_;
goto v_reusejp_127_;
}
else
{
lean_object* v_reuseFailAlloc_129_; 
v_reuseFailAlloc_129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_129_, 0, v_a_121_);
lean_ctor_set(v_reuseFailAlloc_129_, 1, v_acc_120_);
v___x_128_ = v_reuseFailAlloc_129_;
goto v_reusejp_127_;
}
v_reusejp_127_:
{
return v___x_128_;
}
}
}
else
{
lean_object* v_pos_133_; lean_object* v___x_135_; uint8_t v_isShared_136_; uint8_t v_isSharedCheck_161_; 
lean_dec_ref(v_a_121_);
v_pos_133_ = lean_ctor_get(v___x_122_, 0);
v_isSharedCheck_161_ = !lean_is_exclusive(v___x_122_);
if (v_isSharedCheck_161_ == 0)
{
lean_object* v_unused_162_; 
v_unused_162_ = lean_ctor_get(v___x_122_, 1);
lean_dec(v_unused_162_);
v___x_135_ = v___x_122_;
v_isShared_136_ = v_isSharedCheck_161_;
goto v_resetjp_134_;
}
else
{
lean_inc(v_pos_133_);
lean_dec(v___x_122_);
v___x_135_ = lean_box(0);
v_isShared_136_ = v_isSharedCheck_161_;
goto v_resetjp_134_;
}
v_resetjp_134_:
{
lean_object* v_val_137_; lean_object* v___x_139_; uint8_t v_isShared_140_; uint8_t v_isSharedCheck_160_; 
v_val_137_ = lean_ctor_get(v_res_123_, 0);
v_isSharedCheck_160_ = !lean_is_exclusive(v_res_123_);
if (v_isSharedCheck_160_ == 0)
{
v___x_139_ = v_res_123_;
v_isShared_140_ = v_isSharedCheck_160_;
goto v_resetjp_138_;
}
else
{
lean_inc(v_val_137_);
lean_dec(v_res_123_);
v___x_139_ = lean_box(0);
v_isShared_140_ = v_isSharedCheck_160_;
goto v_resetjp_138_;
}
v_resetjp_138_:
{
lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; uint8_t v___x_144_; 
v___x_141_ = lean_array_get_size(v_acc_120_);
v___x_142_ = lean_unsigned_to_nat(1u);
v___x_143_ = lean_nat_add(v___x_141_, v___x_142_);
v___x_144_ = lean_nat_dec_lt(v_maxCount_119_, v___x_143_);
if (v___x_144_ == 0)
{
lean_object* v___x_145_; 
lean_dec(v___x_143_);
lean_del_object(v___x_139_);
lean_del_object(v___x_135_);
v___x_145_ = lean_array_push(v_acc_120_, v_val_137_);
v_acc_120_ = v___x_145_;
v_a_121_ = v_pos_133_;
goto _start;
}
else
{
lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_155_; 
lean_dec(v_val_137_);
lean_dec_ref(v_acc_120_);
lean_dec_ref(v_parser_118_);
v___x_147_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__0));
v___x_148_ = l_Nat_reprFast(v___x_143_);
v___x_149_ = lean_string_append(v___x_147_, v___x_148_);
lean_dec_ref(v___x_148_);
v___x_150_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg___closed__1));
v___x_151_ = lean_string_append(v___x_149_, v___x_150_);
v___x_152_ = l_Nat_reprFast(v_maxCount_119_);
v___x_153_ = lean_string_append(v___x_151_, v___x_152_);
lean_dec_ref(v___x_152_);
if (v_isShared_140_ == 0)
{
lean_ctor_set(v___x_139_, 0, v___x_153_);
v___x_155_ = v___x_139_;
goto v_reusejp_154_;
}
else
{
lean_object* v_reuseFailAlloc_159_; 
v_reuseFailAlloc_159_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_159_, 0, v___x_153_);
v___x_155_ = v_reuseFailAlloc_159_;
goto v_reusejp_154_;
}
v_reusejp_154_:
{
lean_object* v___x_157_; 
if (v_isShared_136_ == 0)
{
lean_ctor_set_tag(v___x_135_, 1);
lean_ctor_set(v___x_135_, 1, v___x_155_);
v___x_157_ = v___x_135_;
goto v_reusejp_156_;
}
else
{
lean_object* v_reuseFailAlloc_158_; 
v_reuseFailAlloc_158_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_158_, 0, v_pos_133_);
lean_ctor_set(v_reuseFailAlloc_158_, 1, v___x_155_);
v___x_157_ = v_reuseFailAlloc_158_;
goto v_reusejp_156_;
}
v_reusejp_156_:
{
return v___x_157_;
}
}
}
}
}
}
}
else
{
lean_object* v_err_163_; 
lean_dec(v_maxCount_119_);
lean_dec_ref(v_parser_118_);
v_err_163_ = lean_ctor_get(v___x_122_, 1);
lean_inc(v_err_163_);
if (lean_obj_tag(v_err_163_) == 0)
{
lean_object* v_pos_164_; lean_object* v___x_166_; uint8_t v_isShared_167_; uint8_t v_isSharedCheck_171_; 
lean_dec_ref(v_a_121_);
lean_dec_ref(v_acc_120_);
v_pos_164_ = lean_ctor_get(v___x_122_, 0);
v_isSharedCheck_171_ = !lean_is_exclusive(v___x_122_);
if (v_isSharedCheck_171_ == 0)
{
lean_object* v_unused_172_; 
v_unused_172_ = lean_ctor_get(v___x_122_, 1);
lean_dec(v_unused_172_);
v___x_166_ = v___x_122_;
v_isShared_167_ = v_isSharedCheck_171_;
goto v_resetjp_165_;
}
else
{
lean_inc(v_pos_164_);
lean_dec(v___x_122_);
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
lean_ctor_set(v_reuseFailAlloc_170_, 0, v_pos_164_);
lean_ctor_set(v_reuseFailAlloc_170_, 1, v_err_163_);
v___x_169_ = v_reuseFailAlloc_170_;
goto v_reusejp_168_;
}
v_reusejp_168_:
{
return v___x_169_;
}
}
}
else
{
lean_object* v___x_174_; uint8_t v_isShared_175_; uint8_t v_isSharedCheck_179_; 
lean_dec(v_err_163_);
v_isSharedCheck_179_ = !lean_is_exclusive(v___x_122_);
if (v_isSharedCheck_179_ == 0)
{
lean_object* v_unused_180_; lean_object* v_unused_181_; 
v_unused_180_ = lean_ctor_get(v___x_122_, 1);
lean_dec(v_unused_180_);
v_unused_181_ = lean_ctor_get(v___x_122_, 0);
lean_dec(v_unused_181_);
v___x_174_ = v___x_122_;
v_isShared_175_ = v_isSharedCheck_179_;
goto v_resetjp_173_;
}
else
{
lean_dec(v___x_122_);
v___x_174_ = lean_box(0);
v_isShared_175_ = v_isSharedCheck_179_;
goto v_resetjp_173_;
}
v_resetjp_173_:
{
lean_object* v___x_177_; 
if (v_isShared_175_ == 0)
{
lean_ctor_set_tag(v___x_174_, 0);
lean_ctor_set(v___x_174_, 1, v_acc_120_);
lean_ctor_set(v___x_174_, 0, v_a_121_);
v___x_177_ = v___x_174_;
goto v_reusejp_176_;
}
else
{
lean_object* v_reuseFailAlloc_178_; 
v_reuseFailAlloc_178_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_178_, 0, v_a_121_);
lean_ctor_set(v_reuseFailAlloc_178_, 1, v_acc_120_);
v___x_177_ = v_reuseFailAlloc_178_;
goto v_reusejp_176_;
}
v_reusejp_176_:
{
return v___x_177_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go(lean_object* v_00_u03b1_182_, lean_object* v_parser_183_, lean_object* v_maxCount_184_, lean_object* v_acc_185_, lean_object* v_a_186_){
_start:
{
lean_object* v___x_187_; 
v___x_187_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg(v_parser_183_, v_maxCount_184_, v_acc_185_, v_a_186_);
return v___x_187_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go_match__1_splitter___redArg(lean_object* v_____do__lift_188_, lean_object* v_h__1_189_, lean_object* v_h__2_190_){
_start:
{
if (lean_obj_tag(v_____do__lift_188_) == 0)
{
lean_object* v___x_191_; lean_object* v___x_192_; 
lean_dec(v_h__2_190_);
v___x_191_ = lean_box(0);
v___x_192_ = lean_apply_1(v_h__1_189_, v___x_191_);
return v___x_192_;
}
else
{
lean_object* v_val_193_; lean_object* v___x_194_; 
lean_dec(v_h__1_189_);
v_val_193_ = lean_ctor_get(v_____do__lift_188_, 0);
lean_inc(v_val_193_);
lean_dec_ref_known(v_____do__lift_188_, 1);
v___x_194_ = lean_apply_1(v_h__2_190_, v_val_193_);
return v___x_194_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go_match__1_splitter(lean_object* v_00_u03b1_195_, lean_object* v_motive_196_, lean_object* v_____do__lift_197_, lean_object* v_h__1_198_, lean_object* v_h__2_199_){
_start:
{
if (lean_obj_tag(v_____do__lift_197_) == 0)
{
lean_object* v___x_200_; lean_object* v___x_201_; 
lean_dec(v_h__2_199_);
v___x_200_ = lean_box(0);
v___x_201_ = lean_apply_1(v_h__1_198_, v___x_200_);
return v___x_201_;
}
else
{
lean_object* v_val_202_; lean_object* v___x_203_; 
lean_dec(v_h__1_198_);
v_val_202_ = lean_ctor_get(v_____do__lift_197_, 0);
lean_inc(v_val_202_);
lean_dec_ref_known(v_____do__lift_197_, 1);
v___x_203_ = lean_apply_1(v_h__2_199_, v_val_202_);
return v___x_203_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems___redArg(lean_object* v_parser_206_, lean_object* v_maxCount_207_, lean_object* v_a_208_){
_start:
{
lean_object* v___x_209_; lean_object* v___x_210_; 
v___x_209_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems___redArg___closed__0));
v___x_210_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems_go___redArg(v_parser_206_, v_maxCount_207_, v___x_209_, v_a_208_);
return v___x_210_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems(lean_object* v_00_u03b1_211_, lean_object* v_parser_212_, lean_object* v_maxCount_213_, lean_object* v_a_214_){
_start:
{
lean_object* v___x_215_; 
v___x_215_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems___redArg(v_parser_212_, v_maxCount_213_, v_a_214_);
return v___x_215_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg(lean_object* v_x_219_, lean_object* v_a_220_){
_start:
{
if (lean_obj_tag(v_x_219_) == 1)
{
lean_object* v_val_221_; lean_object* v___x_222_; 
v_val_221_ = lean_ctor_get(v_x_219_, 0);
lean_inc(v_val_221_);
v___x_222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_222_, 0, v_a_220_);
lean_ctor_set(v___x_222_, 1, v_val_221_);
return v___x_222_;
}
else
{
lean_object* v___x_223_; lean_object* v___x_224_; 
v___x_223_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg___closed__1));
v___x_224_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_224_, 0, v_a_220_);
lean_ctor_set(v___x_224_, 1, v___x_223_);
return v___x_224_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg___boxed(lean_object* v_x_225_, lean_object* v_a_226_){
_start:
{
lean_object* v_res_227_; 
v_res_227_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg(v_x_225_, v_a_226_);
lean_dec(v_x_225_);
return v_res_227_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption(lean_object* v_00_u03b1_228_, lean_object* v_x_229_, lean_object* v_a_230_){
_start:
{
lean_object* v___x_231_; 
v___x_231_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg(v_x_229_, v_a_230_);
return v___x_231_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___boxed(lean_object* v_00_u03b1_232_, lean_object* v_x_233_, lean_object* v_a_234_){
_start:
{
lean_object* v_res_235_; 
v_res_235_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption(v_00_u03b1_232_, v_x_233_, v_a_234_);
lean_dec(v_x_233_);
return v_res_235_;
}
}
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___redArg(lean_object* v_p_236_, lean_object* v_a_237_, size_t v_i_238_, size_t v_stop_239_){
_start:
{
uint8_t v___x_240_; 
v___x_240_ = lean_usize_dec_lt(v_i_238_, v_stop_239_);
if (v___x_240_ == 0)
{
lean_dec_ref(v_p_236_);
return v_i_238_;
}
else
{
uint8_t v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; uint8_t v___x_244_; 
v___x_241_ = lean_byte_array_uget(v_a_237_, v_i_238_);
v___x_242_ = lean_box(v___x_241_);
lean_inc_ref(v_p_236_);
v___x_243_ = lean_apply_1(v_p_236_, v___x_242_);
v___x_244_ = lean_unbox(v___x_243_);
if (v___x_244_ == 0)
{
lean_dec_ref(v_p_236_);
return v_i_238_;
}
else
{
size_t v___x_245_; size_t v___x_246_; 
v___x_245_ = ((size_t)1ULL);
v___x_246_ = lean_usize_add(v_i_238_, v___x_245_);
v_i_238_ = v___x_246_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___redArg___boxed(lean_object* v_p_248_, lean_object* v_a_249_, lean_object* v_i_250_, lean_object* v_stop_251_){
_start:
{
size_t v_i_boxed_252_; size_t v_stop_boxed_253_; size_t v_res_254_; lean_object* v_r_255_; 
v_i_boxed_252_ = lean_unbox_usize(v_i_250_);
lean_dec(v_i_250_);
v_stop_boxed_253_ = lean_unbox_usize(v_stop_251_);
lean_dec(v_stop_251_);
v_res_254_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___redArg(v_p_248_, v_a_249_, v_i_boxed_252_, v_stop_boxed_253_);
lean_dec_ref(v_a_249_);
v_r_255_ = lean_box_usize(v_res_254_);
return v_r_255_;
}
}
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize(lean_object* v_p_256_, lean_object* v_a_257_, size_t v_i_258_, size_t v_stop_259_, lean_object* v_hs_260_){
_start:
{
size_t v___x_261_; 
v___x_261_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___redArg(v_p_256_, v_a_257_, v_i_258_, v_stop_259_);
return v___x_261_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___boxed(lean_object* v_p_262_, lean_object* v_a_263_, lean_object* v_i_264_, lean_object* v_stop_265_, lean_object* v_hs_266_){
_start:
{
size_t v_i_boxed_267_; size_t v_stop_boxed_268_; size_t v_res_269_; lean_object* v_r_270_; 
v_i_boxed_267_ = lean_unbox_usize(v_i_264_);
lean_dec(v_i_264_);
v_stop_boxed_268_ = lean_unbox_usize(v_stop_265_);
lean_dec(v_stop_265_);
v_res_269_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize(v_p_262_, v_a_263_, v_i_boxed_267_, v_stop_boxed_268_, v_hs_266_);
lean_dec_ref(v_a_263_);
v_r_270_ = lean_box_usize(v_res_269_);
return v_r_270_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0(void){
_start:
{
lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; 
v___x_271_ = l_System_Platform_numBits;
v___x_272_ = lean_unsigned_to_nat(2u);
v___x_273_ = lean_nat_pow(v___x_272_, v___x_271_);
return v___x_273_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo(lean_object* v_p_274_, lean_object* v_a_275_, lean_object* v_i_276_, lean_object* v_stop_277_){
_start:
{
lean_object* v___y_279_; lean_object* v___x_287_; uint8_t v___x_288_; 
v___x_287_ = lean_byte_array_size(v_a_275_);
v___x_288_ = lean_nat_dec_le(v_stop_277_, v___x_287_);
if (v___x_288_ == 0)
{
lean_dec(v_stop_277_);
v___y_279_ = v___x_287_;
goto v___jp_278_;
}
else
{
v___y_279_ = v_stop_277_;
goto v___jp_278_;
}
v___jp_278_:
{
uint8_t v___x_280_; 
v___x_280_ = lean_nat_dec_le(v_i_276_, v___y_279_);
if (v___x_280_ == 0)
{
lean_dec(v___y_279_);
lean_dec_ref(v_p_274_);
lean_inc(v_i_276_);
return v_i_276_;
}
else
{
lean_object* v___x_281_; uint8_t v___x_282_; 
v___x_281_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_282_ = lean_nat_dec_lt(v___y_279_, v___x_281_);
if (v___x_282_ == 0)
{
lean_dec(v___y_279_);
lean_dec_ref(v_p_274_);
lean_inc(v_i_276_);
return v_i_276_;
}
else
{
size_t v___x_283_; size_t v___x_284_; size_t v___x_285_; lean_object* v___x_286_; 
v___x_283_ = lean_usize_of_nat(v_i_276_);
v___x_284_ = lean_usize_of_nat(v___y_279_);
lean_dec(v___y_279_);
v___x_285_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___redArg(v_p_274_, v_a_275_, v___x_283_, v___x_284_);
v___x_286_ = lean_usize_to_nat(v___x_285_);
return v___x_286_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___boxed(lean_object* v_p_289_, lean_object* v_a_290_, lean_object* v_i_291_, lean_object* v_stop_292_){
_start:
{
lean_object* v_res_293_; 
v_res_293_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo(v_p_289_, v_a_290_, v_i_291_, v_stop_292_);
lean_dec(v_i_291_);
lean_dec_ref(v_a_290_);
return v_res_293_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo(lean_object* v_p_294_, lean_object* v_limit_295_, lean_object* v_it_296_){
_start:
{
lean_object* v_array_297_; lean_object* v_idx_298_; lean_object* v___x_300_; uint8_t v_isShared_301_; uint8_t v_isSharedCheck_342_; 
v_array_297_ = lean_ctor_get(v_it_296_, 0);
v_idx_298_ = lean_ctor_get(v_it_296_, 1);
v_isSharedCheck_342_ = !lean_is_exclusive(v_it_296_);
if (v_isSharedCheck_342_ == 0)
{
v___x_300_ = v_it_296_;
v_isShared_301_ = v_isSharedCheck_342_;
goto v_resetjp_299_;
}
else
{
lean_inc(v_idx_298_);
lean_inc(v_array_297_);
lean_dec(v_it_296_);
v___x_300_ = lean_box(0);
v_isShared_301_ = v_isSharedCheck_342_;
goto v_resetjp_299_;
}
v_resetjp_299_:
{
lean_object* v___y_303_; lean_object* v_lower_304_; lean_object* v_upper_305_; lean_object* v___y_309_; lean_object* v___y_310_; lean_object* v___y_311_; lean_object* v___y_312_; lean_object* v___y_315_; lean_object* v_stop_322_; lean_object* v___y_324_; lean_object* v___y_332_; lean_object* v___x_340_; uint8_t v___x_341_; 
v_stop_322_ = lean_nat_add(v_idx_298_, v_limit_295_);
v___x_340_ = lean_byte_array_size(v_array_297_);
v___x_341_ = lean_nat_dec_le(v_stop_322_, v___x_340_);
if (v___x_341_ == 0)
{
v___y_332_ = v___x_340_;
goto v___jp_331_;
}
else
{
lean_inc(v_stop_322_);
v___y_332_ = v_stop_322_;
goto v___jp_331_;
}
v___jp_302_:
{
lean_object* v___x_306_; lean_object* v___x_307_; 
v___x_306_ = l_ByteArray_toByteSlice(v_array_297_, v_lower_304_, v_upper_305_);
v___x_307_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_307_, 0, v___y_303_);
lean_ctor_set(v___x_307_, 1, v___x_306_);
return v___x_307_;
}
v___jp_308_:
{
uint8_t v___x_313_; 
v___x_313_ = lean_nat_dec_le(v___y_309_, v___y_310_);
if (v___x_313_ == 0)
{
lean_dec(v___y_309_);
v___y_303_ = v___y_311_;
v_lower_304_ = v___y_312_;
v_upper_305_ = v___y_310_;
goto v___jp_302_;
}
else
{
lean_dec(v___y_310_);
v___y_303_ = v___y_311_;
v_lower_304_ = v___y_312_;
v_upper_305_ = v___y_309_;
goto v___jp_302_;
}
}
v___jp_314_:
{
lean_object* v___x_317_; 
lean_inc(v___y_315_);
lean_inc_ref(v_array_297_);
if (v_isShared_301_ == 0)
{
lean_ctor_set(v___x_300_, 1, v___y_315_);
v___x_317_ = v___x_300_;
goto v_reusejp_316_;
}
else
{
lean_object* v_reuseFailAlloc_321_; 
v_reuseFailAlloc_321_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_321_, 0, v_array_297_);
lean_ctor_set(v_reuseFailAlloc_321_, 1, v___y_315_);
v___x_317_ = v_reuseFailAlloc_321_;
goto v_reusejp_316_;
}
v_reusejp_316_:
{
lean_object* v___x_318_; lean_object* v___x_319_; uint8_t v___x_320_; 
v___x_318_ = lean_unsigned_to_nat(0u);
v___x_319_ = lean_byte_array_size(v_array_297_);
v___x_320_ = lean_nat_dec_le(v_idx_298_, v___x_318_);
if (v___x_320_ == 0)
{
v___y_309_ = v___y_315_;
v___y_310_ = v___x_319_;
v___y_311_ = v___x_317_;
v___y_312_ = v_idx_298_;
goto v___jp_308_;
}
else
{
lean_dec(v_idx_298_);
v___y_309_ = v___y_315_;
v___y_310_ = v___x_319_;
v___y_311_ = v___x_317_;
v___y_312_ = v___x_318_;
goto v___jp_308_;
}
}
}
v___jp_323_:
{
lean_object* v___x_325_; uint8_t v___x_326_; 
v___x_325_ = lean_byte_array_size(v_array_297_);
v___x_326_ = lean_nat_dec_le(v___x_325_, v___y_324_);
if (v___x_326_ == 0)
{
lean_dec(v_stop_322_);
v___y_315_ = v___y_324_;
goto v___jp_314_;
}
else
{
uint8_t v___x_327_; 
v___x_327_ = lean_nat_dec_lt(v___y_324_, v_stop_322_);
lean_dec(v_stop_322_);
if (v___x_327_ == 0)
{
v___y_315_ = v___y_324_;
goto v___jp_314_;
}
else
{
lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; 
lean_del_object(v___x_300_);
lean_dec(v_idx_298_);
v___x_328_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_328_, 0, v_array_297_);
lean_ctor_set(v___x_328_, 1, v___y_324_);
v___x_329_ = lean_box(0);
v___x_330_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_330_, 0, v___x_328_);
lean_ctor_set(v___x_330_, 1, v___x_329_);
return v___x_330_;
}
}
}
v___jp_331_:
{
uint8_t v___x_333_; 
v___x_333_ = lean_nat_dec_le(v_idx_298_, v___y_332_);
if (v___x_333_ == 0)
{
lean_dec(v___y_332_);
lean_dec_ref(v_p_294_);
lean_inc(v_idx_298_);
v___y_324_ = v_idx_298_;
goto v___jp_323_;
}
else
{
lean_object* v___x_334_; uint8_t v___x_335_; 
v___x_334_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_335_ = lean_nat_dec_lt(v___y_332_, v___x_334_);
if (v___x_335_ == 0)
{
lean_dec(v___y_332_);
lean_dec_ref(v_p_294_);
lean_inc(v_idx_298_);
v___y_324_ = v_idx_298_;
goto v___jp_323_;
}
else
{
size_t v___x_336_; size_t v___x_337_; size_t v___x_338_; lean_object* v___x_339_; 
v___x_336_ = lean_usize_of_nat(v_idx_298_);
v___x_337_ = lean_usize_of_nat(v___y_332_);
lean_dec(v___y_332_);
v___x_338_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___redArg(v_p_294_, v_array_297_, v___x_336_, v___x_337_);
v___x_339_ = lean_usize_to_nat(v___x_338_);
v___y_324_ = v___x_339_;
goto v___jp_323_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo___boxed(lean_object* v_p_343_, lean_object* v_limit_344_, lean_object* v_it_345_){
_start:
{
lean_object* v_res_346_; 
v_res_346_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo(v_p_343_, v_limit_344_, v_it_345_);
lean_dec(v_limit_344_);
return v_res_346_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1(lean_object* v_p_350_, lean_object* v_limit_351_, lean_object* v_it_352_){
_start:
{
lean_object* v_array_353_; lean_object* v_idx_354_; lean_object* v___y_356_; lean_object* v_lower_357_; lean_object* v_upper_358_; lean_object* v___y_362_; lean_object* v___y_363_; lean_object* v___y_364_; lean_object* v___y_365_; lean_object* v___y_368_; lean_object* v_stop_384_; lean_object* v___y_386_; lean_object* v___y_402_; lean_object* v___x_410_; uint8_t v___x_411_; 
v_array_353_ = lean_ctor_get(v_it_352_, 0);
v_idx_354_ = lean_ctor_get(v_it_352_, 1);
v_stop_384_ = lean_nat_add(v_idx_354_, v_limit_351_);
v___x_410_ = lean_byte_array_size(v_array_353_);
v___x_411_ = lean_nat_dec_le(v_stop_384_, v___x_410_);
if (v___x_411_ == 0)
{
v___y_402_ = v___x_410_;
goto v___jp_401_;
}
else
{
lean_inc(v_stop_384_);
v___y_402_ = v_stop_384_;
goto v___jp_401_;
}
v___jp_355_:
{
lean_object* v___x_359_; lean_object* v___x_360_; 
v___x_359_ = l_ByteArray_toByteSlice(v_array_353_, v_lower_357_, v_upper_358_);
v___x_360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_360_, 0, v___y_356_);
lean_ctor_set(v___x_360_, 1, v___x_359_);
return v___x_360_;
}
v___jp_361_:
{
uint8_t v___x_366_; 
v___x_366_ = lean_nat_dec_le(v___y_362_, v___y_363_);
if (v___x_366_ == 0)
{
lean_dec(v___y_362_);
v___y_356_ = v___y_364_;
v_lower_357_ = v___y_365_;
v_upper_358_ = v___y_363_;
goto v___jp_355_;
}
else
{
lean_dec(v___y_363_);
v___y_356_ = v___y_364_;
v_lower_357_ = v___y_365_;
v_upper_358_ = v___y_362_;
goto v___jp_355_;
}
}
v___jp_367_:
{
uint8_t v___x_369_; 
v___x_369_ = lean_nat_dec_eq(v___y_368_, v_idx_354_);
if (v___x_369_ == 0)
{
lean_object* v___x_371_; uint8_t v_isShared_372_; uint8_t v_isSharedCheck_379_; 
lean_inc(v_idx_354_);
lean_inc_ref(v_array_353_);
v_isSharedCheck_379_ = !lean_is_exclusive(v_it_352_);
if (v_isSharedCheck_379_ == 0)
{
lean_object* v_unused_380_; lean_object* v_unused_381_; 
v_unused_380_ = lean_ctor_get(v_it_352_, 1);
lean_dec(v_unused_380_);
v_unused_381_ = lean_ctor_get(v_it_352_, 0);
lean_dec(v_unused_381_);
v___x_371_ = v_it_352_;
v_isShared_372_ = v_isSharedCheck_379_;
goto v_resetjp_370_;
}
else
{
lean_dec(v_it_352_);
v___x_371_ = lean_box(0);
v_isShared_372_ = v_isSharedCheck_379_;
goto v_resetjp_370_;
}
v_resetjp_370_:
{
lean_object* v___x_374_; 
lean_inc(v___y_368_);
lean_inc_ref(v_array_353_);
if (v_isShared_372_ == 0)
{
lean_ctor_set(v___x_371_, 1, v___y_368_);
v___x_374_ = v___x_371_;
goto v_reusejp_373_;
}
else
{
lean_object* v_reuseFailAlloc_378_; 
v_reuseFailAlloc_378_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_378_, 0, v_array_353_);
lean_ctor_set(v_reuseFailAlloc_378_, 1, v___y_368_);
v___x_374_ = v_reuseFailAlloc_378_;
goto v_reusejp_373_;
}
v_reusejp_373_:
{
lean_object* v___x_375_; lean_object* v___x_376_; uint8_t v___x_377_; 
v___x_375_ = lean_unsigned_to_nat(0u);
v___x_376_ = lean_byte_array_size(v_array_353_);
v___x_377_ = lean_nat_dec_le(v_idx_354_, v___x_375_);
if (v___x_377_ == 0)
{
v___y_362_ = v___y_368_;
v___y_363_ = v___x_376_;
v___y_364_ = v___x_374_;
v___y_365_ = v_idx_354_;
goto v___jp_361_;
}
else
{
lean_dec(v_idx_354_);
v___y_362_ = v___y_368_;
v___y_363_ = v___x_376_;
v___y_364_ = v___x_374_;
v___y_365_ = v___x_375_;
goto v___jp_361_;
}
}
}
}
else
{
lean_object* v___x_382_; lean_object* v___x_383_; 
lean_dec(v___y_368_);
v___x_382_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1___closed__1));
v___x_383_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_383_, 0, v_it_352_);
lean_ctor_set(v___x_383_, 1, v___x_382_);
return v___x_383_;
}
}
v___jp_385_:
{
lean_object* v___x_387_; uint8_t v___x_388_; 
v___x_387_ = lean_byte_array_size(v_array_353_);
v___x_388_ = lean_nat_dec_le(v___x_387_, v___y_386_);
if (v___x_388_ == 0)
{
lean_dec(v_stop_384_);
v___y_368_ = v___y_386_;
goto v___jp_367_;
}
else
{
uint8_t v___x_389_; 
v___x_389_ = lean_nat_dec_lt(v___y_386_, v_stop_384_);
lean_dec(v_stop_384_);
if (v___x_389_ == 0)
{
v___y_368_ = v___y_386_;
goto v___jp_367_;
}
else
{
lean_object* v___x_391_; uint8_t v_isShared_392_; uint8_t v_isSharedCheck_398_; 
lean_inc_ref(v_array_353_);
v_isSharedCheck_398_ = !lean_is_exclusive(v_it_352_);
if (v_isSharedCheck_398_ == 0)
{
lean_object* v_unused_399_; lean_object* v_unused_400_; 
v_unused_399_ = lean_ctor_get(v_it_352_, 1);
lean_dec(v_unused_399_);
v_unused_400_ = lean_ctor_get(v_it_352_, 0);
lean_dec(v_unused_400_);
v___x_391_ = v_it_352_;
v_isShared_392_ = v_isSharedCheck_398_;
goto v_resetjp_390_;
}
else
{
lean_dec(v_it_352_);
v___x_391_ = lean_box(0);
v_isShared_392_ = v_isSharedCheck_398_;
goto v_resetjp_390_;
}
v_resetjp_390_:
{
lean_object* v___x_394_; 
if (v_isShared_392_ == 0)
{
lean_ctor_set(v___x_391_, 1, v___y_386_);
v___x_394_ = v___x_391_;
goto v_reusejp_393_;
}
else
{
lean_object* v_reuseFailAlloc_397_; 
v_reuseFailAlloc_397_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_397_, 0, v_array_353_);
lean_ctor_set(v_reuseFailAlloc_397_, 1, v___y_386_);
v___x_394_ = v_reuseFailAlloc_397_;
goto v_reusejp_393_;
}
v_reusejp_393_:
{
lean_object* v___x_395_; lean_object* v___x_396_; 
v___x_395_ = lean_box(0);
v___x_396_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_396_, 0, v___x_394_);
lean_ctor_set(v___x_396_, 1, v___x_395_);
return v___x_396_;
}
}
}
}
}
v___jp_401_:
{
uint8_t v___x_403_; 
v___x_403_ = lean_nat_dec_le(v_idx_354_, v___y_402_);
if (v___x_403_ == 0)
{
lean_dec(v___y_402_);
lean_dec_ref(v_p_350_);
lean_inc(v_idx_354_);
v___y_386_ = v_idx_354_;
goto v___jp_385_;
}
else
{
lean_object* v___x_404_; uint8_t v___x_405_; 
v___x_404_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_405_ = lean_nat_dec_lt(v___y_402_, v___x_404_);
if (v___x_405_ == 0)
{
lean_dec(v___y_402_);
lean_dec_ref(v_p_350_);
lean_inc(v_idx_354_);
v___y_386_ = v_idx_354_;
goto v___jp_385_;
}
else
{
size_t v___x_406_; size_t v___x_407_; size_t v___x_408_; lean_object* v___x_409_; 
v___x_406_ = lean_usize_of_nat(v_idx_354_);
v___x_407_ = lean_usize_of_nat(v___y_402_);
lean_dec(v___y_402_);
v___x_408_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___redArg(v_p_350_, v_array_353_, v___x_406_, v___x_407_);
v___x_409_ = lean_usize_to_nat(v___x_408_);
v___y_386_ = v___x_409_;
goto v___jp_385_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1___boxed(lean_object* v_p_412_, lean_object* v_limit_413_, lean_object* v_it_414_){
_start:
{
lean_object* v_res_415_; 
v_res_415_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1(v_p_412_, v_limit_413_, v_it_414_);
lean_dec(v_limit_413_);
return v_res_415_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken(lean_object* v_limit_417_, lean_object* v_a_418_){
_start:
{
lean_object* v_array_419_; lean_object* v_idx_420_; lean_object* v___y_422_; lean_object* v_lower_423_; lean_object* v_upper_424_; lean_object* v___y_428_; lean_object* v___y_429_; lean_object* v___y_430_; lean_object* v___y_431_; lean_object* v___y_434_; lean_object* v___x_450_; lean_object* v_stop_451_; lean_object* v___y_453_; lean_object* v___y_469_; lean_object* v___x_477_; uint8_t v___x_478_; 
v_array_419_ = lean_ctor_get(v_a_418_, 0);
v_idx_420_ = lean_ctor_get(v_a_418_, 1);
v___x_450_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__0));
v_stop_451_ = lean_nat_add(v_idx_420_, v_limit_417_);
v___x_477_ = lean_byte_array_size(v_array_419_);
v___x_478_ = lean_nat_dec_le(v_stop_451_, v___x_477_);
if (v___x_478_ == 0)
{
v___y_469_ = v___x_477_;
goto v___jp_468_;
}
else
{
lean_inc(v_stop_451_);
v___y_469_ = v_stop_451_;
goto v___jp_468_;
}
v___jp_421_:
{
lean_object* v___x_425_; lean_object* v___x_426_; 
v___x_425_ = l_ByteArray_toByteSlice(v_array_419_, v_lower_423_, v_upper_424_);
v___x_426_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_426_, 0, v___y_422_);
lean_ctor_set(v___x_426_, 1, v___x_425_);
return v___x_426_;
}
v___jp_427_:
{
uint8_t v___x_432_; 
v___x_432_ = lean_nat_dec_le(v___y_428_, v___y_430_);
if (v___x_432_ == 0)
{
lean_dec(v___y_428_);
v___y_422_ = v___y_429_;
v_lower_423_ = v___y_431_;
v_upper_424_ = v___y_430_;
goto v___jp_421_;
}
else
{
lean_dec(v___y_430_);
v___y_422_ = v___y_429_;
v_lower_423_ = v___y_431_;
v_upper_424_ = v___y_428_;
goto v___jp_421_;
}
}
v___jp_433_:
{
uint8_t v___x_435_; 
v___x_435_ = lean_nat_dec_eq(v___y_434_, v_idx_420_);
if (v___x_435_ == 0)
{
lean_object* v___x_437_; uint8_t v_isShared_438_; uint8_t v_isSharedCheck_445_; 
lean_inc(v_idx_420_);
lean_inc_ref(v_array_419_);
v_isSharedCheck_445_ = !lean_is_exclusive(v_a_418_);
if (v_isSharedCheck_445_ == 0)
{
lean_object* v_unused_446_; lean_object* v_unused_447_; 
v_unused_446_ = lean_ctor_get(v_a_418_, 1);
lean_dec(v_unused_446_);
v_unused_447_ = lean_ctor_get(v_a_418_, 0);
lean_dec(v_unused_447_);
v___x_437_ = v_a_418_;
v_isShared_438_ = v_isSharedCheck_445_;
goto v_resetjp_436_;
}
else
{
lean_dec(v_a_418_);
v___x_437_ = lean_box(0);
v_isShared_438_ = v_isSharedCheck_445_;
goto v_resetjp_436_;
}
v_resetjp_436_:
{
lean_object* v___x_440_; 
lean_inc(v___y_434_);
lean_inc_ref(v_array_419_);
if (v_isShared_438_ == 0)
{
lean_ctor_set(v___x_437_, 1, v___y_434_);
v___x_440_ = v___x_437_;
goto v_reusejp_439_;
}
else
{
lean_object* v_reuseFailAlloc_444_; 
v_reuseFailAlloc_444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_444_, 0, v_array_419_);
lean_ctor_set(v_reuseFailAlloc_444_, 1, v___y_434_);
v___x_440_ = v_reuseFailAlloc_444_;
goto v_reusejp_439_;
}
v_reusejp_439_:
{
lean_object* v___x_441_; lean_object* v___x_442_; uint8_t v___x_443_; 
v___x_441_ = lean_unsigned_to_nat(0u);
v___x_442_ = lean_byte_array_size(v_array_419_);
v___x_443_ = lean_nat_dec_le(v_idx_420_, v___x_441_);
if (v___x_443_ == 0)
{
v___y_428_ = v___y_434_;
v___y_429_ = v___x_440_;
v___y_430_ = v___x_442_;
v___y_431_ = v_idx_420_;
goto v___jp_427_;
}
else
{
lean_dec(v_idx_420_);
v___y_428_ = v___y_434_;
v___y_429_ = v___x_440_;
v___y_430_ = v___x_442_;
v___y_431_ = v___x_441_;
goto v___jp_427_;
}
}
}
}
else
{
lean_object* v___x_448_; lean_object* v___x_449_; 
lean_dec(v___y_434_);
v___x_448_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1___closed__1));
v___x_449_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_449_, 0, v_a_418_);
lean_ctor_set(v___x_449_, 1, v___x_448_);
return v___x_449_;
}
}
v___jp_452_:
{
lean_object* v___x_454_; uint8_t v___x_455_; 
v___x_454_ = lean_byte_array_size(v_array_419_);
v___x_455_ = lean_nat_dec_le(v___x_454_, v___y_453_);
if (v___x_455_ == 0)
{
lean_dec(v_stop_451_);
v___y_434_ = v___y_453_;
goto v___jp_433_;
}
else
{
uint8_t v___x_456_; 
v___x_456_ = lean_nat_dec_lt(v___y_453_, v_stop_451_);
lean_dec(v_stop_451_);
if (v___x_456_ == 0)
{
v___y_434_ = v___y_453_;
goto v___jp_433_;
}
else
{
lean_object* v___x_458_; uint8_t v_isShared_459_; uint8_t v_isSharedCheck_465_; 
lean_inc_ref(v_array_419_);
v_isSharedCheck_465_ = !lean_is_exclusive(v_a_418_);
if (v_isSharedCheck_465_ == 0)
{
lean_object* v_unused_466_; lean_object* v_unused_467_; 
v_unused_466_ = lean_ctor_get(v_a_418_, 1);
lean_dec(v_unused_466_);
v_unused_467_ = lean_ctor_get(v_a_418_, 0);
lean_dec(v_unused_467_);
v___x_458_ = v_a_418_;
v_isShared_459_ = v_isSharedCheck_465_;
goto v_resetjp_457_;
}
else
{
lean_dec(v_a_418_);
v___x_458_ = lean_box(0);
v_isShared_459_ = v_isSharedCheck_465_;
goto v_resetjp_457_;
}
v_resetjp_457_:
{
lean_object* v___x_461_; 
if (v_isShared_459_ == 0)
{
lean_ctor_set(v___x_458_, 1, v___y_453_);
v___x_461_ = v___x_458_;
goto v_reusejp_460_;
}
else
{
lean_object* v_reuseFailAlloc_464_; 
v_reuseFailAlloc_464_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_464_, 0, v_array_419_);
lean_ctor_set(v_reuseFailAlloc_464_, 1, v___y_453_);
v___x_461_ = v_reuseFailAlloc_464_;
goto v_reusejp_460_;
}
v_reusejp_460_:
{
lean_object* v___x_462_; lean_object* v___x_463_; 
v___x_462_ = lean_box(0);
v___x_463_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_463_, 0, v___x_461_);
lean_ctor_set(v___x_463_, 1, v___x_462_);
return v___x_463_;
}
}
}
}
}
v___jp_468_:
{
uint8_t v___x_470_; 
v___x_470_ = lean_nat_dec_le(v_idx_420_, v___y_469_);
if (v___x_470_ == 0)
{
lean_dec(v___y_469_);
lean_inc(v_idx_420_);
v___y_453_ = v_idx_420_;
goto v___jp_452_;
}
else
{
lean_object* v___x_471_; uint8_t v___x_472_; 
v___x_471_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_472_ = lean_nat_dec_lt(v___y_469_, v___x_471_);
if (v___x_472_ == 0)
{
lean_dec(v___y_469_);
lean_inc(v_idx_420_);
v___y_453_ = v_idx_420_;
goto v___jp_452_;
}
else
{
size_t v___x_473_; size_t v___x_474_; size_t v___x_475_; lean_object* v___x_476_; 
v___x_473_ = lean_usize_of_nat(v_idx_420_);
v___x_474_ = lean_usize_of_nat(v___y_469_);
lean_dec(v___y_469_);
v___x_475_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___redArg(v___x_450_, v_array_419_, v___x_473_, v___x_474_);
v___x_476_ = lean_usize_to_nat(v___x_475_);
v___y_453_ = v___x_476_;
goto v___jp_452_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___boxed(lean_object* v_limit_479_, lean_object* v_a_480_){
_start:
{
lean_object* v_res_481_; 
v_res_481_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken(v_limit_479_, v_a_480_);
lean_dec(v_limit_479_);
return v_res_481_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1(void){
_start:
{
lean_object* v___x_483_; lean_object* v___x_484_; 
v___x_483_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__0));
v___x_484_ = lean_string_to_utf8(v___x_483_);
return v___x_484_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf(lean_object* v_a_485_){
_start:
{
lean_object* v___x_486_; lean_object* v___x_487_; 
v___x_486_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_487_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_486_, v_a_485_);
return v___x_487_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg(lean_object* v_limits_491_, lean_object* v_a_492_, lean_object* v___y_493_){
_start:
{
lean_object* v_array_494_; lean_object* v_idx_495_; lean_object* v___x_496_; uint8_t v___x_497_; 
v_array_494_ = lean_ctor_get(v___y_493_, 0);
v_idx_495_ = lean_ctor_get(v___y_493_, 1);
v___x_496_ = lean_byte_array_size(v_array_494_);
v___x_497_ = lean_nat_dec_lt(v_idx_495_, v___x_496_);
if (v___x_497_ == 0)
{
lean_object* v___x_498_; 
v___x_498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_498_, 0, v___y_493_);
lean_ctor_set(v___x_498_, 1, v_a_492_);
return v___x_498_;
}
else
{
uint8_t v___x_499_; uint8_t v___x_500_; uint8_t v___x_501_; 
v___x_499_ = lean_byte_array_fget(v_array_494_, v_idx_495_);
v___x_500_ = 13;
v___x_501_ = lean_uint8_dec_eq(v___x_499_, v___x_500_);
if (v___x_501_ == 0)
{
lean_object* v___x_502_; 
v___x_502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_502_, 0, v___y_493_);
lean_ctor_set(v___x_502_, 1, v_a_492_);
return v___x_502_;
}
else
{
lean_object* v_maxLeadingEmptyLines_503_; uint8_t v___x_504_; 
v_maxLeadingEmptyLines_503_ = lean_ctor_get(v_limits_491_, 11);
v___x_504_ = lean_nat_dec_le(v_maxLeadingEmptyLines_503_, v_a_492_);
if (v___x_504_ == 0)
{
lean_object* v___x_505_; lean_object* v___x_506_; 
v___x_505_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_506_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_505_, v___y_493_);
if (lean_obj_tag(v___x_506_) == 0)
{
lean_object* v_pos_507_; lean_object* v___x_508_; lean_object* v___x_509_; 
v_pos_507_ = lean_ctor_get(v___x_506_, 0);
lean_inc(v_pos_507_);
lean_dec_ref_known(v___x_506_, 2);
v___x_508_ = lean_unsigned_to_nat(1u);
v___x_509_ = lean_nat_add(v_a_492_, v___x_508_);
lean_dec(v_a_492_);
v_a_492_ = v___x_509_;
v___y_493_ = v_pos_507_;
goto _start;
}
else
{
lean_object* v_pos_511_; lean_object* v_err_512_; lean_object* v___x_514_; uint8_t v_isShared_515_; uint8_t v_isSharedCheck_519_; 
lean_dec(v_a_492_);
v_pos_511_ = lean_ctor_get(v___x_506_, 0);
v_err_512_ = lean_ctor_get(v___x_506_, 1);
v_isSharedCheck_519_ = !lean_is_exclusive(v___x_506_);
if (v_isSharedCheck_519_ == 0)
{
v___x_514_ = v___x_506_;
v_isShared_515_ = v_isSharedCheck_519_;
goto v_resetjp_513_;
}
else
{
lean_inc(v_err_512_);
lean_inc(v_pos_511_);
lean_dec(v___x_506_);
v___x_514_ = lean_box(0);
v_isShared_515_ = v_isSharedCheck_519_;
goto v_resetjp_513_;
}
v_resetjp_513_:
{
lean_object* v___x_517_; 
if (v_isShared_515_ == 0)
{
v___x_517_ = v___x_514_;
goto v_reusejp_516_;
}
else
{
lean_object* v_reuseFailAlloc_518_; 
v_reuseFailAlloc_518_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_518_, 0, v_pos_511_);
lean_ctor_set(v_reuseFailAlloc_518_, 1, v_err_512_);
v___x_517_ = v_reuseFailAlloc_518_;
goto v_reusejp_516_;
}
v_reusejp_516_:
{
return v___x_517_;
}
}
}
}
else
{
lean_object* v___x_520_; lean_object* v___x_521_; 
lean_dec(v_a_492_);
v___x_520_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___closed__1));
v___x_521_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_521_, 0, v___y_493_);
lean_ctor_set(v___x_521_, 1, v___x_520_);
return v___x_521_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg___boxed(lean_object* v_limits_522_, lean_object* v_a_523_, lean_object* v___y_524_){
_start:
{
lean_object* v_res_525_; 
v_res_525_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg(v_limits_522_, v_a_523_, v___y_524_);
lean_dec_ref(v_limits_522_);
return v_res_525_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines(lean_object* v_limits_526_, lean_object* v_a_527_){
_start:
{
lean_object* v_count_528_; lean_object* v___x_529_; 
v_count_528_ = lean_unsigned_to_nat(0u);
v___x_529_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg(v_limits_526_, v_count_528_, v_a_527_);
if (lean_obj_tag(v___x_529_) == 0)
{
lean_object* v_pos_530_; lean_object* v___x_532_; uint8_t v_isShared_533_; uint8_t v_isSharedCheck_538_; 
v_pos_530_ = lean_ctor_get(v___x_529_, 0);
v_isSharedCheck_538_ = !lean_is_exclusive(v___x_529_);
if (v_isSharedCheck_538_ == 0)
{
lean_object* v_unused_539_; 
v_unused_539_ = lean_ctor_get(v___x_529_, 1);
lean_dec(v_unused_539_);
v___x_532_ = v___x_529_;
v_isShared_533_ = v_isSharedCheck_538_;
goto v_resetjp_531_;
}
else
{
lean_inc(v_pos_530_);
lean_dec(v___x_529_);
v___x_532_ = lean_box(0);
v_isShared_533_ = v_isSharedCheck_538_;
goto v_resetjp_531_;
}
v_resetjp_531_:
{
lean_object* v___x_534_; lean_object* v___x_536_; 
v___x_534_ = lean_box(0);
if (v_isShared_533_ == 0)
{
lean_ctor_set(v___x_532_, 1, v___x_534_);
v___x_536_ = v___x_532_;
goto v_reusejp_535_;
}
else
{
lean_object* v_reuseFailAlloc_537_; 
v_reuseFailAlloc_537_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_537_, 0, v_pos_530_);
lean_ctor_set(v_reuseFailAlloc_537_, 1, v___x_534_);
v___x_536_ = v_reuseFailAlloc_537_;
goto v_reusejp_535_;
}
v_reusejp_535_:
{
return v___x_536_;
}
}
}
else
{
lean_object* v_pos_540_; lean_object* v_err_541_; lean_object* v___x_543_; uint8_t v_isShared_544_; uint8_t v_isSharedCheck_548_; 
v_pos_540_ = lean_ctor_get(v___x_529_, 0);
v_err_541_ = lean_ctor_get(v___x_529_, 1);
v_isSharedCheck_548_ = !lean_is_exclusive(v___x_529_);
if (v_isSharedCheck_548_ == 0)
{
v___x_543_ = v___x_529_;
v_isShared_544_ = v_isSharedCheck_548_;
goto v_resetjp_542_;
}
else
{
lean_inc(v_err_541_);
lean_inc(v_pos_540_);
lean_dec(v___x_529_);
v___x_543_ = lean_box(0);
v_isShared_544_ = v_isSharedCheck_548_;
goto v_resetjp_542_;
}
v_resetjp_542_:
{
lean_object* v___x_546_; 
if (v_isShared_544_ == 0)
{
v___x_546_ = v___x_543_;
goto v_reusejp_545_;
}
else
{
lean_object* v_reuseFailAlloc_547_; 
v_reuseFailAlloc_547_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_547_, 0, v_pos_540_);
lean_ctor_set(v_reuseFailAlloc_547_, 1, v_err_541_);
v___x_546_ = v_reuseFailAlloc_547_;
goto v_reusejp_545_;
}
v_reusejp_545_:
{
return v___x_546_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines___boxed(lean_object* v_limits_549_, lean_object* v_a_550_){
_start:
{
lean_object* v_res_551_; 
v_res_551_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines(v_limits_549_, v_a_550_);
lean_dec_ref(v_limits_549_);
return v_res_551_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0(lean_object* v_limits_552_, lean_object* v_inst_553_, lean_object* v_a_554_, lean_object* v___y_555_){
_start:
{
lean_object* v___x_556_; 
v___x_556_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___redArg(v_limits_552_, v_a_554_, v___y_555_);
return v___x_556_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0___boxed(lean_object* v_limits_557_, lean_object* v_inst_558_, lean_object* v_a_559_, lean_object* v___y_560_){
_start:
{
lean_object* v_res_561_; 
v_res_561_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines_spec__0(v_limits_557_, v_inst_558_, v_a_559_, v___y_560_);
lean_dec_ref(v_limits_557_);
return v_res_561_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp(lean_object* v_a_565_){
_start:
{
lean_object* v_array_566_; lean_object* v_idx_567_; lean_object* v___x_568_; uint8_t v___x_569_; 
v_array_566_ = lean_ctor_get(v_a_565_, 0);
v_idx_567_ = lean_ctor_get(v_a_565_, 1);
v___x_568_ = lean_byte_array_size(v_array_566_);
v___x_569_ = lean_nat_dec_lt(v_idx_567_, v___x_568_);
if (v___x_569_ == 0)
{
lean_object* v___x_570_; lean_object* v___x_571_; 
v___x_570_ = lean_box(0);
v___x_571_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_571_, 0, v_a_565_);
lean_ctor_set(v___x_571_, 1, v___x_570_);
return v___x_571_;
}
else
{
uint8_t v___x_572_; uint8_t v_got_573_; uint8_t v___x_574_; 
v___x_572_ = 32;
v_got_573_ = lean_byte_array_fget(v_array_566_, v_idx_567_);
v___x_574_ = lean_uint8_dec_eq(v_got_573_, v___x_572_);
if (v___x_574_ == 0)
{
lean_object* v___x_575_; lean_object* v___x_576_; 
v___x_575_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__1));
v___x_576_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_576_, 0, v_a_565_);
lean_ctor_set(v___x_576_, 1, v___x_575_);
return v___x_576_;
}
else
{
lean_object* v___x_578_; uint8_t v_isShared_579_; uint8_t v_isSharedCheck_587_; 
lean_inc(v_idx_567_);
lean_inc_ref(v_array_566_);
v_isSharedCheck_587_ = !lean_is_exclusive(v_a_565_);
if (v_isSharedCheck_587_ == 0)
{
lean_object* v_unused_588_; lean_object* v_unused_589_; 
v_unused_588_ = lean_ctor_get(v_a_565_, 1);
lean_dec(v_unused_588_);
v_unused_589_ = lean_ctor_get(v_a_565_, 0);
lean_dec(v_unused_589_);
v___x_578_ = v_a_565_;
v_isShared_579_ = v_isSharedCheck_587_;
goto v_resetjp_577_;
}
else
{
lean_dec(v_a_565_);
v___x_578_ = lean_box(0);
v_isShared_579_ = v_isSharedCheck_587_;
goto v_resetjp_577_;
}
v_resetjp_577_:
{
lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_583_; 
v___x_580_ = lean_unsigned_to_nat(1u);
v___x_581_ = lean_nat_add(v_idx_567_, v___x_580_);
lean_dec(v_idx_567_);
if (v_isShared_579_ == 0)
{
lean_ctor_set(v___x_578_, 1, v___x_581_);
v___x_583_ = v___x_578_;
goto v_reusejp_582_;
}
else
{
lean_object* v_reuseFailAlloc_586_; 
v_reuseFailAlloc_586_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_586_, 0, v_array_566_);
lean_ctor_set(v_reuseFailAlloc_586_, 1, v___x_581_);
v___x_583_ = v_reuseFailAlloc_586_;
goto v_reusejp_582_;
}
v_reusejp_582_:
{
lean_object* v___x_584_; lean_object* v___x_585_; 
v___x_584_ = lean_box(0);
v___x_585_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_585_, 0, v___x_583_);
lean_ctor_set(v___x_585_, 1, v___x_584_);
return v___x_585_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows(lean_object* v_limits_594_, lean_object* v_a_595_){
_start:
{
lean_object* v_maxSpaceSequence_596_; lean_object* v_array_597_; lean_object* v_idx_598_; lean_object* v___x_600_; uint8_t v_isShared_601_; uint8_t v_isSharedCheck_644_; 
v_maxSpaceSequence_596_ = lean_ctor_get(v_limits_594_, 10);
v_array_597_ = lean_ctor_get(v_a_595_, 0);
v_idx_598_ = lean_ctor_get(v_a_595_, 1);
v_isSharedCheck_644_ = !lean_is_exclusive(v_a_595_);
if (v_isSharedCheck_644_ == 0)
{
v___x_600_ = v_a_595_;
v_isShared_601_ = v_isSharedCheck_644_;
goto v_resetjp_599_;
}
else
{
lean_inc(v_idx_598_);
lean_inc(v_array_597_);
lean_dec(v_a_595_);
v___x_600_ = lean_box(0);
v_isShared_601_ = v_isSharedCheck_644_;
goto v_resetjp_599_;
}
v_resetjp_599_:
{
lean_object* v_pos_603_; lean_object* v_pos_607_; lean_object* v___y_611_; lean_object* v___x_623_; lean_object* v_stop_624_; lean_object* v___y_626_; lean_object* v___y_634_; lean_object* v___x_642_; uint8_t v___x_643_; 
v___x_623_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__2));
v_stop_624_ = lean_nat_add(v_idx_598_, v_maxSpaceSequence_596_);
v___x_642_ = lean_byte_array_size(v_array_597_);
v___x_643_ = lean_nat_dec_le(v_stop_624_, v___x_642_);
if (v___x_643_ == 0)
{
v___y_634_ = v___x_642_;
goto v___jp_633_;
}
else
{
lean_inc(v_stop_624_);
v___y_634_ = v_stop_624_;
goto v___jp_633_;
}
v___jp_602_:
{
lean_object* v___x_604_; lean_object* v___x_605_; 
v___x_604_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_605_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_605_, 0, v_pos_603_);
lean_ctor_set(v___x_605_, 1, v___x_604_);
return v___x_605_;
}
v___jp_606_:
{
lean_object* v___x_608_; lean_object* v___x_609_; 
v___x_608_ = lean_box(0);
v___x_609_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_609_, 0, v_pos_607_);
lean_ctor_set(v___x_609_, 1, v___x_608_);
return v___x_609_;
}
v___jp_610_:
{
lean_object* v___x_613_; 
lean_inc(v___y_611_);
lean_inc_ref(v_array_597_);
if (v_isShared_601_ == 0)
{
lean_ctor_set(v___x_600_, 1, v___y_611_);
v___x_613_ = v___x_600_;
goto v_reusejp_612_;
}
else
{
lean_object* v_reuseFailAlloc_622_; 
v_reuseFailAlloc_622_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_622_, 0, v_array_597_);
lean_ctor_set(v_reuseFailAlloc_622_, 1, v___y_611_);
v___x_613_ = v_reuseFailAlloc_622_;
goto v_reusejp_612_;
}
v_reusejp_612_:
{
lean_object* v___x_614_; uint8_t v___x_615_; 
v___x_614_ = lean_byte_array_size(v_array_597_);
v___x_615_ = lean_nat_dec_lt(v___y_611_, v___x_614_);
if (v___x_615_ == 0)
{
lean_dec(v___y_611_);
lean_dec_ref(v_array_597_);
v_pos_607_ = v___x_613_;
goto v___jp_606_;
}
else
{
uint8_t v___x_616_; uint32_t v___x_617_; uint32_t v___x_618_; uint8_t v___x_619_; 
v___x_616_ = lean_byte_array_fget(v_array_597_, v___y_611_);
lean_dec(v___y_611_);
lean_dec_ref(v_array_597_);
v___x_617_ = lean_uint8_to_uint32(v___x_616_);
v___x_618_ = 32;
v___x_619_ = lean_uint32_dec_eq(v___x_617_, v___x_618_);
if (v___x_619_ == 0)
{
uint32_t v___x_620_; uint8_t v___x_621_; 
v___x_620_ = 9;
v___x_621_ = lean_uint32_dec_eq(v___x_617_, v___x_620_);
if (v___x_621_ == 0)
{
v_pos_607_ = v___x_613_;
goto v___jp_606_;
}
else
{
v_pos_603_ = v___x_613_;
goto v___jp_602_;
}
}
else
{
v_pos_603_ = v___x_613_;
goto v___jp_602_;
}
}
}
}
v___jp_625_:
{
lean_object* v___x_627_; uint8_t v___x_628_; 
v___x_627_ = lean_byte_array_size(v_array_597_);
v___x_628_ = lean_nat_dec_le(v___x_627_, v___y_626_);
if (v___x_628_ == 0)
{
lean_dec(v_stop_624_);
v___y_611_ = v___y_626_;
goto v___jp_610_;
}
else
{
uint8_t v___x_629_; 
v___x_629_ = lean_nat_dec_lt(v___y_626_, v_stop_624_);
lean_dec(v_stop_624_);
if (v___x_629_ == 0)
{
v___y_611_ = v___y_626_;
goto v___jp_610_;
}
else
{
lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; 
lean_del_object(v___x_600_);
v___x_630_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_630_, 0, v_array_597_);
lean_ctor_set(v___x_630_, 1, v___y_626_);
v___x_631_ = lean_box(0);
v___x_632_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_632_, 0, v___x_630_);
lean_ctor_set(v___x_632_, 1, v___x_631_);
return v___x_632_;
}
}
}
v___jp_633_:
{
uint8_t v___x_635_; 
v___x_635_ = lean_nat_dec_le(v_idx_598_, v___y_634_);
if (v___x_635_ == 0)
{
lean_dec(v___y_634_);
v___y_626_ = v_idx_598_;
goto v___jp_625_;
}
else
{
lean_object* v___x_636_; uint8_t v___x_637_; 
v___x_636_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_637_ = lean_nat_dec_lt(v___y_634_, v___x_636_);
if (v___x_637_ == 0)
{
lean_dec(v___y_634_);
v___y_626_ = v_idx_598_;
goto v___jp_625_;
}
else
{
size_t v___x_638_; size_t v___x_639_; size_t v___x_640_; lean_object* v___x_641_; 
v___x_638_ = lean_usize_of_nat(v_idx_598_);
lean_dec(v_idx_598_);
v___x_639_ = lean_usize_of_nat(v___y_634_);
lean_dec(v___y_634_);
v___x_640_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___redArg(v___x_623_, v_array_597_, v___x_638_, v___x_639_);
v___x_641_ = lean_usize_to_nat(v___x_640_);
v___y_626_ = v___x_641_;
goto v___jp_625_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___boxed(lean_object* v_limits_645_, lean_object* v_a_646_){
_start:
{
lean_object* v_res_647_; 
v_res_647_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows(v_limits_645_, v_a_646_);
lean_dec_ref(v_limits_645_);
return v_res_647_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit(lean_object* v_a_649_){
_start:
{
lean_object* v_array_650_; lean_object* v_idx_651_; lean_object* v___x_652_; uint8_t v___x_653_; 
v_array_650_ = lean_ctor_get(v_a_649_, 0);
v_idx_651_ = lean_ctor_get(v_a_649_, 1);
v___x_652_ = lean_byte_array_size(v_array_650_);
v___x_653_ = lean_nat_dec_lt(v_idx_651_, v___x_652_);
if (v___x_653_ == 0)
{
lean_object* v___x_654_; lean_object* v___x_655_; 
v___x_654_ = lean_box(0);
v___x_655_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_655_, 0, v_a_649_);
lean_ctor_set(v___x_655_, 1, v___x_654_);
return v___x_655_;
}
else
{
lean_object* v___x_657_; uint8_t v_isShared_658_; uint8_t v_isSharedCheck_711_; 
lean_inc(v_idx_651_);
lean_inc_ref(v_array_650_);
v_isSharedCheck_711_ = !lean_is_exclusive(v_a_649_);
if (v_isSharedCheck_711_ == 0)
{
lean_object* v_unused_712_; lean_object* v_unused_713_; 
v_unused_712_ = lean_ctor_get(v_a_649_, 1);
lean_dec(v_unused_712_);
v_unused_713_ = lean_ctor_get(v_a_649_, 0);
lean_dec(v_unused_713_);
v___x_657_ = v_a_649_;
v_isShared_658_ = v_isSharedCheck_711_;
goto v_resetjp_656_;
}
else
{
lean_dec(v_a_649_);
v___x_657_ = lean_box(0);
v_isShared_658_ = v_isSharedCheck_711_;
goto v_resetjp_656_;
}
v_resetjp_656_:
{
uint8_t v_c_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v_it_x27_663_; 
v_c_659_ = lean_byte_array_fget(v_array_650_, v_idx_651_);
v___x_660_ = lean_unsigned_to_nat(1u);
v___x_661_ = lean_nat_add(v_idx_651_, v___x_660_);
lean_dec(v_idx_651_);
if (v_isShared_658_ == 0)
{
lean_ctor_set(v___x_657_, 1, v___x_661_);
v_it_x27_663_ = v___x_657_;
goto v_reusejp_662_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v_array_650_);
lean_ctor_set(v_reuseFailAlloc_710_, 1, v___x_661_);
v_it_x27_663_ = v_reuseFailAlloc_710_;
goto v_reusejp_662_;
}
v_reusejp_662_:
{
uint8_t v___x_706_; uint8_t v___x_707_; 
v___x_706_ = 48;
v___x_707_ = lean_uint8_dec_le(v___x_706_, v_c_659_);
if (v___x_707_ == 0)
{
goto v___jp_701_;
}
else
{
uint8_t v___x_708_; uint8_t v___x_709_; 
v___x_708_ = 57;
v___x_709_ = lean_uint8_dec_le(v_c_659_, v___x_708_);
if (v___x_709_ == 0)
{
goto v___jp_701_;
}
else
{
goto v___jp_681_;
}
}
v___jp_664_:
{
uint8_t v___x_665_; uint8_t v___x_666_; uint8_t v___x_667_; uint8_t v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; 
v___x_665_ = 97;
v___x_666_ = lean_uint8_sub(v_c_659_, v___x_665_);
v___x_667_ = 10;
v___x_668_ = lean_uint8_add(v___x_666_, v___x_667_);
v___x_669_ = lean_box(v___x_668_);
v___x_670_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_670_, 0, v_it_x27_663_);
lean_ctor_set(v___x_670_, 1, v___x_669_);
return v___x_670_;
}
v___jp_671_:
{
uint8_t v___x_672_; uint8_t v___x_673_; 
v___x_672_ = 65;
v___x_673_ = lean_uint8_dec_le(v___x_672_, v_c_659_);
if (v___x_673_ == 0)
{
goto v___jp_664_;
}
else
{
uint8_t v___x_674_; uint8_t v___x_675_; 
v___x_674_ = 70;
v___x_675_ = lean_uint8_dec_le(v_c_659_, v___x_674_);
if (v___x_675_ == 0)
{
goto v___jp_664_;
}
else
{
uint8_t v___x_676_; uint8_t v___x_677_; uint8_t v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; 
v___x_676_ = lean_uint8_sub(v_c_659_, v___x_672_);
v___x_677_ = 10;
v___x_678_ = lean_uint8_add(v___x_676_, v___x_677_);
v___x_679_ = lean_box(v___x_678_);
v___x_680_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_680_, 0, v_it_x27_663_);
lean_ctor_set(v___x_680_, 1, v___x_679_);
return v___x_680_;
}
}
}
v___jp_681_:
{
uint8_t v___x_682_; uint8_t v___x_683_; 
v___x_682_ = 48;
v___x_683_ = lean_uint8_dec_le(v___x_682_, v_c_659_);
if (v___x_683_ == 0)
{
goto v___jp_671_;
}
else
{
uint8_t v___x_684_; uint8_t v___x_685_; 
v___x_684_ = 57;
v___x_685_ = lean_uint8_dec_le(v_c_659_, v___x_684_);
if (v___x_685_ == 0)
{
goto v___jp_671_;
}
else
{
uint8_t v___x_686_; lean_object* v___x_687_; lean_object* v___x_688_; 
v___x_686_ = lean_uint8_sub(v_c_659_, v___x_682_);
v___x_687_ = lean_box(v___x_686_);
v___x_688_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_688_, 0, v_it_x27_663_);
lean_ctor_set(v___x_688_, 1, v___x_687_);
return v___x_688_;
}
}
}
v___jp_689_:
{
lean_object* v___x_690_; uint32_t v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; 
v___x_690_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit___closed__0));
v___x_691_ = lean_uint8_to_uint32(v_c_659_);
v___x_692_ = l_Char_quote(v___x_691_);
v___x_693_ = lean_string_append(v___x_690_, v___x_692_);
lean_dec_ref(v___x_692_);
v___x_694_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_694_, 0, v___x_693_);
v___x_695_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_695_, 0, v_it_x27_663_);
lean_ctor_set(v___x_695_, 1, v___x_694_);
return v___x_695_;
}
v___jp_696_:
{
uint8_t v___x_697_; uint8_t v___x_698_; 
v___x_697_ = 65;
v___x_698_ = lean_uint8_dec_le(v___x_697_, v_c_659_);
if (v___x_698_ == 0)
{
goto v___jp_689_;
}
else
{
uint8_t v___x_699_; uint8_t v___x_700_; 
v___x_699_ = 70;
v___x_700_ = lean_uint8_dec_le(v_c_659_, v___x_699_);
if (v___x_700_ == 0)
{
goto v___jp_689_;
}
else
{
goto v___jp_681_;
}
}
}
v___jp_701_:
{
uint8_t v___x_702_; uint8_t v___x_703_; 
v___x_702_ = 97;
v___x_703_ = lean_uint8_dec_le(v___x_702_, v_c_659_);
if (v___x_703_ == 0)
{
goto v___jp_696_;
}
else
{
uint8_t v___x_704_; uint8_t v___x_705_; 
v___x_704_ = 102;
v___x_705_ = lean_uint8_dec_le(v_c_659_, v___x_704_);
if (v___x_705_ == 0)
{
goto v___jp_696_;
}
else
{
goto v___jp_681_;
}
}
}
}
}
}
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_maxChunkSizeDigits(void){
_start:
{
lean_object* v___x_714_; 
v___x_714_ = lean_unsigned_to_nat(16u);
return v___x_714_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go(lean_object* v_acc_721_, lean_object* v_count_722_, lean_object* v_a_723_){
_start:
{
lean_object* v___x_724_; 
lean_inc_ref(v_a_723_);
v___x_724_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hexDigit(v_a_723_);
if (lean_obj_tag(v___x_724_) == 0)
{
lean_object* v_pos_725_; lean_object* v_res_726_; lean_object* v___x_728_; uint8_t v_isShared_729_; uint8_t v_isSharedCheck_743_; 
lean_dec_ref(v_a_723_);
v_pos_725_ = lean_ctor_get(v___x_724_, 0);
v_res_726_ = lean_ctor_get(v___x_724_, 1);
v_isSharedCheck_743_ = !lean_is_exclusive(v___x_724_);
if (v_isSharedCheck_743_ == 0)
{
v___x_728_ = v___x_724_;
v_isShared_729_ = v_isSharedCheck_743_;
goto v_resetjp_727_;
}
else
{
lean_inc(v_res_726_);
lean_inc(v_pos_725_);
lean_dec(v___x_724_);
v___x_728_ = lean_box(0);
v_isShared_729_ = v_isSharedCheck_743_;
goto v_resetjp_727_;
}
v_resetjp_727_:
{
lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v___x_732_; uint8_t v___x_733_; 
v___x_730_ = lean_unsigned_to_nat(16u);
v___x_731_ = lean_unsigned_to_nat(1u);
v___x_732_ = lean_nat_add(v_count_722_, v___x_731_);
lean_dec(v_count_722_);
v___x_733_ = lean_nat_dec_lt(v___x_730_, v___x_732_);
if (v___x_733_ == 0)
{
lean_object* v___x_734_; uint8_t v___x_735_; lean_object* v___x_736_; lean_object* v___x_737_; 
lean_del_object(v___x_728_);
v___x_734_ = lean_nat_mul(v_acc_721_, v___x_730_);
lean_dec(v_acc_721_);
v___x_735_ = lean_unbox(v_res_726_);
lean_dec(v_res_726_);
v___x_736_ = lean_uint8_to_nat(v___x_735_);
v___x_737_ = lean_nat_add(v___x_734_, v___x_736_);
lean_dec(v___x_734_);
v_acc_721_ = v___x_737_;
v_count_722_ = v___x_732_;
v_a_723_ = v_pos_725_;
goto _start;
}
else
{
lean_object* v___x_739_; lean_object* v___x_741_; 
lean_dec(v___x_732_);
lean_dec(v_res_726_);
lean_dec(v_acc_721_);
v___x_739_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__1));
if (v_isShared_729_ == 0)
{
lean_ctor_set_tag(v___x_728_, 1);
lean_ctor_set(v___x_728_, 1, v___x_739_);
v___x_741_ = v___x_728_;
goto v_reusejp_740_;
}
else
{
lean_object* v_reuseFailAlloc_742_; 
v_reuseFailAlloc_742_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_742_, 0, v_pos_725_);
lean_ctor_set(v_reuseFailAlloc_742_, 1, v___x_739_);
v___x_741_ = v_reuseFailAlloc_742_;
goto v_reusejp_740_;
}
v_reusejp_740_:
{
return v___x_741_;
}
}
}
}
else
{
lean_object* v_err_744_; lean_object* v___x_746_; uint8_t v_isShared_747_; uint8_t v_isSharedCheck_769_; 
v_err_744_ = lean_ctor_get(v___x_724_, 1);
v_isSharedCheck_769_ = !lean_is_exclusive(v___x_724_);
if (v_isSharedCheck_769_ == 0)
{
lean_object* v_unused_770_; 
v_unused_770_ = lean_ctor_get(v___x_724_, 0);
lean_dec(v_unused_770_);
v___x_746_ = v___x_724_;
v_isShared_747_ = v_isSharedCheck_769_;
goto v_resetjp_745_;
}
else
{
lean_inc(v_err_744_);
lean_dec(v___x_724_);
v___x_746_ = lean_box(0);
v_isShared_747_ = v_isSharedCheck_769_;
goto v_resetjp_745_;
}
v_resetjp_745_:
{
lean_object* v_array_748_; lean_object* v_idx_749_; uint8_t v___x_750_; 
v_array_748_ = lean_ctor_get(v_a_723_, 0);
v_idx_749_ = lean_ctor_get(v_a_723_, 1);
v___x_750_ = lean_nat_dec_eq(v_idx_749_, v_idx_749_);
if (v___x_750_ == 0)
{
lean_object* v___x_752_; 
lean_dec(v_count_722_);
lean_dec(v_acc_721_);
if (v_isShared_747_ == 0)
{
lean_ctor_set(v___x_746_, 0, v_a_723_);
v___x_752_ = v___x_746_;
goto v_reusejp_751_;
}
else
{
lean_object* v_reuseFailAlloc_753_; 
v_reuseFailAlloc_753_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_753_, 0, v_a_723_);
lean_ctor_set(v_reuseFailAlloc_753_, 1, v_err_744_);
v___x_752_ = v_reuseFailAlloc_753_;
goto v_reusejp_751_;
}
v_reusejp_751_:
{
return v___x_752_;
}
}
else
{
lean_object* v___x_754_; uint8_t v___x_755_; 
lean_dec(v_err_744_);
v___x_754_ = lean_unsigned_to_nat(0u);
v___x_755_ = lean_nat_dec_eq(v_count_722_, v___x_754_);
lean_dec(v_count_722_);
if (v___x_755_ == 0)
{
lean_object* v___x_757_; 
if (v_isShared_747_ == 0)
{
lean_ctor_set_tag(v___x_746_, 0);
lean_ctor_set(v___x_746_, 1, v_acc_721_);
lean_ctor_set(v___x_746_, 0, v_a_723_);
v___x_757_ = v___x_746_;
goto v_reusejp_756_;
}
else
{
lean_object* v_reuseFailAlloc_758_; 
v_reuseFailAlloc_758_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_758_, 0, v_a_723_);
lean_ctor_set(v_reuseFailAlloc_758_, 1, v_acc_721_);
v___x_757_ = v_reuseFailAlloc_758_;
goto v_reusejp_756_;
}
v_reusejp_756_:
{
return v___x_757_;
}
}
else
{
lean_object* v___x_759_; uint8_t v___x_760_; 
lean_dec(v_acc_721_);
v___x_759_ = lean_byte_array_size(v_array_748_);
v___x_760_ = lean_nat_dec_lt(v_idx_749_, v___x_759_);
if (v___x_760_ == 0)
{
lean_object* v___x_761_; lean_object* v___x_763_; 
v___x_761_ = lean_box(0);
if (v_isShared_747_ == 0)
{
lean_ctor_set(v___x_746_, 1, v___x_761_);
lean_ctor_set(v___x_746_, 0, v_a_723_);
v___x_763_ = v___x_746_;
goto v_reusejp_762_;
}
else
{
lean_object* v_reuseFailAlloc_764_; 
v_reuseFailAlloc_764_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_764_, 0, v_a_723_);
lean_ctor_set(v_reuseFailAlloc_764_, 1, v___x_761_);
v___x_763_ = v_reuseFailAlloc_764_;
goto v_reusejp_762_;
}
v_reusejp_762_:
{
return v___x_763_;
}
}
else
{
lean_object* v___x_765_; lean_object* v___x_767_; 
v___x_765_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go___closed__3));
if (v_isShared_747_ == 0)
{
lean_ctor_set(v___x_746_, 1, v___x_765_);
lean_ctor_set(v___x_746_, 0, v_a_723_);
v___x_767_ = v___x_746_;
goto v_reusejp_766_;
}
else
{
lean_object* v_reuseFailAlloc_768_; 
v_reuseFailAlloc_768_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_768_, 0, v_a_723_);
lean_ctor_set(v_reuseFailAlloc_768_, 1, v___x_765_);
v___x_767_ = v_reuseFailAlloc_768_;
goto v_reusejp_766_;
}
v_reusejp_766_:
{
return v___x_767_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go_match__1_splitter___redArg(lean_object* v_____do__lift_771_, lean_object* v_h__1_772_, lean_object* v_h__2_773_){
_start:
{
if (lean_obj_tag(v_____do__lift_771_) == 0)
{
lean_object* v___x_774_; lean_object* v___x_775_; 
lean_dec(v_h__1_772_);
v___x_774_ = lean_box(0);
v___x_775_ = lean_apply_1(v_h__2_773_, v___x_774_);
return v___x_775_;
}
else
{
lean_object* v_val_776_; lean_object* v___x_777_; 
lean_dec(v_h__2_773_);
v_val_776_ = lean_ctor_get(v_____do__lift_771_, 0);
lean_inc(v_val_776_);
lean_dec_ref_known(v_____do__lift_771_, 1);
v___x_777_ = lean_apply_1(v_h__1_772_, v_val_776_);
return v___x_777_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go_match__1_splitter(lean_object* v_motive_778_, lean_object* v_____do__lift_779_, lean_object* v_h__1_780_, lean_object* v_h__2_781_){
_start:
{
if (lean_obj_tag(v_____do__lift_779_) == 0)
{
lean_object* v___x_782_; lean_object* v___x_783_; 
lean_dec(v_h__1_780_);
v___x_782_ = lean_box(0);
v___x_783_ = lean_apply_1(v_h__2_781_, v___x_782_);
return v___x_783_;
}
else
{
lean_object* v_val_784_; lean_object* v___x_785_; 
lean_dec(v_h__2_781_);
v_val_784_ = lean_ctor_get(v_____do__lift_779_, 0);
lean_inc(v_val_784_);
lean_dec_ref_known(v_____do__lift_779_, 1);
v___x_785_ = lean_apply_1(v_h__1_780_, v_val_784_);
return v___x_785_;
}
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex___lam__0(uint8_t v_x_786_){
_start:
{
uint8_t v___x_787_; uint8_t v___x_788_; 
v___x_787_ = 48;
v___x_788_ = lean_uint8_dec_eq(v_x_786_, v___x_787_);
return v___x_788_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex___lam__0___boxed(lean_object* v_x_789_){
_start:
{
uint8_t v_x_760__boxed_790_; uint8_t v_res_791_; lean_object* v_r_792_; 
v_x_760__boxed_790_ = lean_unbox(v_x_789_);
v_res_791_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex___lam__0(v_x_760__boxed_790_);
v_r_792_ = lean_box(v_res_791_);
return v_r_792_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex(lean_object* v_a_794_){
_start:
{
lean_object* v___f_795_; lean_object* v___x_796_; lean_struct_o_o_u8 v___x_797_; uint8_t v_snd_798_; 
v___f_795_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex___closed__0));
v___x_796_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_794_);
v___x_797_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhile___unboxed(v___f_795_, v___x_796_, v_a_794_);
v_snd_798_ = v___x_797_.f2;
if (v_snd_798_ == 0)
{
lean_object* v_fst_799_; lean_object* v_fst_800_; lean_object* v_array_801_; lean_object* v_idx_802_; lean_object* v___x_804_; uint8_t v_isShared_805_; uint8_t v_isSharedCheck_850_; 
v_fst_799_ = v___x_797_.f0;
v_fst_800_ = v___x_797_.f1;
v_array_801_ = lean_ctor_get(v_a_794_, 0);
v_idx_802_ = lean_ctor_get(v_a_794_, 1);
v_isSharedCheck_850_ = !lean_is_exclusive(v_a_794_);
if (v_isSharedCheck_850_ == 0)
{
v___x_804_ = v_a_794_;
v_isShared_805_ = v_isSharedCheck_850_;
goto v_resetjp_803_;
}
else
{
lean_inc(v_idx_802_);
lean_inc(v_array_801_);
lean_dec(v_a_794_);
v___x_804_ = lean_box(0);
v_isShared_805_ = v_isSharedCheck_850_;
goto v_resetjp_803_;
}
v_resetjp_803_:
{
uint8_t v___y_807_; uint8_t v___y_820_; lean_object* v_lower_827_; lean_object* v_upper_828_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___y_847_; uint8_t v___x_849_; 
v___x_844_ = lean_nat_add(v_idx_802_, v_fst_799_);
lean_dec(v_fst_799_);
v___x_845_ = lean_byte_array_size(v_array_801_);
v___x_849_ = lean_nat_dec_le(v_idx_802_, v___x_796_);
if (v___x_849_ == 0)
{
v___y_847_ = v_idx_802_;
goto v___jp_846_;
}
else
{
lean_dec(v_idx_802_);
v___y_847_ = v___x_796_;
goto v___jp_846_;
}
v___jp_806_:
{
uint8_t v___x_808_; uint8_t v___x_809_; 
v___x_808_ = 65;
v___x_809_ = lean_uint8_dec_le(v___x_808_, v___y_807_);
if (v___x_809_ == 0)
{
lean_object* v___x_811_; 
if (v_isShared_805_ == 0)
{
lean_ctor_set(v___x_804_, 1, v___x_796_);
lean_ctor_set(v___x_804_, 0, v_fst_800_);
v___x_811_ = v___x_804_;
goto v_reusejp_810_;
}
else
{
lean_object* v_reuseFailAlloc_812_; 
v_reuseFailAlloc_812_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_812_, 0, v_fst_800_);
lean_ctor_set(v_reuseFailAlloc_812_, 1, v___x_796_);
v___x_811_ = v_reuseFailAlloc_812_;
goto v_reusejp_810_;
}
v_reusejp_810_:
{
return v___x_811_;
}
}
else
{
uint8_t v___x_813_; uint8_t v___x_814_; 
v___x_813_ = 70;
v___x_814_ = lean_uint8_dec_le(v___y_807_, v___x_813_);
if (v___x_814_ == 0)
{
lean_object* v___x_816_; 
if (v_isShared_805_ == 0)
{
lean_ctor_set(v___x_804_, 1, v___x_796_);
lean_ctor_set(v___x_804_, 0, v_fst_800_);
v___x_816_ = v___x_804_;
goto v_reusejp_815_;
}
else
{
lean_object* v_reuseFailAlloc_817_; 
v_reuseFailAlloc_817_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_817_, 0, v_fst_800_);
lean_ctor_set(v_reuseFailAlloc_817_, 1, v___x_796_);
v___x_816_ = v_reuseFailAlloc_817_;
goto v_reusejp_815_;
}
v_reusejp_815_:
{
return v___x_816_;
}
}
else
{
lean_object* v___x_818_; 
lean_del_object(v___x_804_);
v___x_818_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go(v___x_796_, v___x_796_, v_fst_800_);
return v___x_818_;
}
}
}
v___jp_819_:
{
uint8_t v___x_821_; uint8_t v___x_822_; 
v___x_821_ = 97;
v___x_822_ = lean_uint8_dec_le(v___x_821_, v___y_820_);
if (v___x_822_ == 0)
{
v___y_807_ = v___y_820_;
goto v___jp_806_;
}
else
{
uint8_t v___x_823_; uint8_t v___x_824_; 
v___x_823_ = 102;
v___x_824_ = lean_uint8_dec_le(v___y_820_, v___x_823_);
if (v___x_824_ == 0)
{
v___y_807_ = v___y_820_;
goto v___jp_806_;
}
else
{
lean_object* v___x_825_; 
lean_del_object(v___x_804_);
v___x_825_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go(v___x_796_, v___x_796_, v_fst_800_);
return v___x_825_;
}
}
}
v___jp_826_:
{
lean_object* v___x_829_; lean_object* v___x_830_; uint8_t v___x_831_; 
v___x_829_ = l_ByteArray_toByteSlice(v_array_801_, v_lower_827_, v_upper_828_);
v___x_830_ = l_ByteSlice_size(v___x_829_);
lean_dec_ref(v___x_829_);
v___x_831_ = lean_nat_dec_lt(v___x_796_, v___x_830_);
lean_dec(v___x_830_);
if (v___x_831_ == 0)
{
lean_object* v___x_832_; 
lean_del_object(v___x_804_);
v___x_832_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go(v___x_796_, v___x_796_, v_fst_800_);
return v___x_832_;
}
else
{
lean_object* v_array_833_; lean_object* v_idx_834_; lean_object* v___x_835_; uint8_t v___x_836_; 
v_array_833_ = lean_ctor_get(v_fst_800_, 0);
v_idx_834_ = lean_ctor_get(v_fst_800_, 1);
v___x_835_ = lean_byte_array_size(v_array_833_);
v___x_836_ = lean_nat_dec_lt(v_idx_834_, v___x_835_);
if (v___x_836_ == 0)
{
lean_object* v___x_837_; 
lean_del_object(v___x_804_);
v___x_837_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_837_, 0, v_fst_800_);
lean_ctor_set(v___x_837_, 1, v___x_796_);
return v___x_837_;
}
else
{
uint8_t v___x_838_; uint8_t v___x_839_; uint8_t v___x_840_; 
v___x_838_ = lean_byte_array_fget(v_array_833_, v_idx_834_);
v___x_839_ = 48;
v___x_840_ = lean_uint8_dec_le(v___x_839_, v___x_838_);
if (v___x_840_ == 0)
{
v___y_820_ = v___x_838_;
goto v___jp_819_;
}
else
{
uint8_t v___x_841_; uint8_t v___x_842_; 
v___x_841_ = 57;
v___x_842_ = lean_uint8_dec_le(v___x_838_, v___x_841_);
if (v___x_842_ == 0)
{
v___y_820_ = v___x_838_;
goto v___jp_819_;
}
else
{
lean_object* v___x_843_; 
lean_del_object(v___x_804_);
v___x_843_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex_go(v___x_796_, v___x_796_, v_fst_800_);
return v___x_843_;
}
}
}
}
}
v___jp_846_:
{
uint8_t v___x_848_; 
v___x_848_ = lean_nat_dec_le(v___x_844_, v___x_845_);
if (v___x_848_ == 0)
{
lean_dec(v___x_844_);
v_lower_827_ = v___y_847_;
v_upper_828_ = v___x_845_;
goto v___jp_826_;
}
else
{
v_lower_827_ = v___y_847_;
v_upper_828_ = v___x_844_;
goto v___jp_826_;
}
}
}
}
else
{
lean_object* v_fst_851_; lean_object* v___f_852_; lean_object* v___x_853_; lean_object* v___x_854_; 
lean_dec_ref(v_a_794_);
v_fst_851_ = v___x_797_.f1;
v___f_852_ = v___x_797_.f0;
lean_dec(v___f_852_);
v___x_853_ = lean_box(0);
v___x_854_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_854_, 0, v_fst_851_);
lean_ctor_set(v___x_854_, 1, v___x_853_);
return v___x_854_;
}
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__1(void){
_start:
{
lean_object* v___x_856_; lean_object* v___x_857_; 
v___x_856_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__0));
v___x_857_ = lean_string_to_utf8(v___x_856_);
return v___x_857_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber(lean_object* v_a_864_){
_start:
{
lean_object* v___x_865_; lean_object* v___x_866_; 
v___x_865_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__1);
v___x_866_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_865_, v_a_864_);
if (lean_obj_tag(v___x_866_) == 0)
{
lean_object* v_pos_867_; lean_object* v___x_869_; uint8_t v_isShared_870_; uint8_t v_isSharedCheck_980_; 
v_pos_867_ = lean_ctor_get(v___x_866_, 0);
v_isSharedCheck_980_ = !lean_is_exclusive(v___x_866_);
if (v_isSharedCheck_980_ == 0)
{
lean_object* v_unused_981_; 
v_unused_981_ = lean_ctor_get(v___x_866_, 1);
lean_dec(v_unused_981_);
v___x_869_ = v___x_866_;
v_isShared_870_ = v_isSharedCheck_980_;
goto v_resetjp_868_;
}
else
{
lean_inc(v_pos_867_);
lean_dec(v___x_866_);
v___x_869_ = lean_box(0);
v_isShared_870_ = v_isSharedCheck_980_;
goto v_resetjp_868_;
}
v_resetjp_868_:
{
lean_object* v_array_871_; lean_object* v_idx_872_; lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; uint8_t v___x_876_; 
v_array_871_ = lean_ctor_get(v_pos_867_, 0);
v_idx_872_ = lean_ctor_get(v_pos_867_, 1);
v___x_873_ = lean_unsigned_to_nat(2u);
v___x_874_ = lean_nat_add(v_idx_872_, v___x_873_);
v___x_875_ = lean_byte_array_size(v_array_871_);
v___x_876_ = lean_nat_dec_lt(v___x_874_, v___x_875_);
lean_dec(v___x_874_);
if (v___x_876_ == 0)
{
uint8_t v___x_877_; 
v___x_877_ = lean_nat_dec_lt(v_idx_872_, v___x_875_);
if (v___x_877_ == 0)
{
lean_object* v___x_878_; lean_object* v___x_880_; 
v___x_878_ = lean_box(0);
if (v_isShared_870_ == 0)
{
lean_ctor_set_tag(v___x_869_, 1);
lean_ctor_set(v___x_869_, 1, v___x_878_);
v___x_880_ = v___x_869_;
goto v_reusejp_879_;
}
else
{
lean_object* v_reuseFailAlloc_881_; 
v_reuseFailAlloc_881_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_881_, 0, v_pos_867_);
lean_ctor_set(v_reuseFailAlloc_881_, 1, v___x_878_);
v___x_880_ = v_reuseFailAlloc_881_;
goto v_reusejp_879_;
}
v_reusejp_879_:
{
return v___x_880_;
}
}
else
{
uint8_t v_c_887_; uint8_t v___x_888_; uint8_t v___x_889_; 
v_c_887_ = lean_byte_array_fget(v_array_871_, v_idx_872_);
v___x_888_ = 48;
v___x_889_ = lean_uint8_dec_le(v___x_888_, v_c_887_);
if (v___x_889_ == 0)
{
goto v___jp_882_;
}
else
{
uint8_t v___x_890_; uint8_t v___x_891_; 
v___x_890_ = 57;
v___x_891_ = lean_uint8_dec_le(v_c_887_, v___x_890_);
if (v___x_891_ == 0)
{
goto v___jp_882_;
}
else
{
lean_object* v___x_893_; uint8_t v_isShared_894_; uint8_t v_isSharedCheck_930_; 
lean_inc(v_idx_872_);
lean_inc_ref(v_array_871_);
lean_del_object(v___x_869_);
v_isSharedCheck_930_ = !lean_is_exclusive(v_pos_867_);
if (v_isSharedCheck_930_ == 0)
{
lean_object* v_unused_931_; lean_object* v_unused_932_; 
v_unused_931_ = lean_ctor_get(v_pos_867_, 1);
lean_dec(v_unused_931_);
v_unused_932_ = lean_ctor_get(v_pos_867_, 0);
lean_dec(v_unused_932_);
v___x_893_ = v_pos_867_;
v_isShared_894_ = v_isSharedCheck_930_;
goto v_resetjp_892_;
}
else
{
lean_dec(v_pos_867_);
v___x_893_ = lean_box(0);
v_isShared_894_ = v_isSharedCheck_930_;
goto v_resetjp_892_;
}
v_resetjp_892_:
{
lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v_it_x27_898_; 
v___x_895_ = lean_unsigned_to_nat(1u);
v___x_896_ = lean_nat_add(v_idx_872_, v___x_895_);
lean_dec(v_idx_872_);
lean_inc(v___x_896_);
lean_inc_ref(v_array_871_);
if (v_isShared_894_ == 0)
{
lean_ctor_set(v___x_893_, 1, v___x_896_);
v_it_x27_898_ = v___x_893_;
goto v_reusejp_897_;
}
else
{
lean_object* v_reuseFailAlloc_929_; 
v_reuseFailAlloc_929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_929_, 0, v_array_871_);
lean_ctor_set(v_reuseFailAlloc_929_, 1, v___x_896_);
v_it_x27_898_ = v_reuseFailAlloc_929_;
goto v_reusejp_897_;
}
v_reusejp_897_:
{
uint8_t v___x_899_; 
v___x_899_ = lean_nat_dec_lt(v___x_896_, v___x_875_);
if (v___x_899_ == 0)
{
lean_object* v___x_900_; lean_object* v___x_901_; 
lean_dec(v___x_896_);
lean_dec_ref(v_array_871_);
v___x_900_ = lean_box(0);
v___x_901_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_901_, 0, v_it_x27_898_);
lean_ctor_set(v___x_901_, 1, v___x_900_);
return v___x_901_;
}
else
{
uint8_t v___x_902_; uint8_t v_got_903_; uint8_t v___x_904_; 
v___x_902_ = 46;
v_got_903_ = lean_byte_array_fget(v_array_871_, v___x_896_);
v___x_904_ = lean_uint8_dec_eq(v_got_903_, v___x_902_);
if (v___x_904_ == 0)
{
lean_object* v___x_905_; lean_object* v___x_906_; 
lean_dec(v___x_896_);
lean_dec_ref(v_array_871_);
v___x_905_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__5));
v___x_906_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_906_, 0, v_it_x27_898_);
lean_ctor_set(v___x_906_, 1, v___x_905_);
return v___x_906_;
}
else
{
lean_object* v___x_907_; lean_object* v___x_908_; uint8_t v___x_909_; 
lean_dec_ref(v_it_x27_898_);
v___x_907_ = lean_nat_add(v___x_896_, v___x_895_);
lean_dec(v___x_896_);
lean_inc(v___x_907_);
lean_inc_ref(v_array_871_);
v___x_908_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_908_, 0, v_array_871_);
lean_ctor_set(v___x_908_, 1, v___x_907_);
v___x_909_ = lean_nat_dec_lt(v___x_907_, v___x_875_);
if (v___x_909_ == 0)
{
lean_object* v___x_910_; lean_object* v___x_911_; 
lean_dec(v___x_907_);
lean_dec_ref(v_array_871_);
v___x_910_ = lean_box(0);
v___x_911_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_911_, 0, v___x_908_);
lean_ctor_set(v___x_911_, 1, v___x_910_);
return v___x_911_;
}
else
{
uint8_t v_c_915_; uint8_t v___x_916_; 
v_c_915_ = lean_byte_array_fget(v_array_871_, v___x_907_);
v___x_916_ = lean_uint8_dec_le(v___x_888_, v_c_915_);
if (v___x_916_ == 0)
{
lean_dec(v___x_907_);
lean_dec_ref(v_array_871_);
goto v___jp_912_;
}
else
{
uint8_t v___x_917_; 
v___x_917_ = lean_uint8_dec_le(v_c_915_, v___x_890_);
if (v___x_917_ == 0)
{
lean_dec(v___x_907_);
lean_dec_ref(v_array_871_);
goto v___jp_912_;
}
else
{
lean_object* v___x_918_; uint32_t v___x_919_; lean_object* v___x_920_; lean_object* v_it_x27_921_; uint32_t v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; lean_object* v___x_927_; lean_object* v___x_928_; 
lean_dec_ref_known(v___x_908_, 2);
v___x_918_ = lean_unsigned_to_nat(48u);
v___x_919_ = lean_uint8_to_uint32(v_c_887_);
v___x_920_ = lean_nat_add(v___x_907_, v___x_895_);
lean_dec(v___x_907_);
v_it_x27_921_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_921_, 0, v_array_871_);
lean_ctor_set(v_it_x27_921_, 1, v___x_920_);
v___x_922_ = lean_uint8_to_uint32(v_c_915_);
v___x_923_ = lean_uint32_to_nat(v___x_919_);
v___x_924_ = lean_nat_sub(v___x_923_, v___x_918_);
lean_dec(v___x_923_);
v___x_925_ = lean_uint32_to_nat(v___x_922_);
v___x_926_ = lean_nat_sub(v___x_925_, v___x_918_);
lean_dec(v___x_925_);
v___x_927_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_927_, 0, v___x_924_);
lean_ctor_set(v___x_927_, 1, v___x_926_);
v___x_928_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_928_, 0, v_it_x27_921_);
lean_ctor_set(v___x_928_, 1, v___x_927_);
return v___x_928_;
}
}
v___jp_912_:
{
lean_object* v___x_913_; lean_object* v___x_914_; 
v___x_913_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3));
v___x_914_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_914_, 0, v___x_908_);
lean_ctor_set(v___x_914_, 1, v___x_913_);
return v___x_914_;
}
}
}
}
}
}
}
}
v___jp_882_:
{
lean_object* v___x_883_; lean_object* v___x_885_; 
v___x_883_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3));
if (v_isShared_870_ == 0)
{
lean_ctor_set_tag(v___x_869_, 1);
lean_ctor_set(v___x_869_, 1, v___x_883_);
v___x_885_ = v___x_869_;
goto v_reusejp_884_;
}
else
{
lean_object* v_reuseFailAlloc_886_; 
v_reuseFailAlloc_886_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_886_, 0, v_pos_867_);
lean_ctor_set(v_reuseFailAlloc_886_, 1, v___x_883_);
v___x_885_ = v_reuseFailAlloc_886_;
goto v_reusejp_884_;
}
v_reusejp_884_:
{
return v___x_885_;
}
}
}
}
else
{
uint8_t v_c_938_; uint8_t v___x_939_; uint8_t v___x_940_; 
v_c_938_ = lean_byte_array_fget(v_array_871_, v_idx_872_);
v___x_939_ = 48;
v___x_940_ = lean_uint8_dec_le(v___x_939_, v_c_938_);
if (v___x_940_ == 0)
{
goto v___jp_933_;
}
else
{
uint8_t v___x_941_; uint8_t v___x_942_; 
v___x_941_ = 57;
v___x_942_ = lean_uint8_dec_le(v_c_938_, v___x_941_);
if (v___x_942_ == 0)
{
goto v___jp_933_;
}
else
{
lean_object* v___x_944_; uint8_t v_isShared_945_; uint8_t v_isSharedCheck_977_; 
lean_inc(v_idx_872_);
lean_inc_ref(v_array_871_);
lean_del_object(v___x_869_);
v_isSharedCheck_977_ = !lean_is_exclusive(v_pos_867_);
if (v_isSharedCheck_977_ == 0)
{
lean_object* v_unused_978_; lean_object* v_unused_979_; 
v_unused_978_ = lean_ctor_get(v_pos_867_, 1);
lean_dec(v_unused_978_);
v_unused_979_ = lean_ctor_get(v_pos_867_, 0);
lean_dec(v_unused_979_);
v___x_944_ = v_pos_867_;
v_isShared_945_ = v_isSharedCheck_977_;
goto v_resetjp_943_;
}
else
{
lean_dec(v_pos_867_);
v___x_944_ = lean_box(0);
v_isShared_945_ = v_isSharedCheck_977_;
goto v_resetjp_943_;
}
v_resetjp_943_:
{
lean_object* v___x_946_; lean_object* v___x_947_; uint8_t v___x_948_; uint8_t v_got_949_; uint8_t v___x_950_; 
v___x_946_ = lean_unsigned_to_nat(1u);
v___x_947_ = lean_nat_add(v_idx_872_, v___x_946_);
lean_dec(v_idx_872_);
v___x_948_ = 46;
v_got_949_ = lean_byte_array_fget(v_array_871_, v___x_947_);
v___x_950_ = lean_uint8_dec_eq(v_got_949_, v___x_948_);
if (v___x_950_ == 0)
{
lean_object* v_it_x27_952_; 
if (v_isShared_945_ == 0)
{
lean_ctor_set(v___x_944_, 1, v___x_947_);
v_it_x27_952_ = v___x_944_;
goto v_reusejp_951_;
}
else
{
lean_object* v_reuseFailAlloc_955_; 
v_reuseFailAlloc_955_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_955_, 0, v_array_871_);
lean_ctor_set(v_reuseFailAlloc_955_, 1, v___x_947_);
v_it_x27_952_ = v_reuseFailAlloc_955_;
goto v_reusejp_951_;
}
v_reusejp_951_:
{
lean_object* v___x_953_; lean_object* v___x_954_; 
v___x_953_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__5));
v___x_954_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_954_, 0, v_it_x27_952_);
lean_ctor_set(v___x_954_, 1, v___x_953_);
return v___x_954_;
}
}
else
{
lean_object* v___x_956_; lean_object* v___x_958_; 
v___x_956_ = lean_nat_add(v___x_947_, v___x_946_);
lean_dec(v___x_947_);
lean_inc(v___x_956_);
lean_inc_ref(v_array_871_);
if (v_isShared_945_ == 0)
{
lean_ctor_set(v___x_944_, 1, v___x_956_);
v___x_958_ = v___x_944_;
goto v_reusejp_957_;
}
else
{
lean_object* v_reuseFailAlloc_976_; 
v_reuseFailAlloc_976_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_976_, 0, v_array_871_);
lean_ctor_set(v_reuseFailAlloc_976_, 1, v___x_956_);
v___x_958_ = v_reuseFailAlloc_976_;
goto v_reusejp_957_;
}
v_reusejp_957_:
{
uint8_t v_c_962_; uint8_t v___x_963_; 
v_c_962_ = lean_byte_array_fget(v_array_871_, v___x_956_);
v___x_963_ = lean_uint8_dec_le(v___x_939_, v_c_962_);
if (v___x_963_ == 0)
{
lean_dec(v___x_956_);
lean_dec_ref(v_array_871_);
goto v___jp_959_;
}
else
{
uint8_t v___x_964_; 
v___x_964_ = lean_uint8_dec_le(v_c_962_, v___x_941_);
if (v___x_964_ == 0)
{
lean_dec(v___x_956_);
lean_dec_ref(v_array_871_);
goto v___jp_959_;
}
else
{
lean_object* v___x_965_; uint32_t v___x_966_; lean_object* v___x_967_; lean_object* v_it_x27_968_; uint32_t v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; 
lean_dec_ref(v___x_958_);
v___x_965_ = lean_unsigned_to_nat(48u);
v___x_966_ = lean_uint8_to_uint32(v_c_938_);
v___x_967_ = lean_nat_add(v___x_956_, v___x_946_);
lean_dec(v___x_956_);
v_it_x27_968_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_968_, 0, v_array_871_);
lean_ctor_set(v_it_x27_968_, 1, v___x_967_);
v___x_969_ = lean_uint8_to_uint32(v_c_962_);
v___x_970_ = lean_uint32_to_nat(v___x_966_);
v___x_971_ = lean_nat_sub(v___x_970_, v___x_965_);
lean_dec(v___x_970_);
v___x_972_ = lean_uint32_to_nat(v___x_969_);
v___x_973_ = lean_nat_sub(v___x_972_, v___x_965_);
lean_dec(v___x_972_);
v___x_974_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_974_, 0, v___x_971_);
lean_ctor_set(v___x_974_, 1, v___x_973_);
v___x_975_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_975_, 0, v_it_x27_968_);
lean_ctor_set(v___x_975_, 1, v___x_974_);
return v___x_975_;
}
}
v___jp_959_:
{
lean_object* v___x_960_; lean_object* v___x_961_; 
v___x_960_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3));
v___x_961_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_961_, 0, v___x_958_);
lean_ctor_set(v___x_961_, 1, v___x_960_);
return v___x_961_;
}
}
}
}
}
}
v___jp_933_:
{
lean_object* v___x_934_; lean_object* v___x_936_; 
v___x_934_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3));
if (v_isShared_870_ == 0)
{
lean_ctor_set_tag(v___x_869_, 1);
lean_ctor_set(v___x_869_, 1, v___x_934_);
v___x_936_ = v___x_869_;
goto v_reusejp_935_;
}
else
{
lean_object* v_reuseFailAlloc_937_; 
v_reuseFailAlloc_937_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_937_, 0, v_pos_867_);
lean_ctor_set(v_reuseFailAlloc_937_, 1, v___x_934_);
v___x_936_ = v_reuseFailAlloc_937_;
goto v_reusejp_935_;
}
v_reusejp_935_:
{
return v___x_936_;
}
}
}
}
}
else
{
lean_object* v_pos_982_; lean_object* v_err_983_; lean_object* v___x_985_; uint8_t v_isShared_986_; uint8_t v_isSharedCheck_990_; 
v_pos_982_ = lean_ctor_get(v___x_866_, 0);
v_err_983_ = lean_ctor_get(v___x_866_, 1);
v_isSharedCheck_990_ = !lean_is_exclusive(v___x_866_);
if (v_isSharedCheck_990_ == 0)
{
v___x_985_ = v___x_866_;
v_isShared_986_ = v_isSharedCheck_990_;
goto v_resetjp_984_;
}
else
{
lean_inc(v_err_983_);
lean_inc(v_pos_982_);
lean_dec(v___x_866_);
v___x_985_ = lean_box(0);
v_isShared_986_ = v_isSharedCheck_990_;
goto v_resetjp_984_;
}
v_resetjp_984_:
{
lean_object* v___x_988_; 
if (v_isShared_986_ == 0)
{
v___x_988_ = v___x_985_;
goto v_reusejp_987_;
}
else
{
lean_object* v_reuseFailAlloc_989_; 
v_reuseFailAlloc_989_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_989_, 0, v_pos_982_);
lean_ctor_set(v_reuseFailAlloc_989_, 1, v_err_983_);
v___x_988_ = v_reuseFailAlloc_989_;
goto v_reusejp_987_;
}
v_reusejp_987_:
{
return v___x_988_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersion(lean_object* v_a_991_){
_start:
{
lean_object* v___x_992_; 
v___x_992_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber(v_a_991_);
if (lean_obj_tag(v___x_992_) == 0)
{
lean_object* v_res_993_; lean_object* v_pos_994_; lean_object* v_fst_995_; lean_object* v_snd_996_; lean_object* v___x_997_; lean_object* v___x_998_; 
v_res_993_ = lean_ctor_get(v___x_992_, 1);
lean_inc(v_res_993_);
v_pos_994_ = lean_ctor_get(v___x_992_, 0);
lean_inc(v_pos_994_);
lean_dec_ref_known(v___x_992_, 2);
v_fst_995_ = lean_ctor_get(v_res_993_, 0);
lean_inc(v_fst_995_);
v_snd_996_ = lean_ctor_get(v_res_993_, 1);
lean_inc(v_snd_996_);
lean_dec(v_res_993_);
v___x_997_ = l_Std_Http_Version_ofNumber_x3f(v_fst_995_, v_snd_996_);
lean_dec(v_snd_996_);
lean_dec(v_fst_995_);
v___x_998_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg(v___x_997_, v_pos_994_);
lean_dec(v___x_997_);
return v___x_998_;
}
else
{
lean_object* v_pos_999_; lean_object* v_err_1000_; lean_object* v___x_1002_; uint8_t v_isShared_1003_; uint8_t v_isSharedCheck_1007_; 
v_pos_999_ = lean_ctor_get(v___x_992_, 0);
v_err_1000_ = lean_ctor_get(v___x_992_, 1);
v_isSharedCheck_1007_ = !lean_is_exclusive(v___x_992_);
if (v_isSharedCheck_1007_ == 0)
{
v___x_1002_ = v___x_992_;
v_isShared_1003_ = v_isSharedCheck_1007_;
goto v_resetjp_1001_;
}
else
{
lean_inc(v_err_1000_);
lean_inc(v_pos_999_);
lean_dec(v___x_992_);
v___x_1002_ = lean_box(0);
v_isShared_1003_ = v_isSharedCheck_1007_;
goto v_resetjp_1001_;
}
v_resetjp_1001_:
{
lean_object* v___x_1005_; 
if (v_isShared_1003_ == 0)
{
v___x_1005_ = v___x_1002_;
goto v_reusejp_1004_;
}
else
{
lean_object* v_reuseFailAlloc_1006_; 
v_reuseFailAlloc_1006_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1006_, 0, v_pos_999_);
lean_ctor_set(v_reuseFailAlloc_1006_, 1, v_err_1000_);
v___x_1005_ = v_reuseFailAlloc_1006_;
goto v_reusejp_1004_;
}
v_reusejp_1004_:
{
return v___x_1005_;
}
}
}
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_maxMethodLength(void){
_start:
{
lean_object* v___x_1008_; 
v___x_1008_ = lean_unsigned_to_nat(64u);
return v___x_1008_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0(lean_object* v_as_1049_, size_t v_i_1050_, size_t v_stop_1051_, lean_object* v_b_1052_){
_start:
{
uint8_t v___x_1053_; 
v___x_1053_ = lean_usize_dec_eq(v_i_1050_, v_stop_1051_);
if (v___x_1053_ == 0)
{
lean_object* v___y_1055_; lean_object* v___x_1059_; lean_object* v___y_1061_; uint8_t v___x_1072_; 
v___x_1059_ = lean_array_uget_borrowed(v_as_1049_, v_i_1050_);
v___x_1072_ = lean_unbox(v___x_1059_);
switch(v___x_1072_)
{
case 0:
{
lean_object* v___x_1073_; 
v___x_1073_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__0));
v___y_1061_ = v___x_1073_;
goto v___jp_1060_;
}
case 1:
{
lean_object* v___x_1074_; 
v___x_1074_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__1));
v___y_1061_ = v___x_1074_;
goto v___jp_1060_;
}
case 2:
{
lean_object* v___x_1075_; 
v___x_1075_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__2));
v___y_1061_ = v___x_1075_;
goto v___jp_1060_;
}
case 3:
{
lean_object* v___x_1076_; 
v___x_1076_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__3));
v___y_1061_ = v___x_1076_;
goto v___jp_1060_;
}
case 4:
{
lean_object* v___x_1077_; 
v___x_1077_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__4));
v___y_1061_ = v___x_1077_;
goto v___jp_1060_;
}
case 5:
{
lean_object* v___x_1078_; 
v___x_1078_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__5));
v___y_1061_ = v___x_1078_;
goto v___jp_1060_;
}
case 6:
{
lean_object* v___x_1079_; 
v___x_1079_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__6));
v___y_1061_ = v___x_1079_;
goto v___jp_1060_;
}
case 7:
{
lean_object* v___x_1080_; 
v___x_1080_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__7));
v___y_1061_ = v___x_1080_;
goto v___jp_1060_;
}
case 8:
{
lean_object* v___x_1081_; 
v___x_1081_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__8));
v___y_1061_ = v___x_1081_;
goto v___jp_1060_;
}
case 9:
{
lean_object* v___x_1082_; 
v___x_1082_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__9));
v___y_1061_ = v___x_1082_;
goto v___jp_1060_;
}
case 10:
{
lean_object* v___x_1083_; 
v___x_1083_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__10));
v___y_1061_ = v___x_1083_;
goto v___jp_1060_;
}
case 11:
{
lean_object* v___x_1084_; 
v___x_1084_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__11));
v___y_1061_ = v___x_1084_;
goto v___jp_1060_;
}
case 12:
{
lean_object* v___x_1085_; 
v___x_1085_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__12));
v___y_1061_ = v___x_1085_;
goto v___jp_1060_;
}
case 13:
{
lean_object* v___x_1086_; 
v___x_1086_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__13));
v___y_1061_ = v___x_1086_;
goto v___jp_1060_;
}
case 14:
{
lean_object* v___x_1087_; 
v___x_1087_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__14));
v___y_1061_ = v___x_1087_;
goto v___jp_1060_;
}
case 15:
{
lean_object* v___x_1088_; 
v___x_1088_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__15));
v___y_1061_ = v___x_1088_;
goto v___jp_1060_;
}
case 16:
{
lean_object* v___x_1089_; 
v___x_1089_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__16));
v___y_1061_ = v___x_1089_;
goto v___jp_1060_;
}
case 17:
{
lean_object* v___x_1090_; 
v___x_1090_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__17));
v___y_1061_ = v___x_1090_;
goto v___jp_1060_;
}
case 18:
{
lean_object* v___x_1091_; 
v___x_1091_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__18));
v___y_1061_ = v___x_1091_;
goto v___jp_1060_;
}
case 19:
{
lean_object* v___x_1092_; 
v___x_1092_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__19));
v___y_1061_ = v___x_1092_;
goto v___jp_1060_;
}
case 20:
{
lean_object* v___x_1093_; 
v___x_1093_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__20));
v___y_1061_ = v___x_1093_;
goto v___jp_1060_;
}
case 21:
{
lean_object* v___x_1094_; 
v___x_1094_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__21));
v___y_1061_ = v___x_1094_;
goto v___jp_1060_;
}
case 22:
{
lean_object* v___x_1095_; 
v___x_1095_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__22));
v___y_1061_ = v___x_1095_;
goto v___jp_1060_;
}
case 23:
{
lean_object* v___x_1096_; 
v___x_1096_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__23));
v___y_1061_ = v___x_1096_;
goto v___jp_1060_;
}
case 24:
{
lean_object* v___x_1097_; 
v___x_1097_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__24));
v___y_1061_ = v___x_1097_;
goto v___jp_1060_;
}
case 25:
{
lean_object* v___x_1098_; 
v___x_1098_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__25));
v___y_1061_ = v___x_1098_;
goto v___jp_1060_;
}
case 26:
{
lean_object* v___x_1099_; 
v___x_1099_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__26));
v___y_1061_ = v___x_1099_;
goto v___jp_1060_;
}
case 27:
{
lean_object* v___x_1100_; 
v___x_1100_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__27));
v___y_1061_ = v___x_1100_;
goto v___jp_1060_;
}
case 28:
{
lean_object* v___x_1101_; 
v___x_1101_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__28));
v___y_1061_ = v___x_1101_;
goto v___jp_1060_;
}
case 29:
{
lean_object* v___x_1102_; 
v___x_1102_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__29));
v___y_1061_ = v___x_1102_;
goto v___jp_1060_;
}
case 30:
{
lean_object* v___x_1103_; 
v___x_1103_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__30));
v___y_1061_ = v___x_1103_;
goto v___jp_1060_;
}
case 31:
{
lean_object* v___x_1104_; 
v___x_1104_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__31));
v___y_1061_ = v___x_1104_;
goto v___jp_1060_;
}
case 32:
{
lean_object* v___x_1105_; 
v___x_1105_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__32));
v___y_1061_ = v___x_1105_;
goto v___jp_1060_;
}
case 33:
{
lean_object* v___x_1106_; 
v___x_1106_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__33));
v___y_1061_ = v___x_1106_;
goto v___jp_1060_;
}
case 34:
{
lean_object* v___x_1107_; 
v___x_1107_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__34));
v___y_1061_ = v___x_1107_;
goto v___jp_1060_;
}
case 35:
{
lean_object* v___x_1108_; 
v___x_1108_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__35));
v___y_1061_ = v___x_1108_;
goto v___jp_1060_;
}
case 36:
{
lean_object* v___x_1109_; 
v___x_1109_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__36));
v___y_1061_ = v___x_1109_;
goto v___jp_1060_;
}
case 37:
{
lean_object* v___x_1110_; 
v___x_1110_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__37));
v___y_1061_ = v___x_1110_;
goto v___jp_1060_;
}
case 38:
{
lean_object* v___x_1111_; 
v___x_1111_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__38));
v___y_1061_ = v___x_1111_;
goto v___jp_1060_;
}
default: 
{
lean_object* v___x_1112_; 
v___x_1112_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___closed__39));
v___y_1061_ = v___x_1112_;
goto v___jp_1060_;
}
}
v___jp_1054_:
{
size_t v___x_1056_; size_t v___x_1057_; 
v___x_1056_ = ((size_t)1ULL);
v___x_1057_ = lean_usize_add(v_i_1050_, v___x_1056_);
v_i_1050_ = v___x_1057_;
v_b_1052_ = v___y_1055_;
goto _start;
}
v___jp_1060_:
{
lean_object* v_name_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; uint8_t v___x_1065_; 
lean_inc_ref(v___y_1061_);
v_name_1062_ = lean_string_to_utf8(v___y_1061_);
v___x_1063_ = lean_byte_array_size(v_name_1062_);
v___x_1064_ = lean_array_get_size(v_b_1052_);
v___x_1065_ = lean_nat_dec_lt(v___x_1063_, v___x_1064_);
if (v___x_1065_ == 0)
{
lean_dec_ref(v_name_1062_);
v___y_1055_ = v_b_1052_;
goto v___jp_1054_;
}
else
{
lean_object* v_v_1066_; lean_object* v___x_1067_; lean_object* v_xs_x27_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; 
v_v_1066_ = lean_array_fget(v_b_1052_, v___x_1063_);
v___x_1067_ = lean_box(0);
v_xs_x27_1068_ = lean_array_fset(v_b_1052_, v___x_1063_, v___x_1067_);
lean_inc(v___x_1059_);
v___x_1069_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1069_, 0, v_name_1062_);
lean_ctor_set(v___x_1069_, 1, v___x_1059_);
v___x_1070_ = lean_array_push(v_v_1066_, v___x_1069_);
v___x_1071_ = lean_array_fset(v_xs_x27_1068_, v___x_1063_, v___x_1070_);
v___y_1055_ = v___x_1071_;
goto v___jp_1054_;
}
}
}
else
{
return v_b_1052_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0___boxed(lean_object* v_as_1113_, lean_object* v_i_1114_, lean_object* v_stop_1115_, lean_object* v_b_1116_){
_start:
{
size_t v_i_boxed_1117_; size_t v_stop_boxed_1118_; lean_object* v_res_1119_; 
v_i_boxed_1117_ = lean_unbox_usize(v_i_1114_);
lean_dec(v_i_1114_);
v_stop_boxed_1118_ = lean_unbox_usize(v_stop_1115_);
lean_dec(v_stop_1115_);
v_res_1119_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0(v_as_1113_, v_i_boxed_1117_, v_stop_boxed_1118_, v_b_1116_);
lean_dec_ref(v_as_1113_);
return v_res_1119_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__1(void){
_start:
{
lean_object* v___x_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; 
v___x_1122_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__0));
v___x_1123_ = lean_unsigned_to_nat(64u);
v___x_1124_ = lean_mk_array(v___x_1123_, v___x_1122_);
return v___x_1124_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__2(void){
_start:
{
lean_object* v___x_1125_; lean_object* v___x_1126_; 
v___x_1125_ = l_Std_Http_Method_all;
v___x_1126_ = lean_array_get_size(v___x_1125_);
return v___x_1126_;
}
}
static uint8_t _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__3(void){
_start:
{
lean_object* v___x_1127_; lean_object* v___x_1128_; uint8_t v___x_1129_; 
v___x_1127_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__2, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__2_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__2);
v___x_1128_ = lean_unsigned_to_nat(0u);
v___x_1129_ = lean_nat_dec_lt(v___x_1128_, v___x_1127_);
return v___x_1129_;
}
}
static size_t _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__4(void){
_start:
{
lean_object* v___x_1130_; size_t v___x_1131_; 
v___x_1130_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__2, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__2_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__2);
v___x_1131_ = lean_usize_of_nat(v___x_1130_);
return v___x_1131_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__5(void){
_start:
{
lean_object* v___x_1132_; size_t v___x_1133_; size_t v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; 
v___x_1132_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__1);
v___x_1133_ = lean_usize_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__4, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__4_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__4);
v___x_1134_ = ((size_t)0ULL);
v___x_1135_ = l_Std_Http_Method_all;
v___x_1136_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength_spec__0(v___x_1135_, v___x_1134_, v___x_1133_, v___x_1132_);
return v___x_1136_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength(void){
_start:
{
lean_object* v___x_1137_; uint8_t v___x_1138_; 
v___x_1137_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__1);
v___x_1138_ = lean_uint8_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__3, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__3_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__3);
if (v___x_1138_ == 0)
{
return v___x_1137_;
}
else
{
lean_object* v___x_1139_; 
v___x_1139_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__5, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__5_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength___closed__5);
return v___x_1139_;
}
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt_spec__0(lean_object* v_x_1140_, lean_object* v_x_1141_){
_start:
{
if (lean_obj_tag(v_x_1140_) == 0)
{
if (lean_obj_tag(v_x_1141_) == 0)
{
uint8_t v___x_1142_; 
v___x_1142_ = 1;
return v___x_1142_;
}
else
{
uint8_t v___x_1143_; 
v___x_1143_ = 0;
return v___x_1143_;
}
}
else
{
if (lean_obj_tag(v_x_1141_) == 0)
{
uint8_t v___x_1144_; 
v___x_1144_ = 0;
return v___x_1144_;
}
else
{
lean_object* v_val_1145_; lean_object* v_val_1146_; uint8_t v___x_1147_; uint8_t v___x_1148_; uint8_t v___x_1149_; 
v_val_1145_ = lean_ctor_get(v_x_1140_, 0);
v_val_1146_ = lean_ctor_get(v_x_1141_, 0);
v___x_1147_ = lean_unbox(v_val_1145_);
v___x_1148_ = lean_unbox(v_val_1146_);
v___x_1149_ = lean_uint8_dec_eq(v___x_1147_, v___x_1148_);
return v___x_1149_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt_spec__0___boxed(lean_object* v_x_1150_, lean_object* v_x_1151_){
_start:
{
uint8_t v_res_1152_; lean_object* v_r_1153_; 
v_res_1152_ = l_instBEqOption_beq___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt_spec__0(v_x_1150_, v_x_1151_);
lean_dec(v_x_1151_);
lean_dec(v_x_1150_);
v_r_1153_ = lean_box(v_res_1152_);
return v_r_1153_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt___usize(lean_object* v_a_1154_, size_t v_start_1155_, lean_object* v_name_1156_, size_t v_i_1157_){
_start:
{
lean_object* v_i_1158_; size_t v___x_1159_; uint8_t v___x_1160_; 
v_i_1158_ = lean_usize_to_nat(v_i_1157_);
v___x_1159_ = lean_sarray_size(v_name_1156_);
v___x_1160_ = lean_usize_dec_lt(v_i_1157_, v___x_1159_);
if (v___x_1160_ == 0)
{
uint8_t v___x_1161_; 
lean_dec(v_i_1158_);
v___x_1161_ = 1;
return v___x_1161_;
}
else
{
lean_object* v_start_1162_; lean_object* v___y_1164_; lean_object* v___x_1172_; lean_object* v___x_1173_; uint8_t v___x_1174_; 
v_start_1162_ = lean_usize_to_nat(v_start_1155_);
v___x_1172_ = lean_nat_add(v_start_1162_, v_i_1158_);
lean_dec(v_i_1158_);
lean_dec(v_start_1162_);
v___x_1173_ = lean_byte_array_size(v_a_1154_);
v___x_1174_ = lean_nat_dec_lt(v___x_1172_, v___x_1173_);
lean_dec(v___x_1172_);
if (v___x_1174_ == 0)
{
lean_object* v___x_1175_; 
v___x_1175_ = lean_box(0);
v___y_1164_ = v___x_1175_;
goto v___jp_1163_;
}
else
{
size_t v___x_1176_; uint8_t v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; 
v___x_1176_ = lean_usize_add(v_start_1155_, v_i_1157_);
v___x_1177_ = lean_byte_array_uget(v_a_1154_, v___x_1176_);
v___x_1178_ = lean_box(v___x_1177_);
v___x_1179_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1179_, 0, v___x_1178_);
v___y_1164_ = v___x_1179_;
goto v___jp_1163_;
}
v___jp_1163_:
{
uint8_t v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; uint8_t v___x_1168_; 
v___x_1165_ = lean_byte_array_uget(v_name_1156_, v_i_1157_);
v___x_1166_ = lean_box(v___x_1165_);
v___x_1167_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1167_, 0, v___x_1166_);
v___x_1168_ = l_instBEqOption_beq___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt_spec__0(v___y_1164_, v___x_1167_);
lean_dec_ref_known(v___x_1167_, 1);
lean_dec(v___y_1164_);
if (v___x_1168_ == 0)
{
return v___x_1168_;
}
else
{
size_t v___x_1169_; size_t v___x_1170_; 
v___x_1169_ = ((size_t)1ULL);
v___x_1170_ = lean_usize_add(v_i_1157_, v___x_1169_);
v_i_1157_ = v___x_1170_;
goto _start;
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt(lean_object* v_a_1180_, lean_object* v_start_1181_, lean_object* v_name_1182_, lean_object* v_i_1183_){
_start:
{
uint8_t v___x_1204_; 
v___x_1204_ = lean_is_scalar(v_start_1181_);
if (v___x_1204_ == 0)
{
goto v___jp_1184_;
}
else
{
uint8_t v___x_1205_; 
v___x_1205_ = lean_is_scalar(v_i_1183_);
if (v___x_1205_ == 0)
{
goto v___jp_1184_;
}
else
{
size_t v___x_1206_; size_t v___x_1207_; uint8_t v___x_1208_; 
v___x_1206_ = lean_usize_of_nat(v_start_1181_);
v___x_1207_ = lean_usize_of_nat(v_i_1183_);
lean_dec(v_i_1183_);
v___x_1208_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt___usize(v_a_1180_, v___x_1206_, v_name_1182_, v___x_1207_);
return v___x_1208_;
}
}
v___jp_1184_:
{
lean_object* v___x_1185_; uint8_t v___x_1186_; 
v___x_1185_ = lean_byte_array_size(v_name_1182_);
v___x_1186_ = lean_nat_dec_lt(v_i_1183_, v___x_1185_);
if (v___x_1186_ == 0)
{
uint8_t v___x_1187_; 
lean_dec(v_i_1183_);
v___x_1187_ = 1;
return v___x_1187_;
}
else
{
lean_object* v___y_1189_; lean_object* v___x_1197_; lean_object* v___x_1198_; uint8_t v___x_1199_; 
v___x_1197_ = lean_nat_add(v_start_1181_, v_i_1183_);
v___x_1198_ = lean_byte_array_size(v_a_1180_);
v___x_1199_ = lean_nat_dec_lt(v___x_1197_, v___x_1198_);
if (v___x_1199_ == 0)
{
lean_object* v___x_1200_; 
lean_dec(v___x_1197_);
v___x_1200_ = lean_box(0);
v___y_1189_ = v___x_1200_;
goto v___jp_1188_;
}
else
{
uint8_t v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; 
v___x_1201_ = lean_byte_array_fget(v_a_1180_, v___x_1197_);
lean_dec(v___x_1197_);
v___x_1202_ = lean_box(v___x_1201_);
v___x_1203_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1203_, 0, v___x_1202_);
v___y_1189_ = v___x_1203_;
goto v___jp_1188_;
}
v___jp_1188_:
{
uint8_t v___x_1190_; lean_object* v___x_1191_; lean_object* v___x_1192_; uint8_t v___x_1193_; 
v___x_1190_ = lean_byte_array_fget(v_name_1182_, v_i_1183_);
v___x_1191_ = lean_box(v___x_1190_);
v___x_1192_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1192_, 0, v___x_1191_);
v___x_1193_ = l_instBEqOption_beq___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt_spec__0(v___y_1189_, v___x_1192_);
lean_dec_ref_known(v___x_1192_, 1);
lean_dec(v___y_1189_);
if (v___x_1193_ == 0)
{
lean_dec(v_i_1183_);
return v___x_1193_;
}
else
{
lean_object* v___x_1194_; lean_object* v___x_1195_; 
v___x_1194_ = lean_unsigned_to_nat(1u);
v___x_1195_ = lean_nat_add(v_i_1183_, v___x_1194_);
lean_dec(v_i_1183_);
v_i_1183_ = v___x_1195_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt___usize___boxed(lean_object* v_a_1209_, lean_object* v_start_1210_, lean_object* v_name_1211_, lean_object* v_i_1212_){
_start:
{
size_t v_start_boxed_1213_; size_t v_i_boxed_1214_; uint8_t v_res_1215_; lean_object* v_r_1216_; 
v_start_boxed_1213_ = lean_unbox_usize(v_start_1210_);
lean_dec(v_start_1210_);
v_i_boxed_1214_ = lean_unbox_usize(v_i_1212_);
lean_dec(v_i_1212_);
v_res_1215_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt___usize(v_a_1209_, v_start_boxed_1213_, v_name_1211_, v_i_boxed_1214_);
lean_dec_ref(v_name_1211_);
lean_dec_ref(v_a_1209_);
v_r_1216_ = lean_box(v_res_1215_);
return v_r_1216_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt___boxed(lean_object* v_a_1217_, lean_object* v_start_1218_, lean_object* v_name_1219_, lean_object* v_i_1220_){
_start:
{
uint8_t v_res_1221_; lean_object* v_r_1222_; 
v_res_1221_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt(v_a_1217_, v_start_1218_, v_name_1219_, v_i_1220_);
lean_dec_ref(v_name_1219_);
lean_dec(v_start_1218_);
lean_dec_ref(v_a_1217_);
v_r_1222_ = lean_box(v_res_1221_);
return v_r_1222_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___lam__0(lean_object* v_a_1223_, lean_object* v_start_1224_, lean_object* v___x_1225_, lean_object* v___x_1226_, lean_object* v_a_1227_, lean_object* v_x_1228_, lean_object* v___y_1229_){
_start:
{
lean_object* v_fst_1230_; lean_object* v___x_1231_; uint8_t v___x_1232_; 
v_fst_1230_ = lean_ctor_get(v_a_1227_, 0);
v___x_1231_ = lean_unsigned_to_nat(0u);
v___x_1232_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt(v_a_1223_, v_start_1224_, v_fst_1230_, v___x_1231_);
if (v___x_1232_ == 0)
{
lean_object* v___x_1233_; 
lean_dec_ref(v_a_1227_);
v___x_1233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1233_, 0, v___x_1225_);
return v___x_1233_;
}
else
{
lean_object* v___x_1234_; lean_object* v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; 
lean_dec_ref(v___x_1225_);
v___x_1234_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1234_, 0, v_a_1227_);
v___x_1235_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1235_, 0, v___x_1234_);
v___x_1236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1236_, 0, v___x_1235_);
lean_ctor_set(v___x_1236_, 1, v___x_1226_);
v___x_1237_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1237_, 0, v___x_1236_);
return v___x_1237_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___lam__0___boxed(lean_object* v_a_1238_, lean_object* v_start_1239_, lean_object* v___x_1240_, lean_object* v___x_1241_, lean_object* v_a_1242_, lean_object* v_x_1243_, lean_object* v___y_1244_){
_start:
{
lean_object* v_res_1245_; 
v_res_1245_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___lam__0(v_a_1238_, v_start_1239_, v___x_1240_, v___x_1241_, v_a_1242_, v_x_1243_, v___y_1244_);
lean_dec_ref(v___y_1244_);
lean_dec(v_start_1239_);
lean_dec_ref(v_a_1238_);
return v_res_1245_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__0(void){
_start:
{
lean_object* v___x_1246_; lean_object* v___x_1247_; 
v___x_1246_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength;
v___x_1247_ = lean_array_get_size(v___x_1246_);
return v___x_1247_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f(lean_object* v_a_1270_, lean_object* v_start_1271_, lean_object* v_n_1272_){
_start:
{
lean_object* v___x_1273_; lean_object* v___x_1274_; uint8_t v___x_1275_; 
v___x_1273_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength;
v___x_1274_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__0);
v___x_1275_ = lean_nat_dec_lt(v_n_1272_, v___x_1274_);
if (v___x_1275_ == 0)
{
lean_object* v___x_1276_; 
lean_dec(v_start_1271_);
lean_dec_ref(v_a_1270_);
v___x_1276_ = lean_box(0);
return v___x_1276_;
}
else
{
lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___f_1282_; size_t v_sz_1283_; size_t v___x_1284_; lean_object* v___x_1285_; lean_object* v_fst_1286_; 
v___x_1277_ = lean_array_fget_borrowed(v___x_1273_, v_n_1272_);
v___x_1278_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__10));
v___x_1279_ = lean_box(0);
v___x_1280_ = lean_box(0);
v___x_1281_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__11));
v___f_1282_ = lean_alloc_closure((void*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___lam__0___boxed), 7, 4);
lean_closure_set(v___f_1282_, 0, v_a_1270_);
lean_closure_set(v___f_1282_, 1, v_start_1271_);
lean_closure_set(v___f_1282_, 2, v___x_1281_);
lean_closure_set(v___f_1282_, 3, v___x_1280_);
v_sz_1283_ = lean_array_size(v___x_1277_);
v___x_1284_ = ((size_t)0ULL);
lean_inc(v___x_1277_);
v___x_1285_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1278_, v___x_1277_, v___f_1282_, v_sz_1283_, v___x_1284_, v___x_1281_);
v_fst_1286_ = lean_ctor_get(v___x_1285_, 0);
lean_inc(v_fst_1286_);
lean_dec(v___x_1285_);
if (lean_obj_tag(v_fst_1286_) == 0)
{
return v___x_1279_;
}
else
{
lean_object* v_val_1287_; 
v_val_1287_ = lean_ctor_get(v_fst_1286_, 0);
lean_inc(v_val_1287_);
lean_dec_ref_known(v_fst_1286_, 1);
if (lean_obj_tag(v_val_1287_) == 0)
{
return v___x_1279_;
}
else
{
lean_object* v_val_1288_; lean_object* v___x_1290_; uint8_t v_isShared_1291_; uint8_t v_isSharedCheck_1296_; 
v_val_1288_ = lean_ctor_get(v_val_1287_, 0);
v_isSharedCheck_1296_ = !lean_is_exclusive(v_val_1287_);
if (v_isSharedCheck_1296_ == 0)
{
v___x_1290_ = v_val_1287_;
v_isShared_1291_ = v_isSharedCheck_1296_;
goto v_resetjp_1289_;
}
else
{
lean_inc(v_val_1288_);
lean_dec(v_val_1287_);
v___x_1290_ = lean_box(0);
v_isShared_1291_ = v_isSharedCheck_1296_;
goto v_resetjp_1289_;
}
v_resetjp_1289_:
{
lean_object* v_snd_1292_; lean_object* v___x_1294_; 
v_snd_1292_ = lean_ctor_get(v_val_1288_, 1);
lean_inc(v_snd_1292_);
lean_dec(v_val_1288_);
if (v_isShared_1291_ == 0)
{
lean_ctor_set(v___x_1290_, 0, v_snd_1292_);
v___x_1294_ = v___x_1290_;
goto v_reusejp_1293_;
}
else
{
lean_object* v_reuseFailAlloc_1295_; 
v_reuseFailAlloc_1295_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1295_, 0, v_snd_1292_);
v___x_1294_ = v_reuseFailAlloc_1295_;
goto v_reusejp_1293_;
}
v_reusejp_1293_:
{
return v___x_1294_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___boxed(lean_object* v_a_1297_, lean_object* v_start_1298_, lean_object* v_n_1299_){
_start:
{
lean_object* v_res_1300_; 
v_res_1300_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f(v_a_1297_, v_start_1298_, v_n_1299_);
lean_dec(v_n_1299_);
return v_res_1300_;
}
}
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized_spec__0___redArg(lean_object* v_a_1301_, size_t v_i_1302_, size_t v_stop_1303_){
_start:
{
uint8_t v___x_1304_; 
v___x_1304_ = lean_usize_dec_lt(v_i_1302_, v_stop_1303_);
if (v___x_1304_ == 0)
{
return v_i_1302_;
}
else
{
uint8_t v___x_1309_; uint32_t v___x_1310_; uint32_t v___x_1311_; uint8_t v___x_1312_; 
v___x_1309_ = lean_byte_array_uget(v_a_1301_, v_i_1302_);
v___x_1310_ = lean_uint8_to_uint32(v___x_1309_);
v___x_1311_ = 33;
v___x_1312_ = lean_uint32_dec_eq(v___x_1310_, v___x_1311_);
if (v___x_1312_ == 0)
{
uint32_t v___x_1313_; uint8_t v___x_1314_; 
v___x_1313_ = 35;
v___x_1314_ = lean_uint32_dec_eq(v___x_1310_, v___x_1313_);
if (v___x_1314_ == 0)
{
uint32_t v___x_1315_; uint8_t v___x_1316_; 
v___x_1315_ = 36;
v___x_1316_ = lean_uint32_dec_eq(v___x_1310_, v___x_1315_);
if (v___x_1316_ == 0)
{
uint32_t v___x_1317_; uint8_t v___x_1318_; 
v___x_1317_ = 37;
v___x_1318_ = lean_uint32_dec_eq(v___x_1310_, v___x_1317_);
if (v___x_1318_ == 0)
{
uint32_t v___x_1319_; uint8_t v___x_1320_; 
v___x_1319_ = 38;
v___x_1320_ = lean_uint32_dec_eq(v___x_1310_, v___x_1319_);
if (v___x_1320_ == 0)
{
uint32_t v___x_1321_; uint8_t v___x_1322_; 
v___x_1321_ = 39;
v___x_1322_ = lean_uint32_dec_eq(v___x_1310_, v___x_1321_);
if (v___x_1322_ == 0)
{
uint32_t v___x_1323_; uint8_t v___x_1324_; 
v___x_1323_ = 42;
v___x_1324_ = lean_uint32_dec_eq(v___x_1310_, v___x_1323_);
if (v___x_1324_ == 0)
{
uint32_t v___x_1325_; uint8_t v___x_1326_; 
v___x_1325_ = 43;
v___x_1326_ = lean_uint32_dec_eq(v___x_1310_, v___x_1325_);
if (v___x_1326_ == 0)
{
uint32_t v___x_1327_; uint8_t v___x_1328_; 
v___x_1327_ = 45;
v___x_1328_ = lean_uint32_dec_eq(v___x_1310_, v___x_1327_);
if (v___x_1328_ == 0)
{
uint32_t v___x_1329_; uint8_t v___x_1330_; 
v___x_1329_ = 46;
v___x_1330_ = lean_uint32_dec_eq(v___x_1310_, v___x_1329_);
if (v___x_1330_ == 0)
{
uint32_t v___x_1331_; uint8_t v___x_1332_; 
v___x_1331_ = 94;
v___x_1332_ = lean_uint32_dec_eq(v___x_1310_, v___x_1331_);
if (v___x_1332_ == 0)
{
uint32_t v___x_1333_; uint8_t v___x_1334_; 
v___x_1333_ = 95;
v___x_1334_ = lean_uint32_dec_eq(v___x_1310_, v___x_1333_);
if (v___x_1334_ == 0)
{
uint32_t v___x_1335_; uint8_t v___x_1336_; 
v___x_1335_ = 96;
v___x_1336_ = lean_uint32_dec_eq(v___x_1310_, v___x_1335_);
if (v___x_1336_ == 0)
{
uint32_t v___x_1337_; uint8_t v___x_1338_; 
v___x_1337_ = 124;
v___x_1338_ = lean_uint32_dec_eq(v___x_1310_, v___x_1337_);
if (v___x_1338_ == 0)
{
uint32_t v___x_1339_; uint8_t v___x_1340_; 
v___x_1339_ = 126;
v___x_1340_ = lean_uint32_dec_eq(v___x_1310_, v___x_1339_);
if (v___x_1340_ == 0)
{
uint32_t v___x_1351_; uint8_t v___x_1352_; 
v___x_1351_ = 48;
v___x_1352_ = lean_uint32_dec_le(v___x_1351_, v___x_1310_);
if (v___x_1352_ == 0)
{
goto v___jp_1346_;
}
else
{
uint32_t v___x_1353_; uint8_t v___x_1354_; 
v___x_1353_ = 57;
v___x_1354_ = lean_uint32_dec_le(v___x_1310_, v___x_1353_);
if (v___x_1354_ == 0)
{
goto v___jp_1346_;
}
else
{
goto v___jp_1305_;
}
}
v___jp_1341_:
{
uint32_t v___x_1342_; uint8_t v___x_1343_; 
v___x_1342_ = 97;
v___x_1343_ = lean_uint32_dec_le(v___x_1342_, v___x_1310_);
if (v___x_1343_ == 0)
{
return v_i_1302_;
}
else
{
uint32_t v___x_1344_; uint8_t v___x_1345_; 
v___x_1344_ = 122;
v___x_1345_ = lean_uint32_dec_le(v___x_1310_, v___x_1344_);
if (v___x_1345_ == 0)
{
return v_i_1302_;
}
else
{
goto v___jp_1305_;
}
}
}
v___jp_1346_:
{
uint32_t v___x_1347_; uint8_t v___x_1348_; 
v___x_1347_ = 65;
v___x_1348_ = lean_uint32_dec_le(v___x_1347_, v___x_1310_);
if (v___x_1348_ == 0)
{
goto v___jp_1341_;
}
else
{
uint32_t v___x_1349_; uint8_t v___x_1350_; 
v___x_1349_ = 90;
v___x_1350_ = lean_uint32_dec_le(v___x_1310_, v___x_1349_);
if (v___x_1350_ == 0)
{
goto v___jp_1341_;
}
else
{
goto v___jp_1305_;
}
}
}
}
else
{
goto v___jp_1305_;
}
}
else
{
goto v___jp_1305_;
}
}
else
{
goto v___jp_1305_;
}
}
else
{
goto v___jp_1305_;
}
}
else
{
goto v___jp_1305_;
}
}
else
{
goto v___jp_1305_;
}
}
else
{
goto v___jp_1305_;
}
}
else
{
goto v___jp_1305_;
}
}
else
{
goto v___jp_1305_;
}
}
else
{
goto v___jp_1305_;
}
}
else
{
goto v___jp_1305_;
}
}
else
{
goto v___jp_1305_;
}
}
else
{
goto v___jp_1305_;
}
}
else
{
goto v___jp_1305_;
}
}
else
{
goto v___jp_1305_;
}
v___jp_1305_:
{
size_t v___x_1306_; size_t v___x_1307_; 
v___x_1306_ = ((size_t)1ULL);
v___x_1307_ = lean_usize_add(v_i_1302_, v___x_1306_);
v_i_1302_ = v___x_1307_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized_spec__0___redArg___boxed(lean_object* v_a_1355_, lean_object* v_i_1356_, lean_object* v_stop_1357_){
_start:
{
size_t v_i_boxed_1358_; size_t v_stop_boxed_1359_; size_t v_res_1360_; lean_object* v_r_1361_; 
v_i_boxed_1358_ = lean_unbox_usize(v_i_1356_);
lean_dec(v_i_1356_);
v_stop_boxed_1359_ = lean_unbox_usize(v_stop_1357_);
lean_dec(v_stop_1357_);
v_res_1360_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized_spec__0___redArg(v_a_1355_, v_i_boxed_1358_, v_stop_boxed_1359_);
lean_dec_ref(v_a_1355_);
v_r_1361_ = lean_box_usize(v_res_1360_);
return v_r_1361_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized(lean_object* v_limits_1368_, uint8_t v_long_1369_, lean_object* v_a_1370_){
_start:
{
lean_object* v___y_1372_; lean_object* v_array_1373_; lean_object* v_idx_1374_; 
if (v_long_1369_ == 0)
{
lean_object* v_array_1386_; lean_object* v_idx_1387_; 
v_array_1386_ = lean_ctor_get(v_a_1370_, 0);
lean_inc_ref(v_array_1386_);
v_idx_1387_ = lean_ctor_get(v_a_1370_, 1);
lean_inc(v_idx_1387_);
v___y_1372_ = v_a_1370_;
v_array_1373_ = v_array_1386_;
v_idx_1374_ = v_idx_1387_;
goto v___jp_1371_;
}
else
{
lean_object* v_maxStartLineLength_1388_; lean_object* v_array_1389_; lean_object* v_idx_1390_; lean_object* v___x_1392_; uint8_t v_isShared_1393_; uint8_t v_isSharedCheck_1494_; 
v_maxStartLineLength_1388_ = lean_ctor_get(v_limits_1368_, 5);
v_array_1389_ = lean_ctor_get(v_a_1370_, 0);
v_idx_1390_ = lean_ctor_get(v_a_1370_, 1);
v_isSharedCheck_1494_ = !lean_is_exclusive(v_a_1370_);
if (v_isSharedCheck_1494_ == 0)
{
v___x_1392_ = v_a_1370_;
v_isShared_1393_ = v_isSharedCheck_1494_;
goto v_resetjp_1391_;
}
else
{
lean_inc(v_idx_1390_);
lean_inc(v_array_1389_);
lean_dec(v_a_1370_);
v___x_1392_ = lean_box(0);
v_isShared_1393_ = v_isSharedCheck_1494_;
goto v_resetjp_1391_;
}
v_resetjp_1391_:
{
lean_object* v_pos_1395_; lean_object* v___y_1399_; lean_object* v___y_1400_; uint32_t v___y_1401_; lean_object* v___y_1407_; lean_object* v___y_1408_; uint32_t v___y_1409_; lean_object* v___y_1415_; lean_object* v___y_1416_; lean_object* v_lower_1417_; lean_object* v_upper_1418_; lean_object* v___y_1461_; lean_object* v___y_1462_; lean_object* v___y_1463_; lean_object* v___y_1464_; lean_object* v___y_1467_; lean_object* v_stop_1474_; lean_object* v___y_1476_; lean_object* v___y_1484_; lean_object* v___x_1492_; uint8_t v___x_1493_; 
v_stop_1474_ = lean_nat_add(v_idx_1390_, v_maxStartLineLength_1388_);
v___x_1492_ = lean_byte_array_size(v_array_1389_);
v___x_1493_ = lean_nat_dec_le(v_stop_1474_, v___x_1492_);
if (v___x_1493_ == 0)
{
v___y_1484_ = v___x_1492_;
goto v___jp_1483_;
}
else
{
lean_inc(v_stop_1474_);
v___y_1484_ = v_stop_1474_;
goto v___jp_1483_;
}
v___jp_1394_:
{
lean_object* v___x_1396_; lean_object* v___x_1397_; 
v___x_1396_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized___closed__3));
v___x_1397_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1397_, 0, v_pos_1395_);
lean_ctor_set(v___x_1397_, 1, v___x_1396_);
return v___x_1397_;
}
v___jp_1398_:
{
uint32_t v___x_1402_; uint8_t v___x_1403_; 
v___x_1402_ = 97;
v___x_1403_ = lean_uint32_dec_le(v___x_1402_, v___y_1401_);
if (v___x_1403_ == 0)
{
v___y_1372_ = v___y_1399_;
v_array_1373_ = v_array_1389_;
v_idx_1374_ = v___y_1400_;
goto v___jp_1371_;
}
else
{
uint32_t v___x_1404_; uint8_t v___x_1405_; 
v___x_1404_ = 122;
v___x_1405_ = lean_uint32_dec_le(v___y_1401_, v___x_1404_);
if (v___x_1405_ == 0)
{
v___y_1372_ = v___y_1399_;
v_array_1373_ = v_array_1389_;
v_idx_1374_ = v___y_1400_;
goto v___jp_1371_;
}
else
{
lean_dec(v___y_1400_);
lean_dec_ref(v_array_1389_);
v_pos_1395_ = v___y_1399_;
goto v___jp_1394_;
}
}
}
v___jp_1406_:
{
uint32_t v___x_1410_; uint8_t v___x_1411_; 
v___x_1410_ = 65;
v___x_1411_ = lean_uint32_dec_le(v___x_1410_, v___y_1409_);
if (v___x_1411_ == 0)
{
v___y_1399_ = v___y_1407_;
v___y_1400_ = v___y_1408_;
v___y_1401_ = v___y_1409_;
goto v___jp_1398_;
}
else
{
uint32_t v___x_1412_; uint8_t v___x_1413_; 
v___x_1412_ = 90;
v___x_1413_ = lean_uint32_dec_le(v___y_1409_, v___x_1412_);
if (v___x_1413_ == 0)
{
v___y_1399_ = v___y_1407_;
v___y_1400_ = v___y_1408_;
v___y_1401_ = v___y_1409_;
goto v___jp_1398_;
}
else
{
lean_dec(v___y_1408_);
lean_dec_ref(v_array_1389_);
v_pos_1395_ = v___y_1407_;
goto v___jp_1394_;
}
}
}
v___jp_1414_:
{
lean_object* v___x_1419_; lean_object* v___x_1420_; uint8_t v___x_1421_; 
lean_inc_ref(v_array_1389_);
v___x_1419_ = l_ByteArray_toByteSlice(v_array_1389_, v_lower_1417_, v_upper_1418_);
v___x_1420_ = l_ByteSlice_size(v___x_1419_);
lean_dec_ref(v___x_1419_);
v___x_1421_ = lean_nat_dec_eq(v___x_1420_, v_maxStartLineLength_1388_);
lean_dec(v___x_1420_);
if (v___x_1421_ == 0)
{
v___y_1372_ = v___y_1415_;
v_array_1373_ = v_array_1389_;
v_idx_1374_ = v___y_1416_;
goto v___jp_1371_;
}
else
{
lean_object* v___x_1422_; uint8_t v___x_1423_; 
v___x_1422_ = lean_byte_array_size(v_array_1389_);
v___x_1423_ = lean_nat_dec_lt(v___y_1416_, v___x_1422_);
if (v___x_1423_ == 0)
{
v___y_1372_ = v___y_1415_;
v_array_1373_ = v_array_1389_;
v_idx_1374_ = v___y_1416_;
goto v___jp_1371_;
}
else
{
uint8_t v___x_1424_; uint32_t v___x_1425_; uint32_t v___x_1426_; uint8_t v___x_1427_; 
v___x_1424_ = lean_byte_array_fget(v_array_1389_, v___y_1416_);
v___x_1425_ = lean_uint8_to_uint32(v___x_1424_);
v___x_1426_ = 33;
v___x_1427_ = lean_uint32_dec_eq(v___x_1425_, v___x_1426_);
if (v___x_1427_ == 0)
{
uint32_t v___x_1428_; uint8_t v___x_1429_; 
v___x_1428_ = 35;
v___x_1429_ = lean_uint32_dec_eq(v___x_1425_, v___x_1428_);
if (v___x_1429_ == 0)
{
uint32_t v___x_1430_; uint8_t v___x_1431_; 
v___x_1430_ = 36;
v___x_1431_ = lean_uint32_dec_eq(v___x_1425_, v___x_1430_);
if (v___x_1431_ == 0)
{
uint32_t v___x_1432_; uint8_t v___x_1433_; 
v___x_1432_ = 37;
v___x_1433_ = lean_uint32_dec_eq(v___x_1425_, v___x_1432_);
if (v___x_1433_ == 0)
{
uint32_t v___x_1434_; uint8_t v___x_1435_; 
v___x_1434_ = 38;
v___x_1435_ = lean_uint32_dec_eq(v___x_1425_, v___x_1434_);
if (v___x_1435_ == 0)
{
uint32_t v___x_1436_; uint8_t v___x_1437_; 
v___x_1436_ = 39;
v___x_1437_ = lean_uint32_dec_eq(v___x_1425_, v___x_1436_);
if (v___x_1437_ == 0)
{
uint32_t v___x_1438_; uint8_t v___x_1439_; 
v___x_1438_ = 42;
v___x_1439_ = lean_uint32_dec_eq(v___x_1425_, v___x_1438_);
if (v___x_1439_ == 0)
{
uint32_t v___x_1440_; uint8_t v___x_1441_; 
v___x_1440_ = 43;
v___x_1441_ = lean_uint32_dec_eq(v___x_1425_, v___x_1440_);
if (v___x_1441_ == 0)
{
uint32_t v___x_1442_; uint8_t v___x_1443_; 
v___x_1442_ = 45;
v___x_1443_ = lean_uint32_dec_eq(v___x_1425_, v___x_1442_);
if (v___x_1443_ == 0)
{
uint32_t v___x_1444_; uint8_t v___x_1445_; 
v___x_1444_ = 46;
v___x_1445_ = lean_uint32_dec_eq(v___x_1425_, v___x_1444_);
if (v___x_1445_ == 0)
{
uint32_t v___x_1446_; uint8_t v___x_1447_; 
v___x_1446_ = 94;
v___x_1447_ = lean_uint32_dec_eq(v___x_1425_, v___x_1446_);
if (v___x_1447_ == 0)
{
uint32_t v___x_1448_; uint8_t v___x_1449_; 
v___x_1448_ = 95;
v___x_1449_ = lean_uint32_dec_eq(v___x_1425_, v___x_1448_);
if (v___x_1449_ == 0)
{
uint32_t v___x_1450_; uint8_t v___x_1451_; 
v___x_1450_ = 96;
v___x_1451_ = lean_uint32_dec_eq(v___x_1425_, v___x_1450_);
if (v___x_1451_ == 0)
{
uint32_t v___x_1452_; uint8_t v___x_1453_; 
v___x_1452_ = 124;
v___x_1453_ = lean_uint32_dec_eq(v___x_1425_, v___x_1452_);
if (v___x_1453_ == 0)
{
uint32_t v___x_1454_; uint8_t v___x_1455_; 
v___x_1454_ = 126;
v___x_1455_ = lean_uint32_dec_eq(v___x_1425_, v___x_1454_);
if (v___x_1455_ == 0)
{
uint32_t v___x_1456_; uint8_t v___x_1457_; 
v___x_1456_ = 48;
v___x_1457_ = lean_uint32_dec_le(v___x_1456_, v___x_1425_);
if (v___x_1457_ == 0)
{
v___y_1407_ = v___y_1415_;
v___y_1408_ = v___y_1416_;
v___y_1409_ = v___x_1425_;
goto v___jp_1406_;
}
else
{
uint32_t v___x_1458_; uint8_t v___x_1459_; 
v___x_1458_ = 57;
v___x_1459_ = lean_uint32_dec_le(v___x_1425_, v___x_1458_);
if (v___x_1459_ == 0)
{
v___y_1407_ = v___y_1415_;
v___y_1408_ = v___y_1416_;
v___y_1409_ = v___x_1425_;
goto v___jp_1406_;
}
else
{
lean_dec(v___y_1416_);
lean_dec_ref(v_array_1389_);
v_pos_1395_ = v___y_1415_;
goto v___jp_1394_;
}
}
}
else
{
lean_dec(v___y_1416_);
lean_dec_ref(v_array_1389_);
v_pos_1395_ = v___y_1415_;
goto v___jp_1394_;
}
}
else
{
lean_dec(v___y_1416_);
lean_dec_ref(v_array_1389_);
v_pos_1395_ = v___y_1415_;
goto v___jp_1394_;
}
}
else
{
lean_dec(v___y_1416_);
lean_dec_ref(v_array_1389_);
v_pos_1395_ = v___y_1415_;
goto v___jp_1394_;
}
}
else
{
lean_dec(v___y_1416_);
lean_dec_ref(v_array_1389_);
v_pos_1395_ = v___y_1415_;
goto v___jp_1394_;
}
}
else
{
lean_dec(v___y_1416_);
lean_dec_ref(v_array_1389_);
v_pos_1395_ = v___y_1415_;
goto v___jp_1394_;
}
}
else
{
lean_dec(v___y_1416_);
lean_dec_ref(v_array_1389_);
v_pos_1395_ = v___y_1415_;
goto v___jp_1394_;
}
}
else
{
lean_dec(v___y_1416_);
lean_dec_ref(v_array_1389_);
v_pos_1395_ = v___y_1415_;
goto v___jp_1394_;
}
}
else
{
lean_dec(v___y_1416_);
lean_dec_ref(v_array_1389_);
v_pos_1395_ = v___y_1415_;
goto v___jp_1394_;
}
}
else
{
lean_dec(v___y_1416_);
lean_dec_ref(v_array_1389_);
v_pos_1395_ = v___y_1415_;
goto v___jp_1394_;
}
}
else
{
lean_dec(v___y_1416_);
lean_dec_ref(v_array_1389_);
v_pos_1395_ = v___y_1415_;
goto v___jp_1394_;
}
}
else
{
lean_dec(v___y_1416_);
lean_dec_ref(v_array_1389_);
v_pos_1395_ = v___y_1415_;
goto v___jp_1394_;
}
}
else
{
lean_dec(v___y_1416_);
lean_dec_ref(v_array_1389_);
v_pos_1395_ = v___y_1415_;
goto v___jp_1394_;
}
}
else
{
lean_dec(v___y_1416_);
lean_dec_ref(v_array_1389_);
v_pos_1395_ = v___y_1415_;
goto v___jp_1394_;
}
}
else
{
lean_dec(v___y_1416_);
lean_dec_ref(v_array_1389_);
v_pos_1395_ = v___y_1415_;
goto v___jp_1394_;
}
}
else
{
lean_dec(v___y_1416_);
lean_dec_ref(v_array_1389_);
v_pos_1395_ = v___y_1415_;
goto v___jp_1394_;
}
}
}
}
v___jp_1460_:
{
uint8_t v___x_1465_; 
v___x_1465_ = lean_nat_dec_le(v___y_1463_, v___y_1462_);
if (v___x_1465_ == 0)
{
v___y_1415_ = v___y_1461_;
v___y_1416_ = v___y_1463_;
v_lower_1417_ = v___y_1464_;
v_upper_1418_ = v___y_1462_;
goto v___jp_1414_;
}
else
{
lean_dec(v___y_1462_);
lean_inc(v___y_1463_);
v___y_1415_ = v___y_1461_;
v___y_1416_ = v___y_1463_;
v_lower_1417_ = v___y_1464_;
v_upper_1418_ = v___y_1463_;
goto v___jp_1414_;
}
}
v___jp_1466_:
{
lean_object* v___x_1469_; 
lean_inc(v___y_1467_);
lean_inc_ref(v_array_1389_);
if (v_isShared_1393_ == 0)
{
lean_ctor_set(v___x_1392_, 1, v___y_1467_);
v___x_1469_ = v___x_1392_;
goto v_reusejp_1468_;
}
else
{
lean_object* v_reuseFailAlloc_1473_; 
v_reuseFailAlloc_1473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1473_, 0, v_array_1389_);
lean_ctor_set(v_reuseFailAlloc_1473_, 1, v___y_1467_);
v___x_1469_ = v_reuseFailAlloc_1473_;
goto v_reusejp_1468_;
}
v_reusejp_1468_:
{
lean_object* v___x_1470_; lean_object* v___x_1471_; uint8_t v___x_1472_; 
v___x_1470_ = lean_unsigned_to_nat(0u);
v___x_1471_ = lean_byte_array_size(v_array_1389_);
v___x_1472_ = lean_nat_dec_le(v_idx_1390_, v___x_1470_);
if (v___x_1472_ == 0)
{
v___y_1461_ = v___x_1469_;
v___y_1462_ = v___x_1471_;
v___y_1463_ = v___y_1467_;
v___y_1464_ = v_idx_1390_;
goto v___jp_1460_;
}
else
{
lean_dec(v_idx_1390_);
v___y_1461_ = v___x_1469_;
v___y_1462_ = v___x_1471_;
v___y_1463_ = v___y_1467_;
v___y_1464_ = v___x_1470_;
goto v___jp_1460_;
}
}
}
v___jp_1475_:
{
lean_object* v___x_1477_; uint8_t v___x_1478_; 
v___x_1477_ = lean_byte_array_size(v_array_1389_);
v___x_1478_ = lean_nat_dec_le(v___x_1477_, v___y_1476_);
if (v___x_1478_ == 0)
{
lean_dec(v_stop_1474_);
v___y_1467_ = v___y_1476_;
goto v___jp_1466_;
}
else
{
uint8_t v___x_1479_; 
v___x_1479_ = lean_nat_dec_lt(v___y_1476_, v_stop_1474_);
lean_dec(v_stop_1474_);
if (v___x_1479_ == 0)
{
v___y_1467_ = v___y_1476_;
goto v___jp_1466_;
}
else
{
lean_object* v___x_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; 
lean_del_object(v___x_1392_);
lean_dec(v_idx_1390_);
v___x_1480_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1480_, 0, v_array_1389_);
lean_ctor_set(v___x_1480_, 1, v___y_1476_);
v___x_1481_ = lean_box(0);
v___x_1482_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1482_, 0, v___x_1480_);
lean_ctor_set(v___x_1482_, 1, v___x_1481_);
return v___x_1482_;
}
}
}
v___jp_1483_:
{
uint8_t v___x_1485_; 
v___x_1485_ = lean_nat_dec_le(v_idx_1390_, v___y_1484_);
if (v___x_1485_ == 0)
{
lean_dec(v___y_1484_);
lean_inc(v_idx_1390_);
v___y_1476_ = v_idx_1390_;
goto v___jp_1475_;
}
else
{
lean_object* v___x_1486_; uint8_t v___x_1487_; 
v___x_1486_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_1487_ = lean_nat_dec_lt(v___y_1484_, v___x_1486_);
if (v___x_1487_ == 0)
{
lean_dec(v___y_1484_);
lean_inc(v_idx_1390_);
v___y_1476_ = v_idx_1390_;
goto v___jp_1475_;
}
else
{
size_t v___x_1488_; size_t v___x_1489_; size_t v___x_1490_; lean_object* v___x_1491_; 
v___x_1488_ = lean_usize_of_nat(v_idx_1390_);
v___x_1489_ = lean_usize_of_nat(v___y_1484_);
lean_dec(v___y_1484_);
v___x_1490_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized_spec__0___redArg(v_array_1389_, v___x_1488_, v___x_1489_);
v___x_1491_ = lean_usize_to_nat(v___x_1490_);
v___y_1476_ = v___x_1491_;
goto v___jp_1475_;
}
}
}
}
}
v___jp_1371_:
{
lean_object* v___x_1375_; uint8_t v___x_1376_; 
v___x_1375_ = lean_byte_array_size(v_array_1373_);
v___x_1376_ = lean_nat_dec_lt(v_idx_1374_, v___x_1375_);
if (v___x_1376_ == 0)
{
lean_object* v___x_1377_; lean_object* v___x_1378_; 
lean_dec(v_idx_1374_);
lean_dec_ref(v_array_1373_);
v___x_1377_ = lean_box(0);
v___x_1378_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1378_, 0, v___y_1372_);
lean_ctor_set(v___x_1378_, 1, v___x_1377_);
return v___x_1378_;
}
else
{
uint8_t v___x_1379_; uint8_t v___x_1380_; uint8_t v___x_1381_; 
v___x_1379_ = lean_byte_array_fget(v_array_1373_, v_idx_1374_);
lean_dec(v_idx_1374_);
lean_dec_ref(v_array_1373_);
v___x_1380_ = 32;
v___x_1381_ = lean_uint8_dec_eq(v___x_1379_, v___x_1380_);
if (v___x_1381_ == 0)
{
lean_object* v___x_1382_; lean_object* v___x_1383_; 
v___x_1382_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized___closed__1));
v___x_1383_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1383_, 0, v___y_1372_);
lean_ctor_set(v___x_1383_, 1, v___x_1382_);
return v___x_1383_;
}
else
{
lean_object* v___x_1384_; lean_object* v___x_1385_; 
v___x_1384_ = lean_box(0);
v___x_1385_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1385_, 0, v___y_1372_);
lean_ctor_set(v___x_1385_, 1, v___x_1384_);
return v___x_1385_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized___boxed(lean_object* v_limits_1495_, lean_object* v_long_1496_, lean_object* v_a_1497_){
_start:
{
uint8_t v_long_boxed_1498_; lean_object* v_res_1499_; 
v_long_boxed_1498_ = lean_unbox(v_long_1496_);
v_res_1499_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized(v_limits_1495_, v_long_boxed_1498_, v_a_1497_);
lean_dec_ref(v_limits_1495_);
return v_res_1499_;
}
}
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized_spec__0(lean_object* v_a_1500_, size_t v_i_1501_, size_t v_stop_1502_, lean_object* v_hs_1503_){
_start:
{
size_t v___x_1504_; 
v___x_1504_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized_spec__0___redArg(v_a_1500_, v_i_1501_, v_stop_1502_);
return v___x_1504_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized_spec__0___boxed(lean_object* v_a_1505_, lean_object* v_i_1506_, lean_object* v_stop_1507_, lean_object* v_hs_1508_){
_start:
{
size_t v_i_boxed_1509_; size_t v_stop_boxed_1510_; size_t v_res_1511_; lean_object* v_r_1512_; 
v_i_boxed_1509_ = lean_unbox_usize(v_i_1506_);
lean_dec(v_i_1506_);
v_stop_boxed_1510_ = lean_unbox_usize(v_stop_1507_);
lean_dec(v_stop_1507_);
v_res_1511_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized_spec__0(v_a_1505_, v_i_boxed_1509_, v_stop_boxed_1510_, v_hs_1508_);
lean_dec_ref(v_a_1505_);
v_r_1512_ = lean_box_usize(v_res_1511_);
return v_r_1512_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0(lean_object* v_a_1513_, lean_object* v___x_1514_, lean_object* v_as_1515_, size_t v_sz_1516_, size_t v_i_1517_, lean_object* v_b_1518_){
_start:
{
uint8_t v___x_1519_; 
v___x_1519_ = lean_usize_dec_lt(v_i_1517_, v_sz_1516_);
if (v___x_1519_ == 0)
{
lean_inc_ref(v_b_1518_);
return v_b_1518_;
}
else
{
lean_object* v_a_1520_; lean_object* v_fst_1521_; lean_object* v___x_1522_; lean_object* v___x_1523_; uint8_t v___x_1524_; 
v_a_1520_ = lean_array_uget_borrowed(v_as_1515_, v_i_1517_);
v_fst_1521_ = lean_ctor_get(v_a_1520_, 0);
v___x_1522_ = lean_box(0);
v___x_1523_ = lean_unsigned_to_nat(0u);
v___x_1524_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt(v_a_1513_, v___x_1514_, v_fst_1521_, v___x_1523_);
if (v___x_1524_ == 0)
{
lean_object* v___x_1525_; size_t v___x_1526_; size_t v___x_1527_; 
v___x_1525_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__11));
v___x_1526_ = ((size_t)1ULL);
v___x_1527_ = lean_usize_add(v_i_1517_, v___x_1526_);
v_i_1517_ = v___x_1527_;
v_b_1518_ = v___x_1525_;
goto _start;
}
else
{
lean_object* v___x_1529_; lean_object* v___x_1530_; lean_object* v___x_1531_; 
lean_inc(v_a_1520_);
v___x_1529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1529_, 0, v_a_1520_);
v___x_1530_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1530_, 0, v___x_1529_);
v___x_1531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1531_, 0, v___x_1530_);
lean_ctor_set(v___x_1531_, 1, v___x_1522_);
return v___x_1531_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0___boxed(lean_object* v_a_1532_, lean_object* v___x_1533_, lean_object* v_as_1534_, lean_object* v_sz_1535_, lean_object* v_i_1536_, lean_object* v_b_1537_){
_start:
{
size_t v_sz_boxed_1538_; size_t v_i_boxed_1539_; lean_object* v_res_1540_; 
v_sz_boxed_1538_ = lean_unbox_usize(v_sz_1535_);
lean_dec(v_sz_1535_);
v_i_boxed_1539_ = lean_unbox_usize(v_i_1536_);
lean_dec(v_i_1536_);
v_res_1540_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0(v_a_1532_, v___x_1533_, v_as_1534_, v_sz_boxed_1538_, v_i_boxed_1539_, v_b_1537_);
lean_dec_ref(v_b_1537_);
lean_dec_ref(v_as_1534_);
lean_dec(v___x_1533_);
lean_dec_ref(v_a_1532_);
return v_res_1540_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod(lean_object* v_limits_1541_, lean_object* v_it_1542_){
_start:
{
lean_object* v_array_1543_; lean_object* v_idx_1544_; lean_object* v___x_1545_; lean_object* v___y_1547_; lean_object* v___y_1553_; lean_object* v_stop_1594_; lean_object* v___y_1596_; lean_object* v___y_1612_; lean_object* v___x_1620_; uint8_t v___x_1621_; 
v_array_1543_ = lean_ctor_get(v_it_1542_, 0);
v_idx_1544_ = lean_ctor_get(v_it_1542_, 1);
v___x_1545_ = lean_unsigned_to_nat(64u);
v_stop_1594_ = lean_nat_add(v_idx_1544_, v___x_1545_);
v___x_1620_ = lean_byte_array_size(v_array_1543_);
v___x_1621_ = lean_nat_dec_le(v_stop_1594_, v___x_1620_);
if (v___x_1621_ == 0)
{
v___y_1612_ = v___x_1620_;
goto v___jp_1611_;
}
else
{
lean_inc(v_stop_1594_);
v___y_1612_ = v_stop_1594_;
goto v___jp_1611_;
}
v___jp_1546_:
{
lean_object* v___x_1548_; uint8_t v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; 
v___x_1548_ = lean_nat_sub(v___y_1547_, v_idx_1544_);
lean_dec(v_idx_1544_);
v___x_1549_ = lean_nat_dec_eq(v___x_1548_, v___x_1545_);
lean_dec(v___x_1548_);
v___x_1550_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1550_, 0, v_array_1543_);
lean_ctor_set(v___x_1550_, 1, v___y_1547_);
v___x_1551_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized(v_limits_1541_, v___x_1549_, v___x_1550_);
return v___x_1551_;
}
v___jp_1552_:
{
uint8_t v___x_1554_; 
v___x_1554_ = lean_nat_dec_eq(v___y_1553_, v_idx_1544_);
if (v___x_1554_ == 0)
{
lean_object* v___x_1556_; uint8_t v_isShared_1557_; uint8_t v_isSharedCheck_1589_; 
lean_inc(v_idx_1544_);
lean_inc_ref(v_array_1543_);
v_isSharedCheck_1589_ = !lean_is_exclusive(v_it_1542_);
if (v_isSharedCheck_1589_ == 0)
{
lean_object* v_unused_1590_; lean_object* v_unused_1591_; 
v_unused_1590_ = lean_ctor_get(v_it_1542_, 1);
lean_dec(v_unused_1590_);
v_unused_1591_ = lean_ctor_get(v_it_1542_, 0);
lean_dec(v_unused_1591_);
v___x_1556_ = v_it_1542_;
v_isShared_1557_ = v_isSharedCheck_1589_;
goto v_resetjp_1555_;
}
else
{
lean_dec(v_it_1542_);
v___x_1556_ = lean_box(0);
v_isShared_1557_ = v_isSharedCheck_1589_;
goto v_resetjp_1555_;
}
v_resetjp_1555_:
{
lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; uint8_t v___x_1561_; 
v___x_1558_ = lean_nat_sub(v___y_1553_, v_idx_1544_);
v___x_1559_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength;
v___x_1560_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__0);
v___x_1561_ = lean_nat_dec_lt(v___x_1558_, v___x_1560_);
if (v___x_1561_ == 0)
{
lean_dec(v___x_1558_);
lean_del_object(v___x_1556_);
v___y_1547_ = v___y_1553_;
goto v___jp_1546_;
}
else
{
lean_object* v___x_1562_; lean_object* v___x_1563_; size_t v_sz_1564_; size_t v___x_1565_; lean_object* v___x_1566_; lean_object* v_fst_1567_; 
v___x_1562_ = lean_array_fget_borrowed(v___x_1559_, v___x_1558_);
lean_dec(v___x_1558_);
v___x_1563_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownMethod_x3f___closed__11));
v_sz_1564_ = lean_array_size(v___x_1562_);
v___x_1565_ = ((size_t)0ULL);
v___x_1566_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_spec__0(v_array_1543_, v_idx_1544_, v___x_1562_, v_sz_1564_, v___x_1565_, v___x_1563_);
v_fst_1567_ = lean_ctor_get(v___x_1566_, 0);
lean_inc(v_fst_1567_);
lean_dec_ref(v___x_1566_);
if (lean_obj_tag(v_fst_1567_) == 0)
{
lean_del_object(v___x_1556_);
v___y_1547_ = v___y_1553_;
goto v___jp_1546_;
}
else
{
lean_object* v_val_1568_; 
v_val_1568_ = lean_ctor_get(v_fst_1567_, 0);
lean_inc(v_val_1568_);
lean_dec_ref_known(v_fst_1567_, 1);
if (lean_obj_tag(v_val_1568_) == 0)
{
lean_del_object(v___x_1556_);
v___y_1547_ = v___y_1553_;
goto v___jp_1546_;
}
else
{
lean_object* v_val_1569_; lean_object* v___x_1571_; uint8_t v_isShared_1572_; uint8_t v_isSharedCheck_1588_; 
lean_dec(v_idx_1544_);
v_val_1569_ = lean_ctor_get(v_val_1568_, 0);
v_isSharedCheck_1588_ = !lean_is_exclusive(v_val_1568_);
if (v_isSharedCheck_1588_ == 0)
{
v___x_1571_ = v_val_1568_;
v_isShared_1572_ = v_isSharedCheck_1588_;
goto v_resetjp_1570_;
}
else
{
lean_inc(v_val_1569_);
lean_dec(v_val_1568_);
v___x_1571_ = lean_box(0);
v_isShared_1572_ = v_isSharedCheck_1588_;
goto v_resetjp_1570_;
}
v_resetjp_1570_:
{
lean_object* v_snd_1573_; lean_object* v___x_1575_; uint8_t v_isShared_1576_; uint8_t v_isSharedCheck_1586_; 
v_snd_1573_ = lean_ctor_get(v_val_1569_, 1);
v_isSharedCheck_1586_ = !lean_is_exclusive(v_val_1569_);
if (v_isSharedCheck_1586_ == 0)
{
lean_object* v_unused_1587_; 
v_unused_1587_ = lean_ctor_get(v_val_1569_, 0);
lean_dec(v_unused_1587_);
v___x_1575_ = v_val_1569_;
v_isShared_1576_ = v_isSharedCheck_1586_;
goto v_resetjp_1574_;
}
else
{
lean_inc(v_snd_1573_);
lean_dec(v_val_1569_);
v___x_1575_ = lean_box(0);
v_isShared_1576_ = v_isSharedCheck_1586_;
goto v_resetjp_1574_;
}
v_resetjp_1574_:
{
lean_object* v___x_1578_; 
if (v_isShared_1557_ == 0)
{
lean_ctor_set(v___x_1556_, 1, v___y_1553_);
v___x_1578_ = v___x_1556_;
goto v_reusejp_1577_;
}
else
{
lean_object* v_reuseFailAlloc_1585_; 
v_reuseFailAlloc_1585_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1585_, 0, v_array_1543_);
lean_ctor_set(v_reuseFailAlloc_1585_, 1, v___y_1553_);
v___x_1578_ = v_reuseFailAlloc_1585_;
goto v_reusejp_1577_;
}
v_reusejp_1577_:
{
lean_object* v___x_1580_; 
if (v_isShared_1572_ == 0)
{
lean_ctor_set(v___x_1571_, 0, v_snd_1573_);
v___x_1580_ = v___x_1571_;
goto v_reusejp_1579_;
}
else
{
lean_object* v_reuseFailAlloc_1584_; 
v_reuseFailAlloc_1584_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1584_, 0, v_snd_1573_);
v___x_1580_ = v_reuseFailAlloc_1584_;
goto v_reusejp_1579_;
}
v_reusejp_1579_:
{
lean_object* v___x_1582_; 
if (v_isShared_1576_ == 0)
{
lean_ctor_set(v___x_1575_, 1, v___x_1580_);
lean_ctor_set(v___x_1575_, 0, v___x_1578_);
v___x_1582_ = v___x_1575_;
goto v_reusejp_1581_;
}
else
{
lean_object* v_reuseFailAlloc_1583_; 
v_reuseFailAlloc_1583_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1583_, 0, v___x_1578_);
lean_ctor_set(v_reuseFailAlloc_1583_, 1, v___x_1580_);
v___x_1582_ = v_reuseFailAlloc_1583_;
goto v_reusejp_1581_;
}
v_reusejp_1581_:
{
return v___x_1582_;
}
}
}
}
}
}
}
}
}
}
else
{
lean_object* v___x_1592_; lean_object* v___x_1593_; 
lean_dec(v___y_1553_);
v___x_1592_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1___closed__1));
v___x_1593_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1593_, 0, v_it_1542_);
lean_ctor_set(v___x_1593_, 1, v___x_1592_);
return v___x_1593_;
}
}
v___jp_1595_:
{
lean_object* v___x_1597_; uint8_t v___x_1598_; 
v___x_1597_ = lean_byte_array_size(v_array_1543_);
v___x_1598_ = lean_nat_dec_le(v___x_1597_, v___y_1596_);
if (v___x_1598_ == 0)
{
lean_dec(v_stop_1594_);
v___y_1553_ = v___y_1596_;
goto v___jp_1552_;
}
else
{
uint8_t v___x_1599_; 
v___x_1599_ = lean_nat_dec_lt(v___y_1596_, v_stop_1594_);
lean_dec(v_stop_1594_);
if (v___x_1599_ == 0)
{
v___y_1553_ = v___y_1596_;
goto v___jp_1552_;
}
else
{
lean_object* v___x_1601_; uint8_t v_isShared_1602_; uint8_t v_isSharedCheck_1608_; 
lean_inc_ref(v_array_1543_);
v_isSharedCheck_1608_ = !lean_is_exclusive(v_it_1542_);
if (v_isSharedCheck_1608_ == 0)
{
lean_object* v_unused_1609_; lean_object* v_unused_1610_; 
v_unused_1609_ = lean_ctor_get(v_it_1542_, 1);
lean_dec(v_unused_1609_);
v_unused_1610_ = lean_ctor_get(v_it_1542_, 0);
lean_dec(v_unused_1610_);
v___x_1601_ = v_it_1542_;
v_isShared_1602_ = v_isSharedCheck_1608_;
goto v_resetjp_1600_;
}
else
{
lean_dec(v_it_1542_);
v___x_1601_ = lean_box(0);
v_isShared_1602_ = v_isSharedCheck_1608_;
goto v_resetjp_1600_;
}
v_resetjp_1600_:
{
lean_object* v___x_1604_; 
if (v_isShared_1602_ == 0)
{
lean_ctor_set(v___x_1601_, 1, v___y_1596_);
v___x_1604_ = v___x_1601_;
goto v_reusejp_1603_;
}
else
{
lean_object* v_reuseFailAlloc_1607_; 
v_reuseFailAlloc_1607_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1607_, 0, v_array_1543_);
lean_ctor_set(v_reuseFailAlloc_1607_, 1, v___y_1596_);
v___x_1604_ = v_reuseFailAlloc_1607_;
goto v_reusejp_1603_;
}
v_reusejp_1603_:
{
lean_object* v___x_1605_; lean_object* v___x_1606_; 
v___x_1605_ = lean_box(0);
v___x_1606_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1606_, 0, v___x_1604_);
lean_ctor_set(v___x_1606_, 1, v___x_1605_);
return v___x_1606_;
}
}
}
}
}
v___jp_1611_:
{
uint8_t v___x_1613_; 
v___x_1613_ = lean_nat_dec_le(v_idx_1544_, v___y_1612_);
if (v___x_1613_ == 0)
{
lean_dec(v___y_1612_);
lean_inc(v_idx_1544_);
v___y_1596_ = v_idx_1544_;
goto v___jp_1595_;
}
else
{
lean_object* v___x_1614_; uint8_t v___x_1615_; 
v___x_1614_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_1615_ = lean_nat_dec_lt(v___y_1612_, v___x_1614_);
if (v___x_1615_ == 0)
{
lean_dec(v___y_1612_);
lean_inc(v_idx_1544_);
v___y_1596_ = v_idx_1544_;
goto v___jp_1595_;
}
else
{
size_t v___x_1616_; size_t v___x_1617_; size_t v___x_1618_; lean_object* v___x_1619_; 
v___x_1616_ = lean_usize_of_nat(v_idx_1544_);
v___x_1617_ = lean_usize_of_nat(v___y_1612_);
lean_dec(v___y_1612_);
v___x_1618_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized_spec__0___redArg(v_array_1543_, v___x_1616_, v___x_1617_);
v___x_1619_ = lean_usize_to_nat(v___x_1618_);
v___y_1596_ = v___x_1619_;
goto v___jp_1595_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod___boxed(lean_object* v_limits_1622_, lean_object* v_it_1623_){
_start:
{
lean_object* v_res_1624_; 
v_res_1624_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod(v_limits_1622_, v_it_1623_);
lean_dec_ref(v_limits_1622_);
return v_res_1624_;
}
}
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI_spec__0___redArg(lean_object* v_a_1625_, size_t v_i_1626_, size_t v_stop_1627_){
_start:
{
uint8_t v___x_1628_; 
v___x_1628_ = lean_usize_dec_lt(v_i_1626_, v_stop_1627_);
if (v___x_1628_ == 0)
{
return v_i_1626_;
}
else
{
uint8_t v___x_1633_; uint8_t v___x_1689_; uint8_t v___x_1690_; 
v___x_1633_ = lean_byte_array_uget(v_a_1625_, v_i_1626_);
v___x_1689_ = 48;
v___x_1690_ = lean_uint8_dec_le(v___x_1689_, v___x_1633_);
if (v___x_1690_ == 0)
{
goto v___jp_1684_;
}
else
{
uint8_t v___x_1691_; uint8_t v___x_1692_; 
v___x_1691_ = 57;
v___x_1692_ = lean_uint8_dec_le(v___x_1633_, v___x_1691_);
if (v___x_1692_ == 0)
{
goto v___jp_1684_;
}
else
{
goto v___jp_1629_;
}
}
v___jp_1629_:
{
size_t v___x_1630_; size_t v___x_1631_; 
v___x_1630_ = ((size_t)1ULL);
v___x_1631_ = lean_usize_add(v_i_1626_, v___x_1630_);
v_i_1626_ = v___x_1631_;
goto _start;
}
v___jp_1634_:
{
uint8_t v___x_1635_; uint8_t v___x_1636_; 
v___x_1635_ = 45;
v___x_1636_ = lean_uint8_dec_eq(v___x_1633_, v___x_1635_);
if (v___x_1636_ == 0)
{
uint8_t v___x_1637_; uint8_t v___x_1638_; 
v___x_1637_ = 46;
v___x_1638_ = lean_uint8_dec_eq(v___x_1633_, v___x_1637_);
if (v___x_1638_ == 0)
{
uint8_t v___x_1639_; uint8_t v___x_1640_; 
v___x_1639_ = 95;
v___x_1640_ = lean_uint8_dec_eq(v___x_1633_, v___x_1639_);
if (v___x_1640_ == 0)
{
uint8_t v___x_1641_; uint8_t v___x_1642_; 
v___x_1641_ = 126;
v___x_1642_ = lean_uint8_dec_eq(v___x_1633_, v___x_1641_);
if (v___x_1642_ == 0)
{
uint8_t v___x_1643_; uint8_t v___x_1644_; 
v___x_1643_ = 33;
v___x_1644_ = lean_uint8_dec_eq(v___x_1633_, v___x_1643_);
if (v___x_1644_ == 0)
{
uint8_t v___x_1645_; uint8_t v___x_1646_; 
v___x_1645_ = 36;
v___x_1646_ = lean_uint8_dec_eq(v___x_1633_, v___x_1645_);
if (v___x_1646_ == 0)
{
uint8_t v___x_1647_; uint8_t v___x_1648_; 
v___x_1647_ = 38;
v___x_1648_ = lean_uint8_dec_eq(v___x_1633_, v___x_1647_);
if (v___x_1648_ == 0)
{
uint8_t v___x_1649_; uint8_t v___x_1650_; 
v___x_1649_ = 39;
v___x_1650_ = lean_uint8_dec_eq(v___x_1633_, v___x_1649_);
if (v___x_1650_ == 0)
{
uint8_t v___x_1651_; uint8_t v___x_1652_; 
v___x_1651_ = 40;
v___x_1652_ = lean_uint8_dec_eq(v___x_1633_, v___x_1651_);
if (v___x_1652_ == 0)
{
uint8_t v___x_1653_; uint8_t v___x_1654_; 
v___x_1653_ = 41;
v___x_1654_ = lean_uint8_dec_eq(v___x_1633_, v___x_1653_);
if (v___x_1654_ == 0)
{
uint8_t v___x_1655_; uint8_t v___x_1656_; 
v___x_1655_ = 42;
v___x_1656_ = lean_uint8_dec_eq(v___x_1633_, v___x_1655_);
if (v___x_1656_ == 0)
{
uint8_t v___x_1657_; uint8_t v___x_1658_; 
v___x_1657_ = 43;
v___x_1658_ = lean_uint8_dec_eq(v___x_1633_, v___x_1657_);
if (v___x_1658_ == 0)
{
uint8_t v___x_1659_; uint8_t v___x_1660_; 
v___x_1659_ = 44;
v___x_1660_ = lean_uint8_dec_eq(v___x_1633_, v___x_1659_);
if (v___x_1660_ == 0)
{
uint8_t v___x_1661_; uint8_t v___x_1662_; 
v___x_1661_ = 59;
v___x_1662_ = lean_uint8_dec_eq(v___x_1633_, v___x_1661_);
if (v___x_1662_ == 0)
{
uint8_t v___x_1663_; uint8_t v___x_1664_; 
v___x_1663_ = 61;
v___x_1664_ = lean_uint8_dec_eq(v___x_1633_, v___x_1663_);
if (v___x_1664_ == 0)
{
uint8_t v___x_1665_; uint8_t v___x_1666_; 
v___x_1665_ = 58;
v___x_1666_ = lean_uint8_dec_eq(v___x_1633_, v___x_1665_);
if (v___x_1666_ == 0)
{
uint8_t v___x_1667_; uint8_t v___x_1668_; 
v___x_1667_ = 64;
v___x_1668_ = lean_uint8_dec_eq(v___x_1633_, v___x_1667_);
if (v___x_1668_ == 0)
{
uint8_t v___x_1669_; uint8_t v___x_1670_; 
v___x_1669_ = 47;
v___x_1670_ = lean_uint8_dec_eq(v___x_1633_, v___x_1669_);
if (v___x_1670_ == 0)
{
uint8_t v___x_1671_; uint8_t v___x_1672_; 
v___x_1671_ = 63;
v___x_1672_ = lean_uint8_dec_eq(v___x_1633_, v___x_1671_);
if (v___x_1672_ == 0)
{
uint8_t v___x_1673_; uint8_t v___x_1674_; 
v___x_1673_ = 37;
v___x_1674_ = lean_uint8_dec_eq(v___x_1633_, v___x_1673_);
if (v___x_1674_ == 0)
{
uint8_t v___x_1675_; uint8_t v___x_1676_; 
v___x_1675_ = 91;
v___x_1676_ = lean_uint8_dec_eq(v___x_1633_, v___x_1675_);
if (v___x_1676_ == 0)
{
uint8_t v___x_1677_; uint8_t v___x_1678_; 
v___x_1677_ = 93;
v___x_1678_ = lean_uint8_dec_eq(v___x_1633_, v___x_1677_);
if (v___x_1678_ == 0)
{
return v_i_1626_;
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
else
{
goto v___jp_1629_;
}
}
v___jp_1679_:
{
uint8_t v___x_1680_; uint8_t v___x_1681_; 
v___x_1680_ = 65;
v___x_1681_ = lean_uint8_dec_le(v___x_1680_, v___x_1633_);
if (v___x_1681_ == 0)
{
goto v___jp_1634_;
}
else
{
uint8_t v___x_1682_; uint8_t v___x_1683_; 
v___x_1682_ = 90;
v___x_1683_ = lean_uint8_dec_le(v___x_1633_, v___x_1682_);
if (v___x_1683_ == 0)
{
goto v___jp_1634_;
}
else
{
goto v___jp_1629_;
}
}
}
v___jp_1684_:
{
uint8_t v___x_1685_; uint8_t v___x_1686_; 
v___x_1685_ = 97;
v___x_1686_ = lean_uint8_dec_le(v___x_1685_, v___x_1633_);
if (v___x_1686_ == 0)
{
goto v___jp_1679_;
}
else
{
uint8_t v___x_1687_; uint8_t v___x_1688_; 
v___x_1687_ = 122;
v___x_1688_ = lean_uint8_dec_le(v___x_1633_, v___x_1687_);
if (v___x_1688_ == 0)
{
goto v___jp_1679_;
}
else
{
goto v___jp_1629_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI_spec__0___redArg___boxed(lean_object* v_a_1693_, lean_object* v_i_1694_, lean_object* v_stop_1695_){
_start:
{
size_t v_i_boxed_1696_; size_t v_stop_boxed_1697_; size_t v_res_1698_; lean_object* v_r_1699_; 
v_i_boxed_1696_ = lean_unbox_usize(v_i_1694_);
lean_dec(v_i_1694_);
v_stop_boxed_1697_ = lean_unbox_usize(v_stop_1695_);
lean_dec(v_stop_1695_);
v_res_1698_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI_spec__0___redArg(v_a_1693_, v_i_boxed_1696_, v_stop_boxed_1697_);
lean_dec_ref(v_a_1693_);
v_r_1699_ = lean_box_usize(v_res_1698_);
return v_r_1699_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI(lean_object* v_limits_1703_, lean_object* v_a_1704_){
_start:
{
lean_object* v_maxUriLength_1705_; lean_object* v_array_1706_; lean_object* v_idx_1707_; lean_object* v___x_1709_; uint8_t v_isShared_1710_; uint8_t v_isSharedCheck_1831_; 
v_maxUriLength_1705_ = lean_ctor_get(v_limits_1703_, 4);
v_array_1706_ = lean_ctor_get(v_a_1704_, 0);
v_idx_1707_ = lean_ctor_get(v_a_1704_, 1);
v_isSharedCheck_1831_ = !lean_is_exclusive(v_a_1704_);
if (v_isSharedCheck_1831_ == 0)
{
v___x_1709_ = v_a_1704_;
v_isShared_1710_ = v_isSharedCheck_1831_;
goto v_resetjp_1708_;
}
else
{
lean_inc(v_idx_1707_);
lean_inc(v_array_1706_);
lean_dec(v_a_1704_);
v___x_1709_ = lean_box(0);
v_isShared_1710_ = v_isSharedCheck_1831_;
goto v_resetjp_1708_;
}
v_resetjp_1708_:
{
lean_object* v_pos_1712_; uint8_t v___y_1716_; lean_object* v___y_1717_; lean_object* v___y_1718_; uint8_t v___y_1765_; lean_object* v___y_1766_; lean_object* v___y_1767_; uint8_t v___y_1773_; lean_object* v___y_1774_; lean_object* v___y_1775_; lean_object* v___y_1781_; lean_object* v___y_1782_; lean_object* v_lower_1783_; lean_object* v_upper_1784_; lean_object* v___y_1798_; lean_object* v___y_1799_; lean_object* v___y_1800_; lean_object* v___y_1801_; lean_object* v___y_1804_; lean_object* v_stop_1811_; lean_object* v___y_1813_; lean_object* v___y_1821_; lean_object* v___x_1829_; uint8_t v___x_1830_; 
v_stop_1811_ = lean_nat_add(v_idx_1707_, v_maxUriLength_1705_);
v___x_1829_ = lean_byte_array_size(v_array_1706_);
v___x_1830_ = lean_nat_dec_le(v_stop_1811_, v___x_1829_);
if (v___x_1830_ == 0)
{
v___y_1821_ = v___x_1829_;
goto v___jp_1820_;
}
else
{
lean_inc(v_stop_1811_);
v___y_1821_ = v_stop_1811_;
goto v___jp_1820_;
}
v___jp_1711_:
{
lean_object* v___x_1713_; lean_object* v___x_1714_; 
v___x_1713_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__1));
v___x_1714_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1714_, 0, v_pos_1712_);
lean_ctor_set(v___x_1714_, 1, v___x_1713_);
return v___x_1714_;
}
v___jp_1715_:
{
uint8_t v___x_1719_; uint8_t v___x_1720_; 
v___x_1719_ = 45;
v___x_1720_ = lean_uint8_dec_eq(v___y_1716_, v___x_1719_);
if (v___x_1720_ == 0)
{
uint8_t v___x_1721_; uint8_t v___x_1722_; 
v___x_1721_ = 46;
v___x_1722_ = lean_uint8_dec_eq(v___y_1716_, v___x_1721_);
if (v___x_1722_ == 0)
{
uint8_t v___x_1723_; uint8_t v___x_1724_; 
v___x_1723_ = 95;
v___x_1724_ = lean_uint8_dec_eq(v___y_1716_, v___x_1723_);
if (v___x_1724_ == 0)
{
uint8_t v___x_1725_; uint8_t v___x_1726_; 
v___x_1725_ = 126;
v___x_1726_ = lean_uint8_dec_eq(v___y_1716_, v___x_1725_);
if (v___x_1726_ == 0)
{
uint8_t v___x_1727_; uint8_t v___x_1728_; 
v___x_1727_ = 33;
v___x_1728_ = lean_uint8_dec_eq(v___y_1716_, v___x_1727_);
if (v___x_1728_ == 0)
{
uint8_t v___x_1729_; uint8_t v___x_1730_; 
v___x_1729_ = 36;
v___x_1730_ = lean_uint8_dec_eq(v___y_1716_, v___x_1729_);
if (v___x_1730_ == 0)
{
uint8_t v___x_1731_; uint8_t v___x_1732_; 
v___x_1731_ = 38;
v___x_1732_ = lean_uint8_dec_eq(v___y_1716_, v___x_1731_);
if (v___x_1732_ == 0)
{
uint8_t v___x_1733_; uint8_t v___x_1734_; 
v___x_1733_ = 39;
v___x_1734_ = lean_uint8_dec_eq(v___y_1716_, v___x_1733_);
if (v___x_1734_ == 0)
{
uint8_t v___x_1735_; uint8_t v___x_1736_; 
v___x_1735_ = 40;
v___x_1736_ = lean_uint8_dec_eq(v___y_1716_, v___x_1735_);
if (v___x_1736_ == 0)
{
uint8_t v___x_1737_; uint8_t v___x_1738_; 
v___x_1737_ = 41;
v___x_1738_ = lean_uint8_dec_eq(v___y_1716_, v___x_1737_);
if (v___x_1738_ == 0)
{
uint8_t v___x_1739_; uint8_t v___x_1740_; 
v___x_1739_ = 42;
v___x_1740_ = lean_uint8_dec_eq(v___y_1716_, v___x_1739_);
if (v___x_1740_ == 0)
{
uint8_t v___x_1741_; uint8_t v___x_1742_; 
v___x_1741_ = 43;
v___x_1742_ = lean_uint8_dec_eq(v___y_1716_, v___x_1741_);
if (v___x_1742_ == 0)
{
uint8_t v___x_1743_; uint8_t v___x_1744_; 
v___x_1743_ = 44;
v___x_1744_ = lean_uint8_dec_eq(v___y_1716_, v___x_1743_);
if (v___x_1744_ == 0)
{
uint8_t v___x_1745_; uint8_t v___x_1746_; 
v___x_1745_ = 59;
v___x_1746_ = lean_uint8_dec_eq(v___y_1716_, v___x_1745_);
if (v___x_1746_ == 0)
{
uint8_t v___x_1747_; uint8_t v___x_1748_; 
v___x_1747_ = 61;
v___x_1748_ = lean_uint8_dec_eq(v___y_1716_, v___x_1747_);
if (v___x_1748_ == 0)
{
uint8_t v___x_1749_; uint8_t v___x_1750_; 
v___x_1749_ = 58;
v___x_1750_ = lean_uint8_dec_eq(v___y_1716_, v___x_1749_);
if (v___x_1750_ == 0)
{
uint8_t v___x_1751_; uint8_t v___x_1752_; 
v___x_1751_ = 64;
v___x_1752_ = lean_uint8_dec_eq(v___y_1716_, v___x_1751_);
if (v___x_1752_ == 0)
{
uint8_t v___x_1753_; uint8_t v___x_1754_; 
v___x_1753_ = 47;
v___x_1754_ = lean_uint8_dec_eq(v___y_1716_, v___x_1753_);
if (v___x_1754_ == 0)
{
uint8_t v___x_1755_; uint8_t v___x_1756_; 
v___x_1755_ = 63;
v___x_1756_ = lean_uint8_dec_eq(v___y_1716_, v___x_1755_);
if (v___x_1756_ == 0)
{
uint8_t v___x_1757_; uint8_t v___x_1758_; 
v___x_1757_ = 37;
v___x_1758_ = lean_uint8_dec_eq(v___y_1716_, v___x_1757_);
if (v___x_1758_ == 0)
{
uint8_t v___x_1759_; uint8_t v___x_1760_; 
v___x_1759_ = 91;
v___x_1760_ = lean_uint8_dec_eq(v___y_1716_, v___x_1759_);
if (v___x_1760_ == 0)
{
uint8_t v___x_1761_; uint8_t v___x_1762_; 
v___x_1761_ = 93;
v___x_1762_ = lean_uint8_dec_eq(v___y_1716_, v___x_1761_);
if (v___x_1762_ == 0)
{
lean_object* v___x_1763_; 
v___x_1763_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1763_, 0, v___y_1717_);
lean_ctor_set(v___x_1763_, 1, v___y_1718_);
return v___x_1763_;
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
else
{
lean_dec_ref(v___y_1718_);
v_pos_1712_ = v___y_1717_;
goto v___jp_1711_;
}
}
v___jp_1764_:
{
uint8_t v___x_1768_; uint8_t v___x_1769_; 
v___x_1768_ = 65;
v___x_1769_ = lean_uint8_dec_le(v___x_1768_, v___y_1765_);
if (v___x_1769_ == 0)
{
v___y_1716_ = v___y_1765_;
v___y_1717_ = v___y_1766_;
v___y_1718_ = v___y_1767_;
goto v___jp_1715_;
}
else
{
uint8_t v___x_1770_; uint8_t v___x_1771_; 
v___x_1770_ = 90;
v___x_1771_ = lean_uint8_dec_le(v___y_1765_, v___x_1770_);
if (v___x_1771_ == 0)
{
v___y_1716_ = v___y_1765_;
v___y_1717_ = v___y_1766_;
v___y_1718_ = v___y_1767_;
goto v___jp_1715_;
}
else
{
lean_dec_ref(v___y_1767_);
v_pos_1712_ = v___y_1766_;
goto v___jp_1711_;
}
}
}
v___jp_1772_:
{
uint8_t v___x_1776_; uint8_t v___x_1777_; 
v___x_1776_ = 97;
v___x_1777_ = lean_uint8_dec_le(v___x_1776_, v___y_1773_);
if (v___x_1777_ == 0)
{
v___y_1765_ = v___y_1773_;
v___y_1766_ = v___y_1774_;
v___y_1767_ = v___y_1775_;
goto v___jp_1764_;
}
else
{
uint8_t v___x_1778_; uint8_t v___x_1779_; 
v___x_1778_ = 122;
v___x_1779_ = lean_uint8_dec_le(v___y_1773_, v___x_1778_);
if (v___x_1779_ == 0)
{
v___y_1765_ = v___y_1773_;
v___y_1766_ = v___y_1774_;
v___y_1767_ = v___y_1775_;
goto v___jp_1764_;
}
else
{
lean_dec_ref(v___y_1775_);
v_pos_1712_ = v___y_1774_;
goto v___jp_1711_;
}
}
}
v___jp_1780_:
{
lean_object* v___x_1785_; lean_object* v___x_1786_; uint8_t v___x_1787_; 
lean_inc_ref(v_array_1706_);
v___x_1785_ = l_ByteArray_toByteSlice(v_array_1706_, v_lower_1783_, v_upper_1784_);
v___x_1786_ = l_ByteSlice_size(v___x_1785_);
v___x_1787_ = lean_nat_dec_eq(v___x_1786_, v_maxUriLength_1705_);
lean_dec(v___x_1786_);
if (v___x_1787_ == 0)
{
lean_object* v___x_1788_; 
lean_dec(v___y_1781_);
lean_dec_ref(v_array_1706_);
v___x_1788_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1788_, 0, v___y_1782_);
lean_ctor_set(v___x_1788_, 1, v___x_1785_);
return v___x_1788_;
}
else
{
lean_object* v___x_1789_; uint8_t v___x_1790_; 
v___x_1789_ = lean_byte_array_size(v_array_1706_);
v___x_1790_ = lean_nat_dec_lt(v___y_1781_, v___x_1789_);
if (v___x_1790_ == 0)
{
lean_object* v___x_1791_; 
lean_dec(v___y_1781_);
lean_dec_ref(v_array_1706_);
v___x_1791_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1791_, 0, v___y_1782_);
lean_ctor_set(v___x_1791_, 1, v___x_1785_);
return v___x_1791_;
}
else
{
uint8_t v___x_1792_; uint8_t v___x_1793_; uint8_t v___x_1794_; 
v___x_1792_ = lean_byte_array_fget(v_array_1706_, v___y_1781_);
lean_dec(v___y_1781_);
lean_dec_ref(v_array_1706_);
v___x_1793_ = 48;
v___x_1794_ = lean_uint8_dec_le(v___x_1793_, v___x_1792_);
if (v___x_1794_ == 0)
{
v___y_1773_ = v___x_1792_;
v___y_1774_ = v___y_1782_;
v___y_1775_ = v___x_1785_;
goto v___jp_1772_;
}
else
{
uint8_t v___x_1795_; uint8_t v___x_1796_; 
v___x_1795_ = 57;
v___x_1796_ = lean_uint8_dec_le(v___x_1792_, v___x_1795_);
if (v___x_1796_ == 0)
{
v___y_1773_ = v___x_1792_;
v___y_1774_ = v___y_1782_;
v___y_1775_ = v___x_1785_;
goto v___jp_1772_;
}
else
{
lean_dec_ref(v___x_1785_);
v_pos_1712_ = v___y_1782_;
goto v___jp_1711_;
}
}
}
}
}
v___jp_1797_:
{
uint8_t v___x_1802_; 
v___x_1802_ = lean_nat_dec_le(v___y_1798_, v___y_1799_);
if (v___x_1802_ == 0)
{
v___y_1781_ = v___y_1798_;
v___y_1782_ = v___y_1800_;
v_lower_1783_ = v___y_1801_;
v_upper_1784_ = v___y_1799_;
goto v___jp_1780_;
}
else
{
lean_dec(v___y_1799_);
lean_inc(v___y_1798_);
v___y_1781_ = v___y_1798_;
v___y_1782_ = v___y_1800_;
v_lower_1783_ = v___y_1801_;
v_upper_1784_ = v___y_1798_;
goto v___jp_1780_;
}
}
v___jp_1803_:
{
lean_object* v___x_1806_; 
lean_inc(v___y_1804_);
lean_inc_ref(v_array_1706_);
if (v_isShared_1710_ == 0)
{
lean_ctor_set(v___x_1709_, 1, v___y_1804_);
v___x_1806_ = v___x_1709_;
goto v_reusejp_1805_;
}
else
{
lean_object* v_reuseFailAlloc_1810_; 
v_reuseFailAlloc_1810_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1810_, 0, v_array_1706_);
lean_ctor_set(v_reuseFailAlloc_1810_, 1, v___y_1804_);
v___x_1806_ = v_reuseFailAlloc_1810_;
goto v_reusejp_1805_;
}
v_reusejp_1805_:
{
lean_object* v___x_1807_; lean_object* v___x_1808_; uint8_t v___x_1809_; 
v___x_1807_ = lean_unsigned_to_nat(0u);
v___x_1808_ = lean_byte_array_size(v_array_1706_);
v___x_1809_ = lean_nat_dec_le(v_idx_1707_, v___x_1807_);
if (v___x_1809_ == 0)
{
v___y_1798_ = v___y_1804_;
v___y_1799_ = v___x_1808_;
v___y_1800_ = v___x_1806_;
v___y_1801_ = v_idx_1707_;
goto v___jp_1797_;
}
else
{
lean_dec(v_idx_1707_);
v___y_1798_ = v___y_1804_;
v___y_1799_ = v___x_1808_;
v___y_1800_ = v___x_1806_;
v___y_1801_ = v___x_1807_;
goto v___jp_1797_;
}
}
}
v___jp_1812_:
{
lean_object* v___x_1814_; uint8_t v___x_1815_; 
v___x_1814_ = lean_byte_array_size(v_array_1706_);
v___x_1815_ = lean_nat_dec_le(v___x_1814_, v___y_1813_);
if (v___x_1815_ == 0)
{
lean_dec(v_stop_1811_);
v___y_1804_ = v___y_1813_;
goto v___jp_1803_;
}
else
{
uint8_t v___x_1816_; 
v___x_1816_ = lean_nat_dec_lt(v___y_1813_, v_stop_1811_);
lean_dec(v_stop_1811_);
if (v___x_1816_ == 0)
{
v___y_1804_ = v___y_1813_;
goto v___jp_1803_;
}
else
{
lean_object* v___x_1817_; lean_object* v___x_1818_; lean_object* v___x_1819_; 
lean_del_object(v___x_1709_);
lean_dec(v_idx_1707_);
v___x_1817_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1817_, 0, v_array_1706_);
lean_ctor_set(v___x_1817_, 1, v___y_1813_);
v___x_1818_ = lean_box(0);
v___x_1819_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1819_, 0, v___x_1817_);
lean_ctor_set(v___x_1819_, 1, v___x_1818_);
return v___x_1819_;
}
}
}
v___jp_1820_:
{
uint8_t v___x_1822_; 
v___x_1822_ = lean_nat_dec_le(v_idx_1707_, v___y_1821_);
if (v___x_1822_ == 0)
{
lean_dec(v___y_1821_);
lean_inc(v_idx_1707_);
v___y_1813_ = v_idx_1707_;
goto v___jp_1812_;
}
else
{
lean_object* v___x_1823_; uint8_t v___x_1824_; 
v___x_1823_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_1824_ = lean_nat_dec_lt(v___y_1821_, v___x_1823_);
if (v___x_1824_ == 0)
{
lean_dec(v___y_1821_);
lean_inc(v_idx_1707_);
v___y_1813_ = v_idx_1707_;
goto v___jp_1812_;
}
else
{
size_t v___x_1825_; size_t v___x_1826_; size_t v___x_1827_; lean_object* v___x_1828_; 
v___x_1825_ = lean_usize_of_nat(v_idx_1707_);
v___x_1826_ = lean_usize_of_nat(v___y_1821_);
lean_dec(v___y_1821_);
v___x_1827_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI_spec__0___redArg(v_array_1706_, v___x_1825_, v___x_1826_);
v___x_1828_ = lean_usize_to_nat(v___x_1827_);
v___y_1813_ = v___x_1828_;
goto v___jp_1812_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___boxed(lean_object* v_limits_1832_, lean_object* v_a_1833_){
_start:
{
lean_object* v_res_1834_; 
v_res_1834_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI(v_limits_1832_, v_a_1833_);
lean_dec_ref(v_limits_1832_);
return v_res_1834_;
}
}
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI_spec__0(lean_object* v_a_1835_, size_t v_i_1836_, size_t v_stop_1837_, lean_object* v_hs_1838_){
_start:
{
size_t v___x_1839_; 
v___x_1839_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI_spec__0___redArg(v_a_1835_, v_i_1836_, v_stop_1837_);
return v___x_1839_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI_spec__0___boxed(lean_object* v_a_1840_, lean_object* v_i_1841_, lean_object* v_stop_1842_, lean_object* v_hs_1843_){
_start:
{
size_t v_i_boxed_1844_; size_t v_stop_boxed_1845_; size_t v_res_1846_; lean_object* v_r_1847_; 
v_i_boxed_1844_ = lean_unbox_usize(v_i_1841_);
lean_dec(v_i_1841_);
v_stop_boxed_1845_ = lean_unbox_usize(v_stop_1842_);
lean_dec(v_stop_1842_);
v_res_1846_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI_spec__0(v_a_1840_, v_i_boxed_1844_, v_stop_boxed_1845_, v_hs_1843_);
lean_dec_ref(v_a_1840_);
v_r_1847_ = lean_box_usize(v_res_1846_);
return v_r_1847_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isOriginPathByte(uint8_t v_c_1848_){
_start:
{
uint8_t v___x_1898_; uint8_t v___x_1899_; 
v___x_1898_ = 48;
v___x_1899_ = lean_uint8_dec_le(v___x_1898_, v_c_1848_);
if (v___x_1899_ == 0)
{
goto v___jp_1893_;
}
else
{
uint8_t v___x_1900_; uint8_t v___x_1901_; 
v___x_1900_ = 57;
v___x_1901_ = lean_uint8_dec_le(v_c_1848_, v___x_1900_);
if (v___x_1901_ == 0)
{
goto v___jp_1893_;
}
else
{
return v___x_1901_;
}
}
v___jp_1849_:
{
uint8_t v___x_1850_; uint8_t v___x_1851_; 
v___x_1850_ = 45;
v___x_1851_ = lean_uint8_dec_eq(v_c_1848_, v___x_1850_);
if (v___x_1851_ == 0)
{
uint8_t v___x_1852_; uint8_t v___x_1853_; 
v___x_1852_ = 46;
v___x_1853_ = lean_uint8_dec_eq(v_c_1848_, v___x_1852_);
if (v___x_1853_ == 0)
{
uint8_t v___x_1854_; uint8_t v___x_1855_; 
v___x_1854_ = 95;
v___x_1855_ = lean_uint8_dec_eq(v_c_1848_, v___x_1854_);
if (v___x_1855_ == 0)
{
uint8_t v___x_1856_; uint8_t v___x_1857_; 
v___x_1856_ = 126;
v___x_1857_ = lean_uint8_dec_eq(v_c_1848_, v___x_1856_);
if (v___x_1857_ == 0)
{
uint8_t v___x_1858_; uint8_t v___x_1859_; 
v___x_1858_ = 33;
v___x_1859_ = lean_uint8_dec_eq(v_c_1848_, v___x_1858_);
if (v___x_1859_ == 0)
{
uint8_t v___x_1860_; uint8_t v___x_1861_; 
v___x_1860_ = 36;
v___x_1861_ = lean_uint8_dec_eq(v_c_1848_, v___x_1860_);
if (v___x_1861_ == 0)
{
uint8_t v___x_1862_; uint8_t v___x_1863_; 
v___x_1862_ = 38;
v___x_1863_ = lean_uint8_dec_eq(v_c_1848_, v___x_1862_);
if (v___x_1863_ == 0)
{
uint8_t v___x_1864_; uint8_t v___x_1865_; 
v___x_1864_ = 39;
v___x_1865_ = lean_uint8_dec_eq(v_c_1848_, v___x_1864_);
if (v___x_1865_ == 0)
{
uint8_t v___x_1866_; uint8_t v___x_1867_; 
v___x_1866_ = 40;
v___x_1867_ = lean_uint8_dec_eq(v_c_1848_, v___x_1866_);
if (v___x_1867_ == 0)
{
uint8_t v___x_1868_; uint8_t v___x_1869_; 
v___x_1868_ = 41;
v___x_1869_ = lean_uint8_dec_eq(v_c_1848_, v___x_1868_);
if (v___x_1869_ == 0)
{
uint8_t v___x_1870_; uint8_t v___x_1871_; 
v___x_1870_ = 42;
v___x_1871_ = lean_uint8_dec_eq(v_c_1848_, v___x_1870_);
if (v___x_1871_ == 0)
{
uint8_t v___x_1872_; uint8_t v___x_1873_; 
v___x_1872_ = 43;
v___x_1873_ = lean_uint8_dec_eq(v_c_1848_, v___x_1872_);
if (v___x_1873_ == 0)
{
uint8_t v___x_1874_; uint8_t v___x_1875_; 
v___x_1874_ = 44;
v___x_1875_ = lean_uint8_dec_eq(v_c_1848_, v___x_1874_);
if (v___x_1875_ == 0)
{
uint8_t v___x_1876_; uint8_t v___x_1877_; 
v___x_1876_ = 59;
v___x_1877_ = lean_uint8_dec_eq(v_c_1848_, v___x_1876_);
if (v___x_1877_ == 0)
{
uint8_t v___x_1878_; uint8_t v___x_1879_; 
v___x_1878_ = 61;
v___x_1879_ = lean_uint8_dec_eq(v_c_1848_, v___x_1878_);
if (v___x_1879_ == 0)
{
uint8_t v___x_1880_; uint8_t v___x_1881_; 
v___x_1880_ = 58;
v___x_1881_ = lean_uint8_dec_eq(v_c_1848_, v___x_1880_);
if (v___x_1881_ == 0)
{
uint8_t v___x_1882_; uint8_t v___x_1883_; 
v___x_1882_ = 64;
v___x_1883_ = lean_uint8_dec_eq(v_c_1848_, v___x_1882_);
if (v___x_1883_ == 0)
{
uint8_t v___x_1884_; uint8_t v___x_1885_; 
v___x_1884_ = 37;
v___x_1885_ = lean_uint8_dec_eq(v_c_1848_, v___x_1884_);
if (v___x_1885_ == 0)
{
uint8_t v___x_1886_; uint8_t v___x_1887_; 
v___x_1886_ = 47;
v___x_1887_ = lean_uint8_dec_eq(v_c_1848_, v___x_1886_);
return v___x_1887_;
}
else
{
return v___x_1885_;
}
}
else
{
return v___x_1883_;
}
}
else
{
return v___x_1881_;
}
}
else
{
return v___x_1879_;
}
}
else
{
return v___x_1877_;
}
}
else
{
return v___x_1875_;
}
}
else
{
return v___x_1873_;
}
}
else
{
return v___x_1871_;
}
}
else
{
return v___x_1869_;
}
}
else
{
return v___x_1867_;
}
}
else
{
return v___x_1865_;
}
}
else
{
return v___x_1863_;
}
}
else
{
return v___x_1861_;
}
}
else
{
return v___x_1859_;
}
}
else
{
return v___x_1857_;
}
}
else
{
return v___x_1855_;
}
}
else
{
return v___x_1853_;
}
}
else
{
return v___x_1851_;
}
}
v___jp_1888_:
{
uint8_t v___x_1889_; uint8_t v___x_1890_; 
v___x_1889_ = 65;
v___x_1890_ = lean_uint8_dec_le(v___x_1889_, v_c_1848_);
if (v___x_1890_ == 0)
{
goto v___jp_1849_;
}
else
{
uint8_t v___x_1891_; uint8_t v___x_1892_; 
v___x_1891_ = 90;
v___x_1892_ = lean_uint8_dec_le(v_c_1848_, v___x_1891_);
if (v___x_1892_ == 0)
{
goto v___jp_1849_;
}
else
{
return v___x_1892_;
}
}
}
v___jp_1893_:
{
uint8_t v___x_1894_; uint8_t v___x_1895_; 
v___x_1894_ = 97;
v___x_1895_ = lean_uint8_dec_le(v___x_1894_, v_c_1848_);
if (v___x_1895_ == 0)
{
goto v___jp_1888_;
}
else
{
uint8_t v___x_1896_; uint8_t v___x_1897_; 
v___x_1896_ = 122;
v___x_1897_ = lean_uint8_dec_le(v_c_1848_, v___x_1896_);
if (v___x_1897_ == 0)
{
goto v___jp_1888_;
}
else
{
return v___x_1897_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isOriginPathByte___boxed(lean_object* v_c_1902_){
_start:
{
uint8_t v_c_boxed_1903_; uint8_t v_res_1904_; lean_object* v_r_1905_; 
v_c_boxed_1903_ = lean_unbox(v_c_1902_);
v_res_1904_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isOriginPathByte(v_c_boxed_1903_);
v_r_1905_ = lean_box(v_res_1904_);
return v_r_1905_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isQueryByte(uint8_t v_c_1906_){
_start:
{
uint8_t v___x_1958_; uint8_t v___x_1959_; 
v___x_1958_ = 48;
v___x_1959_ = lean_uint8_dec_le(v___x_1958_, v_c_1906_);
if (v___x_1959_ == 0)
{
goto v___jp_1953_;
}
else
{
uint8_t v___x_1960_; uint8_t v___x_1961_; 
v___x_1960_ = 57;
v___x_1961_ = lean_uint8_dec_le(v_c_1906_, v___x_1960_);
if (v___x_1961_ == 0)
{
goto v___jp_1953_;
}
else
{
return v___x_1961_;
}
}
v___jp_1907_:
{
uint8_t v___x_1908_; uint8_t v___x_1909_; 
v___x_1908_ = 45;
v___x_1909_ = lean_uint8_dec_eq(v_c_1906_, v___x_1908_);
if (v___x_1909_ == 0)
{
uint8_t v___x_1910_; uint8_t v___x_1911_; 
v___x_1910_ = 46;
v___x_1911_ = lean_uint8_dec_eq(v_c_1906_, v___x_1910_);
if (v___x_1911_ == 0)
{
uint8_t v___x_1912_; uint8_t v___x_1913_; 
v___x_1912_ = 95;
v___x_1913_ = lean_uint8_dec_eq(v_c_1906_, v___x_1912_);
if (v___x_1913_ == 0)
{
uint8_t v___x_1914_; uint8_t v___x_1915_; 
v___x_1914_ = 126;
v___x_1915_ = lean_uint8_dec_eq(v_c_1906_, v___x_1914_);
if (v___x_1915_ == 0)
{
uint8_t v___x_1916_; uint8_t v___x_1917_; 
v___x_1916_ = 33;
v___x_1917_ = lean_uint8_dec_eq(v_c_1906_, v___x_1916_);
if (v___x_1917_ == 0)
{
uint8_t v___x_1918_; uint8_t v___x_1919_; 
v___x_1918_ = 36;
v___x_1919_ = lean_uint8_dec_eq(v_c_1906_, v___x_1918_);
if (v___x_1919_ == 0)
{
uint8_t v___x_1920_; uint8_t v___x_1921_; 
v___x_1920_ = 38;
v___x_1921_ = lean_uint8_dec_eq(v_c_1906_, v___x_1920_);
if (v___x_1921_ == 0)
{
uint8_t v___x_1922_; uint8_t v___x_1923_; 
v___x_1922_ = 39;
v___x_1923_ = lean_uint8_dec_eq(v_c_1906_, v___x_1922_);
if (v___x_1923_ == 0)
{
uint8_t v___x_1924_; uint8_t v___x_1925_; 
v___x_1924_ = 40;
v___x_1925_ = lean_uint8_dec_eq(v_c_1906_, v___x_1924_);
if (v___x_1925_ == 0)
{
uint8_t v___x_1926_; uint8_t v___x_1927_; 
v___x_1926_ = 41;
v___x_1927_ = lean_uint8_dec_eq(v_c_1906_, v___x_1926_);
if (v___x_1927_ == 0)
{
uint8_t v___x_1928_; uint8_t v___x_1929_; 
v___x_1928_ = 42;
v___x_1929_ = lean_uint8_dec_eq(v_c_1906_, v___x_1928_);
if (v___x_1929_ == 0)
{
uint8_t v___x_1930_; uint8_t v___x_1931_; 
v___x_1930_ = 43;
v___x_1931_ = lean_uint8_dec_eq(v_c_1906_, v___x_1930_);
if (v___x_1931_ == 0)
{
uint8_t v___x_1932_; uint8_t v___x_1933_; 
v___x_1932_ = 44;
v___x_1933_ = lean_uint8_dec_eq(v_c_1906_, v___x_1932_);
if (v___x_1933_ == 0)
{
uint8_t v___x_1934_; uint8_t v___x_1935_; 
v___x_1934_ = 59;
v___x_1935_ = lean_uint8_dec_eq(v_c_1906_, v___x_1934_);
if (v___x_1935_ == 0)
{
uint8_t v___x_1936_; uint8_t v___x_1937_; 
v___x_1936_ = 61;
v___x_1937_ = lean_uint8_dec_eq(v_c_1906_, v___x_1936_);
if (v___x_1937_ == 0)
{
uint8_t v___x_1938_; uint8_t v___x_1939_; 
v___x_1938_ = 58;
v___x_1939_ = lean_uint8_dec_eq(v_c_1906_, v___x_1938_);
if (v___x_1939_ == 0)
{
uint8_t v___x_1940_; uint8_t v___x_1941_; 
v___x_1940_ = 64;
v___x_1941_ = lean_uint8_dec_eq(v_c_1906_, v___x_1940_);
if (v___x_1941_ == 0)
{
uint8_t v___x_1942_; uint8_t v___x_1943_; 
v___x_1942_ = 47;
v___x_1943_ = lean_uint8_dec_eq(v_c_1906_, v___x_1942_);
if (v___x_1943_ == 0)
{
uint8_t v___x_1944_; uint8_t v___x_1945_; 
v___x_1944_ = 63;
v___x_1945_ = lean_uint8_dec_eq(v_c_1906_, v___x_1944_);
if (v___x_1945_ == 0)
{
uint8_t v___x_1946_; uint8_t v___x_1947_; 
v___x_1946_ = 37;
v___x_1947_ = lean_uint8_dec_eq(v_c_1906_, v___x_1946_);
return v___x_1947_;
}
else
{
return v___x_1945_;
}
}
else
{
return v___x_1943_;
}
}
else
{
return v___x_1941_;
}
}
else
{
return v___x_1939_;
}
}
else
{
return v___x_1937_;
}
}
else
{
return v___x_1935_;
}
}
else
{
return v___x_1933_;
}
}
else
{
return v___x_1931_;
}
}
else
{
return v___x_1929_;
}
}
else
{
return v___x_1927_;
}
}
else
{
return v___x_1925_;
}
}
else
{
return v___x_1923_;
}
}
else
{
return v___x_1921_;
}
}
else
{
return v___x_1919_;
}
}
else
{
return v___x_1917_;
}
}
else
{
return v___x_1915_;
}
}
else
{
return v___x_1913_;
}
}
else
{
return v___x_1911_;
}
}
else
{
return v___x_1909_;
}
}
v___jp_1948_:
{
uint8_t v___x_1949_; uint8_t v___x_1950_; 
v___x_1949_ = 65;
v___x_1950_ = lean_uint8_dec_le(v___x_1949_, v_c_1906_);
if (v___x_1950_ == 0)
{
goto v___jp_1907_;
}
else
{
uint8_t v___x_1951_; uint8_t v___x_1952_; 
v___x_1951_ = 90;
v___x_1952_ = lean_uint8_dec_le(v_c_1906_, v___x_1951_);
if (v___x_1952_ == 0)
{
goto v___jp_1907_;
}
else
{
return v___x_1952_;
}
}
}
v___jp_1953_:
{
uint8_t v___x_1954_; uint8_t v___x_1955_; 
v___x_1954_ = 97;
v___x_1955_ = lean_uint8_dec_le(v___x_1954_, v_c_1906_);
if (v___x_1955_ == 0)
{
goto v___jp_1948_;
}
else
{
uint8_t v___x_1956_; uint8_t v___x_1957_; 
v___x_1956_ = 122;
v___x_1957_ = lean_uint8_dec_le(v_c_1906_, v___x_1956_);
if (v___x_1957_ == 0)
{
goto v___jp_1948_;
}
else
{
return v___x_1957_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isQueryByte___boxed(lean_object* v_c_1962_){
_start:
{
uint8_t v_c_boxed_1963_; uint8_t v_res_1964_; lean_object* v_r_1965_; 
v_c_boxed_1963_ = lean_unbox(v_c_1962_);
v_res_1964_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isQueryByte(v_c_boxed_1963_);
v_r_1965_ = lean_box(v_res_1964_);
return v_r_1965_;
}
}
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_segmentsFrom_spec__0___redArg(lean_object* v_a_1966_, size_t v_i_1967_, size_t v_stop_1968_){
_start:
{
uint8_t v___x_1969_; 
v___x_1969_ = lean_usize_dec_lt(v_i_1967_, v_stop_1968_);
if (v___x_1969_ == 0)
{
return v_i_1967_;
}
else
{
uint8_t v___x_1970_; uint8_t v___x_1971_; uint8_t v___x_1972_; 
v___x_1970_ = lean_byte_array_uget(v_a_1966_, v_i_1967_);
v___x_1971_ = 47;
v___x_1972_ = lean_uint8_dec_eq(v___x_1970_, v___x_1971_);
if (v___x_1972_ == 0)
{
size_t v___x_1973_; size_t v___x_1974_; 
v___x_1973_ = ((size_t)1ULL);
v___x_1974_ = lean_usize_add(v_i_1967_, v___x_1973_);
v_i_1967_ = v___x_1974_;
goto _start;
}
else
{
return v_i_1967_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_segmentsFrom_spec__0___redArg___boxed(lean_object* v_a_1976_, lean_object* v_i_1977_, lean_object* v_stop_1978_){
_start:
{
size_t v_i_boxed_1979_; size_t v_stop_boxed_1980_; size_t v_res_1981_; lean_object* v_r_1982_; 
v_i_boxed_1979_ = lean_unbox_usize(v_i_1977_);
lean_dec(v_i_1977_);
v_stop_boxed_1980_ = lean_unbox_usize(v_stop_1978_);
lean_dec(v_stop_1978_);
v_res_1981_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_segmentsFrom_spec__0___redArg(v_a_1976_, v_i_boxed_1979_, v_stop_boxed_1980_);
lean_dec_ref(v_a_1976_);
v_r_1982_ = lean_box_usize(v_res_1981_);
return v_r_1982_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_segmentsFrom(lean_object* v_a_1983_, lean_object* v_i_1984_, lean_object* v_e_1985_, lean_object* v_acc_1986_){
_start:
{
lean_object* v___y_1988_; lean_object* v___y_2010_; lean_object* v___x_2018_; uint8_t v___x_2019_; 
v___x_2018_ = lean_byte_array_size(v_a_1983_);
v___x_2019_ = lean_nat_dec_le(v_e_1985_, v___x_2018_);
if (v___x_2019_ == 0)
{
v___y_2010_ = v___x_2018_;
goto v___jp_2009_;
}
else
{
lean_inc(v_e_1985_);
v___y_2010_ = v_e_1985_;
goto v___jp_2009_;
}
v___jp_1987_:
{
lean_object* v___x_1989_; lean_object* v___x_1990_; 
lean_inc(v_i_1984_);
v___x_1989_ = l_ByteArray_extract(v_a_1983_, v_i_1984_, v___y_1988_);
v___x_1990_ = l_Std_Http_URI_EncodedSegment_ofByteArray_x3f(v___x_1989_);
if (lean_obj_tag(v___x_1990_) == 0)
{
lean_object* v___x_1991_; 
lean_dec(v___y_1988_);
lean_dec_ref(v_acc_1986_);
lean_dec(v_e_1985_);
lean_dec(v_i_1984_);
v___x_1991_ = lean_box(0);
return v___x_1991_;
}
else
{
lean_object* v_val_1992_; lean_object* v___x_1994_; uint8_t v_isShared_1995_; uint8_t v_isSharedCheck_2008_; 
v_val_1992_ = lean_ctor_get(v___x_1990_, 0);
v_isSharedCheck_2008_ = !lean_is_exclusive(v___x_1990_);
if (v_isSharedCheck_2008_ == 0)
{
v___x_1994_ = v___x_1990_;
v_isShared_1995_ = v_isSharedCheck_2008_;
goto v_resetjp_1993_;
}
else
{
lean_inc(v_val_1992_);
lean_dec(v___x_1990_);
v___x_1994_ = lean_box(0);
v_isShared_1995_ = v_isSharedCheck_2008_;
goto v_resetjp_1993_;
}
v_resetjp_1993_:
{
lean_object* v___x_1996_; uint8_t v___x_1997_; 
v___x_1996_ = lean_array_push(v_acc_1986_, v_val_1992_);
v___x_1997_ = lean_nat_dec_le(v_i_1984_, v___y_1988_);
lean_dec(v_i_1984_);
if (v___x_1997_ == 0)
{
lean_object* v___x_1999_; 
lean_dec(v___y_1988_);
lean_dec(v_e_1985_);
if (v_isShared_1995_ == 0)
{
lean_ctor_set(v___x_1994_, 0, v___x_1996_);
v___x_1999_ = v___x_1994_;
goto v_reusejp_1998_;
}
else
{
lean_object* v_reuseFailAlloc_2000_; 
v_reuseFailAlloc_2000_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2000_, 0, v___x_1996_);
v___x_1999_ = v_reuseFailAlloc_2000_;
goto v_reusejp_1998_;
}
v_reusejp_1998_:
{
return v___x_1999_;
}
}
else
{
uint8_t v___x_2001_; 
v___x_2001_ = lean_nat_dec_lt(v___y_1988_, v_e_1985_);
if (v___x_2001_ == 0)
{
lean_object* v___x_2003_; 
lean_dec(v___y_1988_);
lean_dec(v_e_1985_);
if (v_isShared_1995_ == 0)
{
lean_ctor_set(v___x_1994_, 0, v___x_1996_);
v___x_2003_ = v___x_1994_;
goto v_reusejp_2002_;
}
else
{
lean_object* v_reuseFailAlloc_2004_; 
v_reuseFailAlloc_2004_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2004_, 0, v___x_1996_);
v___x_2003_ = v_reuseFailAlloc_2004_;
goto v_reusejp_2002_;
}
v_reusejp_2002_:
{
return v___x_2003_;
}
}
else
{
lean_object* v___x_2005_; lean_object* v___x_2006_; 
lean_del_object(v___x_1994_);
v___x_2005_ = lean_unsigned_to_nat(1u);
v___x_2006_ = lean_nat_add(v___y_1988_, v___x_2005_);
lean_dec(v___y_1988_);
v_i_1984_ = v___x_2006_;
v_acc_1986_ = v___x_1996_;
goto _start;
}
}
}
}
}
v___jp_2009_:
{
uint8_t v___x_2011_; 
v___x_2011_ = lean_nat_dec_le(v_i_1984_, v___y_2010_);
if (v___x_2011_ == 0)
{
lean_dec(v___y_2010_);
lean_inc(v_i_1984_);
v___y_1988_ = v_i_1984_;
goto v___jp_1987_;
}
else
{
lean_object* v___x_2012_; uint8_t v___x_2013_; 
v___x_2012_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_2013_ = lean_nat_dec_lt(v___y_2010_, v___x_2012_);
if (v___x_2013_ == 0)
{
lean_dec(v___y_2010_);
lean_inc(v_i_1984_);
v___y_1988_ = v_i_1984_;
goto v___jp_1987_;
}
else
{
size_t v___x_2014_; size_t v___x_2015_; size_t v___x_2016_; lean_object* v___x_2017_; 
v___x_2014_ = lean_usize_of_nat(v_i_1984_);
v___x_2015_ = lean_usize_of_nat(v___y_2010_);
lean_dec(v___y_2010_);
v___x_2016_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_segmentsFrom_spec__0___redArg(v_a_1983_, v___x_2014_, v___x_2015_);
v___x_2017_ = lean_usize_to_nat(v___x_2016_);
v___y_1988_ = v___x_2017_;
goto v___jp_1987_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_segmentsFrom___boxed(lean_object* v_a_2020_, lean_object* v_i_2021_, lean_object* v_e_2022_, lean_object* v_acc_2023_){
_start:
{
lean_object* v_res_2024_; 
v_res_2024_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_segmentsFrom(v_a_2020_, v_i_2021_, v_e_2022_, v_acc_2023_);
lean_dec_ref(v_a_2020_);
return v_res_2024_;
}
}
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_segmentsFrom_spec__0(lean_object* v_a_2025_, size_t v_i_2026_, size_t v_stop_2027_, lean_object* v_hs_2028_){
_start:
{
size_t v___x_2029_; 
v___x_2029_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_segmentsFrom_spec__0___redArg(v_a_2025_, v_i_2026_, v_stop_2027_);
return v___x_2029_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_segmentsFrom_spec__0___boxed(lean_object* v_a_2030_, lean_object* v_i_2031_, lean_object* v_stop_2032_, lean_object* v_hs_2033_){
_start:
{
size_t v_i_boxed_2034_; size_t v_stop_boxed_2035_; size_t v_res_2036_; lean_object* v_r_2037_; 
v_i_boxed_2034_ = lean_unbox_usize(v_i_2031_);
lean_dec(v_i_2031_);
v_stop_boxed_2035_ = lean_unbox_usize(v_stop_2032_);
lean_dec(v_stop_2032_);
v_res_2036_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_segmentsFrom_spec__0(v_a_2030_, v_i_boxed_2034_, v_stop_boxed_2035_, v_hs_2033_);
lean_dec_ref(v_a_2030_);
v_r_2037_ = lean_box_usize(v_res_2036_);
return v_r_2037_;
}
}
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__1___redArg(lean_object* v_a_2038_, size_t v_i_2039_, size_t v_stop_2040_){
_start:
{
uint8_t v___x_2041_; 
v___x_2041_ = lean_usize_dec_lt(v_i_2039_, v_stop_2040_);
if (v___x_2041_ == 0)
{
return v_i_2039_;
}
else
{
uint8_t v___x_2042_; uint8_t v___x_2043_; uint8_t v___x_2044_; 
v___x_2042_ = lean_byte_array_uget(v_a_2038_, v_i_2039_);
v___x_2043_ = 38;
v___x_2044_ = lean_uint8_dec_eq(v___x_2042_, v___x_2043_);
if (v___x_2044_ == 0)
{
size_t v___x_2045_; size_t v___x_2046_; 
v___x_2045_ = ((size_t)1ULL);
v___x_2046_ = lean_usize_add(v_i_2039_, v___x_2045_);
v_i_2039_ = v___x_2046_;
goto _start;
}
else
{
return v_i_2039_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__1___redArg___boxed(lean_object* v_a_2048_, lean_object* v_i_2049_, lean_object* v_stop_2050_){
_start:
{
size_t v_i_boxed_2051_; size_t v_stop_boxed_2052_; size_t v_res_2053_; lean_object* v_r_2054_; 
v_i_boxed_2051_ = lean_unbox_usize(v_i_2049_);
lean_dec(v_i_2049_);
v_stop_boxed_2052_ = lean_unbox_usize(v_stop_2050_);
lean_dec(v_stop_2050_);
v_res_2053_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__1___redArg(v_a_2048_, v_i_boxed_2051_, v_stop_boxed_2052_);
lean_dec_ref(v_a_2048_);
v_r_2054_ = lean_box_usize(v_res_2053_);
return v_r_2054_;
}
}
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__0___redArg(lean_object* v_a_2055_, size_t v_i_2056_, size_t v_stop_2057_){
_start:
{
uint8_t v___x_2058_; 
v___x_2058_ = lean_usize_dec_lt(v_i_2056_, v_stop_2057_);
if (v___x_2058_ == 0)
{
return v_i_2056_;
}
else
{
uint8_t v___x_2059_; uint8_t v___x_2060_; uint8_t v___x_2061_; 
v___x_2059_ = lean_byte_array_uget(v_a_2055_, v_i_2056_);
v___x_2060_ = 61;
v___x_2061_ = lean_uint8_dec_eq(v___x_2059_, v___x_2060_);
if (v___x_2061_ == 0)
{
size_t v___x_2062_; size_t v___x_2063_; 
v___x_2062_ = ((size_t)1ULL);
v___x_2063_ = lean_usize_add(v_i_2056_, v___x_2062_);
v_i_2056_ = v___x_2063_;
goto _start;
}
else
{
return v_i_2056_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__0___redArg___boxed(lean_object* v_a_2065_, lean_object* v_i_2066_, lean_object* v_stop_2067_){
_start:
{
size_t v_i_boxed_2068_; size_t v_stop_boxed_2069_; size_t v_res_2070_; lean_object* v_r_2071_; 
v_i_boxed_2068_ = lean_unbox_usize(v_i_2066_);
lean_dec(v_i_2066_);
v_stop_boxed_2069_ = lean_unbox_usize(v_stop_2067_);
lean_dec(v_stop_2067_);
v_res_2070_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__0___redArg(v_a_2065_, v_i_boxed_2068_, v_stop_boxed_2069_);
lean_dec_ref(v_a_2065_);
v_r_2071_ = lean_box_usize(v_res_2070_);
return v_r_2071_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom(lean_object* v_a_2072_, lean_object* v_i_2073_, lean_object* v_e_2074_, lean_object* v_acc_2075_){
_start:
{
lean_object* v___y_2077_; lean_object* v___y_2078_; lean_object* v_value_2079_; lean_object* v___y_2089_; lean_object* v___y_2090_; lean_object* v___y_2103_; lean_object* v___y_2104_; lean_object* v___y_2113_; lean_object* v___y_2117_; lean_object* v___x_2125_; uint8_t v___x_2126_; 
v___x_2125_ = lean_byte_array_size(v_a_2072_);
v___x_2126_ = lean_nat_dec_le(v_e_2074_, v___x_2125_);
if (v___x_2126_ == 0)
{
v___y_2117_ = v___x_2125_;
goto v___jp_2116_;
}
else
{
lean_inc(v_e_2074_);
v___y_2117_ = v_e_2074_;
goto v___jp_2116_;
}
v___jp_2076_:
{
lean_object* v___x_2080_; uint8_t v___x_2081_; 
v___x_2080_ = l_Std_Http_URI_Query_insertEncoded(v_acc_2075_, v___y_2077_, v_value_2079_);
v___x_2081_ = lean_nat_dec_le(v_i_2073_, v___y_2078_);
lean_dec(v_i_2073_);
if (v___x_2081_ == 0)
{
lean_object* v___x_2082_; 
lean_dec(v___y_2078_);
lean_dec(v_e_2074_);
v___x_2082_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2082_, 0, v___x_2080_);
return v___x_2082_;
}
else
{
uint8_t v___x_2083_; 
v___x_2083_ = lean_nat_dec_lt(v___y_2078_, v_e_2074_);
if (v___x_2083_ == 0)
{
lean_object* v___x_2084_; 
lean_dec(v___y_2078_);
lean_dec(v_e_2074_);
v___x_2084_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2084_, 0, v___x_2080_);
return v___x_2084_;
}
else
{
lean_object* v___x_2085_; lean_object* v___x_2086_; 
v___x_2085_ = lean_unsigned_to_nat(1u);
v___x_2086_ = lean_nat_add(v___y_2078_, v___x_2085_);
lean_dec(v___y_2078_);
v_i_2073_ = v___x_2086_;
v_acc_2075_ = v___x_2080_;
goto _start;
}
}
}
v___jp_2088_:
{
lean_object* v___x_2091_; lean_object* v___x_2092_; 
lean_inc(v_i_2073_);
v___x_2091_ = l_ByteArray_extract(v_a_2072_, v_i_2073_, v___y_2090_);
v___x_2092_ = l_Std_Http_URI_EncodedQueryParam_ofByteArray_x3f(v___x_2091_);
if (lean_obj_tag(v___x_2092_) == 0)
{
lean_object* v___x_2093_; 
lean_dec(v___y_2090_);
lean_dec(v___y_2089_);
lean_dec_ref(v_acc_2075_);
lean_dec(v_e_2074_);
lean_dec(v_i_2073_);
v___x_2093_ = lean_box(0);
return v___x_2093_;
}
else
{
lean_object* v_val_2094_; uint8_t v___x_2095_; 
v_val_2094_ = lean_ctor_get(v___x_2092_, 0);
lean_inc(v_val_2094_);
lean_dec_ref_known(v___x_2092_, 1);
v___x_2095_ = lean_nat_dec_lt(v___y_2090_, v___y_2089_);
if (v___x_2095_ == 0)
{
lean_object* v___x_2096_; 
lean_dec(v___y_2090_);
v___x_2096_ = lean_box(0);
v___y_2077_ = v_val_2094_;
v___y_2078_ = v___y_2089_;
v_value_2079_ = v___x_2096_;
goto v___jp_2076_;
}
else
{
lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___x_2100_; 
v___x_2097_ = lean_unsigned_to_nat(1u);
v___x_2098_ = lean_nat_add(v___y_2090_, v___x_2097_);
lean_dec(v___y_2090_);
v___x_2099_ = l_ByteArray_extract(v_a_2072_, v___x_2098_, v___y_2089_);
v___x_2100_ = l_Std_Http_URI_EncodedQueryParam_ofByteArray_x3f(v___x_2099_);
if (lean_obj_tag(v___x_2100_) == 0)
{
lean_object* v___x_2101_; 
lean_dec(v_val_2094_);
lean_dec(v___y_2089_);
lean_dec_ref(v_acc_2075_);
lean_dec(v_e_2074_);
lean_dec(v_i_2073_);
v___x_2101_ = lean_box(0);
return v___x_2101_;
}
else
{
v___y_2077_ = v_val_2094_;
v___y_2078_ = v___y_2089_;
v_value_2079_ = v___x_2100_;
goto v___jp_2076_;
}
}
}
}
v___jp_2102_:
{
uint8_t v___x_2105_; 
v___x_2105_ = lean_nat_dec_le(v_i_2073_, v___y_2104_);
if (v___x_2105_ == 0)
{
lean_dec(v___y_2104_);
lean_inc(v_i_2073_);
v___y_2089_ = v___y_2103_;
v___y_2090_ = v_i_2073_;
goto v___jp_2088_;
}
else
{
lean_object* v___x_2106_; uint8_t v___x_2107_; 
v___x_2106_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_2107_ = lean_nat_dec_lt(v___y_2104_, v___x_2106_);
if (v___x_2107_ == 0)
{
lean_dec(v___y_2104_);
lean_inc(v_i_2073_);
v___y_2089_ = v___y_2103_;
v___y_2090_ = v_i_2073_;
goto v___jp_2088_;
}
else
{
size_t v___x_2108_; size_t v___x_2109_; size_t v___x_2110_; lean_object* v___x_2111_; 
v___x_2108_ = lean_usize_of_nat(v_i_2073_);
v___x_2109_ = lean_usize_of_nat(v___y_2104_);
lean_dec(v___y_2104_);
v___x_2110_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__0___redArg(v_a_2072_, v___x_2108_, v___x_2109_);
v___x_2111_ = lean_usize_to_nat(v___x_2110_);
v___y_2089_ = v___y_2103_;
v___y_2090_ = v___x_2111_;
goto v___jp_2088_;
}
}
}
v___jp_2112_:
{
lean_object* v___x_2114_; uint8_t v___x_2115_; 
v___x_2114_ = lean_byte_array_size(v_a_2072_);
v___x_2115_ = lean_nat_dec_le(v___y_2113_, v___x_2114_);
if (v___x_2115_ == 0)
{
v___y_2103_ = v___y_2113_;
v___y_2104_ = v___x_2114_;
goto v___jp_2102_;
}
else
{
lean_inc(v___y_2113_);
v___y_2103_ = v___y_2113_;
v___y_2104_ = v___y_2113_;
goto v___jp_2102_;
}
}
v___jp_2116_:
{
uint8_t v___x_2118_; 
v___x_2118_ = lean_nat_dec_le(v_i_2073_, v___y_2117_);
if (v___x_2118_ == 0)
{
lean_dec(v___y_2117_);
lean_inc(v_i_2073_);
v___y_2113_ = v_i_2073_;
goto v___jp_2112_;
}
else
{
lean_object* v___x_2119_; uint8_t v___x_2120_; 
v___x_2119_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_2120_ = lean_nat_dec_lt(v___y_2117_, v___x_2119_);
if (v___x_2120_ == 0)
{
lean_dec(v___y_2117_);
lean_inc(v_i_2073_);
v___y_2113_ = v_i_2073_;
goto v___jp_2112_;
}
else
{
size_t v___x_2121_; size_t v___x_2122_; size_t v___x_2123_; lean_object* v___x_2124_; 
v___x_2121_ = lean_usize_of_nat(v_i_2073_);
v___x_2122_ = lean_usize_of_nat(v___y_2117_);
lean_dec(v___y_2117_);
v___x_2123_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__1___redArg(v_a_2072_, v___x_2121_, v___x_2122_);
v___x_2124_ = lean_usize_to_nat(v___x_2123_);
v___y_2113_ = v___x_2124_;
goto v___jp_2112_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom___boxed(lean_object* v_a_2127_, lean_object* v_i_2128_, lean_object* v_e_2129_, lean_object* v_acc_2130_){
_start:
{
lean_object* v_res_2131_; 
v_res_2131_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom(v_a_2127_, v_i_2128_, v_e_2129_, v_acc_2130_);
lean_dec_ref(v_a_2127_);
return v_res_2131_;
}
}
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__0(lean_object* v_a_2132_, size_t v_i_2133_, size_t v_stop_2134_, lean_object* v_hs_2135_){
_start:
{
size_t v___x_2136_; 
v___x_2136_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__0___redArg(v_a_2132_, v_i_2133_, v_stop_2134_);
return v___x_2136_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__0___boxed(lean_object* v_a_2137_, lean_object* v_i_2138_, lean_object* v_stop_2139_, lean_object* v_hs_2140_){
_start:
{
size_t v_i_boxed_2141_; size_t v_stop_boxed_2142_; size_t v_res_2143_; lean_object* v_r_2144_; 
v_i_boxed_2141_ = lean_unbox_usize(v_i_2138_);
lean_dec(v_i_2138_);
v_stop_boxed_2142_ = lean_unbox_usize(v_stop_2139_);
lean_dec(v_stop_2139_);
v_res_2143_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__0(v_a_2137_, v_i_boxed_2141_, v_stop_boxed_2142_, v_hs_2140_);
lean_dec_ref(v_a_2137_);
v_r_2144_ = lean_box_usize(v_res_2143_);
return v_r_2144_;
}
}
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__1(lean_object* v_a_2145_, size_t v_i_2146_, size_t v_stop_2147_, lean_object* v_hs_2148_){
_start:
{
size_t v___x_2149_; 
v___x_2149_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__1___redArg(v_a_2145_, v_i_2146_, v_stop_2147_);
return v___x_2149_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__1___boxed(lean_object* v_a_2150_, lean_object* v_i_2151_, lean_object* v_stop_2152_, lean_object* v_hs_2153_){
_start:
{
size_t v_i_boxed_2154_; size_t v_stop_boxed_2155_; size_t v_res_2156_; lean_object* v_r_2157_; 
v_i_boxed_2154_ = lean_unbox_usize(v_i_2151_);
lean_dec(v_i_2151_);
v_stop_boxed_2155_ = lean_unbox_usize(v_stop_2152_);
lean_dec(v_stop_2152_);
v_res_2156_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom_spec__1(v_a_2150_, v_i_boxed_2154_, v_stop_boxed_2155_, v_hs_2153_);
lean_dec_ref(v_a_2150_);
v_r_2157_ = lean_box_usize(v_res_2156_);
return v_r_2157_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___lam__0(lean_object* v_xs_2158_, lean_object* v_i_2159_){
_start:
{
lean_object* v___x_2160_; uint8_t v___x_2161_; 
v___x_2160_ = lean_byte_array_size(v_xs_2158_);
v___x_2161_ = lean_nat_dec_lt(v_i_2159_, v___x_2160_);
return v___x_2161_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___lam__0___boxed(lean_object* v_xs_2162_, lean_object* v_i_2163_){
_start:
{
uint8_t v_res_2164_; lean_object* v_r_2165_; 
v_res_2164_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___lam__0(v_xs_2162_, v_i_2163_);
lean_dec(v_i_2163_);
lean_dec_ref(v_xs_2162_);
v_r_2165_ = lean_box(v_res_2164_);
return v_r_2165_;
}
}
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__0___redArg(lean_object* v_a_2166_, size_t v_i_2167_, size_t v_stop_2168_){
_start:
{
uint8_t v___x_2169_; 
v___x_2169_ = lean_usize_dec_lt(v_i_2167_, v_stop_2168_);
if (v___x_2169_ == 0)
{
return v_i_2167_;
}
else
{
uint8_t v___x_2174_; uint8_t v___x_2226_; uint8_t v___x_2227_; 
v___x_2174_ = lean_byte_array_uget(v_a_2166_, v_i_2167_);
v___x_2226_ = 48;
v___x_2227_ = lean_uint8_dec_le(v___x_2226_, v___x_2174_);
if (v___x_2227_ == 0)
{
goto v___jp_2221_;
}
else
{
uint8_t v___x_2228_; uint8_t v___x_2229_; 
v___x_2228_ = 57;
v___x_2229_ = lean_uint8_dec_le(v___x_2174_, v___x_2228_);
if (v___x_2229_ == 0)
{
goto v___jp_2221_;
}
else
{
goto v___jp_2170_;
}
}
v___jp_2170_:
{
size_t v___x_2171_; size_t v___x_2172_; 
v___x_2171_ = ((size_t)1ULL);
v___x_2172_ = lean_usize_add(v_i_2167_, v___x_2171_);
v_i_2167_ = v___x_2172_;
goto _start;
}
v___jp_2175_:
{
uint8_t v___x_2176_; uint8_t v___x_2177_; 
v___x_2176_ = 45;
v___x_2177_ = lean_uint8_dec_eq(v___x_2174_, v___x_2176_);
if (v___x_2177_ == 0)
{
uint8_t v___x_2178_; uint8_t v___x_2179_; 
v___x_2178_ = 46;
v___x_2179_ = lean_uint8_dec_eq(v___x_2174_, v___x_2178_);
if (v___x_2179_ == 0)
{
uint8_t v___x_2180_; uint8_t v___x_2181_; 
v___x_2180_ = 95;
v___x_2181_ = lean_uint8_dec_eq(v___x_2174_, v___x_2180_);
if (v___x_2181_ == 0)
{
uint8_t v___x_2182_; uint8_t v___x_2183_; 
v___x_2182_ = 126;
v___x_2183_ = lean_uint8_dec_eq(v___x_2174_, v___x_2182_);
if (v___x_2183_ == 0)
{
uint8_t v___x_2184_; uint8_t v___x_2185_; 
v___x_2184_ = 33;
v___x_2185_ = lean_uint8_dec_eq(v___x_2174_, v___x_2184_);
if (v___x_2185_ == 0)
{
uint8_t v___x_2186_; uint8_t v___x_2187_; 
v___x_2186_ = 36;
v___x_2187_ = lean_uint8_dec_eq(v___x_2174_, v___x_2186_);
if (v___x_2187_ == 0)
{
uint8_t v___x_2188_; uint8_t v___x_2189_; 
v___x_2188_ = 38;
v___x_2189_ = lean_uint8_dec_eq(v___x_2174_, v___x_2188_);
if (v___x_2189_ == 0)
{
uint8_t v___x_2190_; uint8_t v___x_2191_; 
v___x_2190_ = 39;
v___x_2191_ = lean_uint8_dec_eq(v___x_2174_, v___x_2190_);
if (v___x_2191_ == 0)
{
uint8_t v___x_2192_; uint8_t v___x_2193_; 
v___x_2192_ = 40;
v___x_2193_ = lean_uint8_dec_eq(v___x_2174_, v___x_2192_);
if (v___x_2193_ == 0)
{
uint8_t v___x_2194_; uint8_t v___x_2195_; 
v___x_2194_ = 41;
v___x_2195_ = lean_uint8_dec_eq(v___x_2174_, v___x_2194_);
if (v___x_2195_ == 0)
{
uint8_t v___x_2196_; uint8_t v___x_2197_; 
v___x_2196_ = 42;
v___x_2197_ = lean_uint8_dec_eq(v___x_2174_, v___x_2196_);
if (v___x_2197_ == 0)
{
uint8_t v___x_2198_; uint8_t v___x_2199_; 
v___x_2198_ = 43;
v___x_2199_ = lean_uint8_dec_eq(v___x_2174_, v___x_2198_);
if (v___x_2199_ == 0)
{
uint8_t v___x_2200_; uint8_t v___x_2201_; 
v___x_2200_ = 44;
v___x_2201_ = lean_uint8_dec_eq(v___x_2174_, v___x_2200_);
if (v___x_2201_ == 0)
{
uint8_t v___x_2202_; uint8_t v___x_2203_; 
v___x_2202_ = 59;
v___x_2203_ = lean_uint8_dec_eq(v___x_2174_, v___x_2202_);
if (v___x_2203_ == 0)
{
uint8_t v___x_2204_; uint8_t v___x_2205_; 
v___x_2204_ = 61;
v___x_2205_ = lean_uint8_dec_eq(v___x_2174_, v___x_2204_);
if (v___x_2205_ == 0)
{
uint8_t v___x_2206_; uint8_t v___x_2207_; 
v___x_2206_ = 58;
v___x_2207_ = lean_uint8_dec_eq(v___x_2174_, v___x_2206_);
if (v___x_2207_ == 0)
{
uint8_t v___x_2208_; uint8_t v___x_2209_; 
v___x_2208_ = 64;
v___x_2209_ = lean_uint8_dec_eq(v___x_2174_, v___x_2208_);
if (v___x_2209_ == 0)
{
uint8_t v___x_2210_; uint8_t v___x_2211_; 
v___x_2210_ = 47;
v___x_2211_ = lean_uint8_dec_eq(v___x_2174_, v___x_2210_);
if (v___x_2211_ == 0)
{
uint8_t v___x_2212_; uint8_t v___x_2213_; 
v___x_2212_ = 63;
v___x_2213_ = lean_uint8_dec_eq(v___x_2174_, v___x_2212_);
if (v___x_2213_ == 0)
{
uint8_t v___x_2214_; uint8_t v___x_2215_; 
v___x_2214_ = 37;
v___x_2215_ = lean_uint8_dec_eq(v___x_2174_, v___x_2214_);
if (v___x_2215_ == 0)
{
return v_i_2167_;
}
else
{
goto v___jp_2170_;
}
}
else
{
goto v___jp_2170_;
}
}
else
{
goto v___jp_2170_;
}
}
else
{
goto v___jp_2170_;
}
}
else
{
goto v___jp_2170_;
}
}
else
{
goto v___jp_2170_;
}
}
else
{
goto v___jp_2170_;
}
}
else
{
goto v___jp_2170_;
}
}
else
{
goto v___jp_2170_;
}
}
else
{
goto v___jp_2170_;
}
}
else
{
goto v___jp_2170_;
}
}
else
{
goto v___jp_2170_;
}
}
else
{
goto v___jp_2170_;
}
}
else
{
goto v___jp_2170_;
}
}
else
{
goto v___jp_2170_;
}
}
else
{
goto v___jp_2170_;
}
}
else
{
goto v___jp_2170_;
}
}
else
{
goto v___jp_2170_;
}
}
else
{
goto v___jp_2170_;
}
}
else
{
goto v___jp_2170_;
}
}
v___jp_2216_:
{
uint8_t v___x_2217_; uint8_t v___x_2218_; 
v___x_2217_ = 65;
v___x_2218_ = lean_uint8_dec_le(v___x_2217_, v___x_2174_);
if (v___x_2218_ == 0)
{
goto v___jp_2175_;
}
else
{
uint8_t v___x_2219_; uint8_t v___x_2220_; 
v___x_2219_ = 90;
v___x_2220_ = lean_uint8_dec_le(v___x_2174_, v___x_2219_);
if (v___x_2220_ == 0)
{
goto v___jp_2175_;
}
else
{
goto v___jp_2170_;
}
}
}
v___jp_2221_:
{
uint8_t v___x_2222_; uint8_t v___x_2223_; 
v___x_2222_ = 97;
v___x_2223_ = lean_uint8_dec_le(v___x_2222_, v___x_2174_);
if (v___x_2223_ == 0)
{
goto v___jp_2216_;
}
else
{
uint8_t v___x_2224_; uint8_t v___x_2225_; 
v___x_2224_ = 122;
v___x_2225_ = lean_uint8_dec_le(v___x_2174_, v___x_2224_);
if (v___x_2225_ == 0)
{
goto v___jp_2216_;
}
else
{
goto v___jp_2170_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__0___redArg___boxed(lean_object* v_a_2230_, lean_object* v_i_2231_, lean_object* v_stop_2232_){
_start:
{
size_t v_i_boxed_2233_; size_t v_stop_boxed_2234_; size_t v_res_2235_; lean_object* v_r_2236_; 
v_i_boxed_2233_ = lean_unbox_usize(v_i_2231_);
lean_dec(v_i_2231_);
v_stop_boxed_2234_ = lean_unbox_usize(v_stop_2232_);
lean_dec(v_stop_2232_);
v_res_2235_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__0___redArg(v_a_2230_, v_i_boxed_2233_, v_stop_boxed_2234_);
lean_dec_ref(v_a_2230_);
v_r_2236_ = lean_box_usize(v_res_2235_);
return v_r_2236_;
}
}
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__1___redArg(lean_object* v_a_2237_, size_t v_i_2238_, size_t v_stop_2239_){
_start:
{
uint8_t v___x_2240_; 
v___x_2240_ = lean_usize_dec_lt(v_i_2238_, v_stop_2239_);
if (v___x_2240_ == 0)
{
return v_i_2238_;
}
else
{
uint8_t v___x_2245_; uint8_t v___x_2295_; uint8_t v___x_2296_; 
v___x_2245_ = lean_byte_array_uget(v_a_2237_, v_i_2238_);
v___x_2295_ = 48;
v___x_2296_ = lean_uint8_dec_le(v___x_2295_, v___x_2245_);
if (v___x_2296_ == 0)
{
goto v___jp_2290_;
}
else
{
uint8_t v___x_2297_; uint8_t v___x_2298_; 
v___x_2297_ = 57;
v___x_2298_ = lean_uint8_dec_le(v___x_2245_, v___x_2297_);
if (v___x_2298_ == 0)
{
goto v___jp_2290_;
}
else
{
goto v___jp_2241_;
}
}
v___jp_2241_:
{
size_t v___x_2242_; size_t v___x_2243_; 
v___x_2242_ = ((size_t)1ULL);
v___x_2243_ = lean_usize_add(v_i_2238_, v___x_2242_);
v_i_2238_ = v___x_2243_;
goto _start;
}
v___jp_2246_:
{
uint8_t v___x_2247_; uint8_t v___x_2248_; 
v___x_2247_ = 45;
v___x_2248_ = lean_uint8_dec_eq(v___x_2245_, v___x_2247_);
if (v___x_2248_ == 0)
{
uint8_t v___x_2249_; uint8_t v___x_2250_; 
v___x_2249_ = 46;
v___x_2250_ = lean_uint8_dec_eq(v___x_2245_, v___x_2249_);
if (v___x_2250_ == 0)
{
uint8_t v___x_2251_; uint8_t v___x_2252_; 
v___x_2251_ = 95;
v___x_2252_ = lean_uint8_dec_eq(v___x_2245_, v___x_2251_);
if (v___x_2252_ == 0)
{
uint8_t v___x_2253_; uint8_t v___x_2254_; 
v___x_2253_ = 126;
v___x_2254_ = lean_uint8_dec_eq(v___x_2245_, v___x_2253_);
if (v___x_2254_ == 0)
{
uint8_t v___x_2255_; uint8_t v___x_2256_; 
v___x_2255_ = 33;
v___x_2256_ = lean_uint8_dec_eq(v___x_2245_, v___x_2255_);
if (v___x_2256_ == 0)
{
uint8_t v___x_2257_; uint8_t v___x_2258_; 
v___x_2257_ = 36;
v___x_2258_ = lean_uint8_dec_eq(v___x_2245_, v___x_2257_);
if (v___x_2258_ == 0)
{
uint8_t v___x_2259_; uint8_t v___x_2260_; 
v___x_2259_ = 38;
v___x_2260_ = lean_uint8_dec_eq(v___x_2245_, v___x_2259_);
if (v___x_2260_ == 0)
{
uint8_t v___x_2261_; uint8_t v___x_2262_; 
v___x_2261_ = 39;
v___x_2262_ = lean_uint8_dec_eq(v___x_2245_, v___x_2261_);
if (v___x_2262_ == 0)
{
uint8_t v___x_2263_; uint8_t v___x_2264_; 
v___x_2263_ = 40;
v___x_2264_ = lean_uint8_dec_eq(v___x_2245_, v___x_2263_);
if (v___x_2264_ == 0)
{
uint8_t v___x_2265_; uint8_t v___x_2266_; 
v___x_2265_ = 41;
v___x_2266_ = lean_uint8_dec_eq(v___x_2245_, v___x_2265_);
if (v___x_2266_ == 0)
{
uint8_t v___x_2267_; uint8_t v___x_2268_; 
v___x_2267_ = 42;
v___x_2268_ = lean_uint8_dec_eq(v___x_2245_, v___x_2267_);
if (v___x_2268_ == 0)
{
uint8_t v___x_2269_; uint8_t v___x_2270_; 
v___x_2269_ = 43;
v___x_2270_ = lean_uint8_dec_eq(v___x_2245_, v___x_2269_);
if (v___x_2270_ == 0)
{
uint8_t v___x_2271_; uint8_t v___x_2272_; 
v___x_2271_ = 44;
v___x_2272_ = lean_uint8_dec_eq(v___x_2245_, v___x_2271_);
if (v___x_2272_ == 0)
{
uint8_t v___x_2273_; uint8_t v___x_2274_; 
v___x_2273_ = 59;
v___x_2274_ = lean_uint8_dec_eq(v___x_2245_, v___x_2273_);
if (v___x_2274_ == 0)
{
uint8_t v___x_2275_; uint8_t v___x_2276_; 
v___x_2275_ = 61;
v___x_2276_ = lean_uint8_dec_eq(v___x_2245_, v___x_2275_);
if (v___x_2276_ == 0)
{
uint8_t v___x_2277_; uint8_t v___x_2278_; 
v___x_2277_ = 58;
v___x_2278_ = lean_uint8_dec_eq(v___x_2245_, v___x_2277_);
if (v___x_2278_ == 0)
{
uint8_t v___x_2279_; uint8_t v___x_2280_; 
v___x_2279_ = 64;
v___x_2280_ = lean_uint8_dec_eq(v___x_2245_, v___x_2279_);
if (v___x_2280_ == 0)
{
uint8_t v___x_2281_; uint8_t v___x_2282_; 
v___x_2281_ = 37;
v___x_2282_ = lean_uint8_dec_eq(v___x_2245_, v___x_2281_);
if (v___x_2282_ == 0)
{
uint8_t v___x_2283_; uint8_t v___x_2284_; 
v___x_2283_ = 47;
v___x_2284_ = lean_uint8_dec_eq(v___x_2245_, v___x_2283_);
if (v___x_2284_ == 0)
{
return v_i_2238_;
}
else
{
goto v___jp_2241_;
}
}
else
{
goto v___jp_2241_;
}
}
else
{
goto v___jp_2241_;
}
}
else
{
goto v___jp_2241_;
}
}
else
{
goto v___jp_2241_;
}
}
else
{
goto v___jp_2241_;
}
}
else
{
goto v___jp_2241_;
}
}
else
{
goto v___jp_2241_;
}
}
else
{
goto v___jp_2241_;
}
}
else
{
goto v___jp_2241_;
}
}
else
{
goto v___jp_2241_;
}
}
else
{
goto v___jp_2241_;
}
}
else
{
goto v___jp_2241_;
}
}
else
{
goto v___jp_2241_;
}
}
else
{
goto v___jp_2241_;
}
}
else
{
goto v___jp_2241_;
}
}
else
{
goto v___jp_2241_;
}
}
else
{
goto v___jp_2241_;
}
}
else
{
goto v___jp_2241_;
}
}
v___jp_2285_:
{
uint8_t v___x_2286_; uint8_t v___x_2287_; 
v___x_2286_ = 65;
v___x_2287_ = lean_uint8_dec_le(v___x_2286_, v___x_2245_);
if (v___x_2287_ == 0)
{
goto v___jp_2246_;
}
else
{
uint8_t v___x_2288_; uint8_t v___x_2289_; 
v___x_2288_ = 90;
v___x_2289_ = lean_uint8_dec_le(v___x_2245_, v___x_2288_);
if (v___x_2289_ == 0)
{
goto v___jp_2246_;
}
else
{
goto v___jp_2241_;
}
}
}
v___jp_2290_:
{
uint8_t v___x_2291_; uint8_t v___x_2292_; 
v___x_2291_ = 97;
v___x_2292_ = lean_uint8_dec_le(v___x_2291_, v___x_2245_);
if (v___x_2292_ == 0)
{
goto v___jp_2285_;
}
else
{
uint8_t v___x_2293_; uint8_t v___x_2294_; 
v___x_2293_ = 122;
v___x_2294_ = lean_uint8_dec_le(v___x_2245_, v___x_2293_);
if (v___x_2294_ == 0)
{
goto v___jp_2285_;
}
else
{
goto v___jp_2241_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__1___redArg___boxed(lean_object* v_a_2299_, lean_object* v_i_2300_, lean_object* v_stop_2301_){
_start:
{
size_t v_i_boxed_2302_; size_t v_stop_boxed_2303_; size_t v_res_2304_; lean_object* v_r_2305_; 
v_i_boxed_2302_ = lean_unbox_usize(v_i_2300_);
lean_dec(v_i_2300_);
v_stop_boxed_2303_ = lean_unbox_usize(v_stop_2301_);
lean_dec(v_stop_2301_);
v_res_2304_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__1___redArg(v_a_2299_, v_i_boxed_2302_, v_stop_boxed_2303_);
lean_dec_ref(v_a_2299_);
v_r_2305_ = lean_box_usize(v_res_2304_);
return v_r_2305_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___closed__0(void){
_start:
{
lean_object* v___x_2306_; lean_object* v___x_2307_; 
v___x_2306_ = l_Std_Http_URI_Query_empty;
v___x_2307_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2307_, 0, v___x_2306_);
return v___x_2307_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f(lean_object* v_a_2316_, lean_object* v_start_2317_, lean_object* v_stop_2318_){
_start:
{
lean_object* v___y_2320_; lean_object* v___y_2321_; lean_object* v___y_2322_; lean_object* v___y_2323_; lean_object* v___y_2337_; lean_object* v___y_2338_; lean_object* v___y_2339_; lean_object* v___y_2340_; lean_object* v___y_2341_; lean_object* v___y_2350_; lean_object* v___y_2351_; lean_object* v___y_2352_; lean_object* v___y_2353_; uint8_t v___y_2361_; lean_object* v___y_2362_; lean_object* v___y_2363_; lean_object* v_segments_2364_; lean_object* v___y_2376_; uint8_t v___y_2377_; lean_object* v___y_2378_; lean_object* v___y_2379_; lean_object* v___y_2387_; uint8_t v___y_2388_; lean_object* v___y_2389_; lean_object* v___y_2390_; lean_object* v___y_2399_; uint8_t v___x_2407_; 
v___x_2407_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___lam__0(v_a_2316_, v_start_2317_);
if (v___x_2407_ == 0)
{
lean_object* v___x_2408_; 
v___x_2408_ = lean_box(0);
v___y_2399_ = v___x_2408_;
goto v___jp_2398_;
}
else
{
uint8_t v___x_2409_; lean_object* v___x_2410_; lean_object* v___x_2411_; 
v___x_2409_ = lean_byte_array_fget(v_a_2316_, v_start_2317_);
v___x_2410_ = lean_box(v___x_2409_);
v___x_2411_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2411_, 0, v___x_2410_);
v___y_2399_ = v___x_2411_;
goto v___jp_2398_;
}
v___jp_2319_:
{
uint8_t v___x_2324_; 
v___x_2324_ = lean_nat_dec_eq(v___y_2323_, v_stop_2318_);
lean_dec(v___y_2323_);
if (v___x_2324_ == 0)
{
lean_object* v___x_2325_; 
lean_dec(v___y_2322_);
lean_dec_ref(v___y_2320_);
lean_dec(v_stop_2318_);
v___x_2325_ = lean_box(0);
return v___x_2325_;
}
else
{
lean_object* v___x_2326_; uint8_t v___x_2327_; 
v___x_2326_ = lean_nat_add(v___y_2322_, v___y_2321_);
lean_dec(v___y_2322_);
v___x_2327_ = lean_nat_dec_eq(v___x_2326_, v_stop_2318_);
if (v___x_2327_ == 0)
{
lean_object* v___x_2328_; lean_object* v___x_2329_; 
v___x_2328_ = l_Std_Http_URI_Query_empty;
v___x_2329_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_paramsFrom(v_a_2316_, v___x_2326_, v_stop_2318_, v___x_2328_);
if (lean_obj_tag(v___x_2329_) == 0)
{
lean_object* v___x_2330_; 
lean_dec_ref(v___y_2320_);
v___x_2330_ = lean_box(0);
return v___x_2330_;
}
else
{
lean_object* v___x_2331_; lean_object* v___x_2332_; 
v___x_2331_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2331_, 0, v___y_2320_);
lean_ctor_set(v___x_2331_, 1, v___x_2329_);
v___x_2332_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2332_, 0, v___x_2331_);
return v___x_2332_;
}
}
else
{
lean_object* v___x_2333_; lean_object* v___x_2334_; lean_object* v___x_2335_; 
lean_dec(v___x_2326_);
lean_dec(v_stop_2318_);
v___x_2333_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___closed__0);
v___x_2334_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2334_, 0, v___y_2320_);
lean_ctor_set(v___x_2334_, 1, v___x_2333_);
v___x_2335_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2335_, 0, v___x_2334_);
return v___x_2335_;
}
}
}
v___jp_2336_:
{
uint8_t v___x_2342_; 
v___x_2342_ = lean_nat_dec_le(v___y_2338_, v___y_2341_);
if (v___x_2342_ == 0)
{
lean_dec(v___y_2341_);
v___y_2320_ = v___y_2337_;
v___y_2321_ = v___y_2340_;
v___y_2322_ = v___y_2339_;
v___y_2323_ = v___y_2338_;
goto v___jp_2319_;
}
else
{
lean_object* v___x_2343_; uint8_t v___x_2344_; 
v___x_2343_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_2344_ = lean_nat_dec_lt(v___y_2341_, v___x_2343_);
if (v___x_2344_ == 0)
{
lean_dec(v___y_2341_);
v___y_2320_ = v___y_2337_;
v___y_2321_ = v___y_2340_;
v___y_2322_ = v___y_2339_;
v___y_2323_ = v___y_2338_;
goto v___jp_2319_;
}
else
{
size_t v___x_2345_; size_t v___x_2346_; size_t v___x_2347_; lean_object* v___x_2348_; 
v___x_2345_ = lean_usize_of_nat(v___y_2338_);
lean_dec(v___y_2338_);
v___x_2346_ = lean_usize_of_nat(v___y_2341_);
lean_dec(v___y_2341_);
v___x_2347_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__0___redArg(v_a_2316_, v___x_2345_, v___x_2346_);
v___x_2348_ = lean_usize_to_nat(v___x_2347_);
v___y_2320_ = v___y_2337_;
v___y_2321_ = v___y_2340_;
v___y_2322_ = v___y_2339_;
v___y_2323_ = v___x_2348_;
goto v___jp_2319_;
}
}
}
v___jp_2349_:
{
lean_object* v___x_2354_; uint8_t v___x_2355_; 
v___x_2354_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___closed__1));
v___x_2355_ = l_instBEqOption_beq___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt_spec__0(v___y_2353_, v___x_2354_);
lean_dec(v___y_2353_);
if (v___x_2355_ == 0)
{
lean_object* v___x_2356_; 
lean_dec(v___y_2352_);
lean_dec_ref(v___y_2350_);
lean_dec(v_stop_2318_);
v___x_2356_ = lean_box(0);
return v___x_2356_;
}
else
{
lean_object* v___x_2357_; lean_object* v___x_2358_; uint8_t v___x_2359_; 
v___x_2357_ = lean_nat_add(v___y_2352_, v___y_2351_);
v___x_2358_ = lean_byte_array_size(v_a_2316_);
v___x_2359_ = lean_nat_dec_le(v_stop_2318_, v___x_2358_);
if (v___x_2359_ == 0)
{
v___y_2337_ = v___y_2350_;
v___y_2338_ = v___x_2357_;
v___y_2339_ = v___y_2352_;
v___y_2340_ = v___y_2351_;
v___y_2341_ = v___x_2358_;
goto v___jp_2336_;
}
else
{
lean_inc(v_stop_2318_);
v___y_2337_ = v___y_2350_;
v___y_2338_ = v___x_2357_;
v___y_2339_ = v___y_2352_;
v___y_2340_ = v___y_2351_;
v___y_2341_ = v_stop_2318_;
goto v___jp_2336_;
}
}
}
v___jp_2360_:
{
lean_object* v___x_2365_; uint8_t v___x_2366_; 
v___x_2365_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2365_, 0, v_segments_2364_);
lean_ctor_set_uint8(v___x_2365_, sizeof(void*)*1, v___y_2361_);
v___x_2366_ = lean_nat_dec_eq(v___y_2362_, v_stop_2318_);
if (v___x_2366_ == 0)
{
uint8_t v___x_2367_; 
v___x_2367_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___lam__0(v_a_2316_, v___y_2362_);
if (v___x_2367_ == 0)
{
lean_object* v___x_2368_; 
v___x_2368_ = lean_box(0);
v___y_2350_ = v___x_2365_;
v___y_2351_ = v___y_2363_;
v___y_2352_ = v___y_2362_;
v___y_2353_ = v___x_2368_;
goto v___jp_2349_;
}
else
{
uint8_t v___x_2369_; lean_object* v___x_2370_; lean_object* v___x_2371_; 
v___x_2369_ = lean_byte_array_fget(v_a_2316_, v___y_2362_);
v___x_2370_ = lean_box(v___x_2369_);
v___x_2371_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2371_, 0, v___x_2370_);
v___y_2350_ = v___x_2365_;
v___y_2351_ = v___y_2363_;
v___y_2352_ = v___y_2362_;
v___y_2353_ = v___x_2371_;
goto v___jp_2349_;
}
}
else
{
lean_object* v___x_2372_; lean_object* v___x_2373_; lean_object* v___x_2374_; 
lean_dec(v___y_2362_);
lean_dec(v_stop_2318_);
v___x_2372_ = lean_box(0);
v___x_2373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2373_, 0, v___x_2365_);
lean_ctor_set(v___x_2373_, 1, v___x_2372_);
v___x_2374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2374_, 0, v___x_2373_);
return v___x_2374_;
}
}
v___jp_2375_:
{
uint8_t v___x_2380_; 
v___x_2380_ = lean_nat_dec_eq(v___y_2379_, v___y_2376_);
if (v___x_2380_ == 0)
{
lean_object* v___x_2381_; lean_object* v___x_2382_; 
v___x_2381_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___closed__2));
lean_inc(v___y_2379_);
v___x_2382_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_segmentsFrom(v_a_2316_, v___y_2376_, v___y_2379_, v___x_2381_);
if (lean_obj_tag(v___x_2382_) == 0)
{
lean_object* v___x_2383_; 
lean_dec(v___y_2379_);
lean_dec(v_stop_2318_);
v___x_2383_ = lean_box(0);
return v___x_2383_;
}
else
{
lean_object* v_val_2384_; 
v_val_2384_ = lean_ctor_get(v___x_2382_, 0);
lean_inc(v_val_2384_);
lean_dec_ref_known(v___x_2382_, 1);
v___y_2361_ = v___y_2377_;
v___y_2362_ = v___y_2379_;
v___y_2363_ = v___y_2378_;
v_segments_2364_ = v_val_2384_;
goto v___jp_2360_;
}
}
else
{
lean_object* v___x_2385_; 
lean_dec(v___y_2376_);
v___x_2385_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___closed__2));
v___y_2361_ = v___y_2377_;
v___y_2362_ = v___y_2379_;
v___y_2363_ = v___y_2378_;
v_segments_2364_ = v___x_2385_;
goto v___jp_2360_;
}
}
v___jp_2386_:
{
uint8_t v___x_2391_; 
v___x_2391_ = lean_nat_dec_le(v___y_2387_, v___y_2390_);
if (v___x_2391_ == 0)
{
lean_dec(v___y_2390_);
lean_inc(v___y_2387_);
v___y_2376_ = v___y_2387_;
v___y_2377_ = v___y_2388_;
v___y_2378_ = v___y_2389_;
v___y_2379_ = v___y_2387_;
goto v___jp_2375_;
}
else
{
lean_object* v___x_2392_; uint8_t v___x_2393_; 
v___x_2392_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_2393_ = lean_nat_dec_lt(v___y_2390_, v___x_2392_);
if (v___x_2393_ == 0)
{
lean_dec(v___y_2390_);
lean_inc(v___y_2387_);
v___y_2376_ = v___y_2387_;
v___y_2377_ = v___y_2388_;
v___y_2378_ = v___y_2389_;
v___y_2379_ = v___y_2387_;
goto v___jp_2375_;
}
else
{
size_t v___x_2394_; size_t v___x_2395_; size_t v___x_2396_; lean_object* v___x_2397_; 
v___x_2394_ = lean_usize_of_nat(v___y_2387_);
v___x_2395_ = lean_usize_of_nat(v___y_2390_);
lean_dec(v___y_2390_);
v___x_2396_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__1___redArg(v_a_2316_, v___x_2394_, v___x_2395_);
v___x_2397_ = lean_usize_to_nat(v___x_2396_);
v___y_2376_ = v___y_2387_;
v___y_2377_ = v___y_2388_;
v___y_2378_ = v___y_2389_;
v___y_2379_ = v___x_2397_;
goto v___jp_2375_;
}
}
}
v___jp_2398_:
{
lean_object* v___x_2400_; uint8_t v___x_2401_; 
v___x_2400_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___closed__3));
v___x_2401_ = l_instBEqOption_beq___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt_spec__0(v___y_2399_, v___x_2400_);
lean_dec(v___y_2399_);
if (v___x_2401_ == 0)
{
lean_object* v___x_2402_; 
lean_dec(v_stop_2318_);
v___x_2402_ = lean_box(0);
return v___x_2402_;
}
else
{
lean_object* v___x_2403_; lean_object* v___x_2404_; lean_object* v___x_2405_; uint8_t v___x_2406_; 
v___x_2403_ = lean_unsigned_to_nat(1u);
v___x_2404_ = lean_nat_add(v_start_2317_, v___x_2403_);
v___x_2405_ = lean_byte_array_size(v_a_2316_);
v___x_2406_ = lean_nat_dec_le(v_stop_2318_, v___x_2405_);
if (v___x_2406_ == 0)
{
v___y_2387_ = v___x_2404_;
v___y_2388_ = v___x_2401_;
v___y_2389_ = v___x_2403_;
v___y_2390_ = v___x_2405_;
goto v___jp_2386_;
}
else
{
lean_inc(v_stop_2318_);
v___y_2387_ = v___x_2404_;
v___y_2388_ = v___x_2401_;
v___y_2389_ = v___x_2403_;
v___y_2390_ = v_stop_2318_;
goto v___jp_2386_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___boxed(lean_object* v_a_2412_, lean_object* v_start_2413_, lean_object* v_stop_2414_){
_start:
{
lean_object* v_res_2415_; 
v_res_2415_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f(v_a_2412_, v_start_2413_, v_stop_2414_);
lean_dec(v_start_2413_);
lean_dec_ref(v_a_2412_);
return v_res_2415_;
}
}
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__0(lean_object* v_a_2416_, size_t v_i_2417_, size_t v_stop_2418_, lean_object* v_hs_2419_){
_start:
{
size_t v___x_2420_; 
v___x_2420_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__0___redArg(v_a_2416_, v_i_2417_, v_stop_2418_);
return v___x_2420_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__0___boxed(lean_object* v_a_2421_, lean_object* v_i_2422_, lean_object* v_stop_2423_, lean_object* v_hs_2424_){
_start:
{
size_t v_i_boxed_2425_; size_t v_stop_boxed_2426_; size_t v_res_2427_; lean_object* v_r_2428_; 
v_i_boxed_2425_ = lean_unbox_usize(v_i_2422_);
lean_dec(v_i_2422_);
v_stop_boxed_2426_ = lean_unbox_usize(v_stop_2423_);
lean_dec(v_stop_2423_);
v_res_2427_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__0(v_a_2421_, v_i_boxed_2425_, v_stop_boxed_2426_, v_hs_2424_);
lean_dec_ref(v_a_2421_);
v_r_2428_ = lean_box_usize(v_res_2427_);
return v_r_2428_;
}
}
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__1(lean_object* v_a_2429_, size_t v_i_2430_, size_t v_stop_2431_, lean_object* v_hs_2432_){
_start:
{
size_t v___x_2433_; 
v___x_2433_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__1___redArg(v_a_2429_, v_i_2430_, v_stop_2431_);
return v___x_2433_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__1___boxed(lean_object* v_a_2434_, lean_object* v_i_2435_, lean_object* v_stop_2436_, lean_object* v_hs_2437_){
_start:
{
size_t v_i_boxed_2438_; size_t v_stop_boxed_2439_; size_t v_res_2440_; lean_object* v_r_2441_; 
v_i_boxed_2438_ = lean_unbox_usize(v_i_2435_);
lean_dec(v_i_2435_);
v_stop_boxed_2439_ = lean_unbox_usize(v_stop_2436_);
lean_dec(v_stop_2436_);
v_res_2440_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f_spec__1(v_a_2434_, v_i_boxed_2438_, v_stop_boxed_2439_, v_hs_2437_);
lean_dec_ref(v_a_2434_);
v_r_2441_ = lean_box_usize(v_res_2440_);
return v_r_2441_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_requestTargetConfig(lean_object* v_limits_2442_){
_start:
{
lean_object* v_maxUriLength_2443_; lean_object* v___x_2444_; lean_object* v___x_2445_; 
v_maxUriLength_2443_ = lean_ctor_get(v_limits_2442_, 4);
v___x_2444_ = lean_unsigned_to_nat(253u);
lean_inc_n(v_maxUriLength_2443_, 8);
v___x_2445_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v___x_2445_, 0, v_maxUriLength_2443_);
lean_ctor_set(v___x_2445_, 1, v___x_2444_);
lean_ctor_set(v___x_2445_, 2, v_maxUriLength_2443_);
lean_ctor_set(v___x_2445_, 3, v_maxUriLength_2443_);
lean_ctor_set(v___x_2445_, 4, v_maxUriLength_2443_);
lean_ctor_set(v___x_2445_, 5, v_maxUriLength_2443_);
lean_ctor_set(v___x_2445_, 6, v_maxUriLength_2443_);
lean_ctor_set(v___x_2445_, 7, v_maxUriLength_2443_);
lean_ctor_set(v___x_2445_, 8, v_maxUriLength_2443_);
return v___x_2445_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_requestTargetConfig___boxed(lean_object* v_limits_2446_){
_start:
{
lean_object* v_res_2447_; 
v_res_2447_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_requestTargetConfig(v_limits_2446_);
lean_dec_ref(v_limits_2446_);
return v_res_2447_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_exceedsElementLimits(lean_object* v_limits_2448_, lean_object* v_target_2449_){
_start:
{
lean_object* v___y_2451_; lean_object* v_path_2462_; lean_object* v_query_2463_; 
switch(lean_obj_tag(v_target_2449_))
{
case 0:
{
lean_object* v_path_2469_; lean_object* v_query_2470_; 
v_path_2469_ = lean_ctor_get(v_target_2449_, 0);
v_query_2470_ = lean_ctor_get(v_target_2449_, 1);
v_path_2462_ = v_path_2469_;
v_query_2463_ = v_query_2470_;
goto v___jp_2461_;
}
case 1:
{
lean_object* v_uri_2471_; lean_object* v_path_2472_; lean_object* v_query_2473_; 
v_uri_2471_ = lean_ctor_get(v_target_2449_, 0);
v_path_2472_ = lean_ctor_get(v_uri_2471_, 2);
v_query_2473_ = lean_ctor_get(v_uri_2471_, 3);
v_path_2462_ = v_path_2472_;
v_query_2463_ = v_query_2473_;
goto v___jp_2461_;
}
default: 
{
uint8_t v___x_2474_; 
v___x_2474_ = 0;
return v___x_2474_;
}
}
v___jp_2450_:
{
lean_object* v_maxQueryParams_2452_; 
v_maxQueryParams_2452_ = lean_ctor_get(v_limits_2448_, 7);
if (lean_obj_tag(v_maxQueryParams_2452_) == 0)
{
uint8_t v___x_2453_; 
v___x_2453_ = 0;
return v___x_2453_;
}
else
{
if (lean_obj_tag(v___y_2451_) == 0)
{
lean_object* v_val_2454_; lean_object* v___x_2455_; uint8_t v___x_2456_; 
v_val_2454_ = lean_ctor_get(v_maxQueryParams_2452_, 0);
v___x_2455_ = lean_unsigned_to_nat(0u);
v___x_2456_ = lean_nat_dec_lt(v_val_2454_, v___x_2455_);
return v___x_2456_;
}
else
{
lean_object* v_val_2457_; lean_object* v_val_2458_; lean_object* v___x_2459_; uint8_t v___x_2460_; 
v_val_2457_ = lean_ctor_get(v_maxQueryParams_2452_, 0);
v_val_2458_ = lean_ctor_get(v___y_2451_, 0);
v___x_2459_ = lean_array_get_size(v_val_2458_);
v___x_2460_ = lean_nat_dec_lt(v_val_2457_, v___x_2459_);
return v___x_2460_;
}
}
}
v___jp_2461_:
{
lean_object* v_maxPathSegments_2464_; 
v_maxPathSegments_2464_ = lean_ctor_get(v_limits_2448_, 6);
if (lean_obj_tag(v_maxPathSegments_2464_) == 0)
{
v___y_2451_ = v_query_2463_;
goto v___jp_2450_;
}
else
{
lean_object* v_val_2465_; lean_object* v_segments_2466_; lean_object* v___x_2467_; uint8_t v___x_2468_; 
v_val_2465_ = lean_ctor_get(v_maxPathSegments_2464_, 0);
v_segments_2466_ = lean_ctor_get(v_path_2462_, 0);
v___x_2467_ = lean_array_get_size(v_segments_2466_);
v___x_2468_ = lean_nat_dec_lt(v_val_2465_, v___x_2467_);
if (v___x_2468_ == 0)
{
v___y_2451_ = v_query_2463_;
goto v___jp_2450_;
}
else
{
return v___x_2468_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_exceedsElementLimits___boxed(lean_object* v_limits_2475_, lean_object* v_target_2476_){
_start:
{
uint8_t v_res_2477_; lean_object* v_r_2478_; 
v_res_2477_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_exceedsElementLimits(v_limits_2475_, v_target_2476_);
lean_dec(v_target_2476_);
lean_dec_ref(v_limits_2475_);
v_r_2478_ = lean_box(v_res_2477_);
return v_r_2478_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0(lean_object* v___x_2482_, lean_object* v___y_2483_){
_start:
{
lean_object* v___x_2484_; 
v___x_2484_ = l_Std_Http_URI_Parser_parseRequestTarget(v___x_2482_, v___y_2483_);
if (lean_obj_tag(v___x_2484_) == 0)
{
lean_object* v_pos_2485_; lean_object* v_array_2486_; lean_object* v_idx_2487_; lean_object* v___x_2488_; uint8_t v___x_2489_; 
v_pos_2485_ = lean_ctor_get(v___x_2484_, 0);
v_array_2486_ = lean_ctor_get(v_pos_2485_, 0);
v_idx_2487_ = lean_ctor_get(v_pos_2485_, 1);
v___x_2488_ = lean_byte_array_size(v_array_2486_);
v___x_2489_ = lean_nat_dec_lt(v_idx_2487_, v___x_2488_);
if (v___x_2489_ == 0)
{
return v___x_2484_;
}
else
{
lean_object* v___x_2491_; uint8_t v_isShared_2492_; uint8_t v_isSharedCheck_2497_; 
lean_inc(v_pos_2485_);
v_isSharedCheck_2497_ = !lean_is_exclusive(v___x_2484_);
if (v_isSharedCheck_2497_ == 0)
{
lean_object* v_unused_2498_; lean_object* v_unused_2499_; 
v_unused_2498_ = lean_ctor_get(v___x_2484_, 1);
lean_dec(v_unused_2498_);
v_unused_2499_ = lean_ctor_get(v___x_2484_, 0);
lean_dec(v_unused_2499_);
v___x_2491_ = v___x_2484_;
v_isShared_2492_ = v_isSharedCheck_2497_;
goto v_resetjp_2490_;
}
else
{
lean_dec(v___x_2484_);
v___x_2491_ = lean_box(0);
v_isShared_2492_ = v_isSharedCheck_2497_;
goto v_resetjp_2490_;
}
v_resetjp_2490_:
{
lean_object* v___x_2493_; lean_object* v___x_2495_; 
v___x_2493_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0___closed__1));
if (v_isShared_2492_ == 0)
{
lean_ctor_set_tag(v___x_2491_, 1);
lean_ctor_set(v___x_2491_, 1, v___x_2493_);
v___x_2495_ = v___x_2491_;
goto v_reusejp_2494_;
}
else
{
lean_object* v_reuseFailAlloc_2496_; 
v_reuseFailAlloc_2496_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2496_, 0, v_pos_2485_);
lean_ctor_set(v_reuseFailAlloc_2496_, 1, v___x_2493_);
v___x_2495_ = v_reuseFailAlloc_2496_;
goto v_reusejp_2494_;
}
v_reusejp_2494_:
{
return v___x_2495_;
}
}
}
}
else
{
return v___x_2484_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody(lean_object* v_limits_2500_, lean_object* v_a_2501_){
_start:
{
lean_object* v___x_2502_; 
v___x_2502_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI(v_limits_2500_, v_a_2501_);
if (lean_obj_tag(v___x_2502_) == 0)
{
lean_object* v_pos_2503_; lean_object* v_res_2504_; lean_object* v___x_2506_; uint8_t v_isShared_2507_; uint8_t v_isSharedCheck_2594_; 
v_pos_2503_ = lean_ctor_get(v___x_2502_, 0);
v_res_2504_ = lean_ctor_get(v___x_2502_, 1);
v_isSharedCheck_2594_ = !lean_is_exclusive(v___x_2502_);
if (v_isSharedCheck_2594_ == 0)
{
v___x_2506_ = v___x_2502_;
v_isShared_2507_ = v_isSharedCheck_2594_;
goto v_resetjp_2505_;
}
else
{
lean_inc(v_res_2504_);
lean_inc(v_pos_2503_);
lean_dec(v___x_2502_);
v___x_2506_ = lean_box(0);
v_isShared_2507_ = v_isSharedCheck_2594_;
goto v_resetjp_2505_;
}
v_resetjp_2505_:
{
lean_object* v_array_2508_; lean_object* v_idx_2509_; lean_object* v___x_2510_; uint8_t v___x_2511_; 
v_array_2508_ = lean_ctor_get(v_pos_2503_, 0);
v_idx_2509_ = lean_ctor_get(v_pos_2503_, 1);
v___x_2510_ = lean_byte_array_size(v_array_2508_);
v___x_2511_ = lean_nat_dec_lt(v_idx_2509_, v___x_2510_);
if (v___x_2511_ == 0)
{
lean_object* v___x_2512_; lean_object* v___x_2514_; 
lean_dec(v_res_2504_);
v___x_2512_ = lean_box(0);
if (v_isShared_2507_ == 0)
{
lean_ctor_set_tag(v___x_2506_, 1);
lean_ctor_set(v___x_2506_, 1, v___x_2512_);
v___x_2514_ = v___x_2506_;
goto v_reusejp_2513_;
}
else
{
lean_object* v_reuseFailAlloc_2515_; 
v_reuseFailAlloc_2515_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2515_, 0, v_pos_2503_);
lean_ctor_set(v_reuseFailAlloc_2515_, 1, v___x_2512_);
v___x_2514_ = v_reuseFailAlloc_2515_;
goto v_reusejp_2513_;
}
v_reusejp_2513_:
{
return v___x_2514_;
}
}
else
{
uint8_t v___x_2516_; uint8_t v_got_2517_; uint8_t v___x_2518_; 
v___x_2516_ = 32;
v_got_2517_ = lean_byte_array_fget(v_array_2508_, v_idx_2509_);
v___x_2518_ = lean_uint8_dec_eq(v_got_2517_, v___x_2516_);
if (v___x_2518_ == 0)
{
lean_object* v___x_2519_; lean_object* v___x_2521_; 
lean_dec(v_res_2504_);
v___x_2519_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__1));
if (v_isShared_2507_ == 0)
{
lean_ctor_set_tag(v___x_2506_, 1);
lean_ctor_set(v___x_2506_, 1, v___x_2519_);
v___x_2521_ = v___x_2506_;
goto v_reusejp_2520_;
}
else
{
lean_object* v_reuseFailAlloc_2522_; 
v_reuseFailAlloc_2522_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2522_, 0, v_pos_2503_);
lean_ctor_set(v_reuseFailAlloc_2522_, 1, v___x_2519_);
v___x_2521_ = v_reuseFailAlloc_2522_;
goto v_reusejp_2520_;
}
v_reusejp_2520_:
{
return v___x_2521_;
}
}
else
{
lean_object* v___x_2524_; uint8_t v_isShared_2525_; uint8_t v_isSharedCheck_2591_; 
lean_inc(v_idx_2509_);
lean_inc_ref(v_array_2508_);
v_isSharedCheck_2591_ = !lean_is_exclusive(v_pos_2503_);
if (v_isSharedCheck_2591_ == 0)
{
lean_object* v_unused_2592_; lean_object* v_unused_2593_; 
v_unused_2592_ = lean_ctor_get(v_pos_2503_, 1);
lean_dec(v_unused_2592_);
v_unused_2593_ = lean_ctor_get(v_pos_2503_, 0);
lean_dec(v_unused_2593_);
v___x_2524_ = v_pos_2503_;
v_isShared_2525_ = v_isSharedCheck_2591_;
goto v_resetjp_2523_;
}
else
{
lean_dec(v_pos_2503_);
v___x_2524_ = lean_box(0);
v_isShared_2525_ = v_isSharedCheck_2591_;
goto v_resetjp_2523_;
}
v_resetjp_2523_:
{
lean_object* v_byteArray_2526_; lean_object* v_start_2527_; lean_object* v_stop_2528_; lean_object* v_target_2530_; lean_object* v___y_2531_; lean_object* v___x_2570_; lean_object* v___x_2571_; lean_object* v___x_2573_; 
v_byteArray_2526_ = lean_ctor_get(v_res_2504_, 0);
v_start_2527_ = lean_ctor_get(v_res_2504_, 1);
v_stop_2528_ = lean_ctor_get(v_res_2504_, 2);
v___x_2570_ = lean_unsigned_to_nat(1u);
v___x_2571_ = lean_nat_add(v_idx_2509_, v___x_2570_);
lean_dec(v_idx_2509_);
if (v_isShared_2525_ == 0)
{
lean_ctor_set(v___x_2524_, 1, v___x_2571_);
v___x_2573_ = v___x_2524_;
goto v_reusejp_2572_;
}
else
{
lean_object* v_reuseFailAlloc_2590_; 
v_reuseFailAlloc_2590_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2590_, 0, v_array_2508_);
lean_ctor_set(v_reuseFailAlloc_2590_, 1, v___x_2571_);
v___x_2573_ = v_reuseFailAlloc_2590_;
goto v_reusejp_2572_;
}
v___jp_2529_:
{
uint8_t v___x_2532_; 
v___x_2532_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_exceedsElementLimits(v_limits_2500_, v_target_2530_);
if (v___x_2532_ == 0)
{
lean_object* v___x_2533_; 
lean_del_object(v___x_2506_);
v___x_2533_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber(v___y_2531_);
if (lean_obj_tag(v___x_2533_) == 0)
{
lean_object* v_pos_2534_; lean_object* v_res_2535_; lean_object* v___x_2536_; lean_object* v___x_2537_; 
v_pos_2534_ = lean_ctor_get(v___x_2533_, 0);
lean_inc(v_pos_2534_);
v_res_2535_ = lean_ctor_get(v___x_2533_, 1);
lean_inc(v_res_2535_);
lean_dec_ref_known(v___x_2533_, 2);
v___x_2536_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_2537_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_2536_, v_pos_2534_);
if (lean_obj_tag(v___x_2537_) == 0)
{
lean_object* v_pos_2538_; lean_object* v___x_2540_; uint8_t v_isShared_2541_; uint8_t v_isSharedCheck_2546_; 
v_pos_2538_ = lean_ctor_get(v___x_2537_, 0);
v_isSharedCheck_2546_ = !lean_is_exclusive(v___x_2537_);
if (v_isSharedCheck_2546_ == 0)
{
lean_object* v_unused_2547_; 
v_unused_2547_ = lean_ctor_get(v___x_2537_, 1);
lean_dec(v_unused_2547_);
v___x_2540_ = v___x_2537_;
v_isShared_2541_ = v_isSharedCheck_2546_;
goto v_resetjp_2539_;
}
else
{
lean_inc(v_pos_2538_);
lean_dec(v___x_2537_);
v___x_2540_ = lean_box(0);
v_isShared_2541_ = v_isSharedCheck_2546_;
goto v_resetjp_2539_;
}
v_resetjp_2539_:
{
lean_object* v___x_2542_; lean_object* v___x_2544_; 
v___x_2542_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2542_, 0, v_target_2530_);
lean_ctor_set(v___x_2542_, 1, v_res_2535_);
if (v_isShared_2541_ == 0)
{
lean_ctor_set(v___x_2540_, 1, v___x_2542_);
v___x_2544_ = v___x_2540_;
goto v_reusejp_2543_;
}
else
{
lean_object* v_reuseFailAlloc_2545_; 
v_reuseFailAlloc_2545_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2545_, 0, v_pos_2538_);
lean_ctor_set(v_reuseFailAlloc_2545_, 1, v___x_2542_);
v___x_2544_ = v_reuseFailAlloc_2545_;
goto v_reusejp_2543_;
}
v_reusejp_2543_:
{
return v___x_2544_;
}
}
}
else
{
lean_object* v_pos_2548_; lean_object* v_err_2549_; lean_object* v___x_2551_; uint8_t v_isShared_2552_; uint8_t v_isSharedCheck_2556_; 
lean_dec(v_res_2535_);
lean_dec(v_target_2530_);
v_pos_2548_ = lean_ctor_get(v___x_2537_, 0);
v_err_2549_ = lean_ctor_get(v___x_2537_, 1);
v_isSharedCheck_2556_ = !lean_is_exclusive(v___x_2537_);
if (v_isSharedCheck_2556_ == 0)
{
v___x_2551_ = v___x_2537_;
v_isShared_2552_ = v_isSharedCheck_2556_;
goto v_resetjp_2550_;
}
else
{
lean_inc(v_err_2549_);
lean_inc(v_pos_2548_);
lean_dec(v___x_2537_);
v___x_2551_ = lean_box(0);
v_isShared_2552_ = v_isSharedCheck_2556_;
goto v_resetjp_2550_;
}
v_resetjp_2550_:
{
lean_object* v___x_2554_; 
if (v_isShared_2552_ == 0)
{
v___x_2554_ = v___x_2551_;
goto v_reusejp_2553_;
}
else
{
lean_object* v_reuseFailAlloc_2555_; 
v_reuseFailAlloc_2555_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2555_, 0, v_pos_2548_);
lean_ctor_set(v_reuseFailAlloc_2555_, 1, v_err_2549_);
v___x_2554_ = v_reuseFailAlloc_2555_;
goto v_reusejp_2553_;
}
v_reusejp_2553_:
{
return v___x_2554_;
}
}
}
}
else
{
lean_object* v_pos_2557_; lean_object* v_err_2558_; lean_object* v___x_2560_; uint8_t v_isShared_2561_; uint8_t v_isSharedCheck_2565_; 
lean_dec(v_target_2530_);
v_pos_2557_ = lean_ctor_get(v___x_2533_, 0);
v_err_2558_ = lean_ctor_get(v___x_2533_, 1);
v_isSharedCheck_2565_ = !lean_is_exclusive(v___x_2533_);
if (v_isSharedCheck_2565_ == 0)
{
v___x_2560_ = v___x_2533_;
v_isShared_2561_ = v_isSharedCheck_2565_;
goto v_resetjp_2559_;
}
else
{
lean_inc(v_err_2558_);
lean_inc(v_pos_2557_);
lean_dec(v___x_2533_);
v___x_2560_ = lean_box(0);
v_isShared_2561_ = v_isSharedCheck_2565_;
goto v_resetjp_2559_;
}
v_resetjp_2559_:
{
lean_object* v___x_2563_; 
if (v_isShared_2561_ == 0)
{
v___x_2563_ = v___x_2560_;
goto v_reusejp_2562_;
}
else
{
lean_object* v_reuseFailAlloc_2564_; 
v_reuseFailAlloc_2564_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2564_, 0, v_pos_2557_);
lean_ctor_set(v_reuseFailAlloc_2564_, 1, v_err_2558_);
v___x_2563_ = v_reuseFailAlloc_2564_;
goto v_reusejp_2562_;
}
v_reusejp_2562_:
{
return v___x_2563_;
}
}
}
}
else
{
lean_object* v___x_2566_; lean_object* v___x_2568_; 
lean_dec(v_target_2530_);
v___x_2566_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseURI___closed__1));
if (v_isShared_2507_ == 0)
{
lean_ctor_set_tag(v___x_2506_, 1);
lean_ctor_set(v___x_2506_, 1, v___x_2566_);
lean_ctor_set(v___x_2506_, 0, v___y_2531_);
v___x_2568_ = v___x_2506_;
goto v_reusejp_2567_;
}
else
{
lean_object* v_reuseFailAlloc_2569_; 
v_reuseFailAlloc_2569_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2569_, 0, v___y_2531_);
lean_ctor_set(v_reuseFailAlloc_2569_, 1, v___x_2566_);
v___x_2568_ = v_reuseFailAlloc_2569_;
goto v_reusejp_2567_;
}
v_reusejp_2567_:
{
return v___x_2568_;
}
}
}
v_reusejp_2572_:
{
lean_object* v___x_2574_; 
lean_inc(v_stop_2528_);
v___x_2574_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f(v_byteArray_2526_, v_start_2527_, v_stop_2528_);
if (lean_obj_tag(v___x_2574_) == 0)
{
lean_object* v___x_2575_; lean_object* v___f_2576_; lean_object* v___x_2577_; lean_object* v___x_2578_; 
v___x_2575_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_requestTargetConfig(v_limits_2500_);
v___f_2576_ = lean_alloc_closure((void*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___lam__0), 2, 1);
lean_closure_set(v___f_2576_, 0, v___x_2575_);
v___x_2577_ = l_ByteSlice_toByteArray(v_res_2504_);
v___x_2578_ = l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(v___f_2576_, v___x_2577_);
if (lean_obj_tag(v___x_2578_) == 0)
{
lean_object* v_a_2579_; lean_object* v___x_2581_; uint8_t v_isShared_2582_; uint8_t v_isSharedCheck_2587_; 
lean_del_object(v___x_2506_);
v_a_2579_ = lean_ctor_get(v___x_2578_, 0);
v_isSharedCheck_2587_ = !lean_is_exclusive(v___x_2578_);
if (v_isSharedCheck_2587_ == 0)
{
v___x_2581_ = v___x_2578_;
v_isShared_2582_ = v_isSharedCheck_2587_;
goto v_resetjp_2580_;
}
else
{
lean_inc(v_a_2579_);
lean_dec(v___x_2578_);
v___x_2581_ = lean_box(0);
v_isShared_2582_ = v_isSharedCheck_2587_;
goto v_resetjp_2580_;
}
v_resetjp_2580_:
{
lean_object* v___x_2584_; 
if (v_isShared_2582_ == 0)
{
lean_ctor_set_tag(v___x_2581_, 1);
v___x_2584_ = v___x_2581_;
goto v_reusejp_2583_;
}
else
{
lean_object* v_reuseFailAlloc_2586_; 
v_reuseFailAlloc_2586_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2586_, 0, v_a_2579_);
v___x_2584_ = v_reuseFailAlloc_2586_;
goto v_reusejp_2583_;
}
v_reusejp_2583_:
{
lean_object* v___x_2585_; 
v___x_2585_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2585_, 0, v___x_2573_);
lean_ctor_set(v___x_2585_, 1, v___x_2584_);
return v___x_2585_;
}
}
}
else
{
lean_object* v_a_2588_; 
v_a_2588_ = lean_ctor_get(v___x_2578_, 0);
lean_inc(v_a_2588_);
lean_dec_ref_known(v___x_2578_, 1);
v_target_2530_ = v_a_2588_;
v___y_2531_ = v___x_2573_;
goto v___jp_2529_;
}
}
else
{
lean_object* v_val_2589_; 
lean_dec(v_res_2504_);
v_val_2589_ = lean_ctor_get(v___x_2574_, 0);
lean_inc(v_val_2589_);
lean_dec_ref_known(v___x_2574_, 1);
v_target_2530_ = v_val_2589_;
v___y_2531_ = v___x_2573_;
goto v___jp_2529_;
}
}
}
}
}
}
}
else
{
lean_object* v_pos_2595_; lean_object* v_err_2596_; lean_object* v___x_2598_; uint8_t v_isShared_2599_; uint8_t v_isSharedCheck_2603_; 
v_pos_2595_ = lean_ctor_get(v___x_2502_, 0);
v_err_2596_ = lean_ctor_get(v___x_2502_, 1);
v_isSharedCheck_2603_ = !lean_is_exclusive(v___x_2502_);
if (v_isSharedCheck_2603_ == 0)
{
v___x_2598_ = v___x_2502_;
v_isShared_2599_ = v_isSharedCheck_2603_;
goto v_resetjp_2597_;
}
else
{
lean_inc(v_err_2596_);
lean_inc(v_pos_2595_);
lean_dec(v___x_2502_);
v___x_2598_ = lean_box(0);
v_isShared_2599_ = v_isSharedCheck_2603_;
goto v_resetjp_2597_;
}
v_resetjp_2597_:
{
lean_object* v___x_2601_; 
if (v_isShared_2599_ == 0)
{
v___x_2601_ = v___x_2598_;
goto v_reusejp_2600_;
}
else
{
lean_object* v_reuseFailAlloc_2602_; 
v_reuseFailAlloc_2602_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2602_, 0, v_pos_2595_);
lean_ctor_set(v_reuseFailAlloc_2602_, 1, v_err_2596_);
v___x_2601_ = v_reuseFailAlloc_2602_;
goto v_reusejp_2600_;
}
v_reusejp_2600_:
{
return v___x_2601_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody___boxed(lean_object* v_limits_2604_, lean_object* v_a_2605_){
_start:
{
lean_object* v_res_2606_; 
v_res_2606_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody(v_limits_2604_, v_a_2605_);
lean_dec_ref(v_limits_2604_);
return v_res_2606_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineParts(lean_object* v_limits_2607_, lean_object* v_a_2608_){
_start:
{
lean_object* v___x_2609_; 
v___x_2609_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipLeadingRequestEmptyLines(v_limits_2607_, v_a_2608_);
if (lean_obj_tag(v___x_2609_) == 0)
{
lean_object* v_pos_2610_; lean_object* v___x_2611_; 
v_pos_2610_ = lean_ctor_get(v___x_2609_, 0);
lean_inc(v_pos_2610_);
lean_dec_ref_known(v___x_2609_, 2);
v___x_2611_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod(v_limits_2607_, v_pos_2610_);
if (lean_obj_tag(v___x_2611_) == 0)
{
lean_object* v_pos_2612_; lean_object* v_res_2613_; lean_object* v___x_2615_; uint8_t v_isShared_2616_; uint8_t v_isSharedCheck_2674_; 
v_pos_2612_ = lean_ctor_get(v___x_2611_, 0);
v_res_2613_ = lean_ctor_get(v___x_2611_, 1);
v_isSharedCheck_2674_ = !lean_is_exclusive(v___x_2611_);
if (v_isSharedCheck_2674_ == 0)
{
v___x_2615_ = v___x_2611_;
v_isShared_2616_ = v_isSharedCheck_2674_;
goto v_resetjp_2614_;
}
else
{
lean_inc(v_res_2613_);
lean_inc(v_pos_2612_);
lean_dec(v___x_2611_);
v___x_2615_ = lean_box(0);
v_isShared_2616_ = v_isSharedCheck_2674_;
goto v_resetjp_2614_;
}
v_resetjp_2614_:
{
lean_object* v_array_2617_; lean_object* v_idx_2618_; lean_object* v___x_2619_; uint8_t v___x_2620_; 
v_array_2617_ = lean_ctor_get(v_pos_2612_, 0);
v_idx_2618_ = lean_ctor_get(v_pos_2612_, 1);
v___x_2619_ = lean_byte_array_size(v_array_2617_);
v___x_2620_ = lean_nat_dec_lt(v_idx_2618_, v___x_2619_);
if (v___x_2620_ == 0)
{
lean_object* v___x_2621_; lean_object* v___x_2623_; 
lean_dec(v_res_2613_);
v___x_2621_ = lean_box(0);
if (v_isShared_2616_ == 0)
{
lean_ctor_set_tag(v___x_2615_, 1);
lean_ctor_set(v___x_2615_, 1, v___x_2621_);
v___x_2623_ = v___x_2615_;
goto v_reusejp_2622_;
}
else
{
lean_object* v_reuseFailAlloc_2624_; 
v_reuseFailAlloc_2624_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2624_, 0, v_pos_2612_);
lean_ctor_set(v_reuseFailAlloc_2624_, 1, v___x_2621_);
v___x_2623_ = v_reuseFailAlloc_2624_;
goto v_reusejp_2622_;
}
v_reusejp_2622_:
{
return v___x_2623_;
}
}
else
{
uint8_t v___x_2625_; uint8_t v_got_2626_; uint8_t v___x_2627_; 
v___x_2625_ = 32;
v_got_2626_ = lean_byte_array_fget(v_array_2617_, v_idx_2618_);
v___x_2627_ = lean_uint8_dec_eq(v_got_2626_, v___x_2625_);
if (v___x_2627_ == 0)
{
lean_object* v___x_2628_; lean_object* v___x_2630_; 
lean_dec(v_res_2613_);
v___x_2628_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__1));
if (v_isShared_2616_ == 0)
{
lean_ctor_set_tag(v___x_2615_, 1);
lean_ctor_set(v___x_2615_, 1, v___x_2628_);
v___x_2630_ = v___x_2615_;
goto v_reusejp_2629_;
}
else
{
lean_object* v_reuseFailAlloc_2631_; 
v_reuseFailAlloc_2631_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2631_, 0, v_pos_2612_);
lean_ctor_set(v_reuseFailAlloc_2631_, 1, v___x_2628_);
v___x_2630_ = v_reuseFailAlloc_2631_;
goto v_reusejp_2629_;
}
v_reusejp_2629_:
{
return v___x_2630_;
}
}
else
{
lean_object* v___x_2633_; uint8_t v_isShared_2634_; uint8_t v_isSharedCheck_2671_; 
lean_inc(v_idx_2618_);
lean_inc_ref(v_array_2617_);
lean_del_object(v___x_2615_);
v_isSharedCheck_2671_ = !lean_is_exclusive(v_pos_2612_);
if (v_isSharedCheck_2671_ == 0)
{
lean_object* v_unused_2672_; lean_object* v_unused_2673_; 
v_unused_2672_ = lean_ctor_get(v_pos_2612_, 1);
lean_dec(v_unused_2672_);
v_unused_2673_ = lean_ctor_get(v_pos_2612_, 0);
lean_dec(v_unused_2673_);
v___x_2633_ = v_pos_2612_;
v_isShared_2634_ = v_isSharedCheck_2671_;
goto v_resetjp_2632_;
}
else
{
lean_dec(v_pos_2612_);
v___x_2633_ = lean_box(0);
v_isShared_2634_ = v_isSharedCheck_2671_;
goto v_resetjp_2632_;
}
v_resetjp_2632_:
{
lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2638_; 
v___x_2635_ = lean_unsigned_to_nat(1u);
v___x_2636_ = lean_nat_add(v_idx_2618_, v___x_2635_);
lean_dec(v_idx_2618_);
if (v_isShared_2634_ == 0)
{
lean_ctor_set(v___x_2633_, 1, v___x_2636_);
v___x_2638_ = v___x_2633_;
goto v_reusejp_2637_;
}
else
{
lean_object* v_reuseFailAlloc_2670_; 
v_reuseFailAlloc_2670_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2670_, 0, v_array_2617_);
lean_ctor_set(v_reuseFailAlloc_2670_, 1, v___x_2636_);
v___x_2638_ = v_reuseFailAlloc_2670_;
goto v_reusejp_2637_;
}
v_reusejp_2637_:
{
lean_object* v___x_2639_; 
v___x_2639_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineBody(v_limits_2607_, v___x_2638_);
if (lean_obj_tag(v___x_2639_) == 0)
{
if (lean_obj_tag(v_res_2613_) == 1)
{
lean_object* v_pos_2640_; lean_object* v_res_2641_; lean_object* v___x_2643_; uint8_t v_isShared_2644_; uint8_t v_isSharedCheck_2650_; 
v_pos_2640_ = lean_ctor_get(v___x_2639_, 0);
v_res_2641_ = lean_ctor_get(v___x_2639_, 1);
v_isSharedCheck_2650_ = !lean_is_exclusive(v___x_2639_);
if (v_isSharedCheck_2650_ == 0)
{
v___x_2643_ = v___x_2639_;
v_isShared_2644_ = v_isSharedCheck_2650_;
goto v_resetjp_2642_;
}
else
{
lean_inc(v_res_2641_);
lean_inc(v_pos_2640_);
lean_dec(v___x_2639_);
v___x_2643_ = lean_box(0);
v_isShared_2644_ = v_isSharedCheck_2650_;
goto v_resetjp_2642_;
}
v_resetjp_2642_:
{
lean_object* v_val_2645_; lean_object* v___x_2646_; lean_object* v___x_2648_; 
v_val_2645_ = lean_ctor_get(v_res_2613_, 0);
lean_inc(v_val_2645_);
lean_dec_ref_known(v_res_2613_, 1);
v___x_2646_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2646_, 0, v_val_2645_);
lean_ctor_set(v___x_2646_, 1, v_res_2641_);
if (v_isShared_2644_ == 0)
{
lean_ctor_set(v___x_2643_, 1, v___x_2646_);
v___x_2648_ = v___x_2643_;
goto v_reusejp_2647_;
}
else
{
lean_object* v_reuseFailAlloc_2649_; 
v_reuseFailAlloc_2649_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2649_, 0, v_pos_2640_);
lean_ctor_set(v_reuseFailAlloc_2649_, 1, v___x_2646_);
v___x_2648_ = v_reuseFailAlloc_2649_;
goto v_reusejp_2647_;
}
v_reusejp_2647_:
{
return v___x_2648_;
}
}
}
else
{
lean_object* v_pos_2651_; lean_object* v___x_2653_; uint8_t v_isShared_2654_; uint8_t v_isSharedCheck_2659_; 
lean_dec(v_res_2613_);
v_pos_2651_ = lean_ctor_get(v___x_2639_, 0);
v_isSharedCheck_2659_ = !lean_is_exclusive(v___x_2639_);
if (v_isSharedCheck_2659_ == 0)
{
lean_object* v_unused_2660_; 
v_unused_2660_ = lean_ctor_get(v___x_2639_, 1);
lean_dec(v_unused_2660_);
v___x_2653_ = v___x_2639_;
v_isShared_2654_ = v_isSharedCheck_2659_;
goto v_resetjp_2652_;
}
else
{
lean_inc(v_pos_2651_);
lean_dec(v___x_2639_);
v___x_2653_ = lean_box(0);
v_isShared_2654_ = v_isSharedCheck_2659_;
goto v_resetjp_2652_;
}
v_resetjp_2652_:
{
lean_object* v___x_2655_; lean_object* v___x_2657_; 
v___x_2655_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized___closed__3));
if (v_isShared_2654_ == 0)
{
lean_ctor_set_tag(v___x_2653_, 1);
lean_ctor_set(v___x_2653_, 1, v___x_2655_);
v___x_2657_ = v___x_2653_;
goto v_reusejp_2656_;
}
else
{
lean_object* v_reuseFailAlloc_2658_; 
v_reuseFailAlloc_2658_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2658_, 0, v_pos_2651_);
lean_ctor_set(v_reuseFailAlloc_2658_, 1, v___x_2655_);
v___x_2657_ = v_reuseFailAlloc_2658_;
goto v_reusejp_2656_;
}
v_reusejp_2656_:
{
return v___x_2657_;
}
}
}
}
else
{
lean_object* v_pos_2661_; lean_object* v_err_2662_; lean_object* v___x_2664_; uint8_t v_isShared_2665_; uint8_t v_isSharedCheck_2669_; 
lean_dec(v_res_2613_);
v_pos_2661_ = lean_ctor_get(v___x_2639_, 0);
v_err_2662_ = lean_ctor_get(v___x_2639_, 1);
v_isSharedCheck_2669_ = !lean_is_exclusive(v___x_2639_);
if (v_isSharedCheck_2669_ == 0)
{
v___x_2664_ = v___x_2639_;
v_isShared_2665_ = v_isSharedCheck_2669_;
goto v_resetjp_2663_;
}
else
{
lean_inc(v_err_2662_);
lean_inc(v_pos_2661_);
lean_dec(v___x_2639_);
v___x_2664_ = lean_box(0);
v_isShared_2665_ = v_isSharedCheck_2669_;
goto v_resetjp_2663_;
}
v_resetjp_2663_:
{
lean_object* v___x_2667_; 
if (v_isShared_2665_ == 0)
{
v___x_2667_ = v___x_2664_;
goto v_reusejp_2666_;
}
else
{
lean_object* v_reuseFailAlloc_2668_; 
v_reuseFailAlloc_2668_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2668_, 0, v_pos_2661_);
lean_ctor_set(v_reuseFailAlloc_2668_, 1, v_err_2662_);
v___x_2667_ = v_reuseFailAlloc_2668_;
goto v_reusejp_2666_;
}
v_reusejp_2666_:
{
return v___x_2667_;
}
}
}
}
}
}
}
}
}
else
{
lean_object* v_pos_2675_; lean_object* v_err_2676_; lean_object* v___x_2678_; uint8_t v_isShared_2679_; uint8_t v_isSharedCheck_2683_; 
v_pos_2675_ = lean_ctor_get(v___x_2611_, 0);
v_err_2676_ = lean_ctor_get(v___x_2611_, 1);
v_isSharedCheck_2683_ = !lean_is_exclusive(v___x_2611_);
if (v_isSharedCheck_2683_ == 0)
{
v___x_2678_ = v___x_2611_;
v_isShared_2679_ = v_isSharedCheck_2683_;
goto v_resetjp_2677_;
}
else
{
lean_inc(v_err_2676_);
lean_inc(v_pos_2675_);
lean_dec(v___x_2611_);
v___x_2678_ = lean_box(0);
v_isShared_2679_ = v_isSharedCheck_2683_;
goto v_resetjp_2677_;
}
v_resetjp_2677_:
{
lean_object* v___x_2681_; 
if (v_isShared_2679_ == 0)
{
v___x_2681_ = v___x_2678_;
goto v_reusejp_2680_;
}
else
{
lean_object* v_reuseFailAlloc_2682_; 
v_reuseFailAlloc_2682_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2682_, 0, v_pos_2675_);
lean_ctor_set(v_reuseFailAlloc_2682_, 1, v_err_2676_);
v___x_2681_ = v_reuseFailAlloc_2682_;
goto v_reusejp_2680_;
}
v_reusejp_2680_:
{
return v___x_2681_;
}
}
}
}
else
{
lean_object* v_pos_2684_; lean_object* v_err_2685_; lean_object* v___x_2687_; uint8_t v_isShared_2688_; uint8_t v_isSharedCheck_2692_; 
v_pos_2684_ = lean_ctor_get(v___x_2609_, 0);
v_err_2685_ = lean_ctor_get(v___x_2609_, 1);
v_isSharedCheck_2692_ = !lean_is_exclusive(v___x_2609_);
if (v_isSharedCheck_2692_ == 0)
{
v___x_2687_ = v___x_2609_;
v_isShared_2688_ = v_isSharedCheck_2692_;
goto v_resetjp_2686_;
}
else
{
lean_inc(v_err_2685_);
lean_inc(v_pos_2684_);
lean_dec(v___x_2609_);
v___x_2687_ = lean_box(0);
v_isShared_2688_ = v_isSharedCheck_2692_;
goto v_resetjp_2686_;
}
v_resetjp_2686_:
{
lean_object* v___x_2690_; 
if (v_isShared_2688_ == 0)
{
v___x_2690_ = v___x_2687_;
goto v_reusejp_2689_;
}
else
{
lean_object* v_reuseFailAlloc_2691_; 
v_reuseFailAlloc_2691_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2691_, 0, v_pos_2684_);
lean_ctor_set(v_reuseFailAlloc_2691_, 1, v_err_2685_);
v___x_2690_ = v_reuseFailAlloc_2691_;
goto v_reusejp_2689_;
}
v_reusejp_2689_:
{
return v___x_2690_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineParts___boxed(lean_object* v_limits_2693_, lean_object* v_a_2694_){
_start:
{
lean_object* v_res_2695_; 
v_res_2695_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineParts(v_limits_2693_, v_a_2694_);
lean_dec_ref(v_limits_2693_);
return v_res_2695_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseRequestLine(lean_object* v_limits_2699_, lean_object* v_a_2700_){
_start:
{
lean_object* v___x_2701_; 
v___x_2701_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineParts(v_limits_2699_, v_a_2700_);
if (lean_obj_tag(v___x_2701_) == 0)
{
lean_object* v_res_2702_; lean_object* v_snd_2703_; lean_object* v_snd_2704_; lean_object* v_pos_2705_; lean_object* v___x_2707_; uint8_t v_isShared_2708_; uint8_t v_isSharedCheck_2747_; 
v_res_2702_ = lean_ctor_get(v___x_2701_, 1);
lean_inc(v_res_2702_);
v_snd_2703_ = lean_ctor_get(v_res_2702_, 1);
lean_inc(v_snd_2703_);
v_snd_2704_ = lean_ctor_get(v_snd_2703_, 1);
lean_inc(v_snd_2704_);
v_pos_2705_ = lean_ctor_get(v___x_2701_, 0);
v_isSharedCheck_2747_ = !lean_is_exclusive(v___x_2701_);
if (v_isSharedCheck_2747_ == 0)
{
lean_object* v_unused_2748_; 
v_unused_2748_ = lean_ctor_get(v___x_2701_, 1);
lean_dec(v_unused_2748_);
v___x_2707_ = v___x_2701_;
v_isShared_2708_ = v_isSharedCheck_2747_;
goto v_resetjp_2706_;
}
else
{
lean_inc(v_pos_2705_);
lean_dec(v___x_2701_);
v___x_2707_ = lean_box(0);
v_isShared_2708_ = v_isSharedCheck_2747_;
goto v_resetjp_2706_;
}
v_resetjp_2706_:
{
lean_object* v_fst_2709_; lean_object* v_fst_2710_; lean_object* v___x_2712_; uint8_t v_isShared_2713_; uint8_t v_isSharedCheck_2745_; 
v_fst_2709_ = lean_ctor_get(v_res_2702_, 0);
lean_inc(v_fst_2709_);
lean_dec(v_res_2702_);
v_fst_2710_ = lean_ctor_get(v_snd_2703_, 0);
v_isSharedCheck_2745_ = !lean_is_exclusive(v_snd_2703_);
if (v_isSharedCheck_2745_ == 0)
{
lean_object* v_unused_2746_; 
v_unused_2746_ = lean_ctor_get(v_snd_2703_, 1);
lean_dec(v_unused_2746_);
v___x_2712_ = v_snd_2703_;
v_isShared_2713_ = v_isSharedCheck_2745_;
goto v_resetjp_2711_;
}
else
{
lean_inc(v_fst_2710_);
lean_dec(v_snd_2703_);
v___x_2712_ = lean_box(0);
v_isShared_2713_ = v_isSharedCheck_2745_;
goto v_resetjp_2711_;
}
v_resetjp_2711_:
{
lean_object* v_fst_2714_; lean_object* v_snd_2715_; lean_object* v___x_2717_; uint8_t v_isShared_2718_; uint8_t v_isSharedCheck_2744_; 
v_fst_2714_ = lean_ctor_get(v_snd_2704_, 0);
v_snd_2715_ = lean_ctor_get(v_snd_2704_, 1);
v_isSharedCheck_2744_ = !lean_is_exclusive(v_snd_2704_);
if (v_isSharedCheck_2744_ == 0)
{
v___x_2717_ = v_snd_2704_;
v_isShared_2718_ = v_isSharedCheck_2744_;
goto v_resetjp_2716_;
}
else
{
lean_inc(v_snd_2715_);
lean_inc(v_fst_2714_);
lean_dec(v_snd_2704_);
v___x_2717_ = lean_box(0);
v_isShared_2718_ = v_isSharedCheck_2744_;
goto v_resetjp_2716_;
}
v_resetjp_2716_:
{
lean_object* v___x_2724_; uint8_t v___x_2725_; 
v___x_2724_ = lean_unsigned_to_nat(1u);
v___x_2725_ = lean_nat_dec_eq(v_fst_2714_, v___x_2724_);
lean_dec(v_fst_2714_);
if (v___x_2725_ == 0)
{
lean_del_object(v___x_2712_);
goto v___jp_2726_;
}
else
{
uint8_t v___x_2736_; 
v___x_2736_ = lean_nat_dec_le(v___x_2724_, v_snd_2715_);
if (v___x_2736_ == 0)
{
lean_del_object(v___x_2712_);
goto v___jp_2726_;
}
else
{
uint8_t v___x_2737_; lean_object* v___x_2738_; lean_object* v___x_2739_; uint8_t v___x_2740_; lean_object* v___x_2742_; 
lean_del_object(v___x_2717_);
lean_dec(v_snd_2715_);
lean_del_object(v___x_2707_);
v___x_2737_ = 1;
v___x_2738_ = l_Std_Http_Headers_empty;
v___x_2739_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_2739_, 0, v_fst_2710_);
lean_ctor_set(v___x_2739_, 1, v___x_2738_);
v___x_2740_ = lean_unbox(v_fst_2709_);
lean_dec(v_fst_2709_);
lean_ctor_set_uint8(v___x_2739_, sizeof(void*)*2, v___x_2740_);
lean_ctor_set_uint8(v___x_2739_, sizeof(void*)*2 + 1, v___x_2737_);
if (v_isShared_2713_ == 0)
{
lean_ctor_set(v___x_2712_, 1, v___x_2739_);
lean_ctor_set(v___x_2712_, 0, v_pos_2705_);
v___x_2742_ = v___x_2712_;
goto v_reusejp_2741_;
}
else
{
lean_object* v_reuseFailAlloc_2743_; 
v_reuseFailAlloc_2743_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2743_, 0, v_pos_2705_);
lean_ctor_set(v_reuseFailAlloc_2743_, 1, v___x_2739_);
v___x_2742_ = v_reuseFailAlloc_2743_;
goto v_reusejp_2741_;
}
v_reusejp_2741_:
{
return v___x_2742_;
}
}
}
v___jp_2719_:
{
lean_object* v___x_2720_; lean_object* v___x_2722_; 
v___x_2720_ = ((lean_object*)(l_Std_Http_Protocol_H1_parseRequestLine___closed__1));
if (v_isShared_2708_ == 0)
{
lean_ctor_set_tag(v___x_2707_, 1);
lean_ctor_set(v___x_2707_, 1, v___x_2720_);
v___x_2722_ = v___x_2707_;
goto v_reusejp_2721_;
}
else
{
lean_object* v_reuseFailAlloc_2723_; 
v_reuseFailAlloc_2723_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2723_, 0, v_pos_2705_);
lean_ctor_set(v_reuseFailAlloc_2723_, 1, v___x_2720_);
v___x_2722_ = v_reuseFailAlloc_2723_;
goto v_reusejp_2721_;
}
v_reusejp_2721_:
{
return v___x_2722_;
}
}
v___jp_2726_:
{
if (v___x_2725_ == 0)
{
lean_del_object(v___x_2717_);
lean_dec(v_snd_2715_);
lean_dec(v_fst_2710_);
lean_dec(v_fst_2709_);
goto v___jp_2719_;
}
else
{
lean_object* v___x_2727_; uint8_t v___x_2728_; 
v___x_2727_ = lean_unsigned_to_nat(0u);
v___x_2728_ = lean_nat_dec_eq(v_snd_2715_, v___x_2727_);
lean_dec(v_snd_2715_);
if (v___x_2728_ == 0)
{
lean_del_object(v___x_2717_);
lean_dec(v_fst_2710_);
lean_dec(v_fst_2709_);
goto v___jp_2719_;
}
else
{
uint8_t v___x_2729_; lean_object* v___x_2730_; lean_object* v___x_2731_; uint8_t v___x_2732_; lean_object* v___x_2734_; 
lean_del_object(v___x_2707_);
v___x_2729_ = 0;
v___x_2730_ = l_Std_Http_Headers_empty;
v___x_2731_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_2731_, 0, v_fst_2710_);
lean_ctor_set(v___x_2731_, 1, v___x_2730_);
v___x_2732_ = lean_unbox(v_fst_2709_);
lean_dec(v_fst_2709_);
lean_ctor_set_uint8(v___x_2731_, sizeof(void*)*2, v___x_2732_);
lean_ctor_set_uint8(v___x_2731_, sizeof(void*)*2 + 1, v___x_2729_);
if (v_isShared_2718_ == 0)
{
lean_ctor_set(v___x_2717_, 1, v___x_2731_);
lean_ctor_set(v___x_2717_, 0, v_pos_2705_);
v___x_2734_ = v___x_2717_;
goto v_reusejp_2733_;
}
else
{
lean_object* v_reuseFailAlloc_2735_; 
v_reuseFailAlloc_2735_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2735_, 0, v_pos_2705_);
lean_ctor_set(v_reuseFailAlloc_2735_, 1, v___x_2731_);
v___x_2734_ = v_reuseFailAlloc_2735_;
goto v_reusejp_2733_;
}
v_reusejp_2733_:
{
return v___x_2734_;
}
}
}
}
}
}
}
}
else
{
lean_object* v_pos_2749_; lean_object* v_err_2750_; lean_object* v___x_2752_; uint8_t v_isShared_2753_; uint8_t v_isSharedCheck_2757_; 
v_pos_2749_ = lean_ctor_get(v___x_2701_, 0);
v_err_2750_ = lean_ctor_get(v___x_2701_, 1);
v_isSharedCheck_2757_ = !lean_is_exclusive(v___x_2701_);
if (v_isSharedCheck_2757_ == 0)
{
v___x_2752_ = v___x_2701_;
v_isShared_2753_ = v_isSharedCheck_2757_;
goto v_resetjp_2751_;
}
else
{
lean_inc(v_err_2750_);
lean_inc(v_pos_2749_);
lean_dec(v___x_2701_);
v___x_2752_ = lean_box(0);
v_isShared_2753_ = v_isSharedCheck_2757_;
goto v_resetjp_2751_;
}
v_resetjp_2751_:
{
lean_object* v___x_2755_; 
if (v_isShared_2753_ == 0)
{
v___x_2755_ = v___x_2752_;
goto v_reusejp_2754_;
}
else
{
lean_object* v_reuseFailAlloc_2756_; 
v_reuseFailAlloc_2756_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2756_, 0, v_pos_2749_);
lean_ctor_set(v_reuseFailAlloc_2756_, 1, v_err_2750_);
v___x_2755_ = v_reuseFailAlloc_2756_;
goto v_reusejp_2754_;
}
v_reusejp_2754_:
{
return v___x_2755_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseRequestLine___boxed(lean_object* v_limits_2758_, lean_object* v_a_2759_){
_start:
{
lean_object* v_res_2760_; 
v_res_2760_ = l_Std_Http_Protocol_H1_parseRequestLine(v_limits_2758_, v_a_2759_);
lean_dec_ref(v_limits_2758_);
return v_res_2760_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseRequestLineRawVersion(lean_object* v_limits_2761_, lean_object* v_a_2762_){
_start:
{
lean_object* v___x_2763_; 
v___x_2763_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseRequestLineParts(v_limits_2761_, v_a_2762_);
if (lean_obj_tag(v___x_2763_) == 0)
{
lean_object* v_res_2764_; lean_object* v_snd_2765_; lean_object* v_snd_2766_; lean_object* v_pos_2767_; lean_object* v___x_2769_; uint8_t v_isShared_2770_; uint8_t v_isSharedCheck_2799_; 
v_res_2764_ = lean_ctor_get(v___x_2763_, 1);
lean_inc(v_res_2764_);
v_snd_2765_ = lean_ctor_get(v_res_2764_, 1);
lean_inc(v_snd_2765_);
v_snd_2766_ = lean_ctor_get(v_snd_2765_, 1);
lean_inc(v_snd_2766_);
v_pos_2767_ = lean_ctor_get(v___x_2763_, 0);
v_isSharedCheck_2799_ = !lean_is_exclusive(v___x_2763_);
if (v_isSharedCheck_2799_ == 0)
{
lean_object* v_unused_2800_; 
v_unused_2800_ = lean_ctor_get(v___x_2763_, 1);
lean_dec(v_unused_2800_);
v___x_2769_ = v___x_2763_;
v_isShared_2770_ = v_isSharedCheck_2799_;
goto v_resetjp_2768_;
}
else
{
lean_inc(v_pos_2767_);
lean_dec(v___x_2763_);
v___x_2769_ = lean_box(0);
v_isShared_2770_ = v_isSharedCheck_2799_;
goto v_resetjp_2768_;
}
v_resetjp_2768_:
{
lean_object* v_fst_2771_; lean_object* v_fst_2772_; lean_object* v___x_2774_; uint8_t v_isShared_2775_; uint8_t v_isSharedCheck_2797_; 
v_fst_2771_ = lean_ctor_get(v_res_2764_, 0);
lean_inc(v_fst_2771_);
lean_dec(v_res_2764_);
v_fst_2772_ = lean_ctor_get(v_snd_2765_, 0);
v_isSharedCheck_2797_ = !lean_is_exclusive(v_snd_2765_);
if (v_isSharedCheck_2797_ == 0)
{
lean_object* v_unused_2798_; 
v_unused_2798_ = lean_ctor_get(v_snd_2765_, 1);
lean_dec(v_unused_2798_);
v___x_2774_ = v_snd_2765_;
v_isShared_2775_ = v_isSharedCheck_2797_;
goto v_resetjp_2773_;
}
else
{
lean_inc(v_fst_2772_);
lean_dec(v_snd_2765_);
v___x_2774_ = lean_box(0);
v_isShared_2775_ = v_isSharedCheck_2797_;
goto v_resetjp_2773_;
}
v_resetjp_2773_:
{
lean_object* v_fst_2776_; lean_object* v_snd_2777_; lean_object* v___x_2779_; uint8_t v_isShared_2780_; uint8_t v_isSharedCheck_2796_; 
v_fst_2776_ = lean_ctor_get(v_snd_2766_, 0);
v_snd_2777_ = lean_ctor_get(v_snd_2766_, 1);
v_isSharedCheck_2796_ = !lean_is_exclusive(v_snd_2766_);
if (v_isSharedCheck_2796_ == 0)
{
v___x_2779_ = v_snd_2766_;
v_isShared_2780_ = v_isSharedCheck_2796_;
goto v_resetjp_2778_;
}
else
{
lean_inc(v_snd_2777_);
lean_inc(v_fst_2776_);
lean_dec(v_snd_2766_);
v___x_2779_ = lean_box(0);
v_isShared_2780_ = v_isSharedCheck_2796_;
goto v_resetjp_2778_;
}
v_resetjp_2778_:
{
lean_object* v___y_2782_; lean_object* v___x_2793_; uint8_t v___x_2794_; 
v___x_2793_ = lean_unsigned_to_nat(1u);
v___x_2794_ = lean_nat_dec_eq(v_fst_2776_, v___x_2793_);
if (v___x_2794_ == 0)
{
v___y_2782_ = v_snd_2777_;
goto v___jp_2781_;
}
else
{
uint8_t v___x_2795_; 
v___x_2795_ = lean_nat_dec_le(v_snd_2777_, v___x_2793_);
if (v___x_2795_ == 0)
{
lean_dec(v_snd_2777_);
v___y_2782_ = v___x_2793_;
goto v___jp_2781_;
}
else
{
v___y_2782_ = v_snd_2777_;
goto v___jp_2781_;
}
}
v___jp_2781_:
{
lean_object* v___x_2783_; lean_object* v___x_2785_; 
v___x_2783_ = l_Std_Http_Version_ofNumber_x3f(v_fst_2776_, v___y_2782_);
lean_dec(v___y_2782_);
lean_dec(v_fst_2776_);
if (v_isShared_2780_ == 0)
{
lean_ctor_set(v___x_2779_, 1, v___x_2783_);
lean_ctor_set(v___x_2779_, 0, v_fst_2772_);
v___x_2785_ = v___x_2779_;
goto v_reusejp_2784_;
}
else
{
lean_object* v_reuseFailAlloc_2792_; 
v_reuseFailAlloc_2792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2792_, 0, v_fst_2772_);
lean_ctor_set(v_reuseFailAlloc_2792_, 1, v___x_2783_);
v___x_2785_ = v_reuseFailAlloc_2792_;
goto v_reusejp_2784_;
}
v_reusejp_2784_:
{
lean_object* v___x_2787_; 
if (v_isShared_2775_ == 0)
{
lean_ctor_set(v___x_2774_, 1, v___x_2785_);
lean_ctor_set(v___x_2774_, 0, v_fst_2771_);
v___x_2787_ = v___x_2774_;
goto v_reusejp_2786_;
}
else
{
lean_object* v_reuseFailAlloc_2791_; 
v_reuseFailAlloc_2791_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2791_, 0, v_fst_2771_);
lean_ctor_set(v_reuseFailAlloc_2791_, 1, v___x_2785_);
v___x_2787_ = v_reuseFailAlloc_2791_;
goto v_reusejp_2786_;
}
v_reusejp_2786_:
{
lean_object* v___x_2789_; 
if (v_isShared_2770_ == 0)
{
lean_ctor_set(v___x_2769_, 1, v___x_2787_);
v___x_2789_ = v___x_2769_;
goto v_reusejp_2788_;
}
else
{
lean_object* v_reuseFailAlloc_2790_; 
v_reuseFailAlloc_2790_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2790_, 0, v_pos_2767_);
lean_ctor_set(v_reuseFailAlloc_2790_, 1, v___x_2787_);
v___x_2789_ = v_reuseFailAlloc_2790_;
goto v_reusejp_2788_;
}
v_reusejp_2788_:
{
return v___x_2789_;
}
}
}
}
}
}
}
}
else
{
lean_object* v_pos_2801_; lean_object* v_err_2802_; lean_object* v___x_2804_; uint8_t v_isShared_2805_; uint8_t v_isSharedCheck_2809_; 
v_pos_2801_ = lean_ctor_get(v___x_2763_, 0);
v_err_2802_ = lean_ctor_get(v___x_2763_, 1);
v_isSharedCheck_2809_ = !lean_is_exclusive(v___x_2763_);
if (v_isSharedCheck_2809_ == 0)
{
v___x_2804_ = v___x_2763_;
v_isShared_2805_ = v_isSharedCheck_2809_;
goto v_resetjp_2803_;
}
else
{
lean_inc(v_err_2802_);
lean_inc(v_pos_2801_);
lean_dec(v___x_2763_);
v___x_2804_ = lean_box(0);
v_isShared_2805_ = v_isSharedCheck_2809_;
goto v_resetjp_2803_;
}
v_resetjp_2803_:
{
lean_object* v___x_2807_; 
if (v_isShared_2805_ == 0)
{
v___x_2807_ = v___x_2804_;
goto v_reusejp_2806_;
}
else
{
lean_object* v_reuseFailAlloc_2808_; 
v_reuseFailAlloc_2808_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2808_, 0, v_pos_2801_);
lean_ctor_set(v_reuseFailAlloc_2808_, 1, v_err_2802_);
v___x_2807_ = v_reuseFailAlloc_2808_;
goto v_reusejp_2806_;
}
v_reusejp_2806_:
{
return v___x_2807_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseRequestLineRawVersion___boxed(lean_object* v_limits_2810_, lean_object* v_a_2811_){
_start:
{
lean_object* v_res_2812_; 
v_res_2812_ = l_Std_Http_Protocol_H1_parseRequestLineRawVersion(v_limits_2810_, v_a_2811_);
lean_dec_ref(v_limits_2810_);
return v_res_2812_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_checkFieldValueLength(lean_object* v_limits_2816_, lean_object* v_value_2817_, lean_object* v_a_2818_){
_start:
{
if (lean_obj_tag(v_value_2817_) == 1)
{
lean_object* v_val_2819_; lean_object* v_maxHeaderValueLength_2820_; lean_object* v___x_2821_; uint8_t v___x_2822_; 
v_val_2819_ = lean_ctor_get(v_value_2817_, 0);
v_maxHeaderValueLength_2820_ = lean_ctor_get(v_limits_2816_, 9);
v___x_2821_ = l_ByteSlice_size(v_val_2819_);
v___x_2822_ = lean_nat_dec_eq(v___x_2821_, v_maxHeaderValueLength_2820_);
lean_dec(v___x_2821_);
if (v___x_2822_ == 0)
{
lean_object* v___x_2823_; lean_object* v___x_2824_; 
v___x_2823_ = lean_box(0);
v___x_2824_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2824_, 0, v_a_2818_);
lean_ctor_set(v___x_2824_, 1, v___x_2823_);
return v___x_2824_;
}
else
{
lean_object* v_array_2825_; lean_object* v_idx_2826_; lean_object* v_pos_2828_; lean_object* v___x_2831_; uint8_t v___x_2832_; 
v_array_2825_ = lean_ctor_get(v_a_2818_, 0);
v_idx_2826_ = lean_ctor_get(v_a_2818_, 1);
v___x_2831_ = lean_byte_array_size(v_array_2825_);
v___x_2832_ = lean_nat_dec_lt(v_idx_2826_, v___x_2831_);
if (v___x_2832_ == 0)
{
v_pos_2828_ = v_a_2818_;
goto v___jp_2827_;
}
else
{
lean_object* v_pos_2834_; uint8_t v___x_2837_; uint32_t v___x_2838_; uint32_t v___x_2846_; uint8_t v___x_2847_; 
v___x_2837_ = lean_byte_array_fget(v_array_2825_, v_idx_2826_);
v___x_2838_ = lean_uint8_to_uint32(v___x_2837_);
v___x_2846_ = 33;
v___x_2847_ = lean_uint32_dec_le(v___x_2846_, v___x_2838_);
if (v___x_2847_ == 0)
{
goto v___jp_2839_;
}
else
{
uint32_t v___x_2848_; uint8_t v___x_2849_; 
v___x_2848_ = 126;
v___x_2849_ = lean_uint32_dec_le(v___x_2838_, v___x_2848_);
if (v___x_2849_ == 0)
{
goto v___jp_2839_;
}
else
{
v_pos_2834_ = v_a_2818_;
goto v___jp_2833_;
}
}
v___jp_2833_:
{
lean_object* v___x_2835_; lean_object* v___x_2836_; 
v___x_2835_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_checkFieldValueLength___closed__1));
v___x_2836_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2836_, 0, v_pos_2834_);
lean_ctor_set(v___x_2836_, 1, v___x_2835_);
return v___x_2836_;
}
v___jp_2839_:
{
uint32_t v___x_2840_; uint8_t v___x_2841_; 
v___x_2840_ = 128;
v___x_2841_ = lean_uint32_dec_le(v___x_2840_, v___x_2838_);
if (v___x_2841_ == 0)
{
uint32_t v___x_2842_; uint8_t v___x_2843_; 
v___x_2842_ = 32;
v___x_2843_ = lean_uint32_dec_eq(v___x_2838_, v___x_2842_);
if (v___x_2843_ == 0)
{
uint32_t v___x_2844_; uint8_t v___x_2845_; 
v___x_2844_ = 9;
v___x_2845_ = lean_uint32_dec_eq(v___x_2838_, v___x_2844_);
if (v___x_2845_ == 0)
{
v_pos_2828_ = v_a_2818_;
goto v___jp_2827_;
}
else
{
v_pos_2834_ = v_a_2818_;
goto v___jp_2833_;
}
}
else
{
v_pos_2834_ = v_a_2818_;
goto v___jp_2833_;
}
}
else
{
v_pos_2834_ = v_a_2818_;
goto v___jp_2833_;
}
}
}
v___jp_2827_:
{
lean_object* v___x_2829_; lean_object* v___x_2830_; 
v___x_2829_ = lean_box(0);
v___x_2830_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2830_, 0, v_pos_2828_);
lean_ctor_set(v___x_2830_, 1, v___x_2829_);
return v___x_2830_;
}
}
}
else
{
lean_object* v___x_2850_; lean_object* v___x_2851_; 
v___x_2850_ = lean_box(0);
v___x_2851_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2851_, 0, v_a_2818_);
lean_ctor_set(v___x_2851_, 1, v___x_2850_);
return v___x_2851_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_checkFieldValueLength___boxed(lean_object* v_limits_2852_, lean_object* v_value_2853_, lean_object* v_a_2854_){
_start:
{
lean_object* v_res_2855_; 
v_res_2855_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_checkFieldValueLength(v_limits_2852_, v_value_2853_, v_a_2854_);
lean_dec(v_value_2853_);
lean_dec_ref(v_limits_2852_);
return v_res_2855_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_trimWhitespaceEnd(lean_object* v_a_2856_, lean_object* v_start_2857_, lean_object* v_j_2858_){
_start:
{
uint8_t v___x_2859_; 
v___x_2859_ = lean_nat_dec_lt(v_start_2857_, v_j_2858_);
if (v___x_2859_ == 0)
{
return v_j_2858_;
}
else
{
lean_object* v___x_2860_; uint8_t v___x_2861_; 
v___x_2860_ = lean_byte_array_size(v_a_2856_);
v___x_2861_ = lean_nat_dec_le(v_j_2858_, v___x_2860_);
if (v___x_2861_ == 0)
{
return v_j_2858_;
}
else
{
lean_object* v___x_2862_; lean_object* v___x_2863_; uint8_t v___x_2864_; uint32_t v___x_2865_; uint32_t v___x_2866_; uint8_t v___x_2867_; 
v___x_2862_ = lean_unsigned_to_nat(1u);
v___x_2863_ = lean_nat_sub(v_j_2858_, v___x_2862_);
v___x_2864_ = lean_byte_array_fget(v_a_2856_, v___x_2863_);
v___x_2865_ = lean_uint8_to_uint32(v___x_2864_);
v___x_2866_ = 32;
v___x_2867_ = lean_uint32_dec_eq(v___x_2865_, v___x_2866_);
if (v___x_2867_ == 0)
{
uint32_t v___x_2868_; uint8_t v___x_2869_; 
v___x_2868_ = 9;
v___x_2869_ = lean_uint32_dec_eq(v___x_2865_, v___x_2868_);
if (v___x_2869_ == 0)
{
uint32_t v___x_2870_; uint8_t v___x_2871_; 
v___x_2870_ = 13;
v___x_2871_ = lean_uint32_dec_eq(v___x_2865_, v___x_2870_);
if (v___x_2871_ == 0)
{
uint32_t v___x_2872_; uint8_t v___x_2873_; 
v___x_2872_ = 10;
v___x_2873_ = lean_uint32_dec_eq(v___x_2865_, v___x_2872_);
if (v___x_2873_ == 0)
{
lean_dec(v___x_2863_);
return v_j_2858_;
}
else
{
lean_dec(v_j_2858_);
v_j_2858_ = v___x_2863_;
goto _start;
}
}
else
{
lean_dec(v_j_2858_);
v_j_2858_ = v___x_2863_;
goto _start;
}
}
else
{
lean_dec(v_j_2858_);
v_j_2858_ = v___x_2863_;
goto _start;
}
}
else
{
lean_dec(v_j_2858_);
v_j_2858_ = v___x_2863_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_trimWhitespaceEnd___boxed(lean_object* v_a_2878_, lean_object* v_start_2879_, lean_object* v_j_2880_){
_start:
{
lean_object* v_res_2881_; 
v_res_2881_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_trimWhitespaceEnd(v_a_2878_, v_start_2879_, v_j_2880_);
lean_dec(v_start_2879_);
lean_dec_ref(v_a_2878_);
return v_res_2881_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg(lean_object* v_limits_2892_, lean_object* v_mk_2893_, lean_object* v_a_2894_){
_start:
{
lean_object* v_array_2895_; lean_object* v_idx_2896_; lean_object* v_pos_2898_; lean_object* v_pos_2902_; lean_object* v_pos_2906_; lean_object* v___y_2910_; lean_object* v___y_2911_; lean_object* v_pos_2912_; lean_object* v___y_2956_; lean_object* v___y_2957_; lean_object* v___y_2958_; lean_object* v___y_2959_; lean_object* v___y_2970_; lean_object* v___y_2971_; lean_object* v___y_2972_; lean_object* v___y_2973_; lean_object* v___y_2974_; lean_object* v___y_2982_; lean_object* v___y_2983_; lean_object* v___y_2984_; lean_object* v___y_2985_; lean_object* v___y_2986_; lean_object* v___y_2987_; lean_object* v___y_2988_; lean_object* v___y_2997_; lean_object* v___y_2998_; lean_object* v___y_2999_; lean_object* v___y_3000_; lean_object* v_lower_3001_; lean_object* v_upper_3002_; lean_object* v___y_3009_; lean_object* v___y_3010_; lean_object* v___y_3011_; lean_object* v___y_3012_; lean_object* v___y_3013_; lean_object* v___y_3014_; lean_object* v___y_3017_; lean_object* v___y_3018_; lean_object* v___y_3019_; lean_object* v___y_3020_; lean_object* v___y_3021_; lean_object* v___y_3026_; lean_object* v___y_3027_; lean_object* v___y_3028_; lean_object* v___y_3029_; lean_object* v___y_3030_; lean_object* v___y_3031_; lean_object* v___y_3039_; lean_object* v___y_3040_; lean_object* v___y_3041_; lean_object* v___y_3042_; lean_object* v___y_3043_; lean_object* v___y_3044_; lean_object* v___y_3045_; lean_object* v___y_3054_; lean_object* v___y_3055_; lean_object* v___y_3056_; lean_object* v_array_3057_; lean_object* v_idx_3058_; lean_object* v___y_3064_; lean_object* v___y_3065_; lean_object* v___y_3066_; lean_object* v___y_3067_; lean_object* v___y_3068_; lean_object* v___y_3069_; lean_object* v___y_3079_; lean_object* v___y_3080_; lean_object* v___y_3081_; lean_object* v___y_3082_; lean_object* v___y_3083_; lean_object* v___y_3084_; lean_object* v___y_3085_; lean_object* v___y_3092_; lean_object* v___y_3093_; lean_object* v___y_3094_; lean_object* v___y_3095_; lean_object* v___y_3096_; lean_object* v___y_3097_; lean_object* v___y_3098_; lean_object* v___y_3099_; lean_object* v___y_3100_; lean_object* v___y_3109_; lean_object* v___y_3110_; lean_object* v___y_3111_; lean_object* v___y_3112_; lean_object* v_array_3113_; lean_object* v_idx_3114_; lean_object* v___y_3130_; lean_object* v___y_3131_; lean_object* v___y_3132_; lean_object* v___y_3133_; lean_object* v___y_3134_; uint32_t v___y_3135_; lean_object* v___y_3136_; lean_object* v___y_3142_; lean_object* v___y_3143_; lean_object* v___y_3144_; lean_object* v___y_3145_; lean_object* v___y_3146_; uint32_t v___y_3147_; lean_object* v___y_3148_; lean_object* v___y_3154_; lean_object* v___y_3155_; lean_object* v___y_3156_; lean_object* v___y_3157_; lean_object* v___y_3158_; lean_object* v___y_3159_; lean_object* v_lower_3160_; lean_object* v_upper_3161_; lean_object* v___y_3204_; lean_object* v___y_3205_; lean_object* v___y_3206_; lean_object* v___y_3207_; lean_object* v___y_3208_; lean_object* v___y_3209_; lean_object* v___y_3210_; lean_object* v___y_3211_; lean_object* v___y_3214_; lean_object* v___y_3215_; lean_object* v___y_3216_; lean_object* v___y_3217_; lean_object* v___y_3218_; lean_object* v___y_3219_; lean_object* v___y_3220_; lean_object* v___y_3229_; lean_object* v___y_3230_; lean_object* v___y_3231_; lean_object* v___y_3232_; lean_object* v___y_3233_; lean_object* v___y_3234_; lean_object* v___y_3235_; lean_object* v___y_3236_; lean_object* v___y_3244_; lean_object* v___y_3245_; lean_object* v___y_3246_; lean_object* v___y_3247_; lean_object* v___y_3248_; lean_object* v___y_3249_; lean_object* v___y_3250_; lean_object* v___y_3251_; lean_object* v___y_3252_; lean_object* v_pos_3261_; lean_object* v___x_3271_; uint8_t v___x_3272_; 
v_array_2895_ = lean_ctor_get(v_a_2894_, 0);
v_idx_2896_ = lean_ctor_get(v_a_2894_, 1);
v___x_3271_ = lean_byte_array_size(v_array_2895_);
v___x_3272_ = lean_nat_dec_lt(v_idx_2896_, v___x_3271_);
if (v___x_3272_ == 0)
{
v_pos_3261_ = v_a_2894_;
goto v___jp_3260_;
}
else
{
lean_object* v_pos_3274_; uint8_t v___x_3296_; uint8_t v___x_3297_; uint8_t v___x_3298_; 
v___x_3296_ = lean_byte_array_fget(v_array_2895_, v_idx_2896_);
v___x_3297_ = 13;
v___x_3298_ = lean_uint8_dec_eq(v___x_3296_, v___x_3297_);
if (v___x_3298_ == 0)
{
uint8_t v___x_3299_; uint8_t v___x_3300_; 
v___x_3299_ = 10;
v___x_3300_ = lean_uint8_dec_eq(v___x_3296_, v___x_3299_);
if (v___x_3300_ == 0)
{
v_pos_3261_ = v_a_2894_;
goto v___jp_3260_;
}
else
{
lean_dec_ref(v_mk_2893_);
v_pos_3274_ = v_a_2894_;
goto v___jp_3273_;
}
}
else
{
lean_dec_ref(v_mk_2893_);
v_pos_3274_ = v_a_2894_;
goto v___jp_3273_;
}
v___jp_3273_:
{
lean_object* v___x_3275_; lean_object* v___x_3276_; 
v___x_3275_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_3276_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_3275_, v_pos_3274_);
if (lean_obj_tag(v___x_3276_) == 0)
{
lean_object* v_pos_3277_; lean_object* v___x_3279_; uint8_t v_isShared_3280_; uint8_t v_isSharedCheck_3285_; 
v_pos_3277_ = lean_ctor_get(v___x_3276_, 0);
v_isSharedCheck_3285_ = !lean_is_exclusive(v___x_3276_);
if (v_isSharedCheck_3285_ == 0)
{
lean_object* v_unused_3286_; 
v_unused_3286_ = lean_ctor_get(v___x_3276_, 1);
lean_dec(v_unused_3286_);
v___x_3279_ = v___x_3276_;
v_isShared_3280_ = v_isSharedCheck_3285_;
goto v_resetjp_3278_;
}
else
{
lean_inc(v_pos_3277_);
lean_dec(v___x_3276_);
v___x_3279_ = lean_box(0);
v_isShared_3280_ = v_isSharedCheck_3285_;
goto v_resetjp_3278_;
}
v_resetjp_3278_:
{
lean_object* v___x_3281_; lean_object* v___x_3283_; 
v___x_3281_ = lean_box(0);
if (v_isShared_3280_ == 0)
{
lean_ctor_set(v___x_3279_, 1, v___x_3281_);
v___x_3283_ = v___x_3279_;
goto v_reusejp_3282_;
}
else
{
lean_object* v_reuseFailAlloc_3284_; 
v_reuseFailAlloc_3284_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3284_, 0, v_pos_3277_);
lean_ctor_set(v_reuseFailAlloc_3284_, 1, v___x_3281_);
v___x_3283_ = v_reuseFailAlloc_3284_;
goto v_reusejp_3282_;
}
v_reusejp_3282_:
{
return v___x_3283_;
}
}
}
else
{
lean_object* v_pos_3287_; lean_object* v_err_3288_; lean_object* v___x_3290_; uint8_t v_isShared_3291_; uint8_t v_isSharedCheck_3295_; 
v_pos_3287_ = lean_ctor_get(v___x_3276_, 0);
v_err_3288_ = lean_ctor_get(v___x_3276_, 1);
v_isSharedCheck_3295_ = !lean_is_exclusive(v___x_3276_);
if (v_isSharedCheck_3295_ == 0)
{
v___x_3290_ = v___x_3276_;
v_isShared_3291_ = v_isSharedCheck_3295_;
goto v_resetjp_3289_;
}
else
{
lean_inc(v_err_3288_);
lean_inc(v_pos_3287_);
lean_dec(v___x_3276_);
v___x_3290_ = lean_box(0);
v_isShared_3291_ = v_isSharedCheck_3295_;
goto v_resetjp_3289_;
}
v_resetjp_3289_:
{
lean_object* v___x_3293_; 
if (v_isShared_3291_ == 0)
{
v___x_3293_ = v___x_3290_;
goto v_reusejp_3292_;
}
else
{
lean_object* v_reuseFailAlloc_3294_; 
v_reuseFailAlloc_3294_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3294_, 0, v_pos_3287_);
lean_ctor_set(v_reuseFailAlloc_3294_, 1, v_err_3288_);
v___x_3293_ = v_reuseFailAlloc_3294_;
goto v_reusejp_3292_;
}
v_reusejp_3292_:
{
return v___x_3293_;
}
}
}
}
}
v___jp_2897_:
{
lean_object* v___x_2899_; lean_object* v___x_2900_; 
v___x_2899_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__1));
v___x_2900_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2900_, 0, v_pos_2898_);
lean_ctor_set(v___x_2900_, 1, v___x_2899_);
return v___x_2900_;
}
v___jp_2901_:
{
lean_object* v___x_2903_; lean_object* v___x_2904_; 
v___x_2903_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_2904_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2904_, 0, v_pos_2902_);
lean_ctor_set(v___x_2904_, 1, v___x_2903_);
return v___x_2904_;
}
v___jp_2905_:
{
lean_object* v___x_2907_; lean_object* v___x_2908_; 
v___x_2907_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_2908_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2908_, 0, v_pos_2906_);
lean_ctor_set(v___x_2908_, 1, v___x_2907_);
return v___x_2908_;
}
v___jp_2909_:
{
lean_object* v___x_2913_; lean_object* v___x_2914_; 
lean_inc_ref(v___y_2911_);
v___x_2913_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2913_, 0, v___y_2911_);
v___x_2914_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_checkFieldValueLength(v_limits_2892_, v___x_2913_, v_pos_2912_);
lean_dec_ref_known(v___x_2913_, 1);
if (lean_obj_tag(v___x_2914_) == 0)
{
lean_object* v_pos_2915_; lean_object* v___x_2916_; lean_object* v___x_2917_; 
v_pos_2915_ = lean_ctor_get(v___x_2914_, 0);
lean_inc(v_pos_2915_);
lean_dec_ref_known(v___x_2914_, 2);
v___x_2916_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_2917_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_2916_, v_pos_2915_);
if (lean_obj_tag(v___x_2917_) == 0)
{
lean_object* v_pos_2918_; lean_object* v___x_2920_; uint8_t v_isShared_2921_; uint8_t v_isSharedCheck_2935_; 
v_pos_2918_ = lean_ctor_get(v___x_2917_, 0);
v_isSharedCheck_2935_ = !lean_is_exclusive(v___x_2917_);
if (v_isSharedCheck_2935_ == 0)
{
lean_object* v_unused_2936_; 
v_unused_2936_ = lean_ctor_get(v___x_2917_, 1);
lean_dec(v_unused_2936_);
v___x_2920_ = v___x_2917_;
v_isShared_2921_ = v_isSharedCheck_2935_;
goto v_resetjp_2919_;
}
else
{
lean_inc(v_pos_2918_);
lean_dec(v___x_2917_);
v___x_2920_ = lean_box(0);
v_isShared_2921_ = v_isSharedCheck_2935_;
goto v_resetjp_2919_;
}
v_resetjp_2919_:
{
lean_object* v_byteArray_2922_; lean_object* v_start_2923_; lean_object* v_stop_2924_; lean_object* v_start_2925_; lean_object* v_stop_2926_; lean_object* v___x_2927_; 
v_byteArray_2922_ = lean_ctor_get(v___y_2910_, 0);
lean_inc_ref(v_byteArray_2922_);
v_start_2923_ = lean_ctor_get(v___y_2910_, 1);
lean_inc(v_start_2923_);
v_stop_2924_ = lean_ctor_get(v___y_2910_, 2);
lean_inc(v_stop_2924_);
lean_dec_ref(v___y_2910_);
v_start_2925_ = lean_ctor_get(v___y_2911_, 1);
lean_inc(v_start_2925_);
v_stop_2926_ = lean_ctor_get(v___y_2911_, 2);
lean_inc(v_stop_2926_);
lean_dec_ref(v___y_2911_);
v___x_2927_ = lean_apply_5(v_mk_2893_, v_byteArray_2922_, v_start_2923_, v_stop_2924_, v_start_2925_, v_stop_2926_);
if (lean_obj_tag(v___x_2927_) == 0)
{
lean_object* v___x_2928_; lean_object* v___x_2930_; 
v___x_2928_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__3));
if (v_isShared_2921_ == 0)
{
lean_ctor_set_tag(v___x_2920_, 1);
lean_ctor_set(v___x_2920_, 1, v___x_2928_);
v___x_2930_ = v___x_2920_;
goto v_reusejp_2929_;
}
else
{
lean_object* v_reuseFailAlloc_2931_; 
v_reuseFailAlloc_2931_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2931_, 0, v_pos_2918_);
lean_ctor_set(v_reuseFailAlloc_2931_, 1, v___x_2928_);
v___x_2930_ = v_reuseFailAlloc_2931_;
goto v_reusejp_2929_;
}
v_reusejp_2929_:
{
return v___x_2930_;
}
}
else
{
lean_object* v___x_2933_; 
if (v_isShared_2921_ == 0)
{
lean_ctor_set(v___x_2920_, 1, v___x_2927_);
v___x_2933_ = v___x_2920_;
goto v_reusejp_2932_;
}
else
{
lean_object* v_reuseFailAlloc_2934_; 
v_reuseFailAlloc_2934_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2934_, 0, v_pos_2918_);
lean_ctor_set(v_reuseFailAlloc_2934_, 1, v___x_2927_);
v___x_2933_ = v_reuseFailAlloc_2934_;
goto v_reusejp_2932_;
}
v_reusejp_2932_:
{
return v___x_2933_;
}
}
}
}
else
{
lean_object* v_pos_2937_; lean_object* v_err_2938_; lean_object* v___x_2940_; uint8_t v_isShared_2941_; uint8_t v_isSharedCheck_2945_; 
lean_dec_ref(v___y_2911_);
lean_dec_ref(v___y_2910_);
lean_dec_ref(v_mk_2893_);
v_pos_2937_ = lean_ctor_get(v___x_2917_, 0);
v_err_2938_ = lean_ctor_get(v___x_2917_, 1);
v_isSharedCheck_2945_ = !lean_is_exclusive(v___x_2917_);
if (v_isSharedCheck_2945_ == 0)
{
v___x_2940_ = v___x_2917_;
v_isShared_2941_ = v_isSharedCheck_2945_;
goto v_resetjp_2939_;
}
else
{
lean_inc(v_err_2938_);
lean_inc(v_pos_2937_);
lean_dec(v___x_2917_);
v___x_2940_ = lean_box(0);
v_isShared_2941_ = v_isSharedCheck_2945_;
goto v_resetjp_2939_;
}
v_resetjp_2939_:
{
lean_object* v___x_2943_; 
if (v_isShared_2941_ == 0)
{
v___x_2943_ = v___x_2940_;
goto v_reusejp_2942_;
}
else
{
lean_object* v_reuseFailAlloc_2944_; 
v_reuseFailAlloc_2944_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2944_, 0, v_pos_2937_);
lean_ctor_set(v_reuseFailAlloc_2944_, 1, v_err_2938_);
v___x_2943_ = v_reuseFailAlloc_2944_;
goto v_reusejp_2942_;
}
v_reusejp_2942_:
{
return v___x_2943_;
}
}
}
}
else
{
lean_object* v_pos_2946_; lean_object* v_err_2947_; lean_object* v___x_2949_; uint8_t v_isShared_2950_; uint8_t v_isSharedCheck_2954_; 
lean_dec_ref(v___y_2911_);
lean_dec_ref(v___y_2910_);
lean_dec_ref(v_mk_2893_);
v_pos_2946_ = lean_ctor_get(v___x_2914_, 0);
v_err_2947_ = lean_ctor_get(v___x_2914_, 1);
v_isSharedCheck_2954_ = !lean_is_exclusive(v___x_2914_);
if (v_isSharedCheck_2954_ == 0)
{
v___x_2949_ = v___x_2914_;
v_isShared_2950_ = v_isSharedCheck_2954_;
goto v_resetjp_2948_;
}
else
{
lean_inc(v_err_2947_);
lean_inc(v_pos_2946_);
lean_dec(v___x_2914_);
v___x_2949_ = lean_box(0);
v_isShared_2950_ = v_isSharedCheck_2954_;
goto v_resetjp_2948_;
}
v_resetjp_2948_:
{
lean_object* v___x_2952_; 
if (v_isShared_2950_ == 0)
{
v___x_2952_ = v___x_2949_;
goto v_reusejp_2951_;
}
else
{
lean_object* v_reuseFailAlloc_2953_; 
v_reuseFailAlloc_2953_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2953_, 0, v_pos_2946_);
lean_ctor_set(v_reuseFailAlloc_2953_, 1, v_err_2947_);
v___x_2952_ = v_reuseFailAlloc_2953_;
goto v_reusejp_2951_;
}
v_reusejp_2951_:
{
return v___x_2952_;
}
}
}
}
v___jp_2955_:
{
lean_object* v___x_2960_; lean_object* v___x_2961_; uint8_t v___x_2962_; 
lean_inc(v___y_2958_);
lean_inc_ref(v___y_2959_);
v___x_2960_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2960_, 0, v___y_2959_);
lean_ctor_set(v___x_2960_, 1, v___y_2958_);
v___x_2961_ = lean_byte_array_size(v___y_2959_);
v___x_2962_ = lean_nat_dec_lt(v___y_2958_, v___x_2961_);
if (v___x_2962_ == 0)
{
lean_dec_ref(v___y_2959_);
lean_dec(v___y_2958_);
v___y_2910_ = v___y_2957_;
v___y_2911_ = v___y_2956_;
v_pos_2912_ = v___x_2960_;
goto v___jp_2909_;
}
else
{
uint8_t v___x_2963_; uint32_t v___x_2964_; uint32_t v___x_2965_; uint8_t v___x_2966_; 
v___x_2963_ = lean_byte_array_fget(v___y_2959_, v___y_2958_);
lean_dec(v___y_2958_);
lean_dec_ref(v___y_2959_);
v___x_2964_ = lean_uint8_to_uint32(v___x_2963_);
v___x_2965_ = 32;
v___x_2966_ = lean_uint32_dec_eq(v___x_2964_, v___x_2965_);
if (v___x_2966_ == 0)
{
uint32_t v___x_2967_; uint8_t v___x_2968_; 
v___x_2967_ = 9;
v___x_2968_ = lean_uint32_dec_eq(v___x_2964_, v___x_2967_);
if (v___x_2968_ == 0)
{
v___y_2910_ = v___y_2957_;
v___y_2911_ = v___y_2956_;
v_pos_2912_ = v___x_2960_;
goto v___jp_2909_;
}
else
{
lean_dec_ref(v___y_2957_);
lean_dec_ref(v___y_2956_);
lean_dec_ref(v_mk_2893_);
v_pos_2906_ = v___x_2960_;
goto v___jp_2905_;
}
}
else
{
lean_dec_ref(v___y_2957_);
lean_dec_ref(v___y_2956_);
lean_dec_ref(v_mk_2893_);
v_pos_2906_ = v___x_2960_;
goto v___jp_2905_;
}
}
}
v___jp_2969_:
{
lean_object* v___x_2975_; uint8_t v___x_2976_; 
v___x_2975_ = lean_byte_array_size(v___y_2973_);
v___x_2976_ = lean_nat_dec_le(v___x_2975_, v___y_2974_);
if (v___x_2976_ == 0)
{
lean_dec(v___y_2970_);
v___y_2956_ = v___y_2972_;
v___y_2957_ = v___y_2971_;
v___y_2958_ = v___y_2974_;
v___y_2959_ = v___y_2973_;
goto v___jp_2955_;
}
else
{
uint8_t v___x_2977_; 
v___x_2977_ = lean_nat_dec_lt(v___y_2974_, v___y_2970_);
lean_dec(v___y_2970_);
if (v___x_2977_ == 0)
{
v___y_2956_ = v___y_2972_;
v___y_2957_ = v___y_2971_;
v___y_2958_ = v___y_2974_;
v___y_2959_ = v___y_2973_;
goto v___jp_2955_;
}
else
{
lean_object* v___x_2978_; lean_object* v___x_2979_; lean_object* v___x_2980_; 
lean_dec_ref(v___y_2972_);
lean_dec_ref(v___y_2971_);
lean_dec_ref(v_mk_2893_);
v___x_2978_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2978_, 0, v___y_2973_);
lean_ctor_set(v___x_2978_, 1, v___y_2974_);
v___x_2979_ = lean_box(0);
v___x_2980_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2980_, 0, v___x_2978_);
lean_ctor_set(v___x_2980_, 1, v___x_2979_);
return v___x_2980_;
}
}
}
v___jp_2981_:
{
uint8_t v___x_2989_; 
v___x_2989_ = lean_nat_dec_le(v___y_2986_, v___y_2988_);
if (v___x_2989_ == 0)
{
lean_dec(v___y_2988_);
v___y_2970_ = v___y_2982_;
v___y_2971_ = v___y_2985_;
v___y_2972_ = v___y_2984_;
v___y_2973_ = v___y_2987_;
v___y_2974_ = v___y_2986_;
goto v___jp_2969_;
}
else
{
lean_object* v___x_2990_; uint8_t v___x_2991_; 
v___x_2990_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_2991_ = lean_nat_dec_lt(v___y_2988_, v___x_2990_);
if (v___x_2991_ == 0)
{
lean_dec(v___y_2988_);
v___y_2970_ = v___y_2982_;
v___y_2971_ = v___y_2985_;
v___y_2972_ = v___y_2984_;
v___y_2973_ = v___y_2987_;
v___y_2974_ = v___y_2986_;
goto v___jp_2969_;
}
else
{
size_t v___x_2992_; size_t v___x_2993_; size_t v___x_2994_; lean_object* v___x_2995_; 
v___x_2992_ = lean_usize_of_nat(v___y_2986_);
lean_dec(v___y_2986_);
v___x_2993_ = lean_usize_of_nat(v___y_2988_);
lean_dec(v___y_2988_);
lean_inc_ref(v___y_2983_);
v___x_2994_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___redArg(v___y_2983_, v___y_2987_, v___x_2992_, v___x_2993_);
v___x_2995_ = lean_usize_to_nat(v___x_2994_);
v___y_2970_ = v___y_2982_;
v___y_2971_ = v___y_2985_;
v___y_2972_ = v___y_2984_;
v___y_2973_ = v___y_2987_;
v___y_2974_ = v___x_2995_;
goto v___jp_2969_;
}
}
}
v___jp_2996_:
{
lean_object* v___x_3003_; lean_object* v___x_3004_; lean_object* v_stop_3005_; lean_object* v___x_3006_; uint8_t v___x_3007_; 
lean_inc_ref(v___y_3000_);
v___x_3003_ = l_ByteArray_toByteSlice(v___y_3000_, v_lower_3001_, v_upper_3002_);
v___x_3004_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__2));
v_stop_3005_ = lean_nat_add(v___y_2999_, v___y_2997_);
v___x_3006_ = lean_byte_array_size(v___y_3000_);
v___x_3007_ = lean_nat_dec_le(v_stop_3005_, v___x_3006_);
if (v___x_3007_ == 0)
{
v___y_2982_ = v_stop_3005_;
v___y_2983_ = v___x_3004_;
v___y_2984_ = v___x_3003_;
v___y_2985_ = v___y_2998_;
v___y_2986_ = v___y_2999_;
v___y_2987_ = v___y_3000_;
v___y_2988_ = v___x_3006_;
goto v___jp_2981_;
}
else
{
lean_inc(v_stop_3005_);
v___y_2982_ = v_stop_3005_;
v___y_2983_ = v___x_3004_;
v___y_2984_ = v___x_3003_;
v___y_2985_ = v___y_2998_;
v___y_2986_ = v___y_2999_;
v___y_2987_ = v___y_3000_;
v___y_2988_ = v_stop_3005_;
goto v___jp_2981_;
}
}
v___jp_3008_:
{
uint8_t v___x_3015_; 
v___x_3015_ = lean_nat_dec_le(v___y_3012_, v___y_3011_);
if (v___x_3015_ == 0)
{
v___y_2997_ = v___y_3009_;
v___y_2998_ = v___y_3010_;
v___y_2999_ = v___y_3012_;
v___y_3000_ = v___y_3013_;
v_lower_3001_ = v___y_3014_;
v_upper_3002_ = v___y_3011_;
goto v___jp_2996_;
}
else
{
lean_dec(v___y_3011_);
lean_inc(v___y_3012_);
v___y_2997_ = v___y_3009_;
v___y_2998_ = v___y_3010_;
v___y_2999_ = v___y_3012_;
v___y_3000_ = v___y_3013_;
v_lower_3001_ = v___y_3014_;
v_upper_3002_ = v___y_3012_;
goto v___jp_2996_;
}
}
v___jp_3016_:
{
lean_object* v___x_3022_; lean_object* v___x_3023_; uint8_t v___x_3024_; 
v___x_3022_ = lean_unsigned_to_nat(0u);
v___x_3023_ = lean_byte_array_size(v___y_3021_);
v___x_3024_ = lean_nat_dec_le(v___y_3018_, v___x_3022_);
if (v___x_3024_ == 0)
{
v___y_3009_ = v___y_3017_;
v___y_3010_ = v___y_3019_;
v___y_3011_ = v___x_3023_;
v___y_3012_ = v___y_3020_;
v___y_3013_ = v___y_3021_;
v___y_3014_ = v___y_3018_;
goto v___jp_3008_;
}
else
{
lean_dec(v___y_3018_);
v___y_3009_ = v___y_3017_;
v___y_3010_ = v___y_3019_;
v___y_3011_ = v___x_3023_;
v___y_3012_ = v___y_3020_;
v___y_3013_ = v___y_3021_;
v___y_3014_ = v___x_3022_;
goto v___jp_3008_;
}
}
v___jp_3025_:
{
lean_object* v___x_3032_; uint8_t v___x_3033_; 
v___x_3032_ = lean_byte_array_size(v___y_3030_);
v___x_3033_ = lean_nat_dec_le(v___x_3032_, v___y_3031_);
if (v___x_3033_ == 0)
{
lean_dec(v___y_3029_);
v___y_3017_ = v___y_3026_;
v___y_3018_ = v___y_3027_;
v___y_3019_ = v___y_3028_;
v___y_3020_ = v___y_3031_;
v___y_3021_ = v___y_3030_;
goto v___jp_3016_;
}
else
{
uint8_t v___x_3034_; 
v___x_3034_ = lean_nat_dec_lt(v___y_3031_, v___y_3029_);
lean_dec(v___y_3029_);
if (v___x_3034_ == 0)
{
v___y_3017_ = v___y_3026_;
v___y_3018_ = v___y_3027_;
v___y_3019_ = v___y_3028_;
v___y_3020_ = v___y_3031_;
v___y_3021_ = v___y_3030_;
goto v___jp_3016_;
}
else
{
lean_object* v___x_3035_; lean_object* v___x_3036_; lean_object* v___x_3037_; 
lean_dec_ref(v___y_3028_);
lean_dec(v___y_3027_);
lean_dec_ref(v_mk_2893_);
v___x_3035_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3035_, 0, v___y_3030_);
lean_ctor_set(v___x_3035_, 1, v___y_3031_);
v___x_3036_ = lean_box(0);
v___x_3037_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3037_, 0, v___x_3035_);
lean_ctor_set(v___x_3037_, 1, v___x_3036_);
return v___x_3037_;
}
}
}
v___jp_3038_:
{
uint8_t v___x_3046_; 
v___x_3046_ = lean_nat_dec_le(v___y_3041_, v___y_3045_);
if (v___x_3046_ == 0)
{
lean_dec(v___y_3045_);
lean_inc(v___y_3041_);
v___y_3026_ = v___y_3039_;
v___y_3027_ = v___y_3041_;
v___y_3028_ = v___y_3040_;
v___y_3029_ = v___y_3044_;
v___y_3030_ = v___y_3043_;
v___y_3031_ = v___y_3041_;
goto v___jp_3025_;
}
else
{
lean_object* v___x_3047_; uint8_t v___x_3048_; 
v___x_3047_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_3048_ = lean_nat_dec_lt(v___y_3045_, v___x_3047_);
if (v___x_3048_ == 0)
{
lean_dec(v___y_3045_);
lean_inc(v___y_3041_);
v___y_3026_ = v___y_3039_;
v___y_3027_ = v___y_3041_;
v___y_3028_ = v___y_3040_;
v___y_3029_ = v___y_3044_;
v___y_3030_ = v___y_3043_;
v___y_3031_ = v___y_3041_;
goto v___jp_3025_;
}
else
{
size_t v___x_3049_; size_t v___x_3050_; size_t v___x_3051_; lean_object* v___x_3052_; 
v___x_3049_ = lean_usize_of_nat(v___y_3041_);
v___x_3050_ = lean_usize_of_nat(v___y_3045_);
lean_dec(v___y_3045_);
lean_inc_ref(v___y_3042_);
v___x_3051_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___redArg(v___y_3042_, v___y_3043_, v___x_3049_, v___x_3050_);
v___x_3052_ = lean_usize_to_nat(v___x_3051_);
v___y_3026_ = v___y_3039_;
v___y_3027_ = v___y_3041_;
v___y_3028_ = v___y_3040_;
v___y_3029_ = v___y_3044_;
v___y_3030_ = v___y_3043_;
v___y_3031_ = v___x_3052_;
goto v___jp_3025_;
}
}
}
v___jp_3053_:
{
lean_object* v___x_3059_; lean_object* v_stop_3060_; lean_object* v___x_3061_; uint8_t v___x_3062_; 
v___x_3059_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__4));
v_stop_3060_ = lean_nat_add(v_idx_3058_, v___y_3056_);
v___x_3061_ = lean_byte_array_size(v_array_3057_);
v___x_3062_ = lean_nat_dec_le(v_stop_3060_, v___x_3061_);
if (v___x_3062_ == 0)
{
v___y_3039_ = v___y_3054_;
v___y_3040_ = v___y_3055_;
v___y_3041_ = v_idx_3058_;
v___y_3042_ = v___x_3059_;
v___y_3043_ = v_array_3057_;
v___y_3044_ = v_stop_3060_;
v___y_3045_ = v___x_3061_;
goto v___jp_3038_;
}
else
{
lean_inc(v_stop_3060_);
v___y_3039_ = v___y_3054_;
v___y_3040_ = v___y_3055_;
v___y_3041_ = v_idx_3058_;
v___y_3042_ = v___x_3059_;
v___y_3043_ = v_array_3057_;
v___y_3044_ = v_stop_3060_;
v___y_3045_ = v_stop_3060_;
goto v___jp_3038_;
}
}
v___jp_3063_:
{
uint8_t v___x_3070_; 
v___x_3070_ = lean_nat_dec_lt(v___y_3065_, v___y_3066_);
lean_dec(v___y_3066_);
if (v___x_3070_ == 0)
{
v___y_3054_ = v___y_3064_;
v___y_3055_ = v___y_3067_;
v___y_3056_ = v___y_3069_;
v_array_3057_ = v___y_3068_;
v_idx_3058_ = v___y_3065_;
goto v___jp_3053_;
}
else
{
lean_object* v___x_3071_; uint8_t v___x_3072_; uint32_t v___x_3073_; uint32_t v___x_3074_; uint8_t v___x_3075_; 
lean_inc(v___y_3065_);
lean_inc_ref(v___y_3068_);
v___x_3071_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3071_, 0, v___y_3068_);
lean_ctor_set(v___x_3071_, 1, v___y_3065_);
v___x_3072_ = lean_byte_array_fget(v___y_3068_, v___y_3065_);
v___x_3073_ = lean_uint8_to_uint32(v___x_3072_);
v___x_3074_ = 32;
v___x_3075_ = lean_uint32_dec_eq(v___x_3073_, v___x_3074_);
if (v___x_3075_ == 0)
{
uint32_t v___x_3076_; uint8_t v___x_3077_; 
v___x_3076_ = 9;
v___x_3077_ = lean_uint32_dec_eq(v___x_3073_, v___x_3076_);
if (v___x_3077_ == 0)
{
lean_dec_ref_known(v___x_3071_, 2);
v___y_3054_ = v___y_3064_;
v___y_3055_ = v___y_3067_;
v___y_3056_ = v___y_3069_;
v_array_3057_ = v___y_3068_;
v_idx_3058_ = v___y_3065_;
goto v___jp_3053_;
}
else
{
lean_dec_ref(v___y_3068_);
lean_dec_ref(v___y_3067_);
lean_dec(v___y_3065_);
lean_dec_ref(v_mk_2893_);
v_pos_2902_ = v___x_3071_;
goto v___jp_2901_;
}
}
else
{
lean_dec_ref(v___y_3068_);
lean_dec_ref(v___y_3067_);
lean_dec(v___y_3065_);
lean_dec_ref(v_mk_2893_);
v_pos_2902_ = v___x_3071_;
goto v___jp_2901_;
}
}
}
v___jp_3078_:
{
uint8_t v___x_3086_; 
v___x_3086_ = lean_nat_dec_le(v___y_3080_, v___y_3085_);
if (v___x_3086_ == 0)
{
lean_dec(v___y_3081_);
v___y_3064_ = v___y_3079_;
v___y_3065_ = v___y_3085_;
v___y_3066_ = v___y_3080_;
v___y_3067_ = v___y_3082_;
v___y_3068_ = v___y_3083_;
v___y_3069_ = v___y_3084_;
goto v___jp_3063_;
}
else
{
uint8_t v___x_3087_; 
v___x_3087_ = lean_nat_dec_lt(v___y_3085_, v___y_3081_);
lean_dec(v___y_3081_);
if (v___x_3087_ == 0)
{
v___y_3064_ = v___y_3079_;
v___y_3065_ = v___y_3085_;
v___y_3066_ = v___y_3080_;
v___y_3067_ = v___y_3082_;
v___y_3068_ = v___y_3083_;
v___y_3069_ = v___y_3084_;
goto v___jp_3063_;
}
else
{
lean_object* v___x_3088_; lean_object* v___x_3089_; lean_object* v___x_3090_; 
lean_dec_ref(v___y_3082_);
lean_dec(v___y_3080_);
lean_dec_ref(v_mk_2893_);
v___x_3088_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3088_, 0, v___y_3083_);
lean_ctor_set(v___x_3088_, 1, v___y_3085_);
v___x_3089_ = lean_box(0);
v___x_3090_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3090_, 0, v___x_3088_);
lean_ctor_set(v___x_3090_, 1, v___x_3089_);
return v___x_3090_;
}
}
}
v___jp_3091_:
{
uint8_t v___x_3101_; 
v___x_3101_ = lean_nat_dec_le(v___y_3098_, v___y_3100_);
if (v___x_3101_ == 0)
{
lean_dec(v___y_3100_);
v___y_3079_ = v___y_3092_;
v___y_3080_ = v___y_3093_;
v___y_3081_ = v___y_3095_;
v___y_3082_ = v___y_3094_;
v___y_3083_ = v___y_3096_;
v___y_3084_ = v___y_3099_;
v___y_3085_ = v___y_3098_;
goto v___jp_3078_;
}
else
{
lean_object* v___x_3102_; uint8_t v___x_3103_; 
v___x_3102_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_3103_ = lean_nat_dec_lt(v___y_3100_, v___x_3102_);
if (v___x_3103_ == 0)
{
lean_dec(v___y_3100_);
v___y_3079_ = v___y_3092_;
v___y_3080_ = v___y_3093_;
v___y_3081_ = v___y_3095_;
v___y_3082_ = v___y_3094_;
v___y_3083_ = v___y_3096_;
v___y_3084_ = v___y_3099_;
v___y_3085_ = v___y_3098_;
goto v___jp_3078_;
}
else
{
size_t v___x_3104_; size_t v___x_3105_; size_t v___x_3106_; lean_object* v___x_3107_; 
v___x_3104_ = lean_usize_of_nat(v___y_3098_);
lean_dec(v___y_3098_);
v___x_3105_ = lean_usize_of_nat(v___y_3100_);
lean_dec(v___y_3100_);
lean_inc_ref(v___y_3097_);
v___x_3106_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___redArg(v___y_3097_, v___y_3096_, v___x_3104_, v___x_3105_);
v___x_3107_ = lean_usize_to_nat(v___x_3106_);
v___y_3079_ = v___y_3092_;
v___y_3080_ = v___y_3093_;
v___y_3081_ = v___y_3095_;
v___y_3082_ = v___y_3094_;
v___y_3083_ = v___y_3096_;
v___y_3084_ = v___y_3099_;
v___y_3085_ = v___x_3107_;
goto v___jp_3078_;
}
}
}
v___jp_3108_:
{
lean_object* v___x_3115_; uint8_t v___x_3116_; 
v___x_3115_ = lean_byte_array_size(v_array_3113_);
v___x_3116_ = lean_nat_dec_lt(v_idx_3114_, v___x_3115_);
if (v___x_3116_ == 0)
{
lean_object* v___x_3117_; lean_object* v___x_3118_; 
lean_dec(v_idx_3114_);
lean_dec_ref(v_array_3113_);
lean_dec_ref(v___y_3110_);
lean_dec_ref(v_mk_2893_);
v___x_3117_ = lean_box(0);
v___x_3118_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3118_, 0, v___y_3112_);
lean_ctor_set(v___x_3118_, 1, v___x_3117_);
return v___x_3118_;
}
else
{
uint8_t v___x_3119_; uint8_t v_got_3120_; uint8_t v___x_3121_; 
v___x_3119_ = 58;
v_got_3120_ = lean_byte_array_fget(v_array_3113_, v_idx_3114_);
v___x_3121_ = lean_uint8_dec_eq(v_got_3120_, v___x_3119_);
if (v___x_3121_ == 0)
{
lean_object* v___x_3122_; lean_object* v___x_3123_; 
lean_dec(v_idx_3114_);
lean_dec_ref(v_array_3113_);
lean_dec_ref(v___y_3110_);
lean_dec_ref(v_mk_2893_);
v___x_3122_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__6));
v___x_3123_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3123_, 0, v___y_3112_);
lean_ctor_set(v___x_3123_, 1, v___x_3122_);
return v___x_3123_;
}
else
{
lean_object* v___x_3124_; lean_object* v___x_3125_; lean_object* v___x_3126_; lean_object* v_stop_3127_; uint8_t v___x_3128_; 
lean_dec_ref(v___y_3112_);
v___x_3124_ = lean_unsigned_to_nat(1u);
v___x_3125_ = lean_nat_add(v_idx_3114_, v___x_3124_);
lean_dec(v_idx_3114_);
v___x_3126_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__2));
v_stop_3127_ = lean_nat_add(v___x_3125_, v___y_3109_);
v___x_3128_ = lean_nat_dec_le(v_stop_3127_, v___x_3115_);
if (v___x_3128_ == 0)
{
v___y_3092_ = v___y_3109_;
v___y_3093_ = v___x_3115_;
v___y_3094_ = v___y_3110_;
v___y_3095_ = v_stop_3127_;
v___y_3096_ = v_array_3113_;
v___y_3097_ = v___x_3126_;
v___y_3098_ = v___x_3125_;
v___y_3099_ = v___y_3111_;
v___y_3100_ = v___x_3115_;
goto v___jp_3091_;
}
else
{
lean_inc(v_stop_3127_);
v___y_3092_ = v___y_3109_;
v___y_3093_ = v___x_3115_;
v___y_3094_ = v___y_3110_;
v___y_3095_ = v_stop_3127_;
v___y_3096_ = v_array_3113_;
v___y_3097_ = v___x_3126_;
v___y_3098_ = v___x_3125_;
v___y_3099_ = v___y_3111_;
v___y_3100_ = v_stop_3127_;
goto v___jp_3091_;
}
}
}
}
v___jp_3129_:
{
uint32_t v___x_3137_; uint8_t v___x_3138_; 
v___x_3137_ = 97;
v___x_3138_ = lean_uint32_dec_le(v___x_3137_, v___y_3135_);
if (v___x_3138_ == 0)
{
v___y_3109_ = v___y_3130_;
v___y_3110_ = v___y_3132_;
v___y_3111_ = v___y_3136_;
v___y_3112_ = v___y_3134_;
v_array_3113_ = v___y_3131_;
v_idx_3114_ = v___y_3133_;
goto v___jp_3108_;
}
else
{
uint32_t v___x_3139_; uint8_t v___x_3140_; 
v___x_3139_ = 122;
v___x_3140_ = lean_uint32_dec_le(v___y_3135_, v___x_3139_);
if (v___x_3140_ == 0)
{
v___y_3109_ = v___y_3130_;
v___y_3110_ = v___y_3132_;
v___y_3111_ = v___y_3136_;
v___y_3112_ = v___y_3134_;
v_array_3113_ = v___y_3131_;
v_idx_3114_ = v___y_3133_;
goto v___jp_3108_;
}
else
{
lean_dec(v___y_3133_);
lean_dec_ref(v___y_3132_);
lean_dec_ref(v___y_3131_);
lean_dec_ref(v_mk_2893_);
v_pos_2898_ = v___y_3134_;
goto v___jp_2897_;
}
}
}
v___jp_3141_:
{
uint32_t v___x_3149_; uint8_t v___x_3150_; 
v___x_3149_ = 65;
v___x_3150_ = lean_uint32_dec_le(v___x_3149_, v___y_3147_);
if (v___x_3150_ == 0)
{
v___y_3130_ = v___y_3142_;
v___y_3131_ = v___y_3143_;
v___y_3132_ = v___y_3144_;
v___y_3133_ = v___y_3145_;
v___y_3134_ = v___y_3146_;
v___y_3135_ = v___y_3147_;
v___y_3136_ = v___y_3148_;
goto v___jp_3129_;
}
else
{
uint32_t v___x_3151_; uint8_t v___x_3152_; 
v___x_3151_ = 90;
v___x_3152_ = lean_uint32_dec_le(v___y_3147_, v___x_3151_);
if (v___x_3152_ == 0)
{
v___y_3130_ = v___y_3142_;
v___y_3131_ = v___y_3143_;
v___y_3132_ = v___y_3144_;
v___y_3133_ = v___y_3145_;
v___y_3134_ = v___y_3146_;
v___y_3135_ = v___y_3147_;
v___y_3136_ = v___y_3148_;
goto v___jp_3129_;
}
else
{
lean_dec(v___y_3145_);
lean_dec_ref(v___y_3144_);
lean_dec_ref(v___y_3143_);
lean_dec_ref(v_mk_2893_);
v_pos_2898_ = v___y_3146_;
goto v___jp_2897_;
}
}
}
v___jp_3153_:
{
lean_object* v___x_3162_; lean_object* v___x_3163_; uint8_t v___x_3164_; 
lean_inc_ref(v___y_3156_);
v___x_3162_ = l_ByteArray_toByteSlice(v___y_3156_, v_lower_3160_, v_upper_3161_);
v___x_3163_ = l_ByteSlice_size(v___x_3162_);
v___x_3164_ = lean_nat_dec_eq(v___x_3163_, v___y_3154_);
lean_dec(v___x_3163_);
if (v___x_3164_ == 0)
{
v___y_3109_ = v___y_3155_;
v___y_3110_ = v___x_3162_;
v___y_3111_ = v___y_3159_;
v___y_3112_ = v___y_3158_;
v_array_3113_ = v___y_3156_;
v_idx_3114_ = v___y_3157_;
goto v___jp_3108_;
}
else
{
lean_object* v___x_3165_; uint8_t v___x_3166_; 
v___x_3165_ = lean_byte_array_size(v___y_3156_);
v___x_3166_ = lean_nat_dec_lt(v___y_3157_, v___x_3165_);
if (v___x_3166_ == 0)
{
v___y_3109_ = v___y_3155_;
v___y_3110_ = v___x_3162_;
v___y_3111_ = v___y_3159_;
v___y_3112_ = v___y_3158_;
v_array_3113_ = v___y_3156_;
v_idx_3114_ = v___y_3157_;
goto v___jp_3108_;
}
else
{
uint8_t v___x_3167_; uint32_t v___x_3168_; uint32_t v___x_3169_; uint8_t v___x_3170_; 
v___x_3167_ = lean_byte_array_fget(v___y_3156_, v___y_3157_);
v___x_3168_ = lean_uint8_to_uint32(v___x_3167_);
v___x_3169_ = 33;
v___x_3170_ = lean_uint32_dec_eq(v___x_3168_, v___x_3169_);
if (v___x_3170_ == 0)
{
uint32_t v___x_3171_; uint8_t v___x_3172_; 
v___x_3171_ = 35;
v___x_3172_ = lean_uint32_dec_eq(v___x_3168_, v___x_3171_);
if (v___x_3172_ == 0)
{
uint32_t v___x_3173_; uint8_t v___x_3174_; 
v___x_3173_ = 36;
v___x_3174_ = lean_uint32_dec_eq(v___x_3168_, v___x_3173_);
if (v___x_3174_ == 0)
{
uint32_t v___x_3175_; uint8_t v___x_3176_; 
v___x_3175_ = 37;
v___x_3176_ = lean_uint32_dec_eq(v___x_3168_, v___x_3175_);
if (v___x_3176_ == 0)
{
uint32_t v___x_3177_; uint8_t v___x_3178_; 
v___x_3177_ = 38;
v___x_3178_ = lean_uint32_dec_eq(v___x_3168_, v___x_3177_);
if (v___x_3178_ == 0)
{
uint32_t v___x_3179_; uint8_t v___x_3180_; 
v___x_3179_ = 39;
v___x_3180_ = lean_uint32_dec_eq(v___x_3168_, v___x_3179_);
if (v___x_3180_ == 0)
{
uint32_t v___x_3181_; uint8_t v___x_3182_; 
v___x_3181_ = 42;
v___x_3182_ = lean_uint32_dec_eq(v___x_3168_, v___x_3181_);
if (v___x_3182_ == 0)
{
uint32_t v___x_3183_; uint8_t v___x_3184_; 
v___x_3183_ = 43;
v___x_3184_ = lean_uint32_dec_eq(v___x_3168_, v___x_3183_);
if (v___x_3184_ == 0)
{
uint32_t v___x_3185_; uint8_t v___x_3186_; 
v___x_3185_ = 45;
v___x_3186_ = lean_uint32_dec_eq(v___x_3168_, v___x_3185_);
if (v___x_3186_ == 0)
{
uint32_t v___x_3187_; uint8_t v___x_3188_; 
v___x_3187_ = 46;
v___x_3188_ = lean_uint32_dec_eq(v___x_3168_, v___x_3187_);
if (v___x_3188_ == 0)
{
uint32_t v___x_3189_; uint8_t v___x_3190_; 
v___x_3189_ = 94;
v___x_3190_ = lean_uint32_dec_eq(v___x_3168_, v___x_3189_);
if (v___x_3190_ == 0)
{
uint32_t v___x_3191_; uint8_t v___x_3192_; 
v___x_3191_ = 95;
v___x_3192_ = lean_uint32_dec_eq(v___x_3168_, v___x_3191_);
if (v___x_3192_ == 0)
{
uint32_t v___x_3193_; uint8_t v___x_3194_; 
v___x_3193_ = 96;
v___x_3194_ = lean_uint32_dec_eq(v___x_3168_, v___x_3193_);
if (v___x_3194_ == 0)
{
uint32_t v___x_3195_; uint8_t v___x_3196_; 
v___x_3195_ = 124;
v___x_3196_ = lean_uint32_dec_eq(v___x_3168_, v___x_3195_);
if (v___x_3196_ == 0)
{
uint32_t v___x_3197_; uint8_t v___x_3198_; 
v___x_3197_ = 126;
v___x_3198_ = lean_uint32_dec_eq(v___x_3168_, v___x_3197_);
if (v___x_3198_ == 0)
{
uint32_t v___x_3199_; uint8_t v___x_3200_; 
v___x_3199_ = 48;
v___x_3200_ = lean_uint32_dec_le(v___x_3199_, v___x_3168_);
if (v___x_3200_ == 0)
{
v___y_3142_ = v___y_3155_;
v___y_3143_ = v___y_3156_;
v___y_3144_ = v___x_3162_;
v___y_3145_ = v___y_3157_;
v___y_3146_ = v___y_3158_;
v___y_3147_ = v___x_3168_;
v___y_3148_ = v___y_3159_;
goto v___jp_3141_;
}
else
{
uint32_t v___x_3201_; uint8_t v___x_3202_; 
v___x_3201_ = 57;
v___x_3202_ = lean_uint32_dec_le(v___x_3168_, v___x_3201_);
if (v___x_3202_ == 0)
{
v___y_3142_ = v___y_3155_;
v___y_3143_ = v___y_3156_;
v___y_3144_ = v___x_3162_;
v___y_3145_ = v___y_3157_;
v___y_3146_ = v___y_3158_;
v___y_3147_ = v___x_3168_;
v___y_3148_ = v___y_3159_;
goto v___jp_3141_;
}
else
{
lean_dec_ref(v___x_3162_);
lean_dec(v___y_3157_);
lean_dec_ref(v___y_3156_);
lean_dec_ref(v_mk_2893_);
v_pos_2898_ = v___y_3158_;
goto v___jp_2897_;
}
}
}
else
{
lean_dec_ref(v___x_3162_);
lean_dec(v___y_3157_);
lean_dec_ref(v___y_3156_);
lean_dec_ref(v_mk_2893_);
v_pos_2898_ = v___y_3158_;
goto v___jp_2897_;
}
}
else
{
lean_dec_ref(v___x_3162_);
lean_dec(v___y_3157_);
lean_dec_ref(v___y_3156_);
lean_dec_ref(v_mk_2893_);
v_pos_2898_ = v___y_3158_;
goto v___jp_2897_;
}
}
else
{
lean_dec_ref(v___x_3162_);
lean_dec(v___y_3157_);
lean_dec_ref(v___y_3156_);
lean_dec_ref(v_mk_2893_);
v_pos_2898_ = v___y_3158_;
goto v___jp_2897_;
}
}
else
{
lean_dec_ref(v___x_3162_);
lean_dec(v___y_3157_);
lean_dec_ref(v___y_3156_);
lean_dec_ref(v_mk_2893_);
v_pos_2898_ = v___y_3158_;
goto v___jp_2897_;
}
}
else
{
lean_dec_ref(v___x_3162_);
lean_dec(v___y_3157_);
lean_dec_ref(v___y_3156_);
lean_dec_ref(v_mk_2893_);
v_pos_2898_ = v___y_3158_;
goto v___jp_2897_;
}
}
else
{
lean_dec_ref(v___x_3162_);
lean_dec(v___y_3157_);
lean_dec_ref(v___y_3156_);
lean_dec_ref(v_mk_2893_);
v_pos_2898_ = v___y_3158_;
goto v___jp_2897_;
}
}
else
{
lean_dec_ref(v___x_3162_);
lean_dec(v___y_3157_);
lean_dec_ref(v___y_3156_);
lean_dec_ref(v_mk_2893_);
v_pos_2898_ = v___y_3158_;
goto v___jp_2897_;
}
}
else
{
lean_dec_ref(v___x_3162_);
lean_dec(v___y_3157_);
lean_dec_ref(v___y_3156_);
lean_dec_ref(v_mk_2893_);
v_pos_2898_ = v___y_3158_;
goto v___jp_2897_;
}
}
else
{
lean_dec_ref(v___x_3162_);
lean_dec(v___y_3157_);
lean_dec_ref(v___y_3156_);
lean_dec_ref(v_mk_2893_);
v_pos_2898_ = v___y_3158_;
goto v___jp_2897_;
}
}
else
{
lean_dec_ref(v___x_3162_);
lean_dec(v___y_3157_);
lean_dec_ref(v___y_3156_);
lean_dec_ref(v_mk_2893_);
v_pos_2898_ = v___y_3158_;
goto v___jp_2897_;
}
}
else
{
lean_dec_ref(v___x_3162_);
lean_dec(v___y_3157_);
lean_dec_ref(v___y_3156_);
lean_dec_ref(v_mk_2893_);
v_pos_2898_ = v___y_3158_;
goto v___jp_2897_;
}
}
else
{
lean_dec_ref(v___x_3162_);
lean_dec(v___y_3157_);
lean_dec_ref(v___y_3156_);
lean_dec_ref(v_mk_2893_);
v_pos_2898_ = v___y_3158_;
goto v___jp_2897_;
}
}
else
{
lean_dec_ref(v___x_3162_);
lean_dec(v___y_3157_);
lean_dec_ref(v___y_3156_);
lean_dec_ref(v_mk_2893_);
v_pos_2898_ = v___y_3158_;
goto v___jp_2897_;
}
}
else
{
lean_dec_ref(v___x_3162_);
lean_dec(v___y_3157_);
lean_dec_ref(v___y_3156_);
lean_dec_ref(v_mk_2893_);
v_pos_2898_ = v___y_3158_;
goto v___jp_2897_;
}
}
else
{
lean_dec_ref(v___x_3162_);
lean_dec(v___y_3157_);
lean_dec_ref(v___y_3156_);
lean_dec_ref(v_mk_2893_);
v_pos_2898_ = v___y_3158_;
goto v___jp_2897_;
}
}
}
}
v___jp_3203_:
{
uint8_t v___x_3212_; 
v___x_3212_ = lean_nat_dec_le(v___y_3207_, v___y_3208_);
if (v___x_3212_ == 0)
{
v___y_3154_ = v___y_3205_;
v___y_3155_ = v___y_3204_;
v___y_3156_ = v___y_3206_;
v___y_3157_ = v___y_3207_;
v___y_3158_ = v___y_3209_;
v___y_3159_ = v___y_3210_;
v_lower_3160_ = v___y_3211_;
v_upper_3161_ = v___y_3208_;
goto v___jp_3153_;
}
else
{
lean_dec(v___y_3208_);
lean_inc(v___y_3207_);
v___y_3154_ = v___y_3205_;
v___y_3155_ = v___y_3204_;
v___y_3156_ = v___y_3206_;
v___y_3157_ = v___y_3207_;
v___y_3158_ = v___y_3209_;
v___y_3159_ = v___y_3210_;
v_lower_3160_ = v___y_3211_;
v_upper_3161_ = v___y_3207_;
goto v___jp_3153_;
}
}
v___jp_3213_:
{
uint8_t v___x_3221_; 
v___x_3221_ = lean_nat_dec_eq(v___y_3218_, v___y_3220_);
if (v___x_3221_ == 0)
{
lean_object* v___x_3222_; lean_object* v___x_3223_; lean_object* v___x_3224_; uint8_t v___x_3225_; 
lean_dec_ref(v___y_3217_);
lean_inc(v___y_3218_);
lean_inc_ref(v___y_3216_);
v___x_3222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3222_, 0, v___y_3216_);
lean_ctor_set(v___x_3222_, 1, v___y_3218_);
v___x_3223_ = lean_unsigned_to_nat(0u);
v___x_3224_ = lean_byte_array_size(v___y_3216_);
v___x_3225_ = lean_nat_dec_le(v___y_3220_, v___x_3223_);
if (v___x_3225_ == 0)
{
v___y_3204_ = v___y_3214_;
v___y_3205_ = v___y_3215_;
v___y_3206_ = v___y_3216_;
v___y_3207_ = v___y_3218_;
v___y_3208_ = v___x_3224_;
v___y_3209_ = v___x_3222_;
v___y_3210_ = v___y_3219_;
v___y_3211_ = v___y_3220_;
goto v___jp_3203_;
}
else
{
lean_dec(v___y_3220_);
v___y_3204_ = v___y_3214_;
v___y_3205_ = v___y_3215_;
v___y_3206_ = v___y_3216_;
v___y_3207_ = v___y_3218_;
v___y_3208_ = v___x_3224_;
v___y_3209_ = v___x_3222_;
v___y_3210_ = v___y_3219_;
v___y_3211_ = v___x_3223_;
goto v___jp_3203_;
}
}
else
{
lean_object* v___x_3226_; lean_object* v___x_3227_; 
lean_dec(v___y_3220_);
lean_dec(v___y_3218_);
lean_dec_ref(v___y_3216_);
lean_dec_ref(v_mk_2893_);
v___x_3226_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1___closed__1));
v___x_3227_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3227_, 0, v___y_3217_);
lean_ctor_set(v___x_3227_, 1, v___x_3226_);
return v___x_3227_;
}
}
v___jp_3228_:
{
lean_object* v___x_3237_; uint8_t v___x_3238_; 
v___x_3237_ = lean_byte_array_size(v___y_3231_);
v___x_3238_ = lean_nat_dec_le(v___x_3237_, v___y_3236_);
if (v___x_3238_ == 0)
{
lean_dec(v___y_3233_);
v___y_3214_ = v___y_3230_;
v___y_3215_ = v___y_3229_;
v___y_3216_ = v___y_3231_;
v___y_3217_ = v___y_3232_;
v___y_3218_ = v___y_3236_;
v___y_3219_ = v___y_3235_;
v___y_3220_ = v___y_3234_;
goto v___jp_3213_;
}
else
{
uint8_t v___x_3239_; 
v___x_3239_ = lean_nat_dec_lt(v___y_3236_, v___y_3233_);
lean_dec(v___y_3233_);
if (v___x_3239_ == 0)
{
v___y_3214_ = v___y_3230_;
v___y_3215_ = v___y_3229_;
v___y_3216_ = v___y_3231_;
v___y_3217_ = v___y_3232_;
v___y_3218_ = v___y_3236_;
v___y_3219_ = v___y_3235_;
v___y_3220_ = v___y_3234_;
goto v___jp_3213_;
}
else
{
lean_object* v___x_3240_; lean_object* v___x_3241_; lean_object* v___x_3242_; 
lean_dec(v___y_3234_);
lean_dec_ref(v___y_3232_);
lean_dec_ref(v_mk_2893_);
v___x_3240_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3240_, 0, v___y_3231_);
lean_ctor_set(v___x_3240_, 1, v___y_3236_);
v___x_3241_ = lean_box(0);
v___x_3242_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3242_, 0, v___x_3240_);
lean_ctor_set(v___x_3242_, 1, v___x_3241_);
return v___x_3242_;
}
}
}
v___jp_3243_:
{
uint8_t v___x_3253_; 
v___x_3253_ = lean_nat_dec_le(v___y_3251_, v___y_3252_);
if (v___x_3253_ == 0)
{
lean_dec(v___y_3252_);
lean_inc(v___y_3251_);
v___y_3229_ = v___y_3245_;
v___y_3230_ = v___y_3244_;
v___y_3231_ = v___y_3246_;
v___y_3232_ = v___y_3247_;
v___y_3233_ = v___y_3248_;
v___y_3234_ = v___y_3251_;
v___y_3235_ = v___y_3250_;
v___y_3236_ = v___y_3251_;
goto v___jp_3228_;
}
else
{
lean_object* v___x_3254_; uint8_t v___x_3255_; 
v___x_3254_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_3255_ = lean_nat_dec_lt(v___y_3252_, v___x_3254_);
if (v___x_3255_ == 0)
{
lean_dec(v___y_3252_);
lean_inc(v___y_3251_);
v___y_3229_ = v___y_3245_;
v___y_3230_ = v___y_3244_;
v___y_3231_ = v___y_3246_;
v___y_3232_ = v___y_3247_;
v___y_3233_ = v___y_3248_;
v___y_3234_ = v___y_3251_;
v___y_3235_ = v___y_3250_;
v___y_3236_ = v___y_3251_;
goto v___jp_3228_;
}
else
{
size_t v___x_3256_; size_t v___x_3257_; size_t v___x_3258_; lean_object* v___x_3259_; 
v___x_3256_ = lean_usize_of_nat(v___y_3251_);
v___x_3257_ = lean_usize_of_nat(v___y_3252_);
lean_dec(v___y_3252_);
lean_inc_ref(v___y_3249_);
v___x_3258_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___redArg(v___y_3249_, v___y_3246_, v___x_3256_, v___x_3257_);
v___x_3259_ = lean_usize_to_nat(v___x_3258_);
v___y_3229_ = v___y_3245_;
v___y_3230_ = v___y_3244_;
v___y_3231_ = v___y_3246_;
v___y_3232_ = v___y_3247_;
v___y_3233_ = v___y_3248_;
v___y_3234_ = v___y_3251_;
v___y_3235_ = v___y_3250_;
v___y_3236_ = v___x_3259_;
goto v___jp_3228_;
}
}
}
v___jp_3260_:
{
lean_object* v_maxHeaderNameLength_3262_; lean_object* v_maxHeaderValueLength_3263_; lean_object* v_maxSpaceSequence_3264_; lean_object* v_array_3265_; lean_object* v_idx_3266_; lean_object* v___x_3267_; lean_object* v_stop_3268_; lean_object* v___x_3269_; uint8_t v___x_3270_; 
v_maxHeaderNameLength_3262_ = lean_ctor_get(v_limits_2892_, 8);
v_maxHeaderValueLength_3263_ = lean_ctor_get(v_limits_2892_, 9);
v_maxSpaceSequence_3264_ = lean_ctor_get(v_limits_2892_, 10);
v_array_3265_ = lean_ctor_get(v_pos_3261_, 0);
lean_inc_ref(v_array_3265_);
v_idx_3266_ = lean_ctor_get(v_pos_3261_, 1);
lean_inc(v_idx_3266_);
v___x_3267_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__0));
v_stop_3268_ = lean_nat_add(v_idx_3266_, v_maxHeaderNameLength_3262_);
v___x_3269_ = lean_byte_array_size(v_array_3265_);
v___x_3270_ = lean_nat_dec_le(v_stop_3268_, v___x_3269_);
if (v___x_3270_ == 0)
{
v___y_3244_ = v_maxSpaceSequence_3264_;
v___y_3245_ = v_maxHeaderNameLength_3262_;
v___y_3246_ = v_array_3265_;
v___y_3247_ = v_pos_3261_;
v___y_3248_ = v_stop_3268_;
v___y_3249_ = v___x_3267_;
v___y_3250_ = v_maxHeaderValueLength_3263_;
v___y_3251_ = v_idx_3266_;
v___y_3252_ = v___x_3269_;
goto v___jp_3243_;
}
else
{
lean_inc(v_stop_3268_);
v___y_3244_ = v_maxSpaceSequence_3264_;
v___y_3245_ = v_maxHeaderNameLength_3262_;
v___y_3246_ = v_array_3265_;
v___y_3247_ = v_pos_3261_;
v___y_3248_ = v_stop_3268_;
v___y_3249_ = v___x_3267_;
v___y_3250_ = v_maxHeaderValueLength_3263_;
v___y_3251_ = v_idx_3266_;
v___y_3252_ = v_stop_3268_;
goto v___jp_3243_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___boxed(lean_object* v_limits_3301_, lean_object* v_mk_3302_, lean_object* v_a_3303_){
_start:
{
lean_object* v_res_3304_; 
v_res_3304_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg(v_limits_3301_, v_mk_3302_, v_a_3303_);
lean_dec_ref(v_limits_3301_);
return v_res_3304_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith(lean_object* v_00_u03b2_3305_, lean_object* v_limits_3306_, lean_object* v_mk_3307_, lean_object* v_a_3308_){
_start:
{
lean_object* v_array_3309_; lean_object* v_idx_3310_; lean_object* v_pos_3312_; lean_object* v_pos_3316_; lean_object* v_pos_3320_; lean_object* v___y_3324_; lean_object* v___y_3325_; lean_object* v_pos_3326_; lean_object* v___y_3370_; lean_object* v___y_3371_; lean_object* v___y_3372_; lean_object* v___y_3373_; lean_object* v___y_3384_; lean_object* v___y_3385_; lean_object* v___y_3386_; lean_object* v___y_3387_; lean_object* v___y_3388_; lean_object* v___y_3396_; lean_object* v___y_3397_; lean_object* v___y_3398_; lean_object* v___y_3399_; lean_object* v___y_3400_; lean_object* v___y_3401_; lean_object* v___y_3402_; lean_object* v___y_3411_; lean_object* v___y_3412_; lean_object* v___y_3413_; lean_object* v___y_3414_; lean_object* v_lower_3415_; lean_object* v_upper_3416_; lean_object* v___y_3423_; lean_object* v___y_3424_; lean_object* v___y_3425_; lean_object* v___y_3426_; lean_object* v___y_3427_; lean_object* v___y_3428_; lean_object* v___y_3431_; lean_object* v___y_3432_; lean_object* v___y_3433_; lean_object* v___y_3434_; lean_object* v___y_3435_; lean_object* v___y_3440_; lean_object* v___y_3441_; lean_object* v___y_3442_; lean_object* v___y_3443_; lean_object* v___y_3444_; lean_object* v___y_3445_; lean_object* v___y_3453_; lean_object* v___y_3454_; lean_object* v___y_3455_; lean_object* v___y_3456_; lean_object* v___y_3457_; lean_object* v___y_3458_; lean_object* v___y_3459_; lean_object* v___y_3468_; lean_object* v___y_3469_; lean_object* v___y_3470_; lean_object* v_array_3471_; lean_object* v_idx_3472_; lean_object* v___y_3478_; lean_object* v___y_3479_; lean_object* v___y_3480_; lean_object* v___y_3481_; lean_object* v___y_3482_; lean_object* v___y_3483_; lean_object* v___y_3493_; lean_object* v___y_3494_; lean_object* v___y_3495_; lean_object* v___y_3496_; lean_object* v___y_3497_; lean_object* v___y_3498_; lean_object* v___y_3499_; lean_object* v___y_3506_; lean_object* v___y_3507_; lean_object* v___y_3508_; lean_object* v___y_3509_; lean_object* v___y_3510_; lean_object* v___y_3511_; lean_object* v___y_3512_; lean_object* v___y_3513_; lean_object* v___y_3514_; lean_object* v___y_3523_; lean_object* v___y_3524_; lean_object* v___y_3525_; lean_object* v___y_3526_; lean_object* v_array_3527_; lean_object* v_idx_3528_; lean_object* v___y_3544_; lean_object* v___y_3545_; lean_object* v___y_3546_; lean_object* v___y_3547_; lean_object* v___y_3548_; uint32_t v___y_3549_; lean_object* v___y_3550_; lean_object* v___y_3556_; lean_object* v___y_3557_; lean_object* v___y_3558_; lean_object* v___y_3559_; lean_object* v___y_3560_; uint32_t v___y_3561_; lean_object* v___y_3562_; lean_object* v___y_3568_; lean_object* v___y_3569_; lean_object* v___y_3570_; lean_object* v___y_3571_; lean_object* v___y_3572_; lean_object* v___y_3573_; lean_object* v_lower_3574_; lean_object* v_upper_3575_; lean_object* v___y_3618_; lean_object* v___y_3619_; lean_object* v___y_3620_; lean_object* v___y_3621_; lean_object* v___y_3622_; lean_object* v___y_3623_; lean_object* v___y_3624_; lean_object* v___y_3625_; lean_object* v___y_3628_; lean_object* v___y_3629_; lean_object* v___y_3630_; lean_object* v___y_3631_; lean_object* v___y_3632_; lean_object* v___y_3633_; lean_object* v___y_3634_; lean_object* v___y_3643_; lean_object* v___y_3644_; lean_object* v___y_3645_; lean_object* v___y_3646_; lean_object* v___y_3647_; lean_object* v___y_3648_; lean_object* v___y_3649_; lean_object* v___y_3650_; lean_object* v___y_3658_; lean_object* v___y_3659_; lean_object* v___y_3660_; lean_object* v___y_3661_; lean_object* v___y_3662_; lean_object* v___y_3663_; lean_object* v___y_3664_; lean_object* v___y_3665_; lean_object* v___y_3666_; lean_object* v_pos_3675_; lean_object* v___x_3685_; uint8_t v___x_3686_; 
v_array_3309_ = lean_ctor_get(v_a_3308_, 0);
v_idx_3310_ = lean_ctor_get(v_a_3308_, 1);
v___x_3685_ = lean_byte_array_size(v_array_3309_);
v___x_3686_ = lean_nat_dec_lt(v_idx_3310_, v___x_3685_);
if (v___x_3686_ == 0)
{
v_pos_3675_ = v_a_3308_;
goto v___jp_3674_;
}
else
{
lean_object* v_pos_3688_; uint8_t v___x_3710_; uint8_t v___x_3711_; uint8_t v___x_3712_; 
v___x_3710_ = lean_byte_array_fget(v_array_3309_, v_idx_3310_);
v___x_3711_ = 13;
v___x_3712_ = lean_uint8_dec_eq(v___x_3710_, v___x_3711_);
if (v___x_3712_ == 0)
{
uint8_t v___x_3713_; uint8_t v___x_3714_; 
v___x_3713_ = 10;
v___x_3714_ = lean_uint8_dec_eq(v___x_3710_, v___x_3713_);
if (v___x_3714_ == 0)
{
v_pos_3675_ = v_a_3308_;
goto v___jp_3674_;
}
else
{
lean_dec_ref(v_mk_3307_);
v_pos_3688_ = v_a_3308_;
goto v___jp_3687_;
}
}
else
{
lean_dec_ref(v_mk_3307_);
v_pos_3688_ = v_a_3308_;
goto v___jp_3687_;
}
v___jp_3687_:
{
lean_object* v___x_3689_; lean_object* v___x_3690_; 
v___x_3689_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_3690_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_3689_, v_pos_3688_);
if (lean_obj_tag(v___x_3690_) == 0)
{
lean_object* v_pos_3691_; lean_object* v___x_3693_; uint8_t v_isShared_3694_; uint8_t v_isSharedCheck_3699_; 
v_pos_3691_ = lean_ctor_get(v___x_3690_, 0);
v_isSharedCheck_3699_ = !lean_is_exclusive(v___x_3690_);
if (v_isSharedCheck_3699_ == 0)
{
lean_object* v_unused_3700_; 
v_unused_3700_ = lean_ctor_get(v___x_3690_, 1);
lean_dec(v_unused_3700_);
v___x_3693_ = v___x_3690_;
v_isShared_3694_ = v_isSharedCheck_3699_;
goto v_resetjp_3692_;
}
else
{
lean_inc(v_pos_3691_);
lean_dec(v___x_3690_);
v___x_3693_ = lean_box(0);
v_isShared_3694_ = v_isSharedCheck_3699_;
goto v_resetjp_3692_;
}
v_resetjp_3692_:
{
lean_object* v___x_3695_; lean_object* v___x_3697_; 
v___x_3695_ = lean_box(0);
if (v_isShared_3694_ == 0)
{
lean_ctor_set(v___x_3693_, 1, v___x_3695_);
v___x_3697_ = v___x_3693_;
goto v_reusejp_3696_;
}
else
{
lean_object* v_reuseFailAlloc_3698_; 
v_reuseFailAlloc_3698_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3698_, 0, v_pos_3691_);
lean_ctor_set(v_reuseFailAlloc_3698_, 1, v___x_3695_);
v___x_3697_ = v_reuseFailAlloc_3698_;
goto v_reusejp_3696_;
}
v_reusejp_3696_:
{
return v___x_3697_;
}
}
}
else
{
lean_object* v_pos_3701_; lean_object* v_err_3702_; lean_object* v___x_3704_; uint8_t v_isShared_3705_; uint8_t v_isSharedCheck_3709_; 
v_pos_3701_ = lean_ctor_get(v___x_3690_, 0);
v_err_3702_ = lean_ctor_get(v___x_3690_, 1);
v_isSharedCheck_3709_ = !lean_is_exclusive(v___x_3690_);
if (v_isSharedCheck_3709_ == 0)
{
v___x_3704_ = v___x_3690_;
v_isShared_3705_ = v_isSharedCheck_3709_;
goto v_resetjp_3703_;
}
else
{
lean_inc(v_err_3702_);
lean_inc(v_pos_3701_);
lean_dec(v___x_3690_);
v___x_3704_ = lean_box(0);
v_isShared_3705_ = v_isSharedCheck_3709_;
goto v_resetjp_3703_;
}
v_resetjp_3703_:
{
lean_object* v___x_3707_; 
if (v_isShared_3705_ == 0)
{
v___x_3707_ = v___x_3704_;
goto v_reusejp_3706_;
}
else
{
lean_object* v_reuseFailAlloc_3708_; 
v_reuseFailAlloc_3708_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3708_, 0, v_pos_3701_);
lean_ctor_set(v_reuseFailAlloc_3708_, 1, v_err_3702_);
v___x_3707_ = v_reuseFailAlloc_3708_;
goto v_reusejp_3706_;
}
v_reusejp_3706_:
{
return v___x_3707_;
}
}
}
}
}
v___jp_3311_:
{
lean_object* v___x_3313_; lean_object* v___x_3314_; 
v___x_3313_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__1));
v___x_3314_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3314_, 0, v_pos_3312_);
lean_ctor_set(v___x_3314_, 1, v___x_3313_);
return v___x_3314_;
}
v___jp_3315_:
{
lean_object* v___x_3317_; lean_object* v___x_3318_; 
v___x_3317_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_3318_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3318_, 0, v_pos_3316_);
lean_ctor_set(v___x_3318_, 1, v___x_3317_);
return v___x_3318_;
}
v___jp_3319_:
{
lean_object* v___x_3321_; lean_object* v___x_3322_; 
v___x_3321_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_3322_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3322_, 0, v_pos_3320_);
lean_ctor_set(v___x_3322_, 1, v___x_3321_);
return v___x_3322_;
}
v___jp_3323_:
{
lean_object* v___x_3327_; lean_object* v___x_3328_; 
lean_inc_ref(v___y_3325_);
v___x_3327_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3327_, 0, v___y_3325_);
v___x_3328_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_checkFieldValueLength(v_limits_3306_, v___x_3327_, v_pos_3326_);
lean_dec_ref_known(v___x_3327_, 1);
if (lean_obj_tag(v___x_3328_) == 0)
{
lean_object* v_pos_3329_; lean_object* v___x_3330_; lean_object* v___x_3331_; 
v_pos_3329_ = lean_ctor_get(v___x_3328_, 0);
lean_inc(v_pos_3329_);
lean_dec_ref_known(v___x_3328_, 2);
v___x_3330_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_3331_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_3330_, v_pos_3329_);
if (lean_obj_tag(v___x_3331_) == 0)
{
lean_object* v_pos_3332_; lean_object* v___x_3334_; uint8_t v_isShared_3335_; uint8_t v_isSharedCheck_3349_; 
v_pos_3332_ = lean_ctor_get(v___x_3331_, 0);
v_isSharedCheck_3349_ = !lean_is_exclusive(v___x_3331_);
if (v_isSharedCheck_3349_ == 0)
{
lean_object* v_unused_3350_; 
v_unused_3350_ = lean_ctor_get(v___x_3331_, 1);
lean_dec(v_unused_3350_);
v___x_3334_ = v___x_3331_;
v_isShared_3335_ = v_isSharedCheck_3349_;
goto v_resetjp_3333_;
}
else
{
lean_inc(v_pos_3332_);
lean_dec(v___x_3331_);
v___x_3334_ = lean_box(0);
v_isShared_3335_ = v_isSharedCheck_3349_;
goto v_resetjp_3333_;
}
v_resetjp_3333_:
{
lean_object* v_byteArray_3336_; lean_object* v_start_3337_; lean_object* v_stop_3338_; lean_object* v_start_3339_; lean_object* v_stop_3340_; lean_object* v___x_3341_; 
v_byteArray_3336_ = lean_ctor_get(v___y_3324_, 0);
lean_inc_ref(v_byteArray_3336_);
v_start_3337_ = lean_ctor_get(v___y_3324_, 1);
lean_inc(v_start_3337_);
v_stop_3338_ = lean_ctor_get(v___y_3324_, 2);
lean_inc(v_stop_3338_);
lean_dec_ref(v___y_3324_);
v_start_3339_ = lean_ctor_get(v___y_3325_, 1);
lean_inc(v_start_3339_);
v_stop_3340_ = lean_ctor_get(v___y_3325_, 2);
lean_inc(v_stop_3340_);
lean_dec_ref(v___y_3325_);
v___x_3341_ = lean_apply_5(v_mk_3307_, v_byteArray_3336_, v_start_3337_, v_stop_3338_, v_start_3339_, v_stop_3340_);
if (lean_obj_tag(v___x_3341_) == 0)
{
lean_object* v___x_3342_; lean_object* v___x_3344_; 
v___x_3342_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__3));
if (v_isShared_3335_ == 0)
{
lean_ctor_set_tag(v___x_3334_, 1);
lean_ctor_set(v___x_3334_, 1, v___x_3342_);
v___x_3344_ = v___x_3334_;
goto v_reusejp_3343_;
}
else
{
lean_object* v_reuseFailAlloc_3345_; 
v_reuseFailAlloc_3345_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3345_, 0, v_pos_3332_);
lean_ctor_set(v_reuseFailAlloc_3345_, 1, v___x_3342_);
v___x_3344_ = v_reuseFailAlloc_3345_;
goto v_reusejp_3343_;
}
v_reusejp_3343_:
{
return v___x_3344_;
}
}
else
{
lean_object* v___x_3347_; 
if (v_isShared_3335_ == 0)
{
lean_ctor_set(v___x_3334_, 1, v___x_3341_);
v___x_3347_ = v___x_3334_;
goto v_reusejp_3346_;
}
else
{
lean_object* v_reuseFailAlloc_3348_; 
v_reuseFailAlloc_3348_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3348_, 0, v_pos_3332_);
lean_ctor_set(v_reuseFailAlloc_3348_, 1, v___x_3341_);
v___x_3347_ = v_reuseFailAlloc_3348_;
goto v_reusejp_3346_;
}
v_reusejp_3346_:
{
return v___x_3347_;
}
}
}
}
else
{
lean_object* v_pos_3351_; lean_object* v_err_3352_; lean_object* v___x_3354_; uint8_t v_isShared_3355_; uint8_t v_isSharedCheck_3359_; 
lean_dec_ref(v___y_3325_);
lean_dec_ref(v___y_3324_);
lean_dec_ref(v_mk_3307_);
v_pos_3351_ = lean_ctor_get(v___x_3331_, 0);
v_err_3352_ = lean_ctor_get(v___x_3331_, 1);
v_isSharedCheck_3359_ = !lean_is_exclusive(v___x_3331_);
if (v_isSharedCheck_3359_ == 0)
{
v___x_3354_ = v___x_3331_;
v_isShared_3355_ = v_isSharedCheck_3359_;
goto v_resetjp_3353_;
}
else
{
lean_inc(v_err_3352_);
lean_inc(v_pos_3351_);
lean_dec(v___x_3331_);
v___x_3354_ = lean_box(0);
v_isShared_3355_ = v_isSharedCheck_3359_;
goto v_resetjp_3353_;
}
v_resetjp_3353_:
{
lean_object* v___x_3357_; 
if (v_isShared_3355_ == 0)
{
v___x_3357_ = v___x_3354_;
goto v_reusejp_3356_;
}
else
{
lean_object* v_reuseFailAlloc_3358_; 
v_reuseFailAlloc_3358_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3358_, 0, v_pos_3351_);
lean_ctor_set(v_reuseFailAlloc_3358_, 1, v_err_3352_);
v___x_3357_ = v_reuseFailAlloc_3358_;
goto v_reusejp_3356_;
}
v_reusejp_3356_:
{
return v___x_3357_;
}
}
}
}
else
{
lean_object* v_pos_3360_; lean_object* v_err_3361_; lean_object* v___x_3363_; uint8_t v_isShared_3364_; uint8_t v_isSharedCheck_3368_; 
lean_dec_ref(v___y_3325_);
lean_dec_ref(v___y_3324_);
lean_dec_ref(v_mk_3307_);
v_pos_3360_ = lean_ctor_get(v___x_3328_, 0);
v_err_3361_ = lean_ctor_get(v___x_3328_, 1);
v_isSharedCheck_3368_ = !lean_is_exclusive(v___x_3328_);
if (v_isSharedCheck_3368_ == 0)
{
v___x_3363_ = v___x_3328_;
v_isShared_3364_ = v_isSharedCheck_3368_;
goto v_resetjp_3362_;
}
else
{
lean_inc(v_err_3361_);
lean_inc(v_pos_3360_);
lean_dec(v___x_3328_);
v___x_3363_ = lean_box(0);
v_isShared_3364_ = v_isSharedCheck_3368_;
goto v_resetjp_3362_;
}
v_resetjp_3362_:
{
lean_object* v___x_3366_; 
if (v_isShared_3364_ == 0)
{
v___x_3366_ = v___x_3363_;
goto v_reusejp_3365_;
}
else
{
lean_object* v_reuseFailAlloc_3367_; 
v_reuseFailAlloc_3367_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3367_, 0, v_pos_3360_);
lean_ctor_set(v_reuseFailAlloc_3367_, 1, v_err_3361_);
v___x_3366_ = v_reuseFailAlloc_3367_;
goto v_reusejp_3365_;
}
v_reusejp_3365_:
{
return v___x_3366_;
}
}
}
}
v___jp_3369_:
{
lean_object* v___x_3374_; lean_object* v___x_3375_; uint8_t v___x_3376_; 
lean_inc(v___y_3372_);
lean_inc_ref(v___y_3373_);
v___x_3374_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3374_, 0, v___y_3373_);
lean_ctor_set(v___x_3374_, 1, v___y_3372_);
v___x_3375_ = lean_byte_array_size(v___y_3373_);
v___x_3376_ = lean_nat_dec_lt(v___y_3372_, v___x_3375_);
if (v___x_3376_ == 0)
{
lean_dec_ref(v___y_3373_);
lean_dec(v___y_3372_);
v___y_3324_ = v___y_3371_;
v___y_3325_ = v___y_3370_;
v_pos_3326_ = v___x_3374_;
goto v___jp_3323_;
}
else
{
uint8_t v___x_3377_; uint32_t v___x_3378_; uint32_t v___x_3379_; uint8_t v___x_3380_; 
v___x_3377_ = lean_byte_array_fget(v___y_3373_, v___y_3372_);
lean_dec(v___y_3372_);
lean_dec_ref(v___y_3373_);
v___x_3378_ = lean_uint8_to_uint32(v___x_3377_);
v___x_3379_ = 32;
v___x_3380_ = lean_uint32_dec_eq(v___x_3378_, v___x_3379_);
if (v___x_3380_ == 0)
{
uint32_t v___x_3381_; uint8_t v___x_3382_; 
v___x_3381_ = 9;
v___x_3382_ = lean_uint32_dec_eq(v___x_3378_, v___x_3381_);
if (v___x_3382_ == 0)
{
v___y_3324_ = v___y_3371_;
v___y_3325_ = v___y_3370_;
v_pos_3326_ = v___x_3374_;
goto v___jp_3323_;
}
else
{
lean_dec_ref(v___y_3371_);
lean_dec_ref(v___y_3370_);
lean_dec_ref(v_mk_3307_);
v_pos_3320_ = v___x_3374_;
goto v___jp_3319_;
}
}
else
{
lean_dec_ref(v___y_3371_);
lean_dec_ref(v___y_3370_);
lean_dec_ref(v_mk_3307_);
v_pos_3320_ = v___x_3374_;
goto v___jp_3319_;
}
}
}
v___jp_3383_:
{
lean_object* v___x_3389_; uint8_t v___x_3390_; 
v___x_3389_ = lean_byte_array_size(v___y_3387_);
v___x_3390_ = lean_nat_dec_le(v___x_3389_, v___y_3388_);
if (v___x_3390_ == 0)
{
lean_dec(v___y_3384_);
v___y_3370_ = v___y_3386_;
v___y_3371_ = v___y_3385_;
v___y_3372_ = v___y_3388_;
v___y_3373_ = v___y_3387_;
goto v___jp_3369_;
}
else
{
uint8_t v___x_3391_; 
v___x_3391_ = lean_nat_dec_lt(v___y_3388_, v___y_3384_);
lean_dec(v___y_3384_);
if (v___x_3391_ == 0)
{
v___y_3370_ = v___y_3386_;
v___y_3371_ = v___y_3385_;
v___y_3372_ = v___y_3388_;
v___y_3373_ = v___y_3387_;
goto v___jp_3369_;
}
else
{
lean_object* v___x_3392_; lean_object* v___x_3393_; lean_object* v___x_3394_; 
lean_dec_ref(v___y_3386_);
lean_dec_ref(v___y_3385_);
lean_dec_ref(v_mk_3307_);
v___x_3392_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3392_, 0, v___y_3387_);
lean_ctor_set(v___x_3392_, 1, v___y_3388_);
v___x_3393_ = lean_box(0);
v___x_3394_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3394_, 0, v___x_3392_);
lean_ctor_set(v___x_3394_, 1, v___x_3393_);
return v___x_3394_;
}
}
}
v___jp_3395_:
{
uint8_t v___x_3403_; 
v___x_3403_ = lean_nat_dec_le(v___y_3400_, v___y_3402_);
if (v___x_3403_ == 0)
{
lean_dec(v___y_3402_);
v___y_3384_ = v___y_3396_;
v___y_3385_ = v___y_3399_;
v___y_3386_ = v___y_3398_;
v___y_3387_ = v___y_3401_;
v___y_3388_ = v___y_3400_;
goto v___jp_3383_;
}
else
{
lean_object* v___x_3404_; uint8_t v___x_3405_; 
v___x_3404_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_3405_ = lean_nat_dec_lt(v___y_3402_, v___x_3404_);
if (v___x_3405_ == 0)
{
lean_dec(v___y_3402_);
v___y_3384_ = v___y_3396_;
v___y_3385_ = v___y_3399_;
v___y_3386_ = v___y_3398_;
v___y_3387_ = v___y_3401_;
v___y_3388_ = v___y_3400_;
goto v___jp_3383_;
}
else
{
size_t v___x_3406_; size_t v___x_3407_; size_t v___x_3408_; lean_object* v___x_3409_; 
v___x_3406_ = lean_usize_of_nat(v___y_3400_);
lean_dec(v___y_3400_);
v___x_3407_ = lean_usize_of_nat(v___y_3402_);
lean_dec(v___y_3402_);
lean_inc_ref(v___y_3397_);
v___x_3408_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___redArg(v___y_3397_, v___y_3401_, v___x_3406_, v___x_3407_);
v___x_3409_ = lean_usize_to_nat(v___x_3408_);
v___y_3384_ = v___y_3396_;
v___y_3385_ = v___y_3399_;
v___y_3386_ = v___y_3398_;
v___y_3387_ = v___y_3401_;
v___y_3388_ = v___x_3409_;
goto v___jp_3383_;
}
}
}
v___jp_3410_:
{
lean_object* v___x_3417_; lean_object* v___x_3418_; lean_object* v_stop_3419_; lean_object* v___x_3420_; uint8_t v___x_3421_; 
lean_inc_ref(v___y_3414_);
v___x_3417_ = l_ByteArray_toByteSlice(v___y_3414_, v_lower_3415_, v_upper_3416_);
v___x_3418_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__2));
v_stop_3419_ = lean_nat_add(v___y_3413_, v___y_3411_);
v___x_3420_ = lean_byte_array_size(v___y_3414_);
v___x_3421_ = lean_nat_dec_le(v_stop_3419_, v___x_3420_);
if (v___x_3421_ == 0)
{
v___y_3396_ = v_stop_3419_;
v___y_3397_ = v___x_3418_;
v___y_3398_ = v___x_3417_;
v___y_3399_ = v___y_3412_;
v___y_3400_ = v___y_3413_;
v___y_3401_ = v___y_3414_;
v___y_3402_ = v___x_3420_;
goto v___jp_3395_;
}
else
{
lean_inc(v_stop_3419_);
v___y_3396_ = v_stop_3419_;
v___y_3397_ = v___x_3418_;
v___y_3398_ = v___x_3417_;
v___y_3399_ = v___y_3412_;
v___y_3400_ = v___y_3413_;
v___y_3401_ = v___y_3414_;
v___y_3402_ = v_stop_3419_;
goto v___jp_3395_;
}
}
v___jp_3422_:
{
uint8_t v___x_3429_; 
v___x_3429_ = lean_nat_dec_le(v___y_3426_, v___y_3425_);
if (v___x_3429_ == 0)
{
v___y_3411_ = v___y_3423_;
v___y_3412_ = v___y_3424_;
v___y_3413_ = v___y_3426_;
v___y_3414_ = v___y_3427_;
v_lower_3415_ = v___y_3428_;
v_upper_3416_ = v___y_3425_;
goto v___jp_3410_;
}
else
{
lean_dec(v___y_3425_);
lean_inc(v___y_3426_);
v___y_3411_ = v___y_3423_;
v___y_3412_ = v___y_3424_;
v___y_3413_ = v___y_3426_;
v___y_3414_ = v___y_3427_;
v_lower_3415_ = v___y_3428_;
v_upper_3416_ = v___y_3426_;
goto v___jp_3410_;
}
}
v___jp_3430_:
{
lean_object* v___x_3436_; lean_object* v___x_3437_; uint8_t v___x_3438_; 
v___x_3436_ = lean_unsigned_to_nat(0u);
v___x_3437_ = lean_byte_array_size(v___y_3435_);
v___x_3438_ = lean_nat_dec_le(v___y_3432_, v___x_3436_);
if (v___x_3438_ == 0)
{
v___y_3423_ = v___y_3431_;
v___y_3424_ = v___y_3433_;
v___y_3425_ = v___x_3437_;
v___y_3426_ = v___y_3434_;
v___y_3427_ = v___y_3435_;
v___y_3428_ = v___y_3432_;
goto v___jp_3422_;
}
else
{
lean_dec(v___y_3432_);
v___y_3423_ = v___y_3431_;
v___y_3424_ = v___y_3433_;
v___y_3425_ = v___x_3437_;
v___y_3426_ = v___y_3434_;
v___y_3427_ = v___y_3435_;
v___y_3428_ = v___x_3436_;
goto v___jp_3422_;
}
}
v___jp_3439_:
{
lean_object* v___x_3446_; uint8_t v___x_3447_; 
v___x_3446_ = lean_byte_array_size(v___y_3444_);
v___x_3447_ = lean_nat_dec_le(v___x_3446_, v___y_3445_);
if (v___x_3447_ == 0)
{
lean_dec(v___y_3443_);
v___y_3431_ = v___y_3440_;
v___y_3432_ = v___y_3441_;
v___y_3433_ = v___y_3442_;
v___y_3434_ = v___y_3445_;
v___y_3435_ = v___y_3444_;
goto v___jp_3430_;
}
else
{
uint8_t v___x_3448_; 
v___x_3448_ = lean_nat_dec_lt(v___y_3445_, v___y_3443_);
lean_dec(v___y_3443_);
if (v___x_3448_ == 0)
{
v___y_3431_ = v___y_3440_;
v___y_3432_ = v___y_3441_;
v___y_3433_ = v___y_3442_;
v___y_3434_ = v___y_3445_;
v___y_3435_ = v___y_3444_;
goto v___jp_3430_;
}
else
{
lean_object* v___x_3449_; lean_object* v___x_3450_; lean_object* v___x_3451_; 
lean_dec_ref(v___y_3442_);
lean_dec(v___y_3441_);
lean_dec_ref(v_mk_3307_);
v___x_3449_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3449_, 0, v___y_3444_);
lean_ctor_set(v___x_3449_, 1, v___y_3445_);
v___x_3450_ = lean_box(0);
v___x_3451_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3451_, 0, v___x_3449_);
lean_ctor_set(v___x_3451_, 1, v___x_3450_);
return v___x_3451_;
}
}
}
v___jp_3452_:
{
uint8_t v___x_3460_; 
v___x_3460_ = lean_nat_dec_le(v___y_3455_, v___y_3459_);
if (v___x_3460_ == 0)
{
lean_dec(v___y_3459_);
lean_inc(v___y_3455_);
v___y_3440_ = v___y_3453_;
v___y_3441_ = v___y_3455_;
v___y_3442_ = v___y_3454_;
v___y_3443_ = v___y_3458_;
v___y_3444_ = v___y_3457_;
v___y_3445_ = v___y_3455_;
goto v___jp_3439_;
}
else
{
lean_object* v___x_3461_; uint8_t v___x_3462_; 
v___x_3461_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_3462_ = lean_nat_dec_lt(v___y_3459_, v___x_3461_);
if (v___x_3462_ == 0)
{
lean_dec(v___y_3459_);
lean_inc(v___y_3455_);
v___y_3440_ = v___y_3453_;
v___y_3441_ = v___y_3455_;
v___y_3442_ = v___y_3454_;
v___y_3443_ = v___y_3458_;
v___y_3444_ = v___y_3457_;
v___y_3445_ = v___y_3455_;
goto v___jp_3439_;
}
else
{
size_t v___x_3463_; size_t v___x_3464_; size_t v___x_3465_; lean_object* v___x_3466_; 
v___x_3463_ = lean_usize_of_nat(v___y_3455_);
v___x_3464_ = lean_usize_of_nat(v___y_3459_);
lean_dec(v___y_3459_);
lean_inc_ref(v___y_3456_);
v___x_3465_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___redArg(v___y_3456_, v___y_3457_, v___x_3463_, v___x_3464_);
v___x_3466_ = lean_usize_to_nat(v___x_3465_);
v___y_3440_ = v___y_3453_;
v___y_3441_ = v___y_3455_;
v___y_3442_ = v___y_3454_;
v___y_3443_ = v___y_3458_;
v___y_3444_ = v___y_3457_;
v___y_3445_ = v___x_3466_;
goto v___jp_3439_;
}
}
}
v___jp_3467_:
{
lean_object* v___x_3473_; lean_object* v_stop_3474_; lean_object* v___x_3475_; uint8_t v___x_3476_; 
v___x_3473_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__4));
v_stop_3474_ = lean_nat_add(v_idx_3472_, v___y_3470_);
v___x_3475_ = lean_byte_array_size(v_array_3471_);
v___x_3476_ = lean_nat_dec_le(v_stop_3474_, v___x_3475_);
if (v___x_3476_ == 0)
{
v___y_3453_ = v___y_3468_;
v___y_3454_ = v___y_3469_;
v___y_3455_ = v_idx_3472_;
v___y_3456_ = v___x_3473_;
v___y_3457_ = v_array_3471_;
v___y_3458_ = v_stop_3474_;
v___y_3459_ = v___x_3475_;
goto v___jp_3452_;
}
else
{
lean_inc(v_stop_3474_);
v___y_3453_ = v___y_3468_;
v___y_3454_ = v___y_3469_;
v___y_3455_ = v_idx_3472_;
v___y_3456_ = v___x_3473_;
v___y_3457_ = v_array_3471_;
v___y_3458_ = v_stop_3474_;
v___y_3459_ = v_stop_3474_;
goto v___jp_3452_;
}
}
v___jp_3477_:
{
uint8_t v___x_3484_; 
v___x_3484_ = lean_nat_dec_lt(v___y_3479_, v___y_3480_);
lean_dec(v___y_3480_);
if (v___x_3484_ == 0)
{
v___y_3468_ = v___y_3478_;
v___y_3469_ = v___y_3481_;
v___y_3470_ = v___y_3483_;
v_array_3471_ = v___y_3482_;
v_idx_3472_ = v___y_3479_;
goto v___jp_3467_;
}
else
{
lean_object* v___x_3485_; uint8_t v___x_3486_; uint32_t v___x_3487_; uint32_t v___x_3488_; uint8_t v___x_3489_; 
lean_inc(v___y_3479_);
lean_inc_ref(v___y_3482_);
v___x_3485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3485_, 0, v___y_3482_);
lean_ctor_set(v___x_3485_, 1, v___y_3479_);
v___x_3486_ = lean_byte_array_fget(v___y_3482_, v___y_3479_);
v___x_3487_ = lean_uint8_to_uint32(v___x_3486_);
v___x_3488_ = 32;
v___x_3489_ = lean_uint32_dec_eq(v___x_3487_, v___x_3488_);
if (v___x_3489_ == 0)
{
uint32_t v___x_3490_; uint8_t v___x_3491_; 
v___x_3490_ = 9;
v___x_3491_ = lean_uint32_dec_eq(v___x_3487_, v___x_3490_);
if (v___x_3491_ == 0)
{
lean_dec_ref_known(v___x_3485_, 2);
v___y_3468_ = v___y_3478_;
v___y_3469_ = v___y_3481_;
v___y_3470_ = v___y_3483_;
v_array_3471_ = v___y_3482_;
v_idx_3472_ = v___y_3479_;
goto v___jp_3467_;
}
else
{
lean_dec_ref(v___y_3482_);
lean_dec_ref(v___y_3481_);
lean_dec(v___y_3479_);
lean_dec_ref(v_mk_3307_);
v_pos_3316_ = v___x_3485_;
goto v___jp_3315_;
}
}
else
{
lean_dec_ref(v___y_3482_);
lean_dec_ref(v___y_3481_);
lean_dec(v___y_3479_);
lean_dec_ref(v_mk_3307_);
v_pos_3316_ = v___x_3485_;
goto v___jp_3315_;
}
}
}
v___jp_3492_:
{
uint8_t v___x_3500_; 
v___x_3500_ = lean_nat_dec_le(v___y_3494_, v___y_3499_);
if (v___x_3500_ == 0)
{
lean_dec(v___y_3495_);
v___y_3478_ = v___y_3493_;
v___y_3479_ = v___y_3499_;
v___y_3480_ = v___y_3494_;
v___y_3481_ = v___y_3496_;
v___y_3482_ = v___y_3497_;
v___y_3483_ = v___y_3498_;
goto v___jp_3477_;
}
else
{
uint8_t v___x_3501_; 
v___x_3501_ = lean_nat_dec_lt(v___y_3499_, v___y_3495_);
lean_dec(v___y_3495_);
if (v___x_3501_ == 0)
{
v___y_3478_ = v___y_3493_;
v___y_3479_ = v___y_3499_;
v___y_3480_ = v___y_3494_;
v___y_3481_ = v___y_3496_;
v___y_3482_ = v___y_3497_;
v___y_3483_ = v___y_3498_;
goto v___jp_3477_;
}
else
{
lean_object* v___x_3502_; lean_object* v___x_3503_; lean_object* v___x_3504_; 
lean_dec_ref(v___y_3496_);
lean_dec(v___y_3494_);
lean_dec_ref(v_mk_3307_);
v___x_3502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3502_, 0, v___y_3497_);
lean_ctor_set(v___x_3502_, 1, v___y_3499_);
v___x_3503_ = lean_box(0);
v___x_3504_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3504_, 0, v___x_3502_);
lean_ctor_set(v___x_3504_, 1, v___x_3503_);
return v___x_3504_;
}
}
}
v___jp_3505_:
{
uint8_t v___x_3515_; 
v___x_3515_ = lean_nat_dec_le(v___y_3512_, v___y_3514_);
if (v___x_3515_ == 0)
{
lean_dec(v___y_3514_);
v___y_3493_ = v___y_3506_;
v___y_3494_ = v___y_3507_;
v___y_3495_ = v___y_3509_;
v___y_3496_ = v___y_3508_;
v___y_3497_ = v___y_3510_;
v___y_3498_ = v___y_3513_;
v___y_3499_ = v___y_3512_;
goto v___jp_3492_;
}
else
{
lean_object* v___x_3516_; uint8_t v___x_3517_; 
v___x_3516_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_3517_ = lean_nat_dec_lt(v___y_3514_, v___x_3516_);
if (v___x_3517_ == 0)
{
lean_dec(v___y_3514_);
v___y_3493_ = v___y_3506_;
v___y_3494_ = v___y_3507_;
v___y_3495_ = v___y_3509_;
v___y_3496_ = v___y_3508_;
v___y_3497_ = v___y_3510_;
v___y_3498_ = v___y_3513_;
v___y_3499_ = v___y_3512_;
goto v___jp_3492_;
}
else
{
size_t v___x_3518_; size_t v___x_3519_; size_t v___x_3520_; lean_object* v___x_3521_; 
v___x_3518_ = lean_usize_of_nat(v___y_3512_);
lean_dec(v___y_3512_);
v___x_3519_ = lean_usize_of_nat(v___y_3514_);
lean_dec(v___y_3514_);
lean_inc_ref(v___y_3511_);
v___x_3520_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___redArg(v___y_3511_, v___y_3510_, v___x_3518_, v___x_3519_);
v___x_3521_ = lean_usize_to_nat(v___x_3520_);
v___y_3493_ = v___y_3506_;
v___y_3494_ = v___y_3507_;
v___y_3495_ = v___y_3509_;
v___y_3496_ = v___y_3508_;
v___y_3497_ = v___y_3510_;
v___y_3498_ = v___y_3513_;
v___y_3499_ = v___x_3521_;
goto v___jp_3492_;
}
}
}
v___jp_3522_:
{
lean_object* v___x_3529_; uint8_t v___x_3530_; 
v___x_3529_ = lean_byte_array_size(v_array_3527_);
v___x_3530_ = lean_nat_dec_lt(v_idx_3528_, v___x_3529_);
if (v___x_3530_ == 0)
{
lean_object* v___x_3531_; lean_object* v___x_3532_; 
lean_dec(v_idx_3528_);
lean_dec_ref(v_array_3527_);
lean_dec_ref(v___y_3524_);
lean_dec_ref(v_mk_3307_);
v___x_3531_ = lean_box(0);
v___x_3532_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3532_, 0, v___y_3526_);
lean_ctor_set(v___x_3532_, 1, v___x_3531_);
return v___x_3532_;
}
else
{
uint8_t v___x_3533_; uint8_t v_got_3534_; uint8_t v___x_3535_; 
v___x_3533_ = 58;
v_got_3534_ = lean_byte_array_fget(v_array_3527_, v_idx_3528_);
v___x_3535_ = lean_uint8_dec_eq(v_got_3534_, v___x_3533_);
if (v___x_3535_ == 0)
{
lean_object* v___x_3536_; lean_object* v___x_3537_; 
lean_dec(v_idx_3528_);
lean_dec_ref(v_array_3527_);
lean_dec_ref(v___y_3524_);
lean_dec_ref(v_mk_3307_);
v___x_3536_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__6));
v___x_3537_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3537_, 0, v___y_3526_);
lean_ctor_set(v___x_3537_, 1, v___x_3536_);
return v___x_3537_;
}
else
{
lean_object* v___x_3538_; lean_object* v___x_3539_; lean_object* v___x_3540_; lean_object* v_stop_3541_; uint8_t v___x_3542_; 
lean_dec_ref(v___y_3526_);
v___x_3538_ = lean_unsigned_to_nat(1u);
v___x_3539_ = lean_nat_add(v_idx_3528_, v___x_3538_);
lean_dec(v_idx_3528_);
v___x_3540_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__2));
v_stop_3541_ = lean_nat_add(v___x_3539_, v___y_3523_);
v___x_3542_ = lean_nat_dec_le(v_stop_3541_, v___x_3529_);
if (v___x_3542_ == 0)
{
v___y_3506_ = v___y_3523_;
v___y_3507_ = v___x_3529_;
v___y_3508_ = v___y_3524_;
v___y_3509_ = v_stop_3541_;
v___y_3510_ = v_array_3527_;
v___y_3511_ = v___x_3540_;
v___y_3512_ = v___x_3539_;
v___y_3513_ = v___y_3525_;
v___y_3514_ = v___x_3529_;
goto v___jp_3505_;
}
else
{
lean_inc(v_stop_3541_);
v___y_3506_ = v___y_3523_;
v___y_3507_ = v___x_3529_;
v___y_3508_ = v___y_3524_;
v___y_3509_ = v_stop_3541_;
v___y_3510_ = v_array_3527_;
v___y_3511_ = v___x_3540_;
v___y_3512_ = v___x_3539_;
v___y_3513_ = v___y_3525_;
v___y_3514_ = v_stop_3541_;
goto v___jp_3505_;
}
}
}
}
v___jp_3543_:
{
uint32_t v___x_3551_; uint8_t v___x_3552_; 
v___x_3551_ = 97;
v___x_3552_ = lean_uint32_dec_le(v___x_3551_, v___y_3549_);
if (v___x_3552_ == 0)
{
v___y_3523_ = v___y_3544_;
v___y_3524_ = v___y_3546_;
v___y_3525_ = v___y_3550_;
v___y_3526_ = v___y_3548_;
v_array_3527_ = v___y_3545_;
v_idx_3528_ = v___y_3547_;
goto v___jp_3522_;
}
else
{
uint32_t v___x_3553_; uint8_t v___x_3554_; 
v___x_3553_ = 122;
v___x_3554_ = lean_uint32_dec_le(v___y_3549_, v___x_3553_);
if (v___x_3554_ == 0)
{
v___y_3523_ = v___y_3544_;
v___y_3524_ = v___y_3546_;
v___y_3525_ = v___y_3550_;
v___y_3526_ = v___y_3548_;
v_array_3527_ = v___y_3545_;
v_idx_3528_ = v___y_3547_;
goto v___jp_3522_;
}
else
{
lean_dec(v___y_3547_);
lean_dec_ref(v___y_3546_);
lean_dec_ref(v___y_3545_);
lean_dec_ref(v_mk_3307_);
v_pos_3312_ = v___y_3548_;
goto v___jp_3311_;
}
}
}
v___jp_3555_:
{
uint32_t v___x_3563_; uint8_t v___x_3564_; 
v___x_3563_ = 65;
v___x_3564_ = lean_uint32_dec_le(v___x_3563_, v___y_3561_);
if (v___x_3564_ == 0)
{
v___y_3544_ = v___y_3556_;
v___y_3545_ = v___y_3557_;
v___y_3546_ = v___y_3558_;
v___y_3547_ = v___y_3559_;
v___y_3548_ = v___y_3560_;
v___y_3549_ = v___y_3561_;
v___y_3550_ = v___y_3562_;
goto v___jp_3543_;
}
else
{
uint32_t v___x_3565_; uint8_t v___x_3566_; 
v___x_3565_ = 90;
v___x_3566_ = lean_uint32_dec_le(v___y_3561_, v___x_3565_);
if (v___x_3566_ == 0)
{
v___y_3544_ = v___y_3556_;
v___y_3545_ = v___y_3557_;
v___y_3546_ = v___y_3558_;
v___y_3547_ = v___y_3559_;
v___y_3548_ = v___y_3560_;
v___y_3549_ = v___y_3561_;
v___y_3550_ = v___y_3562_;
goto v___jp_3543_;
}
else
{
lean_dec(v___y_3559_);
lean_dec_ref(v___y_3558_);
lean_dec_ref(v___y_3557_);
lean_dec_ref(v_mk_3307_);
v_pos_3312_ = v___y_3560_;
goto v___jp_3311_;
}
}
}
v___jp_3567_:
{
lean_object* v___x_3576_; lean_object* v___x_3577_; uint8_t v___x_3578_; 
lean_inc_ref(v___y_3570_);
v___x_3576_ = l_ByteArray_toByteSlice(v___y_3570_, v_lower_3574_, v_upper_3575_);
v___x_3577_ = l_ByteSlice_size(v___x_3576_);
v___x_3578_ = lean_nat_dec_eq(v___x_3577_, v___y_3568_);
lean_dec(v___x_3577_);
if (v___x_3578_ == 0)
{
v___y_3523_ = v___y_3569_;
v___y_3524_ = v___x_3576_;
v___y_3525_ = v___y_3573_;
v___y_3526_ = v___y_3572_;
v_array_3527_ = v___y_3570_;
v_idx_3528_ = v___y_3571_;
goto v___jp_3522_;
}
else
{
lean_object* v___x_3579_; uint8_t v___x_3580_; 
v___x_3579_ = lean_byte_array_size(v___y_3570_);
v___x_3580_ = lean_nat_dec_lt(v___y_3571_, v___x_3579_);
if (v___x_3580_ == 0)
{
v___y_3523_ = v___y_3569_;
v___y_3524_ = v___x_3576_;
v___y_3525_ = v___y_3573_;
v___y_3526_ = v___y_3572_;
v_array_3527_ = v___y_3570_;
v_idx_3528_ = v___y_3571_;
goto v___jp_3522_;
}
else
{
uint8_t v___x_3581_; uint32_t v___x_3582_; uint32_t v___x_3583_; uint8_t v___x_3584_; 
v___x_3581_ = lean_byte_array_fget(v___y_3570_, v___y_3571_);
v___x_3582_ = lean_uint8_to_uint32(v___x_3581_);
v___x_3583_ = 33;
v___x_3584_ = lean_uint32_dec_eq(v___x_3582_, v___x_3583_);
if (v___x_3584_ == 0)
{
uint32_t v___x_3585_; uint8_t v___x_3586_; 
v___x_3585_ = 35;
v___x_3586_ = lean_uint32_dec_eq(v___x_3582_, v___x_3585_);
if (v___x_3586_ == 0)
{
uint32_t v___x_3587_; uint8_t v___x_3588_; 
v___x_3587_ = 36;
v___x_3588_ = lean_uint32_dec_eq(v___x_3582_, v___x_3587_);
if (v___x_3588_ == 0)
{
uint32_t v___x_3589_; uint8_t v___x_3590_; 
v___x_3589_ = 37;
v___x_3590_ = lean_uint32_dec_eq(v___x_3582_, v___x_3589_);
if (v___x_3590_ == 0)
{
uint32_t v___x_3591_; uint8_t v___x_3592_; 
v___x_3591_ = 38;
v___x_3592_ = lean_uint32_dec_eq(v___x_3582_, v___x_3591_);
if (v___x_3592_ == 0)
{
uint32_t v___x_3593_; uint8_t v___x_3594_; 
v___x_3593_ = 39;
v___x_3594_ = lean_uint32_dec_eq(v___x_3582_, v___x_3593_);
if (v___x_3594_ == 0)
{
uint32_t v___x_3595_; uint8_t v___x_3596_; 
v___x_3595_ = 42;
v___x_3596_ = lean_uint32_dec_eq(v___x_3582_, v___x_3595_);
if (v___x_3596_ == 0)
{
uint32_t v___x_3597_; uint8_t v___x_3598_; 
v___x_3597_ = 43;
v___x_3598_ = lean_uint32_dec_eq(v___x_3582_, v___x_3597_);
if (v___x_3598_ == 0)
{
uint32_t v___x_3599_; uint8_t v___x_3600_; 
v___x_3599_ = 45;
v___x_3600_ = lean_uint32_dec_eq(v___x_3582_, v___x_3599_);
if (v___x_3600_ == 0)
{
uint32_t v___x_3601_; uint8_t v___x_3602_; 
v___x_3601_ = 46;
v___x_3602_ = lean_uint32_dec_eq(v___x_3582_, v___x_3601_);
if (v___x_3602_ == 0)
{
uint32_t v___x_3603_; uint8_t v___x_3604_; 
v___x_3603_ = 94;
v___x_3604_ = lean_uint32_dec_eq(v___x_3582_, v___x_3603_);
if (v___x_3604_ == 0)
{
uint32_t v___x_3605_; uint8_t v___x_3606_; 
v___x_3605_ = 95;
v___x_3606_ = lean_uint32_dec_eq(v___x_3582_, v___x_3605_);
if (v___x_3606_ == 0)
{
uint32_t v___x_3607_; uint8_t v___x_3608_; 
v___x_3607_ = 96;
v___x_3608_ = lean_uint32_dec_eq(v___x_3582_, v___x_3607_);
if (v___x_3608_ == 0)
{
uint32_t v___x_3609_; uint8_t v___x_3610_; 
v___x_3609_ = 124;
v___x_3610_ = lean_uint32_dec_eq(v___x_3582_, v___x_3609_);
if (v___x_3610_ == 0)
{
uint32_t v___x_3611_; uint8_t v___x_3612_; 
v___x_3611_ = 126;
v___x_3612_ = lean_uint32_dec_eq(v___x_3582_, v___x_3611_);
if (v___x_3612_ == 0)
{
uint32_t v___x_3613_; uint8_t v___x_3614_; 
v___x_3613_ = 48;
v___x_3614_ = lean_uint32_dec_le(v___x_3613_, v___x_3582_);
if (v___x_3614_ == 0)
{
v___y_3556_ = v___y_3569_;
v___y_3557_ = v___y_3570_;
v___y_3558_ = v___x_3576_;
v___y_3559_ = v___y_3571_;
v___y_3560_ = v___y_3572_;
v___y_3561_ = v___x_3582_;
v___y_3562_ = v___y_3573_;
goto v___jp_3555_;
}
else
{
uint32_t v___x_3615_; uint8_t v___x_3616_; 
v___x_3615_ = 57;
v___x_3616_ = lean_uint32_dec_le(v___x_3582_, v___x_3615_);
if (v___x_3616_ == 0)
{
v___y_3556_ = v___y_3569_;
v___y_3557_ = v___y_3570_;
v___y_3558_ = v___x_3576_;
v___y_3559_ = v___y_3571_;
v___y_3560_ = v___y_3572_;
v___y_3561_ = v___x_3582_;
v___y_3562_ = v___y_3573_;
goto v___jp_3555_;
}
else
{
lean_dec_ref(v___x_3576_);
lean_dec(v___y_3571_);
lean_dec_ref(v___y_3570_);
lean_dec_ref(v_mk_3307_);
v_pos_3312_ = v___y_3572_;
goto v___jp_3311_;
}
}
}
else
{
lean_dec_ref(v___x_3576_);
lean_dec(v___y_3571_);
lean_dec_ref(v___y_3570_);
lean_dec_ref(v_mk_3307_);
v_pos_3312_ = v___y_3572_;
goto v___jp_3311_;
}
}
else
{
lean_dec_ref(v___x_3576_);
lean_dec(v___y_3571_);
lean_dec_ref(v___y_3570_);
lean_dec_ref(v_mk_3307_);
v_pos_3312_ = v___y_3572_;
goto v___jp_3311_;
}
}
else
{
lean_dec_ref(v___x_3576_);
lean_dec(v___y_3571_);
lean_dec_ref(v___y_3570_);
lean_dec_ref(v_mk_3307_);
v_pos_3312_ = v___y_3572_;
goto v___jp_3311_;
}
}
else
{
lean_dec_ref(v___x_3576_);
lean_dec(v___y_3571_);
lean_dec_ref(v___y_3570_);
lean_dec_ref(v_mk_3307_);
v_pos_3312_ = v___y_3572_;
goto v___jp_3311_;
}
}
else
{
lean_dec_ref(v___x_3576_);
lean_dec(v___y_3571_);
lean_dec_ref(v___y_3570_);
lean_dec_ref(v_mk_3307_);
v_pos_3312_ = v___y_3572_;
goto v___jp_3311_;
}
}
else
{
lean_dec_ref(v___x_3576_);
lean_dec(v___y_3571_);
lean_dec_ref(v___y_3570_);
lean_dec_ref(v_mk_3307_);
v_pos_3312_ = v___y_3572_;
goto v___jp_3311_;
}
}
else
{
lean_dec_ref(v___x_3576_);
lean_dec(v___y_3571_);
lean_dec_ref(v___y_3570_);
lean_dec_ref(v_mk_3307_);
v_pos_3312_ = v___y_3572_;
goto v___jp_3311_;
}
}
else
{
lean_dec_ref(v___x_3576_);
lean_dec(v___y_3571_);
lean_dec_ref(v___y_3570_);
lean_dec_ref(v_mk_3307_);
v_pos_3312_ = v___y_3572_;
goto v___jp_3311_;
}
}
else
{
lean_dec_ref(v___x_3576_);
lean_dec(v___y_3571_);
lean_dec_ref(v___y_3570_);
lean_dec_ref(v_mk_3307_);
v_pos_3312_ = v___y_3572_;
goto v___jp_3311_;
}
}
else
{
lean_dec_ref(v___x_3576_);
lean_dec(v___y_3571_);
lean_dec_ref(v___y_3570_);
lean_dec_ref(v_mk_3307_);
v_pos_3312_ = v___y_3572_;
goto v___jp_3311_;
}
}
else
{
lean_dec_ref(v___x_3576_);
lean_dec(v___y_3571_);
lean_dec_ref(v___y_3570_);
lean_dec_ref(v_mk_3307_);
v_pos_3312_ = v___y_3572_;
goto v___jp_3311_;
}
}
else
{
lean_dec_ref(v___x_3576_);
lean_dec(v___y_3571_);
lean_dec_ref(v___y_3570_);
lean_dec_ref(v_mk_3307_);
v_pos_3312_ = v___y_3572_;
goto v___jp_3311_;
}
}
else
{
lean_dec_ref(v___x_3576_);
lean_dec(v___y_3571_);
lean_dec_ref(v___y_3570_);
lean_dec_ref(v_mk_3307_);
v_pos_3312_ = v___y_3572_;
goto v___jp_3311_;
}
}
else
{
lean_dec_ref(v___x_3576_);
lean_dec(v___y_3571_);
lean_dec_ref(v___y_3570_);
lean_dec_ref(v_mk_3307_);
v_pos_3312_ = v___y_3572_;
goto v___jp_3311_;
}
}
else
{
lean_dec_ref(v___x_3576_);
lean_dec(v___y_3571_);
lean_dec_ref(v___y_3570_);
lean_dec_ref(v_mk_3307_);
v_pos_3312_ = v___y_3572_;
goto v___jp_3311_;
}
}
}
}
v___jp_3617_:
{
uint8_t v___x_3626_; 
v___x_3626_ = lean_nat_dec_le(v___y_3621_, v___y_3622_);
if (v___x_3626_ == 0)
{
v___y_3568_ = v___y_3619_;
v___y_3569_ = v___y_3618_;
v___y_3570_ = v___y_3620_;
v___y_3571_ = v___y_3621_;
v___y_3572_ = v___y_3623_;
v___y_3573_ = v___y_3624_;
v_lower_3574_ = v___y_3625_;
v_upper_3575_ = v___y_3622_;
goto v___jp_3567_;
}
else
{
lean_dec(v___y_3622_);
lean_inc(v___y_3621_);
v___y_3568_ = v___y_3619_;
v___y_3569_ = v___y_3618_;
v___y_3570_ = v___y_3620_;
v___y_3571_ = v___y_3621_;
v___y_3572_ = v___y_3623_;
v___y_3573_ = v___y_3624_;
v_lower_3574_ = v___y_3625_;
v_upper_3575_ = v___y_3621_;
goto v___jp_3567_;
}
}
v___jp_3627_:
{
uint8_t v___x_3635_; 
v___x_3635_ = lean_nat_dec_eq(v___y_3632_, v___y_3634_);
if (v___x_3635_ == 0)
{
lean_object* v___x_3636_; lean_object* v___x_3637_; lean_object* v___x_3638_; uint8_t v___x_3639_; 
lean_dec_ref(v___y_3631_);
lean_inc(v___y_3632_);
lean_inc_ref(v___y_3630_);
v___x_3636_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3636_, 0, v___y_3630_);
lean_ctor_set(v___x_3636_, 1, v___y_3632_);
v___x_3637_ = lean_unsigned_to_nat(0u);
v___x_3638_ = lean_byte_array_size(v___y_3630_);
v___x_3639_ = lean_nat_dec_le(v___y_3634_, v___x_3637_);
if (v___x_3639_ == 0)
{
v___y_3618_ = v___y_3628_;
v___y_3619_ = v___y_3629_;
v___y_3620_ = v___y_3630_;
v___y_3621_ = v___y_3632_;
v___y_3622_ = v___x_3638_;
v___y_3623_ = v___x_3636_;
v___y_3624_ = v___y_3633_;
v___y_3625_ = v___y_3634_;
goto v___jp_3617_;
}
else
{
lean_dec(v___y_3634_);
v___y_3618_ = v___y_3628_;
v___y_3619_ = v___y_3629_;
v___y_3620_ = v___y_3630_;
v___y_3621_ = v___y_3632_;
v___y_3622_ = v___x_3638_;
v___y_3623_ = v___x_3636_;
v___y_3624_ = v___y_3633_;
v___y_3625_ = v___x_3637_;
goto v___jp_3617_;
}
}
else
{
lean_object* v___x_3640_; lean_object* v___x_3641_; 
lean_dec(v___y_3634_);
lean_dec(v___y_3632_);
lean_dec_ref(v___y_3630_);
lean_dec_ref(v_mk_3307_);
v___x_3640_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1___closed__1));
v___x_3641_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3641_, 0, v___y_3631_);
lean_ctor_set(v___x_3641_, 1, v___x_3640_);
return v___x_3641_;
}
}
v___jp_3642_:
{
lean_object* v___x_3651_; uint8_t v___x_3652_; 
v___x_3651_ = lean_byte_array_size(v___y_3645_);
v___x_3652_ = lean_nat_dec_le(v___x_3651_, v___y_3650_);
if (v___x_3652_ == 0)
{
lean_dec(v___y_3647_);
v___y_3628_ = v___y_3644_;
v___y_3629_ = v___y_3643_;
v___y_3630_ = v___y_3645_;
v___y_3631_ = v___y_3646_;
v___y_3632_ = v___y_3650_;
v___y_3633_ = v___y_3649_;
v___y_3634_ = v___y_3648_;
goto v___jp_3627_;
}
else
{
uint8_t v___x_3653_; 
v___x_3653_ = lean_nat_dec_lt(v___y_3650_, v___y_3647_);
lean_dec(v___y_3647_);
if (v___x_3653_ == 0)
{
v___y_3628_ = v___y_3644_;
v___y_3629_ = v___y_3643_;
v___y_3630_ = v___y_3645_;
v___y_3631_ = v___y_3646_;
v___y_3632_ = v___y_3650_;
v___y_3633_ = v___y_3649_;
v___y_3634_ = v___y_3648_;
goto v___jp_3627_;
}
else
{
lean_object* v___x_3654_; lean_object* v___x_3655_; lean_object* v___x_3656_; 
lean_dec(v___y_3648_);
lean_dec_ref(v___y_3646_);
lean_dec_ref(v_mk_3307_);
v___x_3654_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3654_, 0, v___y_3645_);
lean_ctor_set(v___x_3654_, 1, v___y_3650_);
v___x_3655_ = lean_box(0);
v___x_3656_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3656_, 0, v___x_3654_);
lean_ctor_set(v___x_3656_, 1, v___x_3655_);
return v___x_3656_;
}
}
}
v___jp_3657_:
{
uint8_t v___x_3667_; 
v___x_3667_ = lean_nat_dec_le(v___y_3665_, v___y_3666_);
if (v___x_3667_ == 0)
{
lean_dec(v___y_3666_);
lean_inc(v___y_3665_);
v___y_3643_ = v___y_3659_;
v___y_3644_ = v___y_3658_;
v___y_3645_ = v___y_3660_;
v___y_3646_ = v___y_3661_;
v___y_3647_ = v___y_3662_;
v___y_3648_ = v___y_3665_;
v___y_3649_ = v___y_3664_;
v___y_3650_ = v___y_3665_;
goto v___jp_3642_;
}
else
{
lean_object* v___x_3668_; uint8_t v___x_3669_; 
v___x_3668_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_3669_ = lean_nat_dec_lt(v___y_3666_, v___x_3668_);
if (v___x_3669_ == 0)
{
lean_dec(v___y_3666_);
lean_inc(v___y_3665_);
v___y_3643_ = v___y_3659_;
v___y_3644_ = v___y_3658_;
v___y_3645_ = v___y_3660_;
v___y_3646_ = v___y_3661_;
v___y_3647_ = v___y_3662_;
v___y_3648_ = v___y_3665_;
v___y_3649_ = v___y_3664_;
v___y_3650_ = v___y_3665_;
goto v___jp_3642_;
}
else
{
size_t v___x_3670_; size_t v___x_3671_; size_t v___x_3672_; lean_object* v___x_3673_; 
v___x_3670_ = lean_usize_of_nat(v___y_3665_);
v___x_3671_ = lean_usize_of_nat(v___y_3666_);
lean_dec(v___y_3666_);
lean_inc_ref(v___y_3663_);
v___x_3672_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___redArg(v___y_3663_, v___y_3660_, v___x_3670_, v___x_3671_);
v___x_3673_ = lean_usize_to_nat(v___x_3672_);
v___y_3643_ = v___y_3659_;
v___y_3644_ = v___y_3658_;
v___y_3645_ = v___y_3660_;
v___y_3646_ = v___y_3661_;
v___y_3647_ = v___y_3662_;
v___y_3648_ = v___y_3665_;
v___y_3649_ = v___y_3664_;
v___y_3650_ = v___x_3673_;
goto v___jp_3642_;
}
}
}
v___jp_3674_:
{
lean_object* v_maxHeaderNameLength_3676_; lean_object* v_maxHeaderValueLength_3677_; lean_object* v_maxSpaceSequence_3678_; lean_object* v_array_3679_; lean_object* v_idx_3680_; lean_object* v___x_3681_; lean_object* v_stop_3682_; lean_object* v___x_3683_; uint8_t v___x_3684_; 
v_maxHeaderNameLength_3676_ = lean_ctor_get(v_limits_3306_, 8);
v_maxHeaderValueLength_3677_ = lean_ctor_get(v_limits_3306_, 9);
v_maxSpaceSequence_3678_ = lean_ctor_get(v_limits_3306_, 10);
v_array_3679_ = lean_ctor_get(v_pos_3675_, 0);
lean_inc_ref(v_array_3679_);
v_idx_3680_ = lean_ctor_get(v_pos_3675_, 1);
lean_inc(v_idx_3680_);
v___x_3681_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseToken___closed__0));
v_stop_3682_ = lean_nat_add(v_idx_3680_, v_maxHeaderNameLength_3676_);
v___x_3683_ = lean_byte_array_size(v_array_3679_);
v___x_3684_ = lean_nat_dec_le(v_stop_3682_, v___x_3683_);
if (v___x_3684_ == 0)
{
v___y_3658_ = v_maxSpaceSequence_3678_;
v___y_3659_ = v_maxHeaderNameLength_3676_;
v___y_3660_ = v_array_3679_;
v___y_3661_ = v_pos_3675_;
v___y_3662_ = v_stop_3682_;
v___y_3663_ = v___x_3681_;
v___y_3664_ = v_maxHeaderValueLength_3677_;
v___y_3665_ = v_idx_3680_;
v___y_3666_ = v___x_3683_;
goto v___jp_3657_;
}
else
{
lean_inc(v_stop_3682_);
v___y_3658_ = v_maxSpaceSequence_3678_;
v___y_3659_ = v_maxHeaderNameLength_3676_;
v___y_3660_ = v_array_3679_;
v___y_3661_ = v_pos_3675_;
v___y_3662_ = v_stop_3682_;
v___y_3663_ = v___x_3681_;
v___y_3664_ = v_maxHeaderValueLength_3677_;
v___y_3665_ = v_idx_3680_;
v___y_3666_ = v_stop_3682_;
goto v___jp_3657_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___boxed(lean_object* v_00_u03b2_3715_, lean_object* v_limits_3716_, lean_object* v_mk_3717_, lean_object* v_a_3718_){
_start:
{
lean_object* v_res_3719_; 
v_res_3719_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith(v_00_u03b2_3715_, v_limits_3716_, v_mk_3717_, v_a_3718_);
lean_dec_ref(v_limits_3716_);
return v_res_3719_;
}
}
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1___redArg(lean_object* v_a_3720_, size_t v_i_3721_, size_t v_stop_3722_){
_start:
{
uint8_t v___x_3723_; 
v___x_3723_ = lean_usize_dec_lt(v_i_3721_, v_stop_3722_);
if (v___x_3723_ == 0)
{
return v_i_3721_;
}
else
{
uint8_t v___x_3728_; uint32_t v___x_3729_; uint32_t v___x_3730_; uint8_t v___x_3731_; 
v___x_3728_ = lean_byte_array_uget(v_a_3720_, v_i_3721_);
v___x_3729_ = lean_uint8_to_uint32(v___x_3728_);
v___x_3730_ = 32;
v___x_3731_ = lean_uint32_dec_eq(v___x_3729_, v___x_3730_);
if (v___x_3731_ == 0)
{
uint32_t v___x_3732_; uint8_t v___x_3733_; 
v___x_3732_ = 9;
v___x_3733_ = lean_uint32_dec_eq(v___x_3729_, v___x_3732_);
if (v___x_3733_ == 0)
{
return v_i_3721_;
}
else
{
goto v___jp_3724_;
}
}
else
{
goto v___jp_3724_;
}
v___jp_3724_:
{
size_t v___x_3725_; size_t v___x_3726_; 
v___x_3725_ = ((size_t)1ULL);
v___x_3726_ = lean_usize_add(v_i_3721_, v___x_3725_);
v_i_3721_ = v___x_3726_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1___redArg___boxed(lean_object* v_a_3734_, lean_object* v_i_3735_, lean_object* v_stop_3736_){
_start:
{
size_t v_i_boxed_3737_; size_t v_stop_boxed_3738_; size_t v_res_3739_; lean_object* v_r_3740_; 
v_i_boxed_3737_ = lean_unbox_usize(v_i_3735_);
lean_dec(v_i_3735_);
v_stop_boxed_3738_ = lean_unbox_usize(v_stop_3736_);
lean_dec(v_stop_3736_);
v_res_3739_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1___redArg(v_a_3734_, v_i_boxed_3737_, v_stop_boxed_3738_);
lean_dec_ref(v_a_3734_);
v_r_3740_ = lean_box_usize(v_res_3739_);
return v_r_3740_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__0___flat(lean_object* v_str_3741_, lean_object* v_startInclusive_3742_, lean_object* v_endExclusive_3743_, lean_object* v_pos_3744_){
_start:
{
lean_object* v___x_3745_; lean_object* v___x_3746_; lean_object* v___x_3747_; uint8_t v_decide_3748_; 
v___x_3745_ = lean_nat_add(v_startInclusive_3742_, v_pos_3744_);
v___x_3746_ = lean_nat_sub(v___x_3745_, v_startInclusive_3742_);
v___x_3747_ = lean_unsigned_to_nat(0u);
v_decide_3748_ = lean_nat_dec_eq(v___x_3746_, v___x_3747_);
if (v_decide_3748_ == 0)
{
lean_object* v___x_3749_; lean_object* v___x_3750_; lean_object* v___x_3751_; lean_object* v___x_3752_; lean_object* v___x_3757_; uint32_t v___x_3758_; uint32_t v___x_3759_; uint8_t v___x_3760_; 
lean_inc(v_startInclusive_3742_);
lean_inc_ref(v_str_3741_);
v___x_3749_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3749_, 0, v_str_3741_);
lean_ctor_set(v___x_3749_, 1, v_startInclusive_3742_);
lean_ctor_set(v___x_3749_, 2, v___x_3745_);
v___x_3750_ = lean_unsigned_to_nat(1u);
v___x_3751_ = lean_nat_sub(v___x_3746_, v___x_3750_);
lean_dec(v___x_3746_);
v___x_3752_ = l_String_Slice_posLE(v___x_3749_, v___x_3751_);
lean_dec_ref_known(v___x_3749_, 3);
v___x_3757_ = lean_nat_add(v_startInclusive_3742_, v___x_3752_);
v___x_3758_ = lean_string_utf8_get_fast(v_str_3741_, v___x_3757_);
lean_dec(v___x_3757_);
v___x_3759_ = 32;
v___x_3760_ = lean_uint32_dec_eq(v___x_3758_, v___x_3759_);
if (v___x_3760_ == 0)
{
uint32_t v___x_3761_; uint8_t v___x_3762_; 
v___x_3761_ = 9;
v___x_3762_ = lean_uint32_dec_eq(v___x_3758_, v___x_3761_);
if (v___x_3762_ == 0)
{
uint32_t v___x_3763_; uint8_t v___x_3764_; 
v___x_3763_ = 13;
v___x_3764_ = lean_uint32_dec_eq(v___x_3758_, v___x_3763_);
if (v___x_3764_ == 0)
{
uint32_t v___x_3765_; uint8_t v___x_3766_; 
v___x_3765_ = 10;
v___x_3766_ = lean_uint32_dec_eq(v___x_3758_, v___x_3765_);
if (v___x_3766_ == 0)
{
lean_dec(v___x_3752_);
lean_dec(v_startInclusive_3742_);
lean_dec_ref(v_str_3741_);
return v_pos_3744_;
}
else
{
goto v___jp_3753_;
}
}
else
{
goto v___jp_3753_;
}
}
else
{
goto v___jp_3753_;
}
}
else
{
goto v___jp_3753_;
}
v___jp_3753_:
{
lean_object* v___x_3754_; uint8_t v___x_3755_; 
v___x_3754_ = lean_nat_add(v___x_3752_, v___x_3750_);
v___x_3755_ = lean_nat_dec_le(v___x_3754_, v_pos_3744_);
lean_dec(v___x_3754_);
if (v___x_3755_ == 0)
{
lean_dec(v___x_3752_);
lean_dec(v_startInclusive_3742_);
lean_dec_ref(v_str_3741_);
return v_pos_3744_;
}
else
{
lean_dec(v_pos_3744_);
v_pos_3744_ = v___x_3752_;
goto _start;
}
}
}
else
{
lean_dec(v___x_3746_);
lean_dec(v___x_3745_);
lean_dec(v_startInclusive_3742_);
lean_dec_ref(v_str_3741_);
return v_pos_3744_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__0___flat___boxed(lean_object* v_str_3767_, lean_object* v_startInclusive_3768_, lean_object* v_endExclusive_3769_, lean_object* v_pos_3770_){
_start:
{
lean_object* v_res_3771_; 
v_res_3771_ = l_String_Slice_Pos_revSkipWhile___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__0___flat(v_str_3767_, v_startInclusive_3768_, v_endExclusive_3769_, v_pos_3770_);
lean_dec(v_endExclusive_3769_);
return v_res_3771_;
}
}
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__2___redArg(lean_object* v_a_3772_, size_t v_i_3773_, size_t v_stop_3774_){
_start:
{
uint8_t v___x_3775_; 
v___x_3775_ = lean_usize_dec_lt(v_i_3773_, v_stop_3774_);
if (v___x_3775_ == 0)
{
return v_i_3773_;
}
else
{
uint8_t v___x_3780_; uint32_t v___x_3781_; uint32_t v___x_3789_; uint8_t v___x_3790_; 
v___x_3780_ = lean_byte_array_uget(v_a_3772_, v_i_3773_);
v___x_3781_ = lean_uint8_to_uint32(v___x_3780_);
v___x_3789_ = 33;
v___x_3790_ = lean_uint32_dec_le(v___x_3789_, v___x_3781_);
if (v___x_3790_ == 0)
{
goto v___jp_3782_;
}
else
{
uint32_t v___x_3791_; uint8_t v___x_3792_; 
v___x_3791_ = 126;
v___x_3792_ = lean_uint32_dec_le(v___x_3781_, v___x_3791_);
if (v___x_3792_ == 0)
{
goto v___jp_3782_;
}
else
{
goto v___jp_3776_;
}
}
v___jp_3776_:
{
size_t v___x_3777_; size_t v___x_3778_; 
v___x_3777_ = ((size_t)1ULL);
v___x_3778_ = lean_usize_add(v_i_3773_, v___x_3777_);
v_i_3773_ = v___x_3778_;
goto _start;
}
v___jp_3782_:
{
uint32_t v___x_3783_; uint8_t v___x_3784_; 
v___x_3783_ = 128;
v___x_3784_ = lean_uint32_dec_le(v___x_3783_, v___x_3781_);
if (v___x_3784_ == 0)
{
uint32_t v___x_3785_; uint8_t v___x_3786_; 
v___x_3785_ = 32;
v___x_3786_ = lean_uint32_dec_eq(v___x_3781_, v___x_3785_);
if (v___x_3786_ == 0)
{
uint32_t v___x_3787_; uint8_t v___x_3788_; 
v___x_3787_ = 9;
v___x_3788_ = lean_uint32_dec_eq(v___x_3781_, v___x_3787_);
if (v___x_3788_ == 0)
{
return v_i_3773_;
}
else
{
goto v___jp_3776_;
}
}
else
{
goto v___jp_3776_;
}
}
else
{
goto v___jp_3776_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__2___redArg___boxed(lean_object* v_a_3793_, lean_object* v_i_3794_, lean_object* v_stop_3795_){
_start:
{
size_t v_i_boxed_3796_; size_t v_stop_boxed_3797_; size_t v_res_3798_; lean_object* v_r_3799_; 
v_i_boxed_3796_ = lean_unbox_usize(v_i_3794_);
lean_dec(v_i_3794_);
v_stop_boxed_3797_ = lean_unbox_usize(v_stop_3795_);
lean_dec(v_stop_3795_);
v_res_3798_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__2___redArg(v_a_3793_, v_i_boxed_3796_, v_stop_boxed_3797_);
lean_dec_ref(v_a_3793_);
v_r_3799_ = lean_box_usize(v_res_3798_);
return v_r_3799_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseSingleHeader(lean_object* v_limits_3801_, lean_object* v_a_3802_){
_start:
{
lean_object* v_array_3803_; lean_object* v_idx_3804_; lean_object* v_pos_3806_; lean_object* v_pos_3810_; lean_object* v_pos_3814_; lean_object* v___y_3818_; lean_object* v___y_3819_; lean_object* v_pos_3820_; lean_object* v___y_3883_; lean_object* v___y_3884_; lean_object* v___y_3885_; lean_object* v___y_3886_; lean_object* v___y_3897_; lean_object* v___y_3898_; lean_object* v___y_3899_; lean_object* v___y_3900_; lean_object* v___y_3901_; lean_object* v___y_3909_; lean_object* v___y_3910_; lean_object* v___y_3911_; lean_object* v___y_3912_; lean_object* v___y_3913_; lean_object* v___y_3914_; lean_object* v___y_3923_; lean_object* v___y_3924_; lean_object* v___y_3925_; lean_object* v___y_3926_; lean_object* v_lower_3927_; lean_object* v_upper_3928_; lean_object* v___y_3934_; lean_object* v___y_3935_; lean_object* v___y_3936_; lean_object* v___y_3937_; lean_object* v___y_3938_; lean_object* v___y_3939_; lean_object* v___y_3942_; lean_object* v___y_3943_; lean_object* v___y_3944_; lean_object* v___y_3945_; lean_object* v___y_3946_; lean_object* v___y_3951_; lean_object* v___y_3952_; lean_object* v___y_3953_; lean_object* v___y_3954_; lean_object* v___y_3955_; lean_object* v___y_3956_; lean_object* v___y_3964_; lean_object* v___y_3965_; lean_object* v___y_3966_; lean_object* v___y_3967_; lean_object* v___y_3968_; lean_object* v___y_3969_; lean_object* v___y_3978_; lean_object* v___y_3979_; lean_object* v___y_3980_; lean_object* v_array_3981_; lean_object* v_idx_3982_; lean_object* v___y_3987_; lean_object* v___y_3988_; lean_object* v___y_3989_; lean_object* v___y_3990_; lean_object* v___y_3991_; lean_object* v___y_3992_; lean_object* v___y_4002_; lean_object* v___y_4003_; lean_object* v___y_4004_; lean_object* v___y_4005_; lean_object* v___y_4006_; lean_object* v___y_4007_; lean_object* v___y_4008_; lean_object* v___y_4015_; lean_object* v___y_4016_; lean_object* v___y_4017_; lean_object* v___y_4018_; lean_object* v___y_4019_; lean_object* v___y_4020_; lean_object* v___y_4021_; lean_object* v___y_4022_; lean_object* v___y_4031_; lean_object* v___y_4032_; lean_object* v___y_4033_; lean_object* v___y_4034_; lean_object* v_array_4035_; lean_object* v_idx_4036_; lean_object* v___y_4051_; uint32_t v___y_4052_; lean_object* v___y_4053_; lean_object* v___y_4054_; lean_object* v___y_4055_; lean_object* v___y_4056_; lean_object* v___y_4057_; lean_object* v___y_4063_; uint32_t v___y_4064_; lean_object* v___y_4065_; lean_object* v___y_4066_; lean_object* v___y_4067_; lean_object* v___y_4068_; lean_object* v___y_4069_; lean_object* v___y_4075_; lean_object* v___y_4076_; lean_object* v___y_4077_; lean_object* v___y_4078_; lean_object* v___y_4079_; lean_object* v___y_4080_; lean_object* v_lower_4081_; lean_object* v_upper_4082_; lean_object* v___y_4125_; lean_object* v___y_4126_; lean_object* v___y_4127_; lean_object* v___y_4128_; lean_object* v___y_4129_; lean_object* v___y_4130_; lean_object* v___y_4131_; lean_object* v___y_4132_; lean_object* v___y_4135_; lean_object* v___y_4136_; lean_object* v___y_4137_; lean_object* v___y_4138_; lean_object* v___y_4139_; lean_object* v___y_4140_; lean_object* v___y_4141_; lean_object* v___y_4150_; lean_object* v___y_4151_; lean_object* v___y_4152_; lean_object* v___y_4153_; lean_object* v___y_4154_; lean_object* v___y_4155_; lean_object* v___y_4156_; lean_object* v___y_4157_; lean_object* v___y_4165_; lean_object* v___y_4166_; lean_object* v___y_4167_; lean_object* v___y_4168_; lean_object* v___y_4169_; lean_object* v___y_4170_; lean_object* v___y_4171_; lean_object* v___y_4172_; lean_object* v_pos_4181_; lean_object* v___x_4190_; uint8_t v___x_4191_; 
v_array_3803_ = lean_ctor_get(v_a_3802_, 0);
v_idx_3804_ = lean_ctor_get(v_a_3802_, 1);
v___x_4190_ = lean_byte_array_size(v_array_3803_);
v___x_4191_ = lean_nat_dec_lt(v_idx_3804_, v___x_4190_);
if (v___x_4191_ == 0)
{
v_pos_4181_ = v_a_3802_;
goto v___jp_4180_;
}
else
{
lean_object* v_pos_4193_; uint8_t v___x_4215_; uint8_t v___x_4216_; uint8_t v___x_4217_; 
v___x_4215_ = lean_byte_array_fget(v_array_3803_, v_idx_3804_);
v___x_4216_ = 13;
v___x_4217_ = lean_uint8_dec_eq(v___x_4215_, v___x_4216_);
if (v___x_4217_ == 0)
{
uint8_t v___x_4218_; uint8_t v___x_4219_; 
v___x_4218_ = 10;
v___x_4219_ = lean_uint8_dec_eq(v___x_4215_, v___x_4218_);
if (v___x_4219_ == 0)
{
v_pos_4181_ = v_a_3802_;
goto v___jp_4180_;
}
else
{
v_pos_4193_ = v_a_3802_;
goto v___jp_4192_;
}
}
else
{
v_pos_4193_ = v_a_3802_;
goto v___jp_4192_;
}
v___jp_4192_:
{
lean_object* v___x_4194_; lean_object* v___x_4195_; 
v___x_4194_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_4195_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_4194_, v_pos_4193_);
if (lean_obj_tag(v___x_4195_) == 0)
{
lean_object* v_pos_4196_; lean_object* v___x_4198_; uint8_t v_isShared_4199_; uint8_t v_isSharedCheck_4204_; 
v_pos_4196_ = lean_ctor_get(v___x_4195_, 0);
v_isSharedCheck_4204_ = !lean_is_exclusive(v___x_4195_);
if (v_isSharedCheck_4204_ == 0)
{
lean_object* v_unused_4205_; 
v_unused_4205_ = lean_ctor_get(v___x_4195_, 1);
lean_dec(v_unused_4205_);
v___x_4198_ = v___x_4195_;
v_isShared_4199_ = v_isSharedCheck_4204_;
goto v_resetjp_4197_;
}
else
{
lean_inc(v_pos_4196_);
lean_dec(v___x_4195_);
v___x_4198_ = lean_box(0);
v_isShared_4199_ = v_isSharedCheck_4204_;
goto v_resetjp_4197_;
}
v_resetjp_4197_:
{
lean_object* v___x_4200_; lean_object* v___x_4202_; 
v___x_4200_ = lean_box(0);
if (v_isShared_4199_ == 0)
{
lean_ctor_set(v___x_4198_, 1, v___x_4200_);
v___x_4202_ = v___x_4198_;
goto v_reusejp_4201_;
}
else
{
lean_object* v_reuseFailAlloc_4203_; 
v_reuseFailAlloc_4203_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4203_, 0, v_pos_4196_);
lean_ctor_set(v_reuseFailAlloc_4203_, 1, v___x_4200_);
v___x_4202_ = v_reuseFailAlloc_4203_;
goto v_reusejp_4201_;
}
v_reusejp_4201_:
{
return v___x_4202_;
}
}
}
else
{
lean_object* v_pos_4206_; lean_object* v_err_4207_; lean_object* v___x_4209_; uint8_t v_isShared_4210_; uint8_t v_isSharedCheck_4214_; 
v_pos_4206_ = lean_ctor_get(v___x_4195_, 0);
v_err_4207_ = lean_ctor_get(v___x_4195_, 1);
v_isSharedCheck_4214_ = !lean_is_exclusive(v___x_4195_);
if (v_isSharedCheck_4214_ == 0)
{
v___x_4209_ = v___x_4195_;
v_isShared_4210_ = v_isSharedCheck_4214_;
goto v_resetjp_4208_;
}
else
{
lean_inc(v_err_4207_);
lean_inc(v_pos_4206_);
lean_dec(v___x_4195_);
v___x_4209_ = lean_box(0);
v_isShared_4210_ = v_isSharedCheck_4214_;
goto v_resetjp_4208_;
}
v_resetjp_4208_:
{
lean_object* v___x_4212_; 
if (v_isShared_4210_ == 0)
{
v___x_4212_ = v___x_4209_;
goto v_reusejp_4211_;
}
else
{
lean_object* v_reuseFailAlloc_4213_; 
v_reuseFailAlloc_4213_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4213_, 0, v_pos_4206_);
lean_ctor_set(v_reuseFailAlloc_4213_, 1, v_err_4207_);
v___x_4212_ = v_reuseFailAlloc_4213_;
goto v_reusejp_4211_;
}
v_reusejp_4211_:
{
return v___x_4212_;
}
}
}
}
}
v___jp_3805_:
{
lean_object* v___x_3807_; lean_object* v___x_3808_; 
v___x_3807_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__1));
v___x_3808_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3808_, 0, v_pos_3806_);
lean_ctor_set(v___x_3808_, 1, v___x_3807_);
return v___x_3808_;
}
v___jp_3809_:
{
lean_object* v___x_3811_; lean_object* v___x_3812_; 
v___x_3811_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_3812_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3812_, 0, v_pos_3810_);
lean_ctor_set(v___x_3812_, 1, v___x_3811_);
return v___x_3812_;
}
v___jp_3813_:
{
lean_object* v___x_3815_; lean_object* v___x_3816_; 
v___x_3815_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_3816_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3816_, 0, v_pos_3814_);
lean_ctor_set(v___x_3816_, 1, v___x_3815_);
return v___x_3816_;
}
v___jp_3817_:
{
lean_object* v___x_3821_; lean_object* v___x_3822_; 
lean_inc_ref(v___y_3818_);
v___x_3821_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3821_, 0, v___y_3818_);
v___x_3822_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_checkFieldValueLength(v_limits_3801_, v___x_3821_, v_pos_3820_);
lean_dec_ref_known(v___x_3821_, 1);
if (lean_obj_tag(v___x_3822_) == 0)
{
lean_object* v_pos_3823_; lean_object* v___x_3824_; lean_object* v___x_3825_; 
v_pos_3823_ = lean_ctor_get(v___x_3822_, 0);
lean_inc(v_pos_3823_);
lean_dec_ref_known(v___x_3822_, 2);
v___x_3824_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_3825_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_3824_, v_pos_3823_);
if (lean_obj_tag(v___x_3825_) == 0)
{
lean_object* v_pos_3826_; lean_object* v___x_3828_; uint8_t v_isShared_3829_; uint8_t v_isSharedCheck_3862_; 
v_pos_3826_ = lean_ctor_get(v___x_3825_, 0);
v_isSharedCheck_3862_ = !lean_is_exclusive(v___x_3825_);
if (v_isSharedCheck_3862_ == 0)
{
lean_object* v_unused_3863_; 
v_unused_3863_ = lean_ctor_get(v___x_3825_, 1);
lean_dec(v_unused_3863_);
v___x_3828_ = v___x_3825_;
v_isShared_3829_ = v_isSharedCheck_3862_;
goto v_resetjp_3827_;
}
else
{
lean_inc(v_pos_3826_);
lean_dec(v___x_3825_);
v___x_3828_ = lean_box(0);
v_isShared_3829_ = v_isSharedCheck_3862_;
goto v_resetjp_3827_;
}
v_resetjp_3827_:
{
lean_object* v_byteArray_3830_; lean_object* v_start_3831_; lean_object* v_stop_3832_; lean_object* v___x_3833_; uint8_t v___x_3834_; 
v_byteArray_3830_ = lean_ctor_get(v___y_3819_, 0);
lean_inc_ref(v_byteArray_3830_);
v_start_3831_ = lean_ctor_get(v___y_3819_, 1);
lean_inc(v_start_3831_);
v_stop_3832_ = lean_ctor_get(v___y_3819_, 2);
lean_inc(v_stop_3832_);
lean_dec_ref(v___y_3819_);
v___x_3833_ = l_ByteArray_extract(v_byteArray_3830_, v_start_3831_, v_stop_3832_);
lean_dec(v_stop_3832_);
v___x_3834_ = lean_string_validate_utf8(v___x_3833_);
if (v___x_3834_ == 0)
{
lean_object* v___x_3835_; lean_object* v___x_3837_; 
lean_dec_ref(v___x_3833_);
lean_dec_ref(v_byteArray_3830_);
lean_dec_ref(v___y_3818_);
v___x_3835_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__3));
if (v_isShared_3829_ == 0)
{
lean_ctor_set_tag(v___x_3828_, 1);
lean_ctor_set(v___x_3828_, 1, v___x_3835_);
v___x_3837_ = v___x_3828_;
goto v_reusejp_3836_;
}
else
{
lean_object* v_reuseFailAlloc_3838_; 
v_reuseFailAlloc_3838_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3838_, 0, v_pos_3826_);
lean_ctor_set(v_reuseFailAlloc_3838_, 1, v___x_3835_);
v___x_3837_ = v_reuseFailAlloc_3838_;
goto v_reusejp_3836_;
}
v_reusejp_3836_:
{
return v___x_3837_;
}
}
else
{
lean_object* v_start_3839_; lean_object* v_stop_3840_; lean_object* v___x_3842_; uint8_t v_isShared_3843_; uint8_t v_isSharedCheck_3860_; 
v_start_3839_ = lean_ctor_get(v___y_3818_, 1);
v_stop_3840_ = lean_ctor_get(v___y_3818_, 2);
v_isSharedCheck_3860_ = !lean_is_exclusive(v___y_3818_);
if (v_isSharedCheck_3860_ == 0)
{
lean_object* v_unused_3861_; 
v_unused_3861_ = lean_ctor_get(v___y_3818_, 0);
lean_dec(v_unused_3861_);
v___x_3842_ = v___y_3818_;
v_isShared_3843_ = v_isSharedCheck_3860_;
goto v_resetjp_3841_;
}
else
{
lean_inc(v_stop_3840_);
lean_inc(v_start_3839_);
lean_dec(v___y_3818_);
v___x_3842_ = lean_box(0);
v_isShared_3843_ = v_isSharedCheck_3860_;
goto v_resetjp_3841_;
}
v_resetjp_3841_:
{
lean_object* v___x_3844_; lean_object* v___x_3845_; lean_object* v___x_3846_; lean_object* v___x_3847_; lean_object* v___x_3848_; lean_object* v___x_3849_; lean_object* v___x_3850_; lean_object* v___x_3852_; 
v___x_3844_ = lean_string_from_utf8_unchecked(v___x_3833_);
v___x_3845_ = l_ByteArray_extract(v_byteArray_3830_, v_start_3839_, v_stop_3840_);
lean_dec(v_stop_3840_);
lean_dec_ref(v_byteArray_3830_);
v___x_3846_ = lean_unsigned_to_nat(0u);
v___x_3847_ = ((lean_object*)(l_Std_Http_Protocol_H1_parseSingleHeader___closed__0));
v___x_3848_ = l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go(v___x_3845_, v___x_3846_, v___x_3847_);
lean_dec_ref(v___x_3845_);
v___x_3849_ = lean_string_utf8_byte_size(v___x_3848_);
lean_inc_ref(v___x_3848_);
v___x_3850_ = l_String_Slice_Pos_revSkipWhile___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__0___flat(v___x_3848_, v___x_3846_, v___x_3849_, v___x_3849_);
if (v_isShared_3843_ == 0)
{
lean_ctor_set(v___x_3842_, 2, v___x_3850_);
lean_ctor_set(v___x_3842_, 1, v___x_3846_);
lean_ctor_set(v___x_3842_, 0, v___x_3848_);
v___x_3852_ = v___x_3842_;
goto v_reusejp_3851_;
}
else
{
lean_object* v_reuseFailAlloc_3859_; 
v_reuseFailAlloc_3859_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3859_, 0, v___x_3848_);
lean_ctor_set(v_reuseFailAlloc_3859_, 1, v___x_3846_);
lean_ctor_set(v_reuseFailAlloc_3859_, 2, v___x_3850_);
v___x_3852_ = v_reuseFailAlloc_3859_;
goto v_reusejp_3851_;
}
v_reusejp_3851_:
{
lean_object* v___x_3853_; lean_object* v___x_3854_; lean_object* v___x_3855_; lean_object* v___x_3857_; 
v___x_3853_ = l_String_Slice_toString(v___x_3852_);
lean_dec_ref(v___x_3852_);
v___x_3854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3854_, 0, v___x_3844_);
lean_ctor_set(v___x_3854_, 1, v___x_3853_);
v___x_3855_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3855_, 0, v___x_3854_);
if (v_isShared_3829_ == 0)
{
lean_ctor_set(v___x_3828_, 1, v___x_3855_);
v___x_3857_ = v___x_3828_;
goto v_reusejp_3856_;
}
else
{
lean_object* v_reuseFailAlloc_3858_; 
v_reuseFailAlloc_3858_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3858_, 0, v_pos_3826_);
lean_ctor_set(v_reuseFailAlloc_3858_, 1, v___x_3855_);
v___x_3857_ = v_reuseFailAlloc_3858_;
goto v_reusejp_3856_;
}
v_reusejp_3856_:
{
return v___x_3857_;
}
}
}
}
}
}
else
{
lean_object* v_pos_3864_; lean_object* v_err_3865_; lean_object* v___x_3867_; uint8_t v_isShared_3868_; uint8_t v_isSharedCheck_3872_; 
lean_dec_ref(v___y_3819_);
lean_dec_ref(v___y_3818_);
v_pos_3864_ = lean_ctor_get(v___x_3825_, 0);
v_err_3865_ = lean_ctor_get(v___x_3825_, 1);
v_isSharedCheck_3872_ = !lean_is_exclusive(v___x_3825_);
if (v_isSharedCheck_3872_ == 0)
{
v___x_3867_ = v___x_3825_;
v_isShared_3868_ = v_isSharedCheck_3872_;
goto v_resetjp_3866_;
}
else
{
lean_inc(v_err_3865_);
lean_inc(v_pos_3864_);
lean_dec(v___x_3825_);
v___x_3867_ = lean_box(0);
v_isShared_3868_ = v_isSharedCheck_3872_;
goto v_resetjp_3866_;
}
v_resetjp_3866_:
{
lean_object* v___x_3870_; 
if (v_isShared_3868_ == 0)
{
v___x_3870_ = v___x_3867_;
goto v_reusejp_3869_;
}
else
{
lean_object* v_reuseFailAlloc_3871_; 
v_reuseFailAlloc_3871_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3871_, 0, v_pos_3864_);
lean_ctor_set(v_reuseFailAlloc_3871_, 1, v_err_3865_);
v___x_3870_ = v_reuseFailAlloc_3871_;
goto v_reusejp_3869_;
}
v_reusejp_3869_:
{
return v___x_3870_;
}
}
}
}
else
{
lean_object* v_pos_3873_; lean_object* v_err_3874_; lean_object* v___x_3876_; uint8_t v_isShared_3877_; uint8_t v_isSharedCheck_3881_; 
lean_dec_ref(v___y_3819_);
lean_dec_ref(v___y_3818_);
v_pos_3873_ = lean_ctor_get(v___x_3822_, 0);
v_err_3874_ = lean_ctor_get(v___x_3822_, 1);
v_isSharedCheck_3881_ = !lean_is_exclusive(v___x_3822_);
if (v_isSharedCheck_3881_ == 0)
{
v___x_3876_ = v___x_3822_;
v_isShared_3877_ = v_isSharedCheck_3881_;
goto v_resetjp_3875_;
}
else
{
lean_inc(v_err_3874_);
lean_inc(v_pos_3873_);
lean_dec(v___x_3822_);
v___x_3876_ = lean_box(0);
v_isShared_3877_ = v_isSharedCheck_3881_;
goto v_resetjp_3875_;
}
v_resetjp_3875_:
{
lean_object* v___x_3879_; 
if (v_isShared_3877_ == 0)
{
v___x_3879_ = v___x_3876_;
goto v_reusejp_3878_;
}
else
{
lean_object* v_reuseFailAlloc_3880_; 
v_reuseFailAlloc_3880_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3880_, 0, v_pos_3873_);
lean_ctor_set(v_reuseFailAlloc_3880_, 1, v_err_3874_);
v___x_3879_ = v_reuseFailAlloc_3880_;
goto v_reusejp_3878_;
}
v_reusejp_3878_:
{
return v___x_3879_;
}
}
}
}
v___jp_3882_:
{
lean_object* v___x_3887_; lean_object* v___x_3888_; uint8_t v___x_3889_; 
lean_inc(v___y_3884_);
lean_inc_ref(v___y_3883_);
v___x_3887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3887_, 0, v___y_3883_);
lean_ctor_set(v___x_3887_, 1, v___y_3884_);
v___x_3888_ = lean_byte_array_size(v___y_3883_);
v___x_3889_ = lean_nat_dec_lt(v___y_3884_, v___x_3888_);
if (v___x_3889_ == 0)
{
lean_dec(v___y_3884_);
lean_dec_ref(v___y_3883_);
v___y_3818_ = v___y_3885_;
v___y_3819_ = v___y_3886_;
v_pos_3820_ = v___x_3887_;
goto v___jp_3817_;
}
else
{
uint8_t v___x_3890_; uint32_t v___x_3891_; uint32_t v___x_3892_; uint8_t v___x_3893_; 
v___x_3890_ = lean_byte_array_fget(v___y_3883_, v___y_3884_);
lean_dec(v___y_3884_);
lean_dec_ref(v___y_3883_);
v___x_3891_ = lean_uint8_to_uint32(v___x_3890_);
v___x_3892_ = 32;
v___x_3893_ = lean_uint32_dec_eq(v___x_3891_, v___x_3892_);
if (v___x_3893_ == 0)
{
uint32_t v___x_3894_; uint8_t v___x_3895_; 
v___x_3894_ = 9;
v___x_3895_ = lean_uint32_dec_eq(v___x_3891_, v___x_3894_);
if (v___x_3895_ == 0)
{
v___y_3818_ = v___y_3885_;
v___y_3819_ = v___y_3886_;
v_pos_3820_ = v___x_3887_;
goto v___jp_3817_;
}
else
{
lean_dec_ref(v___y_3886_);
lean_dec_ref(v___y_3885_);
v_pos_3814_ = v___x_3887_;
goto v___jp_3813_;
}
}
else
{
lean_dec_ref(v___y_3886_);
lean_dec_ref(v___y_3885_);
v_pos_3814_ = v___x_3887_;
goto v___jp_3813_;
}
}
}
v___jp_3896_:
{
lean_object* v___x_3902_; uint8_t v___x_3903_; 
v___x_3902_ = lean_byte_array_size(v___y_3897_);
v___x_3903_ = lean_nat_dec_le(v___x_3902_, v___y_3901_);
if (v___x_3903_ == 0)
{
lean_dec(v___y_3898_);
v___y_3883_ = v___y_3897_;
v___y_3884_ = v___y_3901_;
v___y_3885_ = v___y_3899_;
v___y_3886_ = v___y_3900_;
goto v___jp_3882_;
}
else
{
uint8_t v___x_3904_; 
v___x_3904_ = lean_nat_dec_lt(v___y_3901_, v___y_3898_);
lean_dec(v___y_3898_);
if (v___x_3904_ == 0)
{
v___y_3883_ = v___y_3897_;
v___y_3884_ = v___y_3901_;
v___y_3885_ = v___y_3899_;
v___y_3886_ = v___y_3900_;
goto v___jp_3882_;
}
else
{
lean_object* v___x_3905_; lean_object* v___x_3906_; lean_object* v___x_3907_; 
lean_dec_ref(v___y_3900_);
lean_dec_ref(v___y_3899_);
v___x_3905_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3905_, 0, v___y_3897_);
lean_ctor_set(v___x_3905_, 1, v___y_3901_);
v___x_3906_ = lean_box(0);
v___x_3907_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3907_, 0, v___x_3905_);
lean_ctor_set(v___x_3907_, 1, v___x_3906_);
return v___x_3907_;
}
}
}
v___jp_3908_:
{
uint8_t v___x_3915_; 
v___x_3915_ = lean_nat_dec_le(v___y_3909_, v___y_3914_);
if (v___x_3915_ == 0)
{
lean_dec(v___y_3914_);
v___y_3897_ = v___y_3910_;
v___y_3898_ = v___y_3911_;
v___y_3899_ = v___y_3912_;
v___y_3900_ = v___y_3913_;
v___y_3901_ = v___y_3909_;
goto v___jp_3896_;
}
else
{
lean_object* v___x_3916_; uint8_t v___x_3917_; 
v___x_3916_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_3917_ = lean_nat_dec_lt(v___y_3914_, v___x_3916_);
if (v___x_3917_ == 0)
{
lean_dec(v___y_3914_);
v___y_3897_ = v___y_3910_;
v___y_3898_ = v___y_3911_;
v___y_3899_ = v___y_3912_;
v___y_3900_ = v___y_3913_;
v___y_3901_ = v___y_3909_;
goto v___jp_3896_;
}
else
{
size_t v___x_3918_; size_t v___x_3919_; size_t v___x_3920_; lean_object* v___x_3921_; 
v___x_3918_ = lean_usize_of_nat(v___y_3909_);
lean_dec(v___y_3909_);
v___x_3919_ = lean_usize_of_nat(v___y_3914_);
lean_dec(v___y_3914_);
v___x_3920_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1___redArg(v___y_3910_, v___x_3918_, v___x_3919_);
v___x_3921_ = lean_usize_to_nat(v___x_3920_);
v___y_3897_ = v___y_3910_;
v___y_3898_ = v___y_3911_;
v___y_3899_ = v___y_3912_;
v___y_3900_ = v___y_3913_;
v___y_3901_ = v___x_3921_;
goto v___jp_3896_;
}
}
}
v___jp_3922_:
{
lean_object* v___x_3929_; lean_object* v_stop_3930_; lean_object* v___x_3931_; uint8_t v___x_3932_; 
lean_inc_ref(v___y_3925_);
v___x_3929_ = l_ByteArray_toByteSlice(v___y_3925_, v_lower_3927_, v_upper_3928_);
v_stop_3930_ = lean_nat_add(v___y_3924_, v___y_3923_);
v___x_3931_ = lean_byte_array_size(v___y_3925_);
v___x_3932_ = lean_nat_dec_le(v_stop_3930_, v___x_3931_);
if (v___x_3932_ == 0)
{
v___y_3909_ = v___y_3924_;
v___y_3910_ = v___y_3925_;
v___y_3911_ = v_stop_3930_;
v___y_3912_ = v___x_3929_;
v___y_3913_ = v___y_3926_;
v___y_3914_ = v___x_3931_;
goto v___jp_3908_;
}
else
{
lean_inc(v_stop_3930_);
v___y_3909_ = v___y_3924_;
v___y_3910_ = v___y_3925_;
v___y_3911_ = v_stop_3930_;
v___y_3912_ = v___x_3929_;
v___y_3913_ = v___y_3926_;
v___y_3914_ = v_stop_3930_;
goto v___jp_3908_;
}
}
v___jp_3933_:
{
uint8_t v___x_3940_; 
v___x_3940_ = lean_nat_dec_le(v___y_3935_, v___y_3938_);
if (v___x_3940_ == 0)
{
v___y_3923_ = v___y_3934_;
v___y_3924_ = v___y_3935_;
v___y_3925_ = v___y_3936_;
v___y_3926_ = v___y_3937_;
v_lower_3927_ = v___y_3939_;
v_upper_3928_ = v___y_3938_;
goto v___jp_3922_;
}
else
{
lean_dec(v___y_3938_);
lean_inc(v___y_3935_);
v___y_3923_ = v___y_3934_;
v___y_3924_ = v___y_3935_;
v___y_3925_ = v___y_3936_;
v___y_3926_ = v___y_3937_;
v_lower_3927_ = v___y_3939_;
v_upper_3928_ = v___y_3935_;
goto v___jp_3922_;
}
}
v___jp_3941_:
{
lean_object* v___x_3947_; lean_object* v___x_3948_; uint8_t v___x_3949_; 
v___x_3947_ = lean_unsigned_to_nat(0u);
v___x_3948_ = lean_byte_array_size(v___y_3944_);
v___x_3949_ = lean_nat_dec_le(v___y_3945_, v___x_3947_);
if (v___x_3949_ == 0)
{
v___y_3934_ = v___y_3942_;
v___y_3935_ = v___y_3943_;
v___y_3936_ = v___y_3944_;
v___y_3937_ = v___y_3946_;
v___y_3938_ = v___x_3948_;
v___y_3939_ = v___y_3945_;
goto v___jp_3933_;
}
else
{
lean_dec(v___y_3945_);
v___y_3934_ = v___y_3942_;
v___y_3935_ = v___y_3943_;
v___y_3936_ = v___y_3944_;
v___y_3937_ = v___y_3946_;
v___y_3938_ = v___x_3948_;
v___y_3939_ = v___x_3947_;
goto v___jp_3933_;
}
}
v___jp_3950_:
{
lean_object* v___x_3957_; uint8_t v___x_3958_; 
v___x_3957_ = lean_byte_array_size(v___y_3952_);
v___x_3958_ = lean_nat_dec_le(v___x_3957_, v___y_3956_);
if (v___x_3958_ == 0)
{
lean_dec(v___y_3953_);
v___y_3942_ = v___y_3951_;
v___y_3943_ = v___y_3956_;
v___y_3944_ = v___y_3952_;
v___y_3945_ = v___y_3954_;
v___y_3946_ = v___y_3955_;
goto v___jp_3941_;
}
else
{
uint8_t v___x_3959_; 
v___x_3959_ = lean_nat_dec_lt(v___y_3956_, v___y_3953_);
lean_dec(v___y_3953_);
if (v___x_3959_ == 0)
{
v___y_3942_ = v___y_3951_;
v___y_3943_ = v___y_3956_;
v___y_3944_ = v___y_3952_;
v___y_3945_ = v___y_3954_;
v___y_3946_ = v___y_3955_;
goto v___jp_3941_;
}
else
{
lean_object* v___x_3960_; lean_object* v___x_3961_; lean_object* v___x_3962_; 
lean_dec_ref(v___y_3955_);
lean_dec(v___y_3954_);
v___x_3960_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3960_, 0, v___y_3952_);
lean_ctor_set(v___x_3960_, 1, v___y_3956_);
v___x_3961_ = lean_box(0);
v___x_3962_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3962_, 0, v___x_3960_);
lean_ctor_set(v___x_3962_, 1, v___x_3961_);
return v___x_3962_;
}
}
}
v___jp_3963_:
{
uint8_t v___x_3970_; 
v___x_3970_ = lean_nat_dec_le(v___y_3967_, v___y_3969_);
if (v___x_3970_ == 0)
{
lean_dec(v___y_3969_);
lean_inc(v___y_3967_);
v___y_3951_ = v___y_3964_;
v___y_3952_ = v___y_3965_;
v___y_3953_ = v___y_3966_;
v___y_3954_ = v___y_3967_;
v___y_3955_ = v___y_3968_;
v___y_3956_ = v___y_3967_;
goto v___jp_3950_;
}
else
{
lean_object* v___x_3971_; uint8_t v___x_3972_; 
v___x_3971_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_3972_ = lean_nat_dec_lt(v___y_3969_, v___x_3971_);
if (v___x_3972_ == 0)
{
lean_dec(v___y_3969_);
lean_inc(v___y_3967_);
v___y_3951_ = v___y_3964_;
v___y_3952_ = v___y_3965_;
v___y_3953_ = v___y_3966_;
v___y_3954_ = v___y_3967_;
v___y_3955_ = v___y_3968_;
v___y_3956_ = v___y_3967_;
goto v___jp_3950_;
}
else
{
size_t v___x_3973_; size_t v___x_3974_; size_t v___x_3975_; lean_object* v___x_3976_; 
v___x_3973_ = lean_usize_of_nat(v___y_3967_);
v___x_3974_ = lean_usize_of_nat(v___y_3969_);
lean_dec(v___y_3969_);
v___x_3975_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__2___redArg(v___y_3965_, v___x_3973_, v___x_3974_);
v___x_3976_ = lean_usize_to_nat(v___x_3975_);
v___y_3951_ = v___y_3964_;
v___y_3952_ = v___y_3965_;
v___y_3953_ = v___y_3966_;
v___y_3954_ = v___y_3967_;
v___y_3955_ = v___y_3968_;
v___y_3956_ = v___x_3976_;
goto v___jp_3950_;
}
}
}
v___jp_3977_:
{
lean_object* v_stop_3983_; lean_object* v___x_3984_; uint8_t v___x_3985_; 
v_stop_3983_ = lean_nat_add(v_idx_3982_, v___y_3979_);
v___x_3984_ = lean_byte_array_size(v_array_3981_);
v___x_3985_ = lean_nat_dec_le(v_stop_3983_, v___x_3984_);
if (v___x_3985_ == 0)
{
v___y_3964_ = v___y_3978_;
v___y_3965_ = v_array_3981_;
v___y_3966_ = v_stop_3983_;
v___y_3967_ = v_idx_3982_;
v___y_3968_ = v___y_3980_;
v___y_3969_ = v___x_3984_;
goto v___jp_3963_;
}
else
{
lean_inc(v_stop_3983_);
v___y_3964_ = v___y_3978_;
v___y_3965_ = v_array_3981_;
v___y_3966_ = v_stop_3983_;
v___y_3967_ = v_idx_3982_;
v___y_3968_ = v___y_3980_;
v___y_3969_ = v_stop_3983_;
goto v___jp_3963_;
}
}
v___jp_3986_:
{
uint8_t v___x_3993_; 
v___x_3993_ = lean_nat_dec_lt(v___y_3989_, v___y_3991_);
lean_dec(v___y_3991_);
if (v___x_3993_ == 0)
{
v___y_3978_ = v___y_3987_;
v___y_3979_ = v___y_3990_;
v___y_3980_ = v___y_3992_;
v_array_3981_ = v___y_3988_;
v_idx_3982_ = v___y_3989_;
goto v___jp_3977_;
}
else
{
lean_object* v___x_3994_; uint8_t v___x_3995_; uint32_t v___x_3996_; uint32_t v___x_3997_; uint8_t v___x_3998_; 
lean_inc(v___y_3989_);
lean_inc_ref(v___y_3988_);
v___x_3994_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3994_, 0, v___y_3988_);
lean_ctor_set(v___x_3994_, 1, v___y_3989_);
v___x_3995_ = lean_byte_array_fget(v___y_3988_, v___y_3989_);
v___x_3996_ = lean_uint8_to_uint32(v___x_3995_);
v___x_3997_ = 32;
v___x_3998_ = lean_uint32_dec_eq(v___x_3996_, v___x_3997_);
if (v___x_3998_ == 0)
{
uint32_t v___x_3999_; uint8_t v___x_4000_; 
v___x_3999_ = 9;
v___x_4000_ = lean_uint32_dec_eq(v___x_3996_, v___x_3999_);
if (v___x_4000_ == 0)
{
lean_dec_ref_known(v___x_3994_, 2);
v___y_3978_ = v___y_3987_;
v___y_3979_ = v___y_3990_;
v___y_3980_ = v___y_3992_;
v_array_3981_ = v___y_3988_;
v_idx_3982_ = v___y_3989_;
goto v___jp_3977_;
}
else
{
lean_dec_ref(v___y_3992_);
lean_dec(v___y_3989_);
lean_dec_ref(v___y_3988_);
v_pos_3810_ = v___x_3994_;
goto v___jp_3809_;
}
}
else
{
lean_dec_ref(v___y_3992_);
lean_dec(v___y_3989_);
lean_dec_ref(v___y_3988_);
v_pos_3810_ = v___x_3994_;
goto v___jp_3809_;
}
}
}
v___jp_4001_:
{
uint8_t v___x_4009_; 
v___x_4009_ = lean_nat_dec_le(v___y_4006_, v___y_4008_);
if (v___x_4009_ == 0)
{
lean_dec(v___y_4002_);
v___y_3987_ = v___y_4003_;
v___y_3988_ = v___y_4004_;
v___y_3989_ = v___y_4008_;
v___y_3990_ = v___y_4005_;
v___y_3991_ = v___y_4006_;
v___y_3992_ = v___y_4007_;
goto v___jp_3986_;
}
else
{
uint8_t v___x_4010_; 
v___x_4010_ = lean_nat_dec_lt(v___y_4008_, v___y_4002_);
lean_dec(v___y_4002_);
if (v___x_4010_ == 0)
{
v___y_3987_ = v___y_4003_;
v___y_3988_ = v___y_4004_;
v___y_3989_ = v___y_4008_;
v___y_3990_ = v___y_4005_;
v___y_3991_ = v___y_4006_;
v___y_3992_ = v___y_4007_;
goto v___jp_3986_;
}
else
{
lean_object* v___x_4011_; lean_object* v___x_4012_; lean_object* v___x_4013_; 
lean_dec_ref(v___y_4007_);
lean_dec(v___y_4006_);
v___x_4011_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4011_, 0, v___y_4004_);
lean_ctor_set(v___x_4011_, 1, v___y_4008_);
v___x_4012_ = lean_box(0);
v___x_4013_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4013_, 0, v___x_4011_);
lean_ctor_set(v___x_4013_, 1, v___x_4012_);
return v___x_4013_;
}
}
}
v___jp_4014_:
{
uint8_t v___x_4023_; 
v___x_4023_ = lean_nat_dec_le(v___y_4018_, v___y_4022_);
if (v___x_4023_ == 0)
{
lean_dec(v___y_4022_);
v___y_4002_ = v___y_4015_;
v___y_4003_ = v___y_4016_;
v___y_4004_ = v___y_4017_;
v___y_4005_ = v___y_4019_;
v___y_4006_ = v___y_4020_;
v___y_4007_ = v___y_4021_;
v___y_4008_ = v___y_4018_;
goto v___jp_4001_;
}
else
{
lean_object* v___x_4024_; uint8_t v___x_4025_; 
v___x_4024_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_4025_ = lean_nat_dec_lt(v___y_4022_, v___x_4024_);
if (v___x_4025_ == 0)
{
lean_dec(v___y_4022_);
v___y_4002_ = v___y_4015_;
v___y_4003_ = v___y_4016_;
v___y_4004_ = v___y_4017_;
v___y_4005_ = v___y_4019_;
v___y_4006_ = v___y_4020_;
v___y_4007_ = v___y_4021_;
v___y_4008_ = v___y_4018_;
goto v___jp_4001_;
}
else
{
size_t v___x_4026_; size_t v___x_4027_; size_t v___x_4028_; lean_object* v___x_4029_; 
v___x_4026_ = lean_usize_of_nat(v___y_4018_);
lean_dec(v___y_4018_);
v___x_4027_ = lean_usize_of_nat(v___y_4022_);
lean_dec(v___y_4022_);
v___x_4028_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1___redArg(v___y_4017_, v___x_4026_, v___x_4027_);
v___x_4029_ = lean_usize_to_nat(v___x_4028_);
v___y_4002_ = v___y_4015_;
v___y_4003_ = v___y_4016_;
v___y_4004_ = v___y_4017_;
v___y_4005_ = v___y_4019_;
v___y_4006_ = v___y_4020_;
v___y_4007_ = v___y_4021_;
v___y_4008_ = v___x_4029_;
goto v___jp_4001_;
}
}
}
v___jp_4030_:
{
lean_object* v___x_4037_; uint8_t v___x_4038_; 
v___x_4037_ = lean_byte_array_size(v_array_4035_);
v___x_4038_ = lean_nat_dec_lt(v_idx_4036_, v___x_4037_);
if (v___x_4038_ == 0)
{
lean_object* v___x_4039_; lean_object* v___x_4040_; 
lean_dec(v_idx_4036_);
lean_dec_ref(v_array_4035_);
lean_dec_ref(v___y_4033_);
v___x_4039_ = lean_box(0);
v___x_4040_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4040_, 0, v___y_4034_);
lean_ctor_set(v___x_4040_, 1, v___x_4039_);
return v___x_4040_;
}
else
{
uint8_t v___x_4041_; uint8_t v_got_4042_; uint8_t v___x_4043_; 
v___x_4041_ = 58;
v_got_4042_ = lean_byte_array_fget(v_array_4035_, v_idx_4036_);
v___x_4043_ = lean_uint8_dec_eq(v_got_4042_, v___x_4041_);
if (v___x_4043_ == 0)
{
lean_object* v___x_4044_; lean_object* v___x_4045_; 
lean_dec(v_idx_4036_);
lean_dec_ref(v_array_4035_);
lean_dec_ref(v___y_4033_);
v___x_4044_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__6));
v___x_4045_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4045_, 0, v___y_4034_);
lean_ctor_set(v___x_4045_, 1, v___x_4044_);
return v___x_4045_;
}
else
{
lean_object* v___x_4046_; lean_object* v___x_4047_; lean_object* v_stop_4048_; uint8_t v___x_4049_; 
lean_dec_ref(v___y_4034_);
v___x_4046_ = lean_unsigned_to_nat(1u);
v___x_4047_ = lean_nat_add(v_idx_4036_, v___x_4046_);
lean_dec(v_idx_4036_);
v_stop_4048_ = lean_nat_add(v___x_4047_, v___y_4031_);
v___x_4049_ = lean_nat_dec_le(v_stop_4048_, v___x_4037_);
if (v___x_4049_ == 0)
{
v___y_4015_ = v_stop_4048_;
v___y_4016_ = v___y_4031_;
v___y_4017_ = v_array_4035_;
v___y_4018_ = v___x_4047_;
v___y_4019_ = v___y_4032_;
v___y_4020_ = v___x_4037_;
v___y_4021_ = v___y_4033_;
v___y_4022_ = v___x_4037_;
goto v___jp_4014_;
}
else
{
lean_inc(v_stop_4048_);
v___y_4015_ = v_stop_4048_;
v___y_4016_ = v___y_4031_;
v___y_4017_ = v_array_4035_;
v___y_4018_ = v___x_4047_;
v___y_4019_ = v___y_4032_;
v___y_4020_ = v___x_4037_;
v___y_4021_ = v___y_4033_;
v___y_4022_ = v_stop_4048_;
goto v___jp_4014_;
}
}
}
}
v___jp_4050_:
{
uint32_t v___x_4058_; uint8_t v___x_4059_; 
v___x_4058_ = 97;
v___x_4059_ = lean_uint32_dec_le(v___x_4058_, v___y_4052_);
if (v___x_4059_ == 0)
{
v___y_4031_ = v___y_4051_;
v___y_4032_ = v___y_4055_;
v___y_4033_ = v___y_4057_;
v___y_4034_ = v___y_4054_;
v_array_4035_ = v___y_4053_;
v_idx_4036_ = v___y_4056_;
goto v___jp_4030_;
}
else
{
uint32_t v___x_4060_; uint8_t v___x_4061_; 
v___x_4060_ = 122;
v___x_4061_ = lean_uint32_dec_le(v___y_4052_, v___x_4060_);
if (v___x_4061_ == 0)
{
v___y_4031_ = v___y_4051_;
v___y_4032_ = v___y_4055_;
v___y_4033_ = v___y_4057_;
v___y_4034_ = v___y_4054_;
v_array_4035_ = v___y_4053_;
v_idx_4036_ = v___y_4056_;
goto v___jp_4030_;
}
else
{
lean_dec_ref(v___y_4057_);
lean_dec(v___y_4056_);
lean_dec_ref(v___y_4053_);
v_pos_3806_ = v___y_4054_;
goto v___jp_3805_;
}
}
}
v___jp_4062_:
{
uint32_t v___x_4070_; uint8_t v___x_4071_; 
v___x_4070_ = 65;
v___x_4071_ = lean_uint32_dec_le(v___x_4070_, v___y_4064_);
if (v___x_4071_ == 0)
{
v___y_4051_ = v___y_4063_;
v___y_4052_ = v___y_4064_;
v___y_4053_ = v___y_4065_;
v___y_4054_ = v___y_4066_;
v___y_4055_ = v___y_4067_;
v___y_4056_ = v___y_4068_;
v___y_4057_ = v___y_4069_;
goto v___jp_4050_;
}
else
{
uint32_t v___x_4072_; uint8_t v___x_4073_; 
v___x_4072_ = 90;
v___x_4073_ = lean_uint32_dec_le(v___y_4064_, v___x_4072_);
if (v___x_4073_ == 0)
{
v___y_4051_ = v___y_4063_;
v___y_4052_ = v___y_4064_;
v___y_4053_ = v___y_4065_;
v___y_4054_ = v___y_4066_;
v___y_4055_ = v___y_4067_;
v___y_4056_ = v___y_4068_;
v___y_4057_ = v___y_4069_;
goto v___jp_4050_;
}
else
{
lean_dec_ref(v___y_4069_);
lean_dec(v___y_4068_);
lean_dec_ref(v___y_4065_);
v_pos_3806_ = v___y_4066_;
goto v___jp_3805_;
}
}
}
v___jp_4074_:
{
lean_object* v___x_4083_; lean_object* v___x_4084_; uint8_t v___x_4085_; 
lean_inc_ref(v___y_4076_);
v___x_4083_ = l_ByteArray_toByteSlice(v___y_4076_, v_lower_4081_, v_upper_4082_);
v___x_4084_ = l_ByteSlice_size(v___x_4083_);
v___x_4085_ = lean_nat_dec_eq(v___x_4084_, v___y_4080_);
lean_dec(v___x_4084_);
if (v___x_4085_ == 0)
{
v___y_4031_ = v___y_4075_;
v___y_4032_ = v___y_4078_;
v___y_4033_ = v___x_4083_;
v___y_4034_ = v___y_4077_;
v_array_4035_ = v___y_4076_;
v_idx_4036_ = v___y_4079_;
goto v___jp_4030_;
}
else
{
lean_object* v___x_4086_; uint8_t v___x_4087_; 
v___x_4086_ = lean_byte_array_size(v___y_4076_);
v___x_4087_ = lean_nat_dec_lt(v___y_4079_, v___x_4086_);
if (v___x_4087_ == 0)
{
v___y_4031_ = v___y_4075_;
v___y_4032_ = v___y_4078_;
v___y_4033_ = v___x_4083_;
v___y_4034_ = v___y_4077_;
v_array_4035_ = v___y_4076_;
v_idx_4036_ = v___y_4079_;
goto v___jp_4030_;
}
else
{
uint8_t v___x_4088_; uint32_t v___x_4089_; uint32_t v___x_4090_; uint8_t v___x_4091_; 
v___x_4088_ = lean_byte_array_fget(v___y_4076_, v___y_4079_);
v___x_4089_ = lean_uint8_to_uint32(v___x_4088_);
v___x_4090_ = 33;
v___x_4091_ = lean_uint32_dec_eq(v___x_4089_, v___x_4090_);
if (v___x_4091_ == 0)
{
uint32_t v___x_4092_; uint8_t v___x_4093_; 
v___x_4092_ = 35;
v___x_4093_ = lean_uint32_dec_eq(v___x_4089_, v___x_4092_);
if (v___x_4093_ == 0)
{
uint32_t v___x_4094_; uint8_t v___x_4095_; 
v___x_4094_ = 36;
v___x_4095_ = lean_uint32_dec_eq(v___x_4089_, v___x_4094_);
if (v___x_4095_ == 0)
{
uint32_t v___x_4096_; uint8_t v___x_4097_; 
v___x_4096_ = 37;
v___x_4097_ = lean_uint32_dec_eq(v___x_4089_, v___x_4096_);
if (v___x_4097_ == 0)
{
uint32_t v___x_4098_; uint8_t v___x_4099_; 
v___x_4098_ = 38;
v___x_4099_ = lean_uint32_dec_eq(v___x_4089_, v___x_4098_);
if (v___x_4099_ == 0)
{
uint32_t v___x_4100_; uint8_t v___x_4101_; 
v___x_4100_ = 39;
v___x_4101_ = lean_uint32_dec_eq(v___x_4089_, v___x_4100_);
if (v___x_4101_ == 0)
{
uint32_t v___x_4102_; uint8_t v___x_4103_; 
v___x_4102_ = 42;
v___x_4103_ = lean_uint32_dec_eq(v___x_4089_, v___x_4102_);
if (v___x_4103_ == 0)
{
uint32_t v___x_4104_; uint8_t v___x_4105_; 
v___x_4104_ = 43;
v___x_4105_ = lean_uint32_dec_eq(v___x_4089_, v___x_4104_);
if (v___x_4105_ == 0)
{
uint32_t v___x_4106_; uint8_t v___x_4107_; 
v___x_4106_ = 45;
v___x_4107_ = lean_uint32_dec_eq(v___x_4089_, v___x_4106_);
if (v___x_4107_ == 0)
{
uint32_t v___x_4108_; uint8_t v___x_4109_; 
v___x_4108_ = 46;
v___x_4109_ = lean_uint32_dec_eq(v___x_4089_, v___x_4108_);
if (v___x_4109_ == 0)
{
uint32_t v___x_4110_; uint8_t v___x_4111_; 
v___x_4110_ = 94;
v___x_4111_ = lean_uint32_dec_eq(v___x_4089_, v___x_4110_);
if (v___x_4111_ == 0)
{
uint32_t v___x_4112_; uint8_t v___x_4113_; 
v___x_4112_ = 95;
v___x_4113_ = lean_uint32_dec_eq(v___x_4089_, v___x_4112_);
if (v___x_4113_ == 0)
{
uint32_t v___x_4114_; uint8_t v___x_4115_; 
v___x_4114_ = 96;
v___x_4115_ = lean_uint32_dec_eq(v___x_4089_, v___x_4114_);
if (v___x_4115_ == 0)
{
uint32_t v___x_4116_; uint8_t v___x_4117_; 
v___x_4116_ = 124;
v___x_4117_ = lean_uint32_dec_eq(v___x_4089_, v___x_4116_);
if (v___x_4117_ == 0)
{
uint32_t v___x_4118_; uint8_t v___x_4119_; 
v___x_4118_ = 126;
v___x_4119_ = lean_uint32_dec_eq(v___x_4089_, v___x_4118_);
if (v___x_4119_ == 0)
{
uint32_t v___x_4120_; uint8_t v___x_4121_; 
v___x_4120_ = 48;
v___x_4121_ = lean_uint32_dec_le(v___x_4120_, v___x_4089_);
if (v___x_4121_ == 0)
{
v___y_4063_ = v___y_4075_;
v___y_4064_ = v___x_4089_;
v___y_4065_ = v___y_4076_;
v___y_4066_ = v___y_4077_;
v___y_4067_ = v___y_4078_;
v___y_4068_ = v___y_4079_;
v___y_4069_ = v___x_4083_;
goto v___jp_4062_;
}
else
{
uint32_t v___x_4122_; uint8_t v___x_4123_; 
v___x_4122_ = 57;
v___x_4123_ = lean_uint32_dec_le(v___x_4089_, v___x_4122_);
if (v___x_4123_ == 0)
{
v___y_4063_ = v___y_4075_;
v___y_4064_ = v___x_4089_;
v___y_4065_ = v___y_4076_;
v___y_4066_ = v___y_4077_;
v___y_4067_ = v___y_4078_;
v___y_4068_ = v___y_4079_;
v___y_4069_ = v___x_4083_;
goto v___jp_4062_;
}
else
{
lean_dec_ref(v___x_4083_);
lean_dec(v___y_4079_);
lean_dec_ref(v___y_4076_);
v_pos_3806_ = v___y_4077_;
goto v___jp_3805_;
}
}
}
else
{
lean_dec_ref(v___x_4083_);
lean_dec(v___y_4079_);
lean_dec_ref(v___y_4076_);
v_pos_3806_ = v___y_4077_;
goto v___jp_3805_;
}
}
else
{
lean_dec_ref(v___x_4083_);
lean_dec(v___y_4079_);
lean_dec_ref(v___y_4076_);
v_pos_3806_ = v___y_4077_;
goto v___jp_3805_;
}
}
else
{
lean_dec_ref(v___x_4083_);
lean_dec(v___y_4079_);
lean_dec_ref(v___y_4076_);
v_pos_3806_ = v___y_4077_;
goto v___jp_3805_;
}
}
else
{
lean_dec_ref(v___x_4083_);
lean_dec(v___y_4079_);
lean_dec_ref(v___y_4076_);
v_pos_3806_ = v___y_4077_;
goto v___jp_3805_;
}
}
else
{
lean_dec_ref(v___x_4083_);
lean_dec(v___y_4079_);
lean_dec_ref(v___y_4076_);
v_pos_3806_ = v___y_4077_;
goto v___jp_3805_;
}
}
else
{
lean_dec_ref(v___x_4083_);
lean_dec(v___y_4079_);
lean_dec_ref(v___y_4076_);
v_pos_3806_ = v___y_4077_;
goto v___jp_3805_;
}
}
else
{
lean_dec_ref(v___x_4083_);
lean_dec(v___y_4079_);
lean_dec_ref(v___y_4076_);
v_pos_3806_ = v___y_4077_;
goto v___jp_3805_;
}
}
else
{
lean_dec_ref(v___x_4083_);
lean_dec(v___y_4079_);
lean_dec_ref(v___y_4076_);
v_pos_3806_ = v___y_4077_;
goto v___jp_3805_;
}
}
else
{
lean_dec_ref(v___x_4083_);
lean_dec(v___y_4079_);
lean_dec_ref(v___y_4076_);
v_pos_3806_ = v___y_4077_;
goto v___jp_3805_;
}
}
else
{
lean_dec_ref(v___x_4083_);
lean_dec(v___y_4079_);
lean_dec_ref(v___y_4076_);
v_pos_3806_ = v___y_4077_;
goto v___jp_3805_;
}
}
else
{
lean_dec_ref(v___x_4083_);
lean_dec(v___y_4079_);
lean_dec_ref(v___y_4076_);
v_pos_3806_ = v___y_4077_;
goto v___jp_3805_;
}
}
else
{
lean_dec_ref(v___x_4083_);
lean_dec(v___y_4079_);
lean_dec_ref(v___y_4076_);
v_pos_3806_ = v___y_4077_;
goto v___jp_3805_;
}
}
else
{
lean_dec_ref(v___x_4083_);
lean_dec(v___y_4079_);
lean_dec_ref(v___y_4076_);
v_pos_3806_ = v___y_4077_;
goto v___jp_3805_;
}
}
else
{
lean_dec_ref(v___x_4083_);
lean_dec(v___y_4079_);
lean_dec_ref(v___y_4076_);
v_pos_3806_ = v___y_4077_;
goto v___jp_3805_;
}
}
else
{
lean_dec_ref(v___x_4083_);
lean_dec(v___y_4079_);
lean_dec_ref(v___y_4076_);
v_pos_3806_ = v___y_4077_;
goto v___jp_3805_;
}
}
}
}
v___jp_4124_:
{
uint8_t v___x_4133_; 
v___x_4133_ = lean_nat_dec_le(v___y_4130_, v___y_4125_);
if (v___x_4133_ == 0)
{
v___y_4075_ = v___y_4126_;
v___y_4076_ = v___y_4127_;
v___y_4077_ = v___y_4128_;
v___y_4078_ = v___y_4129_;
v___y_4079_ = v___y_4130_;
v___y_4080_ = v___y_4131_;
v_lower_4081_ = v___y_4132_;
v_upper_4082_ = v___y_4125_;
goto v___jp_4074_;
}
else
{
lean_dec(v___y_4125_);
lean_inc(v___y_4130_);
v___y_4075_ = v___y_4126_;
v___y_4076_ = v___y_4127_;
v___y_4077_ = v___y_4128_;
v___y_4078_ = v___y_4129_;
v___y_4079_ = v___y_4130_;
v___y_4080_ = v___y_4131_;
v_lower_4081_ = v___y_4132_;
v_upper_4082_ = v___y_4130_;
goto v___jp_4074_;
}
}
v___jp_4134_:
{
uint8_t v___x_4142_; 
v___x_4142_ = lean_nat_dec_eq(v___y_4140_, v___y_4137_);
if (v___x_4142_ == 0)
{
lean_object* v___x_4143_; lean_object* v___x_4144_; lean_object* v___x_4145_; uint8_t v___x_4146_; 
lean_dec_ref(v___y_4138_);
lean_inc(v___y_4140_);
lean_inc_ref(v___y_4136_);
v___x_4143_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4143_, 0, v___y_4136_);
lean_ctor_set(v___x_4143_, 1, v___y_4140_);
v___x_4144_ = lean_unsigned_to_nat(0u);
v___x_4145_ = lean_byte_array_size(v___y_4136_);
v___x_4146_ = lean_nat_dec_le(v___y_4137_, v___x_4144_);
if (v___x_4146_ == 0)
{
v___y_4125_ = v___x_4145_;
v___y_4126_ = v___y_4135_;
v___y_4127_ = v___y_4136_;
v___y_4128_ = v___x_4143_;
v___y_4129_ = v___y_4139_;
v___y_4130_ = v___y_4140_;
v___y_4131_ = v___y_4141_;
v___y_4132_ = v___y_4137_;
goto v___jp_4124_;
}
else
{
lean_dec(v___y_4137_);
v___y_4125_ = v___x_4145_;
v___y_4126_ = v___y_4135_;
v___y_4127_ = v___y_4136_;
v___y_4128_ = v___x_4143_;
v___y_4129_ = v___y_4139_;
v___y_4130_ = v___y_4140_;
v___y_4131_ = v___y_4141_;
v___y_4132_ = v___x_4144_;
goto v___jp_4124_;
}
}
else
{
lean_object* v___x_4147_; lean_object* v___x_4148_; 
lean_dec(v___y_4140_);
lean_dec(v___y_4137_);
lean_dec_ref(v___y_4136_);
v___x_4147_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1___closed__1));
v___x_4148_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4148_, 0, v___y_4138_);
lean_ctor_set(v___x_4148_, 1, v___x_4147_);
return v___x_4148_;
}
}
v___jp_4149_:
{
lean_object* v___x_4158_; uint8_t v___x_4159_; 
v___x_4158_ = lean_byte_array_size(v___y_4152_);
v___x_4159_ = lean_nat_dec_le(v___x_4158_, v___y_4157_);
if (v___x_4159_ == 0)
{
lean_dec(v___y_4151_);
v___y_4135_ = v___y_4150_;
v___y_4136_ = v___y_4152_;
v___y_4137_ = v___y_4153_;
v___y_4138_ = v___y_4155_;
v___y_4139_ = v___y_4154_;
v___y_4140_ = v___y_4157_;
v___y_4141_ = v___y_4156_;
goto v___jp_4134_;
}
else
{
uint8_t v___x_4160_; 
v___x_4160_ = lean_nat_dec_lt(v___y_4157_, v___y_4151_);
lean_dec(v___y_4151_);
if (v___x_4160_ == 0)
{
v___y_4135_ = v___y_4150_;
v___y_4136_ = v___y_4152_;
v___y_4137_ = v___y_4153_;
v___y_4138_ = v___y_4155_;
v___y_4139_ = v___y_4154_;
v___y_4140_ = v___y_4157_;
v___y_4141_ = v___y_4156_;
goto v___jp_4134_;
}
else
{
lean_object* v___x_4161_; lean_object* v___x_4162_; lean_object* v___x_4163_; 
lean_dec_ref(v___y_4155_);
lean_dec(v___y_4153_);
v___x_4161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4161_, 0, v___y_4152_);
lean_ctor_set(v___x_4161_, 1, v___y_4157_);
v___x_4162_ = lean_box(0);
v___x_4163_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4163_, 0, v___x_4161_);
lean_ctor_set(v___x_4163_, 1, v___x_4162_);
return v___x_4163_;
}
}
}
v___jp_4164_:
{
uint8_t v___x_4173_; 
v___x_4173_ = lean_nat_dec_le(v___y_4168_, v___y_4172_);
if (v___x_4173_ == 0)
{
lean_dec(v___y_4172_);
lean_inc(v___y_4168_);
v___y_4150_ = v___y_4165_;
v___y_4151_ = v___y_4166_;
v___y_4152_ = v___y_4167_;
v___y_4153_ = v___y_4168_;
v___y_4154_ = v___y_4170_;
v___y_4155_ = v___y_4169_;
v___y_4156_ = v___y_4171_;
v___y_4157_ = v___y_4168_;
goto v___jp_4149_;
}
else
{
lean_object* v___x_4174_; uint8_t v___x_4175_; 
v___x_4174_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_4175_ = lean_nat_dec_lt(v___y_4172_, v___x_4174_);
if (v___x_4175_ == 0)
{
lean_dec(v___y_4172_);
lean_inc(v___y_4168_);
v___y_4150_ = v___y_4165_;
v___y_4151_ = v___y_4166_;
v___y_4152_ = v___y_4167_;
v___y_4153_ = v___y_4168_;
v___y_4154_ = v___y_4170_;
v___y_4155_ = v___y_4169_;
v___y_4156_ = v___y_4171_;
v___y_4157_ = v___y_4168_;
goto v___jp_4149_;
}
else
{
size_t v___x_4176_; size_t v___x_4177_; size_t v___x_4178_; lean_object* v___x_4179_; 
v___x_4176_ = lean_usize_of_nat(v___y_4168_);
v___x_4177_ = lean_usize_of_nat(v___y_4172_);
lean_dec(v___y_4172_);
v___x_4178_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized_spec__0___redArg(v___y_4167_, v___x_4176_, v___x_4177_);
v___x_4179_ = lean_usize_to_nat(v___x_4178_);
v___y_4150_ = v___y_4165_;
v___y_4151_ = v___y_4166_;
v___y_4152_ = v___y_4167_;
v___y_4153_ = v___y_4168_;
v___y_4154_ = v___y_4170_;
v___y_4155_ = v___y_4169_;
v___y_4156_ = v___y_4171_;
v___y_4157_ = v___x_4179_;
goto v___jp_4149_;
}
}
}
v___jp_4180_:
{
lean_object* v_maxHeaderNameLength_4182_; lean_object* v_maxHeaderValueLength_4183_; lean_object* v_maxSpaceSequence_4184_; lean_object* v_array_4185_; lean_object* v_idx_4186_; lean_object* v_stop_4187_; lean_object* v___x_4188_; uint8_t v___x_4189_; 
v_maxHeaderNameLength_4182_ = lean_ctor_get(v_limits_3801_, 8);
v_maxHeaderValueLength_4183_ = lean_ctor_get(v_limits_3801_, 9);
v_maxSpaceSequence_4184_ = lean_ctor_get(v_limits_3801_, 10);
v_array_4185_ = lean_ctor_get(v_pos_4181_, 0);
lean_inc_ref(v_array_4185_);
v_idx_4186_ = lean_ctor_get(v_pos_4181_, 1);
lean_inc(v_idx_4186_);
v_stop_4187_ = lean_nat_add(v_idx_4186_, v_maxHeaderNameLength_4182_);
v___x_4188_ = lean_byte_array_size(v_array_4185_);
v___x_4189_ = lean_nat_dec_le(v_stop_4187_, v___x_4188_);
if (v___x_4189_ == 0)
{
v___y_4165_ = v_maxSpaceSequence_4184_;
v___y_4166_ = v_stop_4187_;
v___y_4167_ = v_array_4185_;
v___y_4168_ = v_idx_4186_;
v___y_4169_ = v_pos_4181_;
v___y_4170_ = v_maxHeaderValueLength_4183_;
v___y_4171_ = v_maxHeaderNameLength_4182_;
v___y_4172_ = v___x_4188_;
goto v___jp_4164_;
}
else
{
lean_inc(v_stop_4187_);
v___y_4165_ = v_maxSpaceSequence_4184_;
v___y_4166_ = v_stop_4187_;
v___y_4167_ = v_array_4185_;
v___y_4168_ = v_idx_4186_;
v___y_4169_ = v_pos_4181_;
v___y_4170_ = v_maxHeaderValueLength_4183_;
v___y_4171_ = v_maxHeaderNameLength_4182_;
v___y_4172_ = v_stop_4187_;
goto v___jp_4164_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseSingleHeader___boxed(lean_object* v_limits_4220_, lean_object* v_a_4221_){
_start:
{
lean_object* v_res_4222_; 
v_res_4222_ = l_Std_Http_Protocol_H1_parseSingleHeader(v_limits_4220_, v_a_4221_);
lean_dec_ref(v_limits_4220_);
return v_res_4222_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__0(lean_object* v_s_4223_, lean_object* v_pos_4224_){
_start:
{
lean_object* v___f_4225_; lean_object* v___f_4226_; lean_object* v___f_4227_; lean_object* v___x_4228_; 
v___f_4225_ = lean_ctor_get(v_s_4223_, 0);
lean_inc_ref(v___f_4225_);
v___f_4226_ = lean_ctor_get(v_s_4223_, 1);
lean_inc(v___f_4226_);
v___f_4227_ = lean_ctor_get(v_s_4223_, 2);
lean_inc(v___f_4227_);
lean_dec_ref(v_s_4223_);
v___x_4228_ = l_String_Slice_Pos_revSkipWhile___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__0___flat(v___f_4225_, v___f_4226_, v___f_4227_, v_pos_4224_);
lean_dec(v___f_4227_);
return v___x_4228_;
}
}
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1(lean_object* v_a_4229_, size_t v_i_4230_, size_t v_stop_4231_, lean_object* v_hs_4232_){
_start:
{
size_t v___x_4233_; 
v___x_4233_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1___redArg(v_a_4229_, v_i_4230_, v_stop_4231_);
return v___x_4233_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1___boxed(lean_object* v_a_4234_, lean_object* v_i_4235_, lean_object* v_stop_4236_, lean_object* v_hs_4237_){
_start:
{
size_t v_i_boxed_4238_; size_t v_stop_boxed_4239_; size_t v_res_4240_; lean_object* v_r_4241_; 
v_i_boxed_4238_ = lean_unbox_usize(v_i_4235_);
lean_dec(v_i_4235_);
v_stop_boxed_4239_ = lean_unbox_usize(v_stop_4236_);
lean_dec(v_stop_4236_);
v_res_4240_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1(v_a_4234_, v_i_boxed_4238_, v_stop_boxed_4239_, v_hs_4237_);
lean_dec_ref(v_a_4234_);
v_r_4241_ = lean_box_usize(v_res_4240_);
return v_r_4241_;
}
}
LEAN_EXPORT size_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__2(lean_object* v_a_4242_, size_t v_i_4243_, size_t v_stop_4244_, lean_object* v_hs_4245_){
_start:
{
size_t v___x_4246_; 
v___x_4246_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__2___redArg(v_a_4242_, v_i_4243_, v_stop_4244_);
return v___x_4246_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__2___boxed(lean_object* v_a_4247_, lean_object* v_i_4248_, lean_object* v_stop_4249_, lean_object* v_hs_4250_){
_start:
{
size_t v_i_boxed_4251_; size_t v_stop_boxed_4252_; size_t v_res_4253_; lean_object* v_r_4254_; 
v_i_boxed_4251_ = lean_unbox_usize(v_i_4248_);
lean_dec(v_i_4248_);
v_stop_boxed_4252_ = lean_unbox_usize(v_stop_4249_);
lean_dec(v_stop_4249_);
v_res_4253_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__2(v_a_4247_, v_i_boxed_4251_, v_stop_boxed_4252_, v_hs_4250_);
lean_dec_ref(v_a_4247_);
v_r_4254_ = lean_box_usize(v_res_4253_);
return v_r_4254_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_eqLowerAt(lean_object* v_a_4255_, lean_object* v_start_4256_, lean_object* v_lower_4257_, lean_object* v_i_4258_){
_start:
{
lean_object* v___x_4259_; uint8_t v___x_4260_; 
v___x_4259_ = lean_string_utf8_byte_size(v_lower_4257_);
v___x_4260_ = lean_nat_dec_lt(v_i_4258_, v___x_4259_);
if (v___x_4260_ == 0)
{
uint8_t v___x_4261_; 
lean_dec(v_i_4258_);
v___x_4261_ = 1;
return v___x_4261_;
}
else
{
lean_object* v___x_4262_; lean_object* v___x_4263_; uint8_t v___x_4264_; 
v___x_4262_ = lean_nat_add(v_start_4256_, v_i_4258_);
v___x_4263_ = lean_byte_array_size(v_a_4255_);
v___x_4264_ = lean_nat_dec_lt(v___x_4262_, v___x_4263_);
if (v___x_4264_ == 0)
{
lean_dec(v___x_4262_);
lean_dec(v_i_4258_);
return v___x_4264_;
}
else
{
uint8_t v___y_4266_; uint8_t v_b_4272_; uint8_t v___x_4273_; uint8_t v___x_4274_; 
v_b_4272_ = lean_byte_array_fget(v_a_4255_, v___x_4262_);
lean_dec(v___x_4262_);
v___x_4273_ = 65;
v___x_4274_ = lean_uint8_dec_le(v___x_4273_, v_b_4272_);
if (v___x_4274_ == 0)
{
v___y_4266_ = v_b_4272_;
goto v___jp_4265_;
}
else
{
uint8_t v___x_4275_; uint8_t v___x_4276_; 
v___x_4275_ = 90;
v___x_4276_ = lean_uint8_dec_le(v_b_4272_, v___x_4275_);
if (v___x_4276_ == 0)
{
v___y_4266_ = v_b_4272_;
goto v___jp_4265_;
}
else
{
uint8_t v___x_4277_; uint8_t v___x_4278_; 
v___x_4277_ = 32;
v___x_4278_ = lean_uint8_add(v_b_4272_, v___x_4277_);
v___y_4266_ = v___x_4278_;
goto v___jp_4265_;
}
}
v___jp_4265_:
{
uint8_t v___x_4267_; uint8_t v___x_4268_; 
lean_inc(v_i_4258_);
v___x_4267_ = lean_string_get_byte_fast(v_lower_4257_, v_i_4258_);
v___x_4268_ = lean_uint8_dec_eq(v___y_4266_, v___x_4267_);
if (v___x_4268_ == 0)
{
lean_dec(v_i_4258_);
return v___x_4268_;
}
else
{
lean_object* v___x_4269_; lean_object* v___x_4270_; 
v___x_4269_ = lean_unsigned_to_nat(1u);
v___x_4270_ = lean_nat_add(v_i_4258_, v___x_4269_);
lean_dec(v_i_4258_);
v_i_4258_ = v___x_4270_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_eqLowerAt___boxed(lean_object* v_a_4279_, lean_object* v_start_4280_, lean_object* v_lower_4281_, lean_object* v_i_4282_){
_start:
{
uint8_t v_res_4283_; lean_object* v_r_4284_; 
v_res_4283_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_eqLowerAt(v_a_4279_, v_start_4280_, v_lower_4281_, v_i_4282_);
lean_dec_ref(v_lower_4281_);
lean_dec(v_start_4280_);
lean_dec_ref(v_a_4279_);
v_r_4284_ = lean_box(v_res_4283_);
return v_r_4284_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(lean_object* v_a_4327_, lean_object* v_start_4328_, lean_object* v_name_4329_){
_start:
{
lean_object* v___x_4330_; uint8_t v___x_4331_; 
v___x_4330_ = lean_unsigned_to_nat(0u);
v___x_4331_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_eqLowerAt(v_a_4327_, v_start_4328_, v_name_4329_, v___x_4330_);
return v___x_4331_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0___boxed(lean_object* v_a_4332_, lean_object* v_start_4333_, lean_object* v_name_4334_){
_start:
{
uint8_t v_res_4335_; lean_object* v_r_4336_; 
v_res_4335_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4332_, v_start_4333_, v_name_4334_);
lean_dec_ref(v_name_4334_);
lean_dec(v_start_4333_);
lean_dec_ref(v_a_4332_);
v_r_4336_ = lean_box(v_res_4335_);
return v_r_4336_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__2(void){
_start:
{
lean_object* v___x_4341_; lean_object* v___x_4342_; 
v___x_4341_ = l_Std_Http_Header_Name_proxyAuthorization;
v___x_4342_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4342_, 0, v___x_4341_);
return v___x_4342_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__3(void){
_start:
{
lean_object* v___x_4343_; lean_object* v___x_4344_; 
v___x_4343_ = l_Std_Http_Header_Name_ifModifiedSince;
v___x_4344_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4344_, 0, v___x_4343_);
return v___x_4344_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__4(void){
_start:
{
lean_object* v___x_4345_; lean_object* v___x_4346_; 
v___x_4345_ = l_Std_Http_Header_Name_transferEncoding;
v___x_4346_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4346_, 0, v___x_4345_);
return v___x_4346_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__5(void){
_start:
{
lean_object* v___x_4347_; lean_object* v___x_4348_; 
v___x_4347_ = l_Std_Http_Header_Name_contentLocation;
v___x_4348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4348_, 0, v___x_4347_);
return v___x_4348_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__6(void){
_start:
{
lean_object* v___x_4349_; lean_object* v___x_4350_; 
v___x_4349_ = l_Std_Http_Header_Name_contentLanguage;
v___x_4350_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4350_, 0, v___x_4349_);
return v___x_4350_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__7(void){
_start:
{
lean_object* v___x_4351_; lean_object* v___x_4352_; 
v___x_4351_ = l_Std_Http_Header_Name_contentEncoding;
v___x_4352_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4352_, 0, v___x_4351_);
return v___x_4352_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__15(void){
_start:
{
lean_object* v___x_4367_; lean_object* v___x_4368_; 
v___x_4367_ = l_Std_Http_Header_Name_contentLength;
v___x_4368_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4368_, 0, v___x_4367_);
return v___x_4368_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__18(void){
_start:
{
lean_object* v___x_4373_; lean_object* v___x_4374_; 
v___x_4373_ = l_Std_Http_Header_Name_ifNoneMatch;
v___x_4374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4374_, 0, v___x_4373_);
return v___x_4374_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__19(void){
_start:
{
lean_object* v___x_4375_; lean_object* v___x_4376_; 
v___x_4375_ = l_Std_Http_Header_Name_lastModified;
v___x_4376_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4376_, 0, v___x_4375_);
return v___x_4376_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__20(void){
_start:
{
lean_object* v___x_4377_; lean_object* v___x_4378_; 
v___x_4377_ = l_Std_Http_Header_Name_authorization;
v___x_4378_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4378_, 0, v___x_4377_);
return v___x_4378_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__21(void){
_start:
{
lean_object* v___x_4379_; lean_object* v___x_4380_; 
v___x_4379_ = l_Std_Http_Header_Name_contentType;
v___x_4380_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4380_, 0, v___x_4379_);
return v___x_4380_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__22(void){
_start:
{
lean_object* v___x_4381_; lean_object* v___x_4382_; 
v___x_4381_ = l_Std_Http_Header_Name_keepAlive;
v___x_4382_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4382_, 0, v___x_4381_);
return v___x_4382_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__23(void){
_start:
{
lean_object* v___x_4383_; lean_object* v___x_4384_; 
v___x_4383_ = l_Std_Http_Header_Name_setCookie;
v___x_4384_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4384_, 0, v___x_4383_);
return v___x_4384_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__24(void){
_start:
{
lean_object* v___x_4385_; lean_object* v___x_4386_; 
v___x_4385_ = l_Std_Http_Header_Name_connection;
v___x_4386_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4386_, 0, v___x_4385_);
return v___x_4386_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__25(void){
_start:
{
lean_object* v___x_4387_; lean_object* v___x_4388_; 
v___x_4387_ = l_Std_Http_Header_Name_userAgent;
v___x_4388_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4388_, 0, v___x_4387_);
return v___x_4388_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__27(void){
_start:
{
lean_object* v___x_4391_; lean_object* v___x_4392_; 
v___x_4391_ = l_Std_Http_Header_Name_location;
v___x_4392_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4392_, 0, v___x_4391_);
return v___x_4392_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__31(void){
_start:
{
lean_object* v___x_4399_; lean_object* v___x_4400_; 
v___x_4399_ = l_Std_Http_Header_Name_referer;
v___x_4400_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4400_, 0, v___x_4399_);
return v___x_4400_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__33(void){
_start:
{
lean_object* v___x_4403_; lean_object* v___x_4404_; 
v___x_4403_ = l_Std_Http_Header_Name_expect;
v___x_4404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4404_, 0, v___x_4403_);
return v___x_4404_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__34(void){
_start:
{
lean_object* v___x_4405_; lean_object* v___x_4406_; 
v___x_4405_ = l_Std_Http_Header_Name_server;
v___x_4406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4406_, 0, v___x_4405_);
return v___x_4406_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__35(void){
_start:
{
lean_object* v___x_4407_; lean_object* v___x_4408_; 
v___x_4407_ = l_Std_Http_Header_Name_origin;
v___x_4408_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4408_, 0, v___x_4407_);
return v___x_4408_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__36(void){
_start:
{
lean_object* v___x_4409_; lean_object* v___x_4410_; 
v___x_4409_ = l_Std_Http_Header_Name_cookie;
v___x_4410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4410_, 0, v___x_4409_);
return v___x_4410_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__37(void){
_start:
{
lean_object* v___x_4411_; lean_object* v___x_4412_; 
v___x_4411_ = l_Std_Http_Header_Name_accept;
v___x_4412_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4412_, 0, v___x_4411_);
return v___x_4412_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__41(void){
_start:
{
lean_object* v___x_4419_; lean_object* v___x_4420_; 
v___x_4419_ = l_Std_Http_Header_Name_date;
v___x_4420_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4420_, 0, v___x_4419_);
return v___x_4420_;
}
}
static lean_object* _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__42(void){
_start:
{
lean_object* v___x_4421_; lean_object* v___x_4422_; 
v___x_4421_ = l_Std_Http_Header_Name_host;
v___x_4422_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4422_, 0, v___x_4421_);
return v___x_4422_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f(lean_object* v_a_4427_, lean_object* v_start_4428_, lean_object* v_n_4429_){
_start:
{
lean_object* v___x_4430_; uint8_t v___x_4431_; 
v___x_4430_ = lean_unsigned_to_nat(2u);
v___x_4431_ = lean_nat_dec_eq(v_n_4429_, v___x_4430_);
if (v___x_4431_ == 0)
{
lean_object* v___x_4432_; uint8_t v___x_4433_; 
v___x_4432_ = lean_unsigned_to_nat(3u);
v___x_4433_ = lean_nat_dec_eq(v_n_4429_, v___x_4432_);
if (v___x_4433_ == 0)
{
lean_object* v___x_4434_; uint8_t v___x_4435_; 
v___x_4434_ = lean_unsigned_to_nat(4u);
v___x_4435_ = lean_nat_dec_eq(v_n_4429_, v___x_4434_);
if (v___x_4435_ == 0)
{
lean_object* v___x_4436_; uint8_t v___x_4437_; 
v___x_4436_ = lean_unsigned_to_nat(5u);
v___x_4437_ = lean_nat_dec_eq(v_n_4429_, v___x_4436_);
if (v___x_4437_ == 0)
{
lean_object* v___x_4438_; uint8_t v___x_4439_; 
v___x_4438_ = lean_unsigned_to_nat(6u);
v___x_4439_ = lean_nat_dec_eq(v_n_4429_, v___x_4438_);
if (v___x_4439_ == 0)
{
lean_object* v___x_4440_; uint8_t v___x_4441_; 
v___x_4440_ = lean_unsigned_to_nat(7u);
v___x_4441_ = lean_nat_dec_eq(v_n_4429_, v___x_4440_);
if (v___x_4441_ == 0)
{
lean_object* v___x_4442_; uint8_t v___x_4443_; 
v___x_4442_ = lean_unsigned_to_nat(8u);
v___x_4443_ = lean_nat_dec_eq(v_n_4429_, v___x_4442_);
if (v___x_4443_ == 0)
{
lean_object* v___x_4444_; uint8_t v___x_4445_; 
v___x_4444_ = lean_unsigned_to_nat(10u);
v___x_4445_ = lean_nat_dec_eq(v_n_4429_, v___x_4444_);
if (v___x_4445_ == 0)
{
lean_object* v___x_4446_; uint8_t v___x_4447_; 
v___x_4446_ = lean_unsigned_to_nat(12u);
v___x_4447_ = lean_nat_dec_eq(v_n_4429_, v___x_4446_);
if (v___x_4447_ == 0)
{
lean_object* v___x_4448_; uint8_t v___x_4449_; 
v___x_4448_ = lean_unsigned_to_nat(13u);
v___x_4449_ = lean_nat_dec_eq(v_n_4429_, v___x_4448_);
if (v___x_4449_ == 0)
{
lean_object* v___x_4450_; uint8_t v___x_4451_; 
v___x_4450_ = lean_unsigned_to_nat(14u);
v___x_4451_ = lean_nat_dec_eq(v_n_4429_, v___x_4450_);
if (v___x_4451_ == 0)
{
lean_object* v___x_4452_; uint8_t v___x_4453_; 
v___x_4452_ = lean_unsigned_to_nat(15u);
v___x_4453_ = lean_nat_dec_eq(v_n_4429_, v___x_4452_);
if (v___x_4453_ == 0)
{
lean_object* v___x_4454_; uint8_t v___x_4455_; 
v___x_4454_ = lean_unsigned_to_nat(16u);
v___x_4455_ = lean_nat_dec_eq(v_n_4429_, v___x_4454_);
if (v___x_4455_ == 0)
{
lean_object* v___x_4456_; uint8_t v___x_4457_; 
v___x_4456_ = lean_unsigned_to_nat(17u);
v___x_4457_ = lean_nat_dec_eq(v_n_4429_, v___x_4456_);
if (v___x_4457_ == 0)
{
lean_object* v___x_4458_; uint8_t v___x_4459_; 
v___x_4458_ = lean_unsigned_to_nat(19u);
v___x_4459_ = lean_nat_dec_eq(v_n_4429_, v___x_4458_);
if (v___x_4459_ == 0)
{
lean_object* v___x_4460_; uint8_t v___x_4461_; 
v___x_4460_ = lean_unsigned_to_nat(25u);
v___x_4461_ = lean_nat_dec_eq(v_n_4429_, v___x_4460_);
if (v___x_4461_ == 0)
{
lean_object* v___x_4462_; 
v___x_4462_ = lean_box(0);
return v___x_4462_;
}
else
{
lean_object* v___x_4463_; uint8_t v___x_4464_; 
v___x_4463_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameUpgradeInsecureRequests___closed__0));
v___x_4464_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4463_);
if (v___x_4464_ == 0)
{
lean_object* v___x_4465_; 
v___x_4465_ = lean_box(0);
return v___x_4465_;
}
else
{
lean_object* v___x_4466_; 
v___x_4466_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__0));
return v___x_4466_;
}
}
}
else
{
lean_object* v___x_4467_; uint8_t v___x_4468_; 
v___x_4467_ = l_Std_Http_Header_Name_proxyAuthorization;
v___x_4468_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4467_);
if (v___x_4468_ == 0)
{
lean_object* v___x_4469_; uint8_t v___x_4470_; 
v___x_4469_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameContentDisposition___closed__0));
v___x_4470_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4469_);
if (v___x_4470_ == 0)
{
lean_object* v___x_4471_; 
v___x_4471_ = lean_box(0);
return v___x_4471_;
}
else
{
lean_object* v___x_4472_; 
v___x_4472_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__1));
return v___x_4472_;
}
}
else
{
lean_object* v___x_4473_; 
v___x_4473_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__2, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__2_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__2);
return v___x_4473_;
}
}
}
else
{
lean_object* v___x_4474_; uint8_t v___x_4475_; 
v___x_4474_ = l_Std_Http_Header_Name_transferEncoding;
v___x_4475_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4474_);
if (v___x_4475_ == 0)
{
lean_object* v___x_4476_; uint8_t v___x_4477_; 
v___x_4476_ = l_Std_Http_Header_Name_ifModifiedSince;
v___x_4477_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4476_);
if (v___x_4477_ == 0)
{
lean_object* v___x_4478_; 
v___x_4478_ = lean_box(0);
return v___x_4478_;
}
else
{
lean_object* v___x_4479_; 
v___x_4479_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__3, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__3_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__3);
return v___x_4479_;
}
}
else
{
lean_object* v___x_4480_; 
v___x_4480_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__4, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__4_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__4);
return v___x_4480_;
}
}
}
else
{
lean_object* v___x_4481_; uint8_t v___x_4482_; 
v___x_4481_ = l_Std_Http_Header_Name_contentEncoding;
v___x_4482_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4481_);
if (v___x_4482_ == 0)
{
lean_object* v___x_4483_; uint8_t v___x_4484_; 
v___x_4483_ = l_Std_Http_Header_Name_contentLanguage;
v___x_4484_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4483_);
if (v___x_4484_ == 0)
{
lean_object* v___x_4485_; uint8_t v___x_4486_; 
v___x_4485_ = l_Std_Http_Header_Name_contentLocation;
v___x_4486_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4485_);
if (v___x_4486_ == 0)
{
lean_object* v___x_4487_; 
v___x_4487_ = lean_box(0);
return v___x_4487_;
}
else
{
lean_object* v___x_4488_; 
v___x_4488_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__5, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__5_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__5);
return v___x_4488_;
}
}
else
{
lean_object* v___x_4489_; 
v___x_4489_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__6, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__6_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__6);
return v___x_4489_;
}
}
else
{
lean_object* v___x_4490_; 
v___x_4490_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__7, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__7_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__7);
return v___x_4490_;
}
}
}
else
{
lean_object* v___x_4491_; uint8_t v___x_4492_; 
v___x_4491_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptLanguage___closed__0));
v___x_4492_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4491_);
if (v___x_4492_ == 0)
{
lean_object* v___x_4493_; uint8_t v___x_4494_; 
v___x_4493_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptEncoding___closed__0));
v___x_4494_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4493_);
if (v___x_4494_ == 0)
{
lean_object* v___x_4495_; uint8_t v___x_4496_; 
v___x_4495_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameXForwardedFor___closed__0));
v___x_4496_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4495_);
if (v___x_4496_ == 0)
{
lean_object* v___x_4497_; 
v___x_4497_ = lean_box(0);
return v___x_4497_;
}
else
{
lean_object* v___x_4498_; 
v___x_4498_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__8));
return v___x_4498_;
}
}
else
{
lean_object* v___x_4499_; 
v___x_4499_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__9));
return v___x_4499_;
}
}
else
{
lean_object* v___x_4500_; 
v___x_4500_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__10));
return v___x_4500_;
}
}
}
else
{
lean_object* v___x_4501_; uint8_t v___x_4502_; 
v___x_4501_ = l_Std_Http_Header_Name_contentLength;
v___x_4502_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4501_);
if (v___x_4502_ == 0)
{
lean_object* v___x_4503_; uint8_t v___x_4504_; 
v___x_4503_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchDest___closed__0));
v___x_4504_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4503_);
if (v___x_4504_ == 0)
{
lean_object* v___x_4505_; uint8_t v___x_4506_; 
v___x_4505_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchMode___closed__0));
v___x_4506_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4505_);
if (v___x_4506_ == 0)
{
lean_object* v___x_4507_; uint8_t v___x_4508_; 
v___x_4507_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchSite___closed__0));
v___x_4508_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4507_);
if (v___x_4508_ == 0)
{
lean_object* v___x_4509_; uint8_t v___x_4510_; 
v___x_4509_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameSecFetchUser___closed__0));
v___x_4510_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4509_);
if (v___x_4510_ == 0)
{
lean_object* v___x_4511_; 
v___x_4511_ = lean_box(0);
return v___x_4511_;
}
else
{
lean_object* v___x_4512_; 
v___x_4512_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__11));
return v___x_4512_;
}
}
else
{
lean_object* v___x_4513_; 
v___x_4513_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__12));
return v___x_4513_;
}
}
else
{
lean_object* v___x_4514_; 
v___x_4514_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__13));
return v___x_4514_;
}
}
else
{
lean_object* v___x_4515_; 
v___x_4515_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__14));
return v___x_4515_;
}
}
else
{
lean_object* v___x_4516_; 
v___x_4516_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__15, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__15_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__15);
return v___x_4516_;
}
}
}
else
{
lean_object* v___x_4517_; uint8_t v___x_4518_; 
v___x_4517_ = l_Std_Http_Header_Name_authorization;
v___x_4518_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4517_);
if (v___x_4518_ == 0)
{
lean_object* v___x_4519_; uint8_t v___x_4520_; 
v___x_4519_ = l_Std_Http_Header_Name_lastModified;
v___x_4520_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4519_);
if (v___x_4520_ == 0)
{
lean_object* v___x_4521_; uint8_t v___x_4522_; 
v___x_4521_ = l_Std_Http_Header_Name_ifNoneMatch;
v___x_4522_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4521_);
if (v___x_4522_ == 0)
{
lean_object* v___x_4523_; uint8_t v___x_4524_; 
v___x_4523_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameCacheControl___closed__0));
v___x_4524_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4523_);
if (v___x_4524_ == 0)
{
lean_object* v___x_4525_; uint8_t v___x_4526_; 
v___x_4525_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameAcceptRanges___closed__0));
v___x_4526_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4525_);
if (v___x_4526_ == 0)
{
lean_object* v___x_4527_; 
v___x_4527_ = lean_box(0);
return v___x_4527_;
}
else
{
lean_object* v___x_4528_; 
v___x_4528_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__16));
return v___x_4528_;
}
}
else
{
lean_object* v___x_4529_; 
v___x_4529_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__17));
return v___x_4529_;
}
}
else
{
lean_object* v___x_4530_; 
v___x_4530_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__18, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__18_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__18);
return v___x_4530_;
}
}
else
{
lean_object* v___x_4531_; 
v___x_4531_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__19, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__19_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__19);
return v___x_4531_;
}
}
else
{
lean_object* v___x_4532_; 
v___x_4532_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__20, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__20_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__20);
return v___x_4532_;
}
}
}
else
{
lean_object* v___x_4533_; uint8_t v___x_4534_; 
v___x_4533_ = l_Std_Http_Header_Name_contentType;
v___x_4534_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4533_);
if (v___x_4534_ == 0)
{
lean_object* v___x_4535_; 
v___x_4535_ = lean_box(0);
return v___x_4535_;
}
else
{
lean_object* v___x_4536_; 
v___x_4536_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__21, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__21_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__21);
return v___x_4536_;
}
}
}
else
{
lean_object* v___x_4537_; uint8_t v___x_4538_; 
v___x_4537_ = l_Std_Http_Header_Name_userAgent;
v___x_4538_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4537_);
if (v___x_4538_ == 0)
{
lean_object* v___x_4539_; uint8_t v___x_4540_; 
v___x_4539_ = l_Std_Http_Header_Name_connection;
v___x_4540_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4539_);
if (v___x_4540_ == 0)
{
lean_object* v___x_4541_; uint8_t v___x_4542_; 
v___x_4541_ = l_Std_Http_Header_Name_setCookie;
v___x_4542_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4541_);
if (v___x_4542_ == 0)
{
lean_object* v___x_4543_; uint8_t v___x_4544_; 
v___x_4543_ = l_Std_Http_Header_Name_keepAlive;
v___x_4544_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4543_);
if (v___x_4544_ == 0)
{
lean_object* v___x_4545_; 
v___x_4545_ = lean_box(0);
return v___x_4545_;
}
else
{
lean_object* v___x_4546_; 
v___x_4546_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__22, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__22_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__22);
return v___x_4546_;
}
}
else
{
lean_object* v___x_4547_; 
v___x_4547_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__23, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__23_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__23);
return v___x_4547_;
}
}
else
{
lean_object* v___x_4548_; 
v___x_4548_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__24, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__24_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__24);
return v___x_4548_;
}
}
else
{
lean_object* v___x_4549_; 
v___x_4549_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__25, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__25_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__25);
return v___x_4549_;
}
}
}
else
{
lean_object* v___x_4550_; uint8_t v___x_4551_; 
v___x_4550_ = l_Std_Http_Header_Name_location;
v___x_4551_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4550_);
if (v___x_4551_ == 0)
{
lean_object* v___x_4552_; uint8_t v___x_4553_; 
v___x_4552_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_namePriority___closed__0));
v___x_4553_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4552_);
if (v___x_4553_ == 0)
{
lean_object* v___x_4554_; 
v___x_4554_ = lean_box(0);
return v___x_4554_;
}
else
{
lean_object* v___x_4555_; 
v___x_4555_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__26));
return v___x_4555_;
}
}
else
{
lean_object* v___x_4556_; 
v___x_4556_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__27, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__27_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__27);
return v___x_4556_;
}
}
}
else
{
lean_object* v___x_4557_; uint8_t v___x_4558_; 
v___x_4557_ = l_Std_Http_Header_Name_referer;
v___x_4558_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4557_);
if (v___x_4558_ == 0)
{
lean_object* v___x_4559_; uint8_t v___x_4560_; 
v___x_4559_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameUpgrade___closed__0));
v___x_4560_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4559_);
if (v___x_4560_ == 0)
{
lean_object* v___x_4561_; uint8_t v___x_4562_; 
v___x_4561_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameTrailer___closed__0));
v___x_4562_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4561_);
if (v___x_4562_ == 0)
{
lean_object* v___x_4563_; uint8_t v___x_4564_; 
v___x_4563_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameExpires___closed__0));
v___x_4564_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4563_);
if (v___x_4564_ == 0)
{
lean_object* v___x_4565_; 
v___x_4565_ = lean_box(0);
return v___x_4565_;
}
else
{
lean_object* v___x_4566_; 
v___x_4566_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__28));
return v___x_4566_;
}
}
else
{
lean_object* v___x_4567_; 
v___x_4567_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__29));
return v___x_4567_;
}
}
else
{
lean_object* v___x_4568_; 
v___x_4568_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__30));
return v___x_4568_;
}
}
else
{
lean_object* v___x_4569_; 
v___x_4569_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__31, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__31_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__31);
return v___x_4569_;
}
}
}
else
{
lean_object* v___x_4570_; uint8_t v___x_4571_; 
v___x_4570_ = l_Std_Http_Header_Name_accept;
v___x_4571_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4570_);
if (v___x_4571_ == 0)
{
lean_object* v___x_4572_; uint8_t v___x_4573_; 
v___x_4572_ = l_Std_Http_Header_Name_cookie;
v___x_4573_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4572_);
if (v___x_4573_ == 0)
{
lean_object* v___x_4574_; uint8_t v___x_4575_; 
v___x_4574_ = l_Std_Http_Header_Name_origin;
v___x_4575_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4574_);
if (v___x_4575_ == 0)
{
lean_object* v___x_4576_; uint8_t v___x_4577_; 
v___x_4576_ = l_Std_Http_Header_Name_server;
v___x_4577_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4576_);
if (v___x_4577_ == 0)
{
lean_object* v___x_4578_; uint8_t v___x_4579_; 
v___x_4578_ = l_Std_Http_Header_Name_expect;
v___x_4579_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4578_);
if (v___x_4579_ == 0)
{
lean_object* v___x_4580_; uint8_t v___x_4581_; 
v___x_4580_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_namePragma___closed__0));
v___x_4581_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4580_);
if (v___x_4581_ == 0)
{
lean_object* v___x_4582_; 
v___x_4582_ = lean_box(0);
return v___x_4582_;
}
else
{
lean_object* v___x_4583_; 
v___x_4583_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__32));
return v___x_4583_;
}
}
else
{
lean_object* v___x_4584_; 
v___x_4584_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__33, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__33_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__33);
return v___x_4584_;
}
}
else
{
lean_object* v___x_4585_; 
v___x_4585_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__34, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__34_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__34);
return v___x_4585_;
}
}
else
{
lean_object* v___x_4586_; 
v___x_4586_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__35, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__35_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__35);
return v___x_4586_;
}
}
else
{
lean_object* v___x_4587_; 
v___x_4587_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__36, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__36_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__36);
return v___x_4587_;
}
}
else
{
lean_object* v___x_4588_; 
v___x_4588_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__37, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__37_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__37);
return v___x_4588_;
}
}
}
else
{
lean_object* v___x_4589_; uint8_t v___x_4590_; 
v___x_4589_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameRange___closed__0));
v___x_4590_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4589_);
if (v___x_4590_ == 0)
{
lean_object* v___x_4591_; 
v___x_4591_ = lean_box(0);
return v___x_4591_;
}
else
{
lean_object* v___x_4592_; 
v___x_4592_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__38));
return v___x_4592_;
}
}
}
else
{
lean_object* v___x_4593_; uint8_t v___x_4594_; 
v___x_4593_ = l_Std_Http_Header_Name_host;
v___x_4594_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4593_);
if (v___x_4594_ == 0)
{
lean_object* v___x_4595_; uint8_t v___x_4596_; 
v___x_4595_ = l_Std_Http_Header_Name_date;
v___x_4596_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4595_);
if (v___x_4596_ == 0)
{
lean_object* v___x_4597_; uint8_t v___x_4598_; 
v___x_4597_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameEtag___closed__0));
v___x_4598_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4597_);
if (v___x_4598_ == 0)
{
lean_object* v___x_4599_; uint8_t v___x_4600_; 
v___x_4599_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameVary___closed__0));
v___x_4600_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4599_);
if (v___x_4600_ == 0)
{
lean_object* v___x_4601_; 
v___x_4601_ = lean_box(0);
return v___x_4601_;
}
else
{
lean_object* v___x_4602_; 
v___x_4602_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__39));
return v___x_4602_;
}
}
else
{
lean_object* v___x_4603_; 
v___x_4603_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__40));
return v___x_4603_;
}
}
else
{
lean_object* v___x_4604_; 
v___x_4604_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__41, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__41_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__41);
return v___x_4604_;
}
}
else
{
lean_object* v___x_4605_; 
v___x_4605_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__42, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__42_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__42);
return v___x_4605_;
}
}
}
else
{
lean_object* v___x_4606_; uint8_t v___x_4607_; 
v___x_4606_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameDnt___closed__0));
v___x_4607_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4606_);
if (v___x_4607_ == 0)
{
lean_object* v___x_4608_; 
v___x_4608_ = lean_box(0);
return v___x_4608_;
}
else
{
lean_object* v___x_4609_; 
v___x_4609_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__43));
return v___x_4609_;
}
}
}
else
{
lean_object* v___x_4610_; uint8_t v___x_4611_; 
v___x_4610_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameTe___closed__0));
v___x_4611_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___lam__0(v_a_4427_, v_start_4428_, v___x_4610_);
if (v___x_4611_ == 0)
{
lean_object* v___x_4612_; 
v___x_4612_ = lean_box(0);
return v___x_4612_;
}
else
{
lean_object* v___x_4613_; 
v___x_4613_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___closed__44));
return v___x_4613_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f___boxed(lean_object* v_a_4614_, lean_object* v_start_4615_, lean_object* v_n_4616_){
_start:
{
lean_object* v_res_4617_; 
v_res_4617_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f(v_a_4614_, v_start_4615_, v_n_4616_);
lean_dec(v_n_4616_);
lean_dec(v_start_4615_);
lean_dec_ref(v_a_4614_);
return v_res_4617_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameOfBytes_x3f(lean_object* v_a_4618_, lean_object* v_start_4619_, lean_object* v_stop_4620_){
_start:
{
lean_object* v_n_4621_; lean_object* v___x_4622_; 
v_n_4621_ = lean_nat_sub(v_stop_4620_, v_start_4619_);
v___x_4622_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_knownName_x3f(v_a_4618_, v_start_4619_, v_n_4621_);
lean_dec(v_n_4621_);
if (lean_obj_tag(v___x_4622_) == 0)
{
lean_object* v___x_4623_; lean_object* v___x_4624_; 
v___x_4623_ = l_ByteArray_extract(v_a_4618_, v_start_4619_, v_stop_4620_);
v___x_4624_ = l_Std_Http_Header_Name_ofAsciiBytes_x3f(v___x_4623_);
return v___x_4624_;
}
else
{
lean_dec(v_start_4619_);
return v___x_4622_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameOfBytes_x3f___boxed(lean_object* v_a_4625_, lean_object* v_start_4626_, lean_object* v_stop_4627_){
_start:
{
lean_object* v_res_4628_; 
v_res_4628_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameOfBytes_x3f(v_a_4625_, v_start_4626_, v_stop_4627_);
lean_dec(v_stop_4627_);
lean_dec_ref(v_a_4625_);
return v_res_4628_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_valueOfBytes_x3f(lean_object* v_a_4631_, lean_object* v_start_4632_, lean_object* v_stop_4633_){
_start:
{
lean_object* v_stop_x27_4634_; uint8_t v___x_4635_; 
lean_inc(v_stop_4633_);
v_stop_x27_4634_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_trimWhitespaceEnd(v_a_4631_, v_start_4632_, v_stop_4633_);
v___x_4635_ = lean_nat_dec_eq(v_stop_x27_4634_, v_start_4632_);
if (v___x_4635_ == 0)
{
lean_object* v___x_4636_; lean_object* v___x_4650_; lean_object* v___x_4651_; lean_object* v___x_4652_; uint8_t v___x_4653_; 
lean_inc(v_start_4632_);
v___x_4636_ = l_ByteArray_extract(v_a_4631_, v_start_4632_, v_stop_x27_4634_);
lean_dec(v_stop_x27_4634_);
lean_inc_ref(v___x_4636_);
v___x_4650_ = lean_byte_array_data(v___x_4636_);
v___x_4651_ = lean_unsigned_to_nat(0u);
v___x_4652_ = lean_array_get_size(v___x_4650_);
v___x_4653_ = lean_nat_dec_lt(v___x_4651_, v___x_4652_);
if (v___x_4653_ == 0)
{
lean_object* v___x_4654_; 
lean_dec_ref(v___x_4650_);
lean_inc_ref(v___x_4636_);
v___x_4654_ = l_Std_Http_Header_Value_ofAsciiBytes_x3f___cold(v___x_4636_);
if (lean_obj_tag(v___x_4654_) == 0)
{
goto v___jp_4637_;
}
else
{
lean_dec_ref(v___x_4636_);
lean_dec(v_stop_4633_);
lean_dec(v_start_4632_);
return v___x_4654_;
}
}
else
{
size_t v___x_4655_; size_t v___x_4656_; uint8_t v___x_4657_; 
v___x_4655_ = ((size_t)0ULL);
v___x_4656_ = lean_usize_of_nat(v___x_4652_);
v___x_4657_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Header_Value_ofAsciiBytes_x3f_spec__1(v___x_4650_, v___x_4655_, v___x_4656_);
if (v___x_4657_ == 0)
{
uint8_t v___x_4658_; 
v___x_4658_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Header_Value_ofAsciiBytes_x3f_spec__0(v___x_4653_, v___x_4650_, v___x_4655_, v___x_4656_);
if (v___x_4658_ == 0)
{
uint32_t v___y_4663_; uint32_t v___y_4678_; lean_object* v___x_4681_; uint8_t v___x_4682_; uint32_t v___x_4683_; uint32_t v___x_4684_; uint8_t v___x_4685_; 
v___x_4681_ = lean_array_fget_borrowed(v___x_4650_, v___x_4651_);
v___x_4682_ = lean_unbox(v___x_4681_);
v___x_4683_ = lean_uint8_to_uint32(v___x_4682_);
v___x_4684_ = 33;
v___x_4685_ = lean_uint32_dec_le(v___x_4684_, v___x_4683_);
if (v___x_4685_ == 0)
{
v___y_4678_ = v___x_4683_;
goto v___jp_4677_;
}
else
{
uint32_t v___x_4686_; uint8_t v___x_4687_; 
v___x_4686_ = 126;
v___x_4687_ = lean_uint32_dec_le(v___x_4683_, v___x_4686_);
if (v___x_4687_ == 0)
{
v___y_4678_ = v___x_4683_;
goto v___jp_4677_;
}
else
{
goto v___jp_4666_;
}
}
v___jp_4659_:
{
lean_object* v___x_4660_; lean_object* v___x_4661_; 
v___x_4660_ = lean_string_from_utf8_unchecked(v___x_4636_);
v___x_4661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4661_, 0, v___x_4660_);
return v___x_4661_;
}
v___jp_4662_:
{
uint32_t v___x_4664_; uint8_t v___x_4665_; 
v___x_4664_ = 128;
v___x_4665_ = lean_uint32_dec_le(v___x_4664_, v___y_4663_);
if (v___x_4665_ == 0)
{
goto v___jp_4637_;
}
else
{
lean_dec(v_stop_4633_);
lean_dec(v_start_4632_);
goto v___jp_4659_;
}
}
v___jp_4666_:
{
lean_object* v___x_4667_; lean_object* v___x_4668_; uint8_t v___x_4669_; 
v___x_4667_ = lean_unsigned_to_nat(1u);
v___x_4668_ = lean_nat_sub(v___x_4652_, v___x_4667_);
v___x_4669_ = lean_nat_dec_lt(v___x_4668_, v___x_4652_);
if (v___x_4669_ == 0)
{
lean_dec(v___x_4668_);
lean_dec_ref(v___x_4650_);
lean_dec(v_stop_4633_);
lean_dec(v_start_4632_);
goto v___jp_4659_;
}
else
{
lean_object* v___x_4670_; uint8_t v___x_4671_; uint32_t v___x_4672_; uint32_t v___x_4673_; uint8_t v___x_4674_; 
v___x_4670_ = lean_array_fget(v___x_4650_, v___x_4668_);
lean_dec(v___x_4668_);
lean_dec_ref(v___x_4650_);
v___x_4671_ = lean_unbox(v___x_4670_);
lean_dec(v___x_4670_);
v___x_4672_ = lean_uint8_to_uint32(v___x_4671_);
v___x_4673_ = 33;
v___x_4674_ = lean_uint32_dec_le(v___x_4673_, v___x_4672_);
if (v___x_4674_ == 0)
{
v___y_4663_ = v___x_4672_;
goto v___jp_4662_;
}
else
{
uint32_t v___x_4675_; uint8_t v___x_4676_; 
v___x_4675_ = 126;
v___x_4676_ = lean_uint32_dec_le(v___x_4672_, v___x_4675_);
if (v___x_4676_ == 0)
{
v___y_4663_ = v___x_4672_;
goto v___jp_4662_;
}
else
{
lean_dec(v_stop_4633_);
lean_dec(v_start_4632_);
goto v___jp_4659_;
}
}
}
}
v___jp_4677_:
{
uint32_t v___x_4679_; uint8_t v___x_4680_; 
v___x_4679_ = 128;
v___x_4680_ = lean_uint32_dec_le(v___x_4679_, v___y_4678_);
if (v___x_4680_ == 0)
{
lean_dec_ref(v___x_4650_);
goto v___jp_4637_;
}
else
{
goto v___jp_4666_;
}
}
}
else
{
lean_dec_ref(v___x_4650_);
goto v___jp_4637_;
}
}
else
{
lean_dec_ref(v___x_4650_);
goto v___jp_4637_;
}
}
v___jp_4637_:
{
uint8_t v___x_4638_; 
v___x_4638_ = lean_string_validate_utf8(v___x_4636_);
if (v___x_4638_ == 0)
{
lean_object* v___x_4639_; lean_object* v___x_4640_; lean_object* v___x_4641_; lean_object* v___x_4642_; lean_object* v___x_4643_; lean_object* v___x_4644_; lean_object* v___x_4645_; lean_object* v___x_4646_; lean_object* v___x_4647_; 
lean_dec_ref(v___x_4636_);
v___x_4639_ = l_ByteArray_extract(v_a_4631_, v_start_4632_, v_stop_4633_);
lean_dec(v_stop_4633_);
v___x_4640_ = lean_unsigned_to_nat(0u);
v___x_4641_ = ((lean_object*)(l_Std_Http_Protocol_H1_parseSingleHeader___closed__0));
v___x_4642_ = l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go(v___x_4639_, v___x_4640_, v___x_4641_);
lean_dec_ref(v___x_4639_);
v___x_4643_ = lean_string_utf8_byte_size(v___x_4642_);
lean_inc_ref(v___x_4642_);
v___x_4644_ = l_String_Slice_Pos_revSkipWhile___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__0___flat(v___x_4642_, v___x_4640_, v___x_4643_, v___x_4643_);
v___x_4645_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4645_, 0, v___x_4642_);
lean_ctor_set(v___x_4645_, 1, v___x_4640_);
lean_ctor_set(v___x_4645_, 2, v___x_4644_);
v___x_4646_ = l_String_Slice_toString(v___x_4645_);
lean_dec_ref_known(v___x_4645_, 3);
v___x_4647_ = l_Std_Http_Header_Value_ofString_x3f(v___x_4646_);
return v___x_4647_;
}
else
{
lean_object* v___x_4648_; lean_object* v___x_4649_; 
lean_dec(v_stop_4633_);
lean_dec(v_start_4632_);
v___x_4648_ = lean_string_from_utf8_unchecked(v___x_4636_);
v___x_4649_ = l_Std_Http_Header_Value_ofString_x3f(v___x_4648_);
return v___x_4649_;
}
}
}
else
{
lean_object* v___x_4688_; 
lean_dec(v_stop_x27_4634_);
lean_dec(v_stop_4633_);
lean_dec(v_start_4632_);
v___x_4688_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_valueOfBytes_x3f___closed__0));
return v___x_4688_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_valueOfBytes_x3f___boxed(lean_object* v_a_4689_, lean_object* v_start_4690_, lean_object* v_stop_4691_){
_start:
{
lean_object* v_res_4692_; 
v_res_4692_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_valueOfBytes_x3f(v_a_4689_, v_start_4690_, v_stop_4691_);
lean_dec_ref(v_a_4689_);
return v_res_4692_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseHeaderField(lean_object* v_limits_4693_, lean_object* v_a_4694_){
_start:
{
lean_object* v_array_4695_; lean_object* v_idx_4696_; lean_object* v_pos_4698_; lean_object* v_pos_4702_; lean_object* v_pos_4706_; lean_object* v___y_4710_; lean_object* v___y_4714_; lean_object* v___y_4715_; lean_object* v_pos_4716_; lean_object* v___y_4767_; lean_object* v___y_4768_; lean_object* v___y_4769_; lean_object* v___y_4770_; lean_object* v___y_4781_; lean_object* v___y_4782_; lean_object* v___y_4783_; lean_object* v___y_4784_; lean_object* v___y_4785_; lean_object* v___y_4793_; lean_object* v___y_4794_; lean_object* v___y_4795_; lean_object* v___y_4796_; lean_object* v___y_4797_; lean_object* v___y_4798_; lean_object* v___y_4807_; lean_object* v___y_4808_; lean_object* v___y_4809_; lean_object* v___y_4810_; lean_object* v_lower_4811_; lean_object* v_upper_4812_; lean_object* v___y_4818_; lean_object* v___y_4819_; lean_object* v___y_4820_; lean_object* v___y_4821_; lean_object* v___y_4822_; lean_object* v___y_4823_; lean_object* v___y_4826_; lean_object* v___y_4827_; lean_object* v___y_4828_; lean_object* v___y_4829_; lean_object* v___y_4830_; lean_object* v___y_4835_; lean_object* v___y_4836_; lean_object* v___y_4837_; lean_object* v___y_4838_; lean_object* v___y_4839_; lean_object* v___y_4840_; lean_object* v___y_4848_; lean_object* v___y_4849_; lean_object* v___y_4850_; lean_object* v___y_4851_; lean_object* v___y_4852_; lean_object* v___y_4853_; lean_object* v___y_4862_; lean_object* v___y_4863_; lean_object* v___y_4864_; lean_object* v_array_4865_; lean_object* v_idx_4866_; lean_object* v___y_4871_; lean_object* v___y_4872_; lean_object* v___y_4873_; lean_object* v___y_4874_; lean_object* v___y_4875_; lean_object* v___y_4876_; lean_object* v___y_4886_; lean_object* v___y_4887_; lean_object* v___y_4888_; lean_object* v___y_4889_; lean_object* v___y_4890_; lean_object* v___y_4891_; lean_object* v___y_4892_; lean_object* v___y_4899_; lean_object* v___y_4900_; lean_object* v___y_4901_; lean_object* v___y_4902_; lean_object* v___y_4903_; lean_object* v___y_4904_; lean_object* v___y_4905_; lean_object* v___y_4906_; lean_object* v___y_4915_; lean_object* v___y_4916_; lean_object* v___y_4917_; lean_object* v___y_4918_; lean_object* v_array_4919_; lean_object* v_idx_4920_; lean_object* v___y_4935_; lean_object* v___y_4936_; lean_object* v___y_4937_; lean_object* v___y_4938_; lean_object* v___y_4939_; uint32_t v___y_4940_; lean_object* v___y_4941_; lean_object* v___y_4947_; lean_object* v___y_4948_; lean_object* v___y_4949_; lean_object* v___y_4950_; lean_object* v___y_4951_; uint32_t v___y_4952_; lean_object* v___y_4953_; lean_object* v___y_4959_; lean_object* v___y_4960_; lean_object* v___y_4961_; lean_object* v___y_4962_; lean_object* v___y_4963_; lean_object* v___y_4964_; lean_object* v_lower_4965_; lean_object* v_upper_4966_; lean_object* v___y_5009_; lean_object* v___y_5010_; lean_object* v___y_5011_; lean_object* v___y_5012_; lean_object* v___y_5013_; lean_object* v___y_5014_; lean_object* v___y_5015_; lean_object* v___y_5016_; lean_object* v___y_5019_; lean_object* v___y_5020_; lean_object* v___y_5021_; lean_object* v___y_5022_; lean_object* v___y_5023_; lean_object* v___y_5024_; lean_object* v___y_5025_; lean_object* v___y_5034_; lean_object* v___y_5035_; lean_object* v___y_5036_; lean_object* v___y_5037_; lean_object* v___y_5038_; lean_object* v___y_5039_; lean_object* v___y_5040_; lean_object* v___y_5041_; lean_object* v___y_5049_; lean_object* v___y_5050_; lean_object* v___y_5051_; lean_object* v___y_5052_; lean_object* v___y_5053_; lean_object* v___y_5054_; lean_object* v___y_5055_; lean_object* v___y_5056_; lean_object* v_pos_5065_; lean_object* v___x_5074_; uint8_t v___x_5075_; 
v_array_4695_ = lean_ctor_get(v_a_4694_, 0);
v_idx_4696_ = lean_ctor_get(v_a_4694_, 1);
v___x_5074_ = lean_byte_array_size(v_array_4695_);
v___x_5075_ = lean_nat_dec_lt(v_idx_4696_, v___x_5074_);
if (v___x_5075_ == 0)
{
v_pos_5065_ = v_a_4694_;
goto v___jp_5064_;
}
else
{
lean_object* v_pos_5077_; uint8_t v___x_5099_; uint8_t v___x_5100_; uint8_t v___x_5101_; 
v___x_5099_ = lean_byte_array_fget(v_array_4695_, v_idx_4696_);
v___x_5100_ = 13;
v___x_5101_ = lean_uint8_dec_eq(v___x_5099_, v___x_5100_);
if (v___x_5101_ == 0)
{
uint8_t v___x_5102_; uint8_t v___x_5103_; 
v___x_5102_ = 10;
v___x_5103_ = lean_uint8_dec_eq(v___x_5099_, v___x_5102_);
if (v___x_5103_ == 0)
{
v_pos_5065_ = v_a_4694_;
goto v___jp_5064_;
}
else
{
v_pos_5077_ = v_a_4694_;
goto v___jp_5076_;
}
}
else
{
v_pos_5077_ = v_a_4694_;
goto v___jp_5076_;
}
v___jp_5076_:
{
lean_object* v___x_5078_; lean_object* v___x_5079_; 
v___x_5078_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_5079_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_5078_, v_pos_5077_);
if (lean_obj_tag(v___x_5079_) == 0)
{
lean_object* v_pos_5080_; lean_object* v___x_5082_; uint8_t v_isShared_5083_; uint8_t v_isSharedCheck_5088_; 
v_pos_5080_ = lean_ctor_get(v___x_5079_, 0);
v_isSharedCheck_5088_ = !lean_is_exclusive(v___x_5079_);
if (v_isSharedCheck_5088_ == 0)
{
lean_object* v_unused_5089_; 
v_unused_5089_ = lean_ctor_get(v___x_5079_, 1);
lean_dec(v_unused_5089_);
v___x_5082_ = v___x_5079_;
v_isShared_5083_ = v_isSharedCheck_5088_;
goto v_resetjp_5081_;
}
else
{
lean_inc(v_pos_5080_);
lean_dec(v___x_5079_);
v___x_5082_ = lean_box(0);
v_isShared_5083_ = v_isSharedCheck_5088_;
goto v_resetjp_5081_;
}
v_resetjp_5081_:
{
lean_object* v___x_5084_; lean_object* v___x_5086_; 
v___x_5084_ = lean_box(0);
if (v_isShared_5083_ == 0)
{
lean_ctor_set(v___x_5082_, 1, v___x_5084_);
v___x_5086_ = v___x_5082_;
goto v_reusejp_5085_;
}
else
{
lean_object* v_reuseFailAlloc_5087_; 
v_reuseFailAlloc_5087_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5087_, 0, v_pos_5080_);
lean_ctor_set(v_reuseFailAlloc_5087_, 1, v___x_5084_);
v___x_5086_ = v_reuseFailAlloc_5087_;
goto v_reusejp_5085_;
}
v_reusejp_5085_:
{
return v___x_5086_;
}
}
}
else
{
lean_object* v_pos_5090_; lean_object* v_err_5091_; lean_object* v___x_5093_; uint8_t v_isShared_5094_; uint8_t v_isSharedCheck_5098_; 
v_pos_5090_ = lean_ctor_get(v___x_5079_, 0);
v_err_5091_ = lean_ctor_get(v___x_5079_, 1);
v_isSharedCheck_5098_ = !lean_is_exclusive(v___x_5079_);
if (v_isSharedCheck_5098_ == 0)
{
v___x_5093_ = v___x_5079_;
v_isShared_5094_ = v_isSharedCheck_5098_;
goto v_resetjp_5092_;
}
else
{
lean_inc(v_err_5091_);
lean_inc(v_pos_5090_);
lean_dec(v___x_5079_);
v___x_5093_ = lean_box(0);
v_isShared_5094_ = v_isSharedCheck_5098_;
goto v_resetjp_5092_;
}
v_resetjp_5092_:
{
lean_object* v___x_5096_; 
if (v_isShared_5094_ == 0)
{
v___x_5096_ = v___x_5093_;
goto v_reusejp_5095_;
}
else
{
lean_object* v_reuseFailAlloc_5097_; 
v_reuseFailAlloc_5097_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5097_, 0, v_pos_5090_);
lean_ctor_set(v_reuseFailAlloc_5097_, 1, v_err_5091_);
v___x_5096_ = v_reuseFailAlloc_5097_;
goto v_reusejp_5095_;
}
v_reusejp_5095_:
{
return v___x_5096_;
}
}
}
}
}
v___jp_4697_:
{
lean_object* v___x_4699_; lean_object* v___x_4700_; 
v___x_4699_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__1));
v___x_4700_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4700_, 0, v_pos_4698_);
lean_ctor_set(v___x_4700_, 1, v___x_4699_);
return v___x_4700_;
}
v___jp_4701_:
{
lean_object* v___x_4703_; lean_object* v___x_4704_; 
v___x_4703_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_4704_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4704_, 0, v_pos_4702_);
lean_ctor_set(v___x_4704_, 1, v___x_4703_);
return v___x_4704_;
}
v___jp_4705_:
{
lean_object* v___x_4707_; lean_object* v___x_4708_; 
v___x_4707_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_4708_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4708_, 0, v_pos_4706_);
lean_ctor_set(v___x_4708_, 1, v___x_4707_);
return v___x_4708_;
}
v___jp_4709_:
{
lean_object* v___x_4711_; lean_object* v___x_4712_; 
v___x_4711_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__3));
v___x_4712_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4712_, 0, v___y_4710_);
lean_ctor_set(v___x_4712_, 1, v___x_4711_);
return v___x_4712_;
}
v___jp_4713_:
{
lean_object* v___x_4717_; lean_object* v___x_4718_; 
lean_inc_ref(v___y_4715_);
v___x_4717_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4717_, 0, v___y_4715_);
v___x_4718_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_checkFieldValueLength(v_limits_4693_, v___x_4717_, v_pos_4716_);
lean_dec_ref_known(v___x_4717_, 1);
if (lean_obj_tag(v___x_4718_) == 0)
{
lean_object* v_pos_4719_; lean_object* v___x_4720_; lean_object* v___x_4721_; 
v_pos_4719_ = lean_ctor_get(v___x_4718_, 0);
lean_inc(v_pos_4719_);
lean_dec_ref_known(v___x_4718_, 2);
v___x_4720_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_4721_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_4720_, v_pos_4719_);
if (lean_obj_tag(v___x_4721_) == 0)
{
lean_object* v_pos_4722_; lean_object* v___x_4724_; uint8_t v_isShared_4725_; uint8_t v_isSharedCheck_4746_; 
v_pos_4722_ = lean_ctor_get(v___x_4721_, 0);
v_isSharedCheck_4746_ = !lean_is_exclusive(v___x_4721_);
if (v_isSharedCheck_4746_ == 0)
{
lean_object* v_unused_4747_; 
v_unused_4747_ = lean_ctor_get(v___x_4721_, 1);
lean_dec(v_unused_4747_);
v___x_4724_ = v___x_4721_;
v_isShared_4725_ = v_isSharedCheck_4746_;
goto v_resetjp_4723_;
}
else
{
lean_inc(v_pos_4722_);
lean_dec(v___x_4721_);
v___x_4724_ = lean_box(0);
v_isShared_4725_ = v_isSharedCheck_4746_;
goto v_resetjp_4723_;
}
v_resetjp_4723_:
{
lean_object* v_byteArray_4726_; lean_object* v_start_4727_; lean_object* v_stop_4728_; lean_object* v___x_4729_; 
v_byteArray_4726_ = lean_ctor_get(v___y_4714_, 0);
lean_inc_ref(v_byteArray_4726_);
v_start_4727_ = lean_ctor_get(v___y_4714_, 1);
lean_inc(v_start_4727_);
v_stop_4728_ = lean_ctor_get(v___y_4714_, 2);
lean_inc(v_stop_4728_);
lean_dec_ref(v___y_4714_);
v___x_4729_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameOfBytes_x3f(v_byteArray_4726_, v_start_4727_, v_stop_4728_);
lean_dec(v_stop_4728_);
if (lean_obj_tag(v___x_4729_) == 0)
{
lean_dec_ref(v_byteArray_4726_);
lean_del_object(v___x_4724_);
lean_dec_ref(v___y_4715_);
v___y_4710_ = v_pos_4722_;
goto v___jp_4709_;
}
else
{
lean_object* v_val_4730_; lean_object* v_start_4731_; lean_object* v_stop_4732_; lean_object* v___x_4733_; 
v_val_4730_ = lean_ctor_get(v___x_4729_, 0);
lean_inc(v_val_4730_);
lean_dec_ref_known(v___x_4729_, 1);
v_start_4731_ = lean_ctor_get(v___y_4715_, 1);
lean_inc(v_start_4731_);
v_stop_4732_ = lean_ctor_get(v___y_4715_, 2);
lean_inc(v_stop_4732_);
lean_dec_ref(v___y_4715_);
v___x_4733_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_valueOfBytes_x3f(v_byteArray_4726_, v_start_4731_, v_stop_4732_);
lean_dec_ref(v_byteArray_4726_);
if (lean_obj_tag(v___x_4733_) == 0)
{
lean_dec(v_val_4730_);
lean_del_object(v___x_4724_);
v___y_4710_ = v_pos_4722_;
goto v___jp_4709_;
}
else
{
lean_object* v_val_4734_; lean_object* v___x_4736_; uint8_t v_isShared_4737_; uint8_t v_isSharedCheck_4745_; 
v_val_4734_ = lean_ctor_get(v___x_4733_, 0);
v_isSharedCheck_4745_ = !lean_is_exclusive(v___x_4733_);
if (v_isSharedCheck_4745_ == 0)
{
v___x_4736_ = v___x_4733_;
v_isShared_4737_ = v_isSharedCheck_4745_;
goto v_resetjp_4735_;
}
else
{
lean_inc(v_val_4734_);
lean_dec(v___x_4733_);
v___x_4736_ = lean_box(0);
v_isShared_4737_ = v_isSharedCheck_4745_;
goto v_resetjp_4735_;
}
v_resetjp_4735_:
{
lean_object* v___x_4738_; lean_object* v___x_4740_; 
v___x_4738_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4738_, 0, v_val_4730_);
lean_ctor_set(v___x_4738_, 1, v_val_4734_);
if (v_isShared_4737_ == 0)
{
lean_ctor_set(v___x_4736_, 0, v___x_4738_);
v___x_4740_ = v___x_4736_;
goto v_reusejp_4739_;
}
else
{
lean_object* v_reuseFailAlloc_4744_; 
v_reuseFailAlloc_4744_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4744_, 0, v___x_4738_);
v___x_4740_ = v_reuseFailAlloc_4744_;
goto v_reusejp_4739_;
}
v_reusejp_4739_:
{
lean_object* v___x_4742_; 
if (v_isShared_4725_ == 0)
{
lean_ctor_set(v___x_4724_, 1, v___x_4740_);
v___x_4742_ = v___x_4724_;
goto v_reusejp_4741_;
}
else
{
lean_object* v_reuseFailAlloc_4743_; 
v_reuseFailAlloc_4743_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4743_, 0, v_pos_4722_);
lean_ctor_set(v_reuseFailAlloc_4743_, 1, v___x_4740_);
v___x_4742_ = v_reuseFailAlloc_4743_;
goto v_reusejp_4741_;
}
v_reusejp_4741_:
{
return v___x_4742_;
}
}
}
}
}
}
}
else
{
lean_object* v_pos_4748_; lean_object* v_err_4749_; lean_object* v___x_4751_; uint8_t v_isShared_4752_; uint8_t v_isSharedCheck_4756_; 
lean_dec_ref(v___y_4715_);
lean_dec_ref(v___y_4714_);
v_pos_4748_ = lean_ctor_get(v___x_4721_, 0);
v_err_4749_ = lean_ctor_get(v___x_4721_, 1);
v_isSharedCheck_4756_ = !lean_is_exclusive(v___x_4721_);
if (v_isSharedCheck_4756_ == 0)
{
v___x_4751_ = v___x_4721_;
v_isShared_4752_ = v_isSharedCheck_4756_;
goto v_resetjp_4750_;
}
else
{
lean_inc(v_err_4749_);
lean_inc(v_pos_4748_);
lean_dec(v___x_4721_);
v___x_4751_ = lean_box(0);
v_isShared_4752_ = v_isSharedCheck_4756_;
goto v_resetjp_4750_;
}
v_resetjp_4750_:
{
lean_object* v___x_4754_; 
if (v_isShared_4752_ == 0)
{
v___x_4754_ = v___x_4751_;
goto v_reusejp_4753_;
}
else
{
lean_object* v_reuseFailAlloc_4755_; 
v_reuseFailAlloc_4755_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4755_, 0, v_pos_4748_);
lean_ctor_set(v_reuseFailAlloc_4755_, 1, v_err_4749_);
v___x_4754_ = v_reuseFailAlloc_4755_;
goto v_reusejp_4753_;
}
v_reusejp_4753_:
{
return v___x_4754_;
}
}
}
}
else
{
lean_object* v_pos_4757_; lean_object* v_err_4758_; lean_object* v___x_4760_; uint8_t v_isShared_4761_; uint8_t v_isSharedCheck_4765_; 
lean_dec_ref(v___y_4715_);
lean_dec_ref(v___y_4714_);
v_pos_4757_ = lean_ctor_get(v___x_4718_, 0);
v_err_4758_ = lean_ctor_get(v___x_4718_, 1);
v_isSharedCheck_4765_ = !lean_is_exclusive(v___x_4718_);
if (v_isSharedCheck_4765_ == 0)
{
v___x_4760_ = v___x_4718_;
v_isShared_4761_ = v_isSharedCheck_4765_;
goto v_resetjp_4759_;
}
else
{
lean_inc(v_err_4758_);
lean_inc(v_pos_4757_);
lean_dec(v___x_4718_);
v___x_4760_ = lean_box(0);
v_isShared_4761_ = v_isSharedCheck_4765_;
goto v_resetjp_4759_;
}
v_resetjp_4759_:
{
lean_object* v___x_4763_; 
if (v_isShared_4761_ == 0)
{
v___x_4763_ = v___x_4760_;
goto v_reusejp_4762_;
}
else
{
lean_object* v_reuseFailAlloc_4764_; 
v_reuseFailAlloc_4764_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4764_, 0, v_pos_4757_);
lean_ctor_set(v_reuseFailAlloc_4764_, 1, v_err_4758_);
v___x_4763_ = v_reuseFailAlloc_4764_;
goto v_reusejp_4762_;
}
v_reusejp_4762_:
{
return v___x_4763_;
}
}
}
}
v___jp_4766_:
{
lean_object* v___x_4771_; lean_object* v___x_4772_; uint8_t v___x_4773_; 
lean_inc(v___y_4767_);
lean_inc_ref(v___y_4768_);
v___x_4771_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4771_, 0, v___y_4768_);
lean_ctor_set(v___x_4771_, 1, v___y_4767_);
v___x_4772_ = lean_byte_array_size(v___y_4768_);
v___x_4773_ = lean_nat_dec_lt(v___y_4767_, v___x_4772_);
if (v___x_4773_ == 0)
{
lean_dec_ref(v___y_4768_);
lean_dec(v___y_4767_);
v___y_4714_ = v___y_4769_;
v___y_4715_ = v___y_4770_;
v_pos_4716_ = v___x_4771_;
goto v___jp_4713_;
}
else
{
uint8_t v___x_4774_; uint32_t v___x_4775_; uint32_t v___x_4776_; uint8_t v___x_4777_; 
v___x_4774_ = lean_byte_array_fget(v___y_4768_, v___y_4767_);
lean_dec(v___y_4767_);
lean_dec_ref(v___y_4768_);
v___x_4775_ = lean_uint8_to_uint32(v___x_4774_);
v___x_4776_ = 32;
v___x_4777_ = lean_uint32_dec_eq(v___x_4775_, v___x_4776_);
if (v___x_4777_ == 0)
{
uint32_t v___x_4778_; uint8_t v___x_4779_; 
v___x_4778_ = 9;
v___x_4779_ = lean_uint32_dec_eq(v___x_4775_, v___x_4778_);
if (v___x_4779_ == 0)
{
v___y_4714_ = v___y_4769_;
v___y_4715_ = v___y_4770_;
v_pos_4716_ = v___x_4771_;
goto v___jp_4713_;
}
else
{
lean_dec_ref(v___y_4770_);
lean_dec_ref(v___y_4769_);
v_pos_4706_ = v___x_4771_;
goto v___jp_4705_;
}
}
else
{
lean_dec_ref(v___y_4770_);
lean_dec_ref(v___y_4769_);
v_pos_4706_ = v___x_4771_;
goto v___jp_4705_;
}
}
}
v___jp_4780_:
{
lean_object* v___x_4786_; uint8_t v___x_4787_; 
v___x_4786_ = lean_byte_array_size(v___y_4782_);
v___x_4787_ = lean_nat_dec_le(v___x_4786_, v___y_4785_);
if (v___x_4787_ == 0)
{
lean_dec(v___y_4781_);
v___y_4767_ = v___y_4785_;
v___y_4768_ = v___y_4782_;
v___y_4769_ = v___y_4783_;
v___y_4770_ = v___y_4784_;
goto v___jp_4766_;
}
else
{
uint8_t v___x_4788_; 
v___x_4788_ = lean_nat_dec_lt(v___y_4785_, v___y_4781_);
lean_dec(v___y_4781_);
if (v___x_4788_ == 0)
{
v___y_4767_ = v___y_4785_;
v___y_4768_ = v___y_4782_;
v___y_4769_ = v___y_4783_;
v___y_4770_ = v___y_4784_;
goto v___jp_4766_;
}
else
{
lean_object* v___x_4789_; lean_object* v___x_4790_; lean_object* v___x_4791_; 
lean_dec_ref(v___y_4784_);
lean_dec_ref(v___y_4783_);
v___x_4789_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4789_, 0, v___y_4782_);
lean_ctor_set(v___x_4789_, 1, v___y_4785_);
v___x_4790_ = lean_box(0);
v___x_4791_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4791_, 0, v___x_4789_);
lean_ctor_set(v___x_4791_, 1, v___x_4790_);
return v___x_4791_;
}
}
}
v___jp_4792_:
{
uint8_t v___x_4799_; 
v___x_4799_ = lean_nat_dec_le(v___y_4793_, v___y_4798_);
if (v___x_4799_ == 0)
{
lean_dec(v___y_4798_);
v___y_4781_ = v___y_4795_;
v___y_4782_ = v___y_4794_;
v___y_4783_ = v___y_4796_;
v___y_4784_ = v___y_4797_;
v___y_4785_ = v___y_4793_;
goto v___jp_4780_;
}
else
{
lean_object* v___x_4800_; uint8_t v___x_4801_; 
v___x_4800_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_4801_ = lean_nat_dec_lt(v___y_4798_, v___x_4800_);
if (v___x_4801_ == 0)
{
lean_dec(v___y_4798_);
v___y_4781_ = v___y_4795_;
v___y_4782_ = v___y_4794_;
v___y_4783_ = v___y_4796_;
v___y_4784_ = v___y_4797_;
v___y_4785_ = v___y_4793_;
goto v___jp_4780_;
}
else
{
size_t v___x_4802_; size_t v___x_4803_; size_t v___x_4804_; lean_object* v___x_4805_; 
v___x_4802_ = lean_usize_of_nat(v___y_4793_);
lean_dec(v___y_4793_);
v___x_4803_ = lean_usize_of_nat(v___y_4798_);
lean_dec(v___y_4798_);
v___x_4804_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1___redArg(v___y_4794_, v___x_4802_, v___x_4803_);
v___x_4805_ = lean_usize_to_nat(v___x_4804_);
v___y_4781_ = v___y_4795_;
v___y_4782_ = v___y_4794_;
v___y_4783_ = v___y_4796_;
v___y_4784_ = v___y_4797_;
v___y_4785_ = v___x_4805_;
goto v___jp_4780_;
}
}
}
v___jp_4806_:
{
lean_object* v___x_4813_; lean_object* v_stop_4814_; lean_object* v___x_4815_; uint8_t v___x_4816_; 
lean_inc_ref(v___y_4808_);
v___x_4813_ = l_ByteArray_toByteSlice(v___y_4808_, v_lower_4811_, v_upper_4812_);
v_stop_4814_ = lean_nat_add(v___y_4807_, v___y_4809_);
v___x_4815_ = lean_byte_array_size(v___y_4808_);
v___x_4816_ = lean_nat_dec_le(v_stop_4814_, v___x_4815_);
if (v___x_4816_ == 0)
{
v___y_4793_ = v___y_4807_;
v___y_4794_ = v___y_4808_;
v___y_4795_ = v_stop_4814_;
v___y_4796_ = v___y_4810_;
v___y_4797_ = v___x_4813_;
v___y_4798_ = v___x_4815_;
goto v___jp_4792_;
}
else
{
lean_inc(v_stop_4814_);
v___y_4793_ = v___y_4807_;
v___y_4794_ = v___y_4808_;
v___y_4795_ = v_stop_4814_;
v___y_4796_ = v___y_4810_;
v___y_4797_ = v___x_4813_;
v___y_4798_ = v_stop_4814_;
goto v___jp_4792_;
}
}
v___jp_4817_:
{
uint8_t v___x_4824_; 
v___x_4824_ = lean_nat_dec_le(v___y_4818_, v___y_4821_);
if (v___x_4824_ == 0)
{
v___y_4807_ = v___y_4818_;
v___y_4808_ = v___y_4819_;
v___y_4809_ = v___y_4820_;
v___y_4810_ = v___y_4822_;
v_lower_4811_ = v___y_4823_;
v_upper_4812_ = v___y_4821_;
goto v___jp_4806_;
}
else
{
lean_dec(v___y_4821_);
lean_inc(v___y_4818_);
v___y_4807_ = v___y_4818_;
v___y_4808_ = v___y_4819_;
v___y_4809_ = v___y_4820_;
v___y_4810_ = v___y_4822_;
v_lower_4811_ = v___y_4823_;
v_upper_4812_ = v___y_4818_;
goto v___jp_4806_;
}
}
v___jp_4825_:
{
lean_object* v___x_4831_; lean_object* v___x_4832_; uint8_t v___x_4833_; 
v___x_4831_ = lean_unsigned_to_nat(0u);
v___x_4832_ = lean_byte_array_size(v___y_4827_);
v___x_4833_ = lean_nat_dec_le(v___y_4830_, v___x_4831_);
if (v___x_4833_ == 0)
{
v___y_4818_ = v___y_4826_;
v___y_4819_ = v___y_4827_;
v___y_4820_ = v___y_4828_;
v___y_4821_ = v___x_4832_;
v___y_4822_ = v___y_4829_;
v___y_4823_ = v___y_4830_;
goto v___jp_4817_;
}
else
{
lean_dec(v___y_4830_);
v___y_4818_ = v___y_4826_;
v___y_4819_ = v___y_4827_;
v___y_4820_ = v___y_4828_;
v___y_4821_ = v___x_4832_;
v___y_4822_ = v___y_4829_;
v___y_4823_ = v___x_4831_;
goto v___jp_4817_;
}
}
v___jp_4834_:
{
lean_object* v___x_4841_; uint8_t v___x_4842_; 
v___x_4841_ = lean_byte_array_size(v___y_4835_);
v___x_4842_ = lean_nat_dec_le(v___x_4841_, v___y_4840_);
if (v___x_4842_ == 0)
{
lean_dec(v___y_4837_);
v___y_4826_ = v___y_4840_;
v___y_4827_ = v___y_4835_;
v___y_4828_ = v___y_4836_;
v___y_4829_ = v___y_4838_;
v___y_4830_ = v___y_4839_;
goto v___jp_4825_;
}
else
{
uint8_t v___x_4843_; 
v___x_4843_ = lean_nat_dec_lt(v___y_4840_, v___y_4837_);
lean_dec(v___y_4837_);
if (v___x_4843_ == 0)
{
v___y_4826_ = v___y_4840_;
v___y_4827_ = v___y_4835_;
v___y_4828_ = v___y_4836_;
v___y_4829_ = v___y_4838_;
v___y_4830_ = v___y_4839_;
goto v___jp_4825_;
}
else
{
lean_object* v___x_4844_; lean_object* v___x_4845_; lean_object* v___x_4846_; 
lean_dec(v___y_4839_);
lean_dec_ref(v___y_4838_);
v___x_4844_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4844_, 0, v___y_4835_);
lean_ctor_set(v___x_4844_, 1, v___y_4840_);
v___x_4845_ = lean_box(0);
v___x_4846_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4846_, 0, v___x_4844_);
lean_ctor_set(v___x_4846_, 1, v___x_4845_);
return v___x_4846_;
}
}
}
v___jp_4847_:
{
uint8_t v___x_4854_; 
v___x_4854_ = lean_nat_dec_le(v___y_4852_, v___y_4853_);
if (v___x_4854_ == 0)
{
lean_dec(v___y_4853_);
lean_inc(v___y_4852_);
v___y_4835_ = v___y_4848_;
v___y_4836_ = v___y_4849_;
v___y_4837_ = v___y_4850_;
v___y_4838_ = v___y_4851_;
v___y_4839_ = v___y_4852_;
v___y_4840_ = v___y_4852_;
goto v___jp_4834_;
}
else
{
lean_object* v___x_4855_; uint8_t v___x_4856_; 
v___x_4855_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_4856_ = lean_nat_dec_lt(v___y_4853_, v___x_4855_);
if (v___x_4856_ == 0)
{
lean_dec(v___y_4853_);
lean_inc(v___y_4852_);
v___y_4835_ = v___y_4848_;
v___y_4836_ = v___y_4849_;
v___y_4837_ = v___y_4850_;
v___y_4838_ = v___y_4851_;
v___y_4839_ = v___y_4852_;
v___y_4840_ = v___y_4852_;
goto v___jp_4834_;
}
else
{
size_t v___x_4857_; size_t v___x_4858_; size_t v___x_4859_; lean_object* v___x_4860_; 
v___x_4857_ = lean_usize_of_nat(v___y_4852_);
v___x_4858_ = lean_usize_of_nat(v___y_4853_);
lean_dec(v___y_4853_);
v___x_4859_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__2___redArg(v___y_4848_, v___x_4857_, v___x_4858_);
v___x_4860_ = lean_usize_to_nat(v___x_4859_);
v___y_4835_ = v___y_4848_;
v___y_4836_ = v___y_4849_;
v___y_4837_ = v___y_4850_;
v___y_4838_ = v___y_4851_;
v___y_4839_ = v___y_4852_;
v___y_4840_ = v___x_4860_;
goto v___jp_4834_;
}
}
}
v___jp_4861_:
{
lean_object* v_stop_4867_; lean_object* v___x_4868_; uint8_t v___x_4869_; 
v_stop_4867_ = lean_nat_add(v_idx_4866_, v___y_4864_);
v___x_4868_ = lean_byte_array_size(v_array_4865_);
v___x_4869_ = lean_nat_dec_le(v_stop_4867_, v___x_4868_);
if (v___x_4869_ == 0)
{
v___y_4848_ = v_array_4865_;
v___y_4849_ = v___y_4862_;
v___y_4850_ = v_stop_4867_;
v___y_4851_ = v___y_4863_;
v___y_4852_ = v_idx_4866_;
v___y_4853_ = v___x_4868_;
goto v___jp_4847_;
}
else
{
lean_inc(v_stop_4867_);
v___y_4848_ = v_array_4865_;
v___y_4849_ = v___y_4862_;
v___y_4850_ = v_stop_4867_;
v___y_4851_ = v___y_4863_;
v___y_4852_ = v_idx_4866_;
v___y_4853_ = v_stop_4867_;
goto v___jp_4847_;
}
}
v___jp_4870_:
{
uint8_t v___x_4877_; 
v___x_4877_ = lean_nat_dec_lt(v___y_4874_, v___y_4873_);
lean_dec(v___y_4873_);
if (v___x_4877_ == 0)
{
v___y_4862_ = v___y_4872_;
v___y_4863_ = v___y_4875_;
v___y_4864_ = v___y_4876_;
v_array_4865_ = v___y_4871_;
v_idx_4866_ = v___y_4874_;
goto v___jp_4861_;
}
else
{
lean_object* v___x_4878_; uint8_t v___x_4879_; uint32_t v___x_4880_; uint32_t v___x_4881_; uint8_t v___x_4882_; 
lean_inc(v___y_4874_);
lean_inc_ref(v___y_4871_);
v___x_4878_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4878_, 0, v___y_4871_);
lean_ctor_set(v___x_4878_, 1, v___y_4874_);
v___x_4879_ = lean_byte_array_fget(v___y_4871_, v___y_4874_);
v___x_4880_ = lean_uint8_to_uint32(v___x_4879_);
v___x_4881_ = 32;
v___x_4882_ = lean_uint32_dec_eq(v___x_4880_, v___x_4881_);
if (v___x_4882_ == 0)
{
uint32_t v___x_4883_; uint8_t v___x_4884_; 
v___x_4883_ = 9;
v___x_4884_ = lean_uint32_dec_eq(v___x_4880_, v___x_4883_);
if (v___x_4884_ == 0)
{
lean_dec_ref_known(v___x_4878_, 2);
v___y_4862_ = v___y_4872_;
v___y_4863_ = v___y_4875_;
v___y_4864_ = v___y_4876_;
v_array_4865_ = v___y_4871_;
v_idx_4866_ = v___y_4874_;
goto v___jp_4861_;
}
else
{
lean_dec_ref(v___y_4875_);
lean_dec(v___y_4874_);
lean_dec_ref(v___y_4871_);
v_pos_4702_ = v___x_4878_;
goto v___jp_4701_;
}
}
else
{
lean_dec_ref(v___y_4875_);
lean_dec(v___y_4874_);
lean_dec_ref(v___y_4871_);
v_pos_4702_ = v___x_4878_;
goto v___jp_4701_;
}
}
}
v___jp_4885_:
{
uint8_t v___x_4893_; 
v___x_4893_ = lean_nat_dec_le(v___y_4888_, v___y_4892_);
if (v___x_4893_ == 0)
{
lean_dec(v___y_4890_);
v___y_4871_ = v___y_4886_;
v___y_4872_ = v___y_4887_;
v___y_4873_ = v___y_4888_;
v___y_4874_ = v___y_4892_;
v___y_4875_ = v___y_4889_;
v___y_4876_ = v___y_4891_;
goto v___jp_4870_;
}
else
{
uint8_t v___x_4894_; 
v___x_4894_ = lean_nat_dec_lt(v___y_4892_, v___y_4890_);
lean_dec(v___y_4890_);
if (v___x_4894_ == 0)
{
v___y_4871_ = v___y_4886_;
v___y_4872_ = v___y_4887_;
v___y_4873_ = v___y_4888_;
v___y_4874_ = v___y_4892_;
v___y_4875_ = v___y_4889_;
v___y_4876_ = v___y_4891_;
goto v___jp_4870_;
}
else
{
lean_object* v___x_4895_; lean_object* v___x_4896_; lean_object* v___x_4897_; 
lean_dec_ref(v___y_4889_);
lean_dec(v___y_4888_);
v___x_4895_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4895_, 0, v___y_4886_);
lean_ctor_set(v___x_4895_, 1, v___y_4892_);
v___x_4896_ = lean_box(0);
v___x_4897_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4897_, 0, v___x_4895_);
lean_ctor_set(v___x_4897_, 1, v___x_4896_);
return v___x_4897_;
}
}
}
v___jp_4898_:
{
uint8_t v___x_4907_; 
v___x_4907_ = lean_nat_dec_le(v___y_4904_, v___y_4906_);
if (v___x_4907_ == 0)
{
lean_dec(v___y_4906_);
v___y_4886_ = v___y_4899_;
v___y_4887_ = v___y_4900_;
v___y_4888_ = v___y_4901_;
v___y_4889_ = v___y_4902_;
v___y_4890_ = v___y_4903_;
v___y_4891_ = v___y_4905_;
v___y_4892_ = v___y_4904_;
goto v___jp_4885_;
}
else
{
lean_object* v___x_4908_; uint8_t v___x_4909_; 
v___x_4908_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_4909_ = lean_nat_dec_lt(v___y_4906_, v___x_4908_);
if (v___x_4909_ == 0)
{
lean_dec(v___y_4906_);
v___y_4886_ = v___y_4899_;
v___y_4887_ = v___y_4900_;
v___y_4888_ = v___y_4901_;
v___y_4889_ = v___y_4902_;
v___y_4890_ = v___y_4903_;
v___y_4891_ = v___y_4905_;
v___y_4892_ = v___y_4904_;
goto v___jp_4885_;
}
else
{
size_t v___x_4910_; size_t v___x_4911_; size_t v___x_4912_; lean_object* v___x_4913_; 
v___x_4910_ = lean_usize_of_nat(v___y_4904_);
lean_dec(v___y_4904_);
v___x_4911_ = lean_usize_of_nat(v___y_4906_);
lean_dec(v___y_4906_);
v___x_4912_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1___redArg(v___y_4899_, v___x_4910_, v___x_4911_);
v___x_4913_ = lean_usize_to_nat(v___x_4912_);
v___y_4886_ = v___y_4899_;
v___y_4887_ = v___y_4900_;
v___y_4888_ = v___y_4901_;
v___y_4889_ = v___y_4902_;
v___y_4890_ = v___y_4903_;
v___y_4891_ = v___y_4905_;
v___y_4892_ = v___x_4913_;
goto v___jp_4885_;
}
}
}
v___jp_4914_:
{
lean_object* v___x_4921_; uint8_t v___x_4922_; 
v___x_4921_ = lean_byte_array_size(v_array_4919_);
v___x_4922_ = lean_nat_dec_lt(v_idx_4920_, v___x_4921_);
if (v___x_4922_ == 0)
{
lean_object* v___x_4923_; lean_object* v___x_4924_; 
lean_dec(v_idx_4920_);
lean_dec_ref(v_array_4919_);
lean_dec_ref(v___y_4916_);
v___x_4923_ = lean_box(0);
v___x_4924_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4924_, 0, v___y_4918_);
lean_ctor_set(v___x_4924_, 1, v___x_4923_);
return v___x_4924_;
}
else
{
uint8_t v___x_4925_; uint8_t v_got_4926_; uint8_t v___x_4927_; 
v___x_4925_ = 58;
v_got_4926_ = lean_byte_array_fget(v_array_4919_, v_idx_4920_);
v___x_4927_ = lean_uint8_dec_eq(v_got_4926_, v___x_4925_);
if (v___x_4927_ == 0)
{
lean_object* v___x_4928_; lean_object* v___x_4929_; 
lean_dec(v_idx_4920_);
lean_dec_ref(v_array_4919_);
lean_dec_ref(v___y_4916_);
v___x_4928_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_fieldLineWith___redArg___closed__6));
v___x_4929_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4929_, 0, v___y_4918_);
lean_ctor_set(v___x_4929_, 1, v___x_4928_);
return v___x_4929_;
}
else
{
lean_object* v___x_4930_; lean_object* v___x_4931_; lean_object* v_stop_4932_; uint8_t v___x_4933_; 
lean_dec_ref(v___y_4918_);
v___x_4930_ = lean_unsigned_to_nat(1u);
v___x_4931_ = lean_nat_add(v_idx_4920_, v___x_4930_);
lean_dec(v_idx_4920_);
v_stop_4932_ = lean_nat_add(v___x_4931_, v___y_4915_);
v___x_4933_ = lean_nat_dec_le(v_stop_4932_, v___x_4921_);
if (v___x_4933_ == 0)
{
v___y_4899_ = v_array_4919_;
v___y_4900_ = v___y_4915_;
v___y_4901_ = v___x_4921_;
v___y_4902_ = v___y_4916_;
v___y_4903_ = v_stop_4932_;
v___y_4904_ = v___x_4931_;
v___y_4905_ = v___y_4917_;
v___y_4906_ = v___x_4921_;
goto v___jp_4898_;
}
else
{
lean_inc(v_stop_4932_);
v___y_4899_ = v_array_4919_;
v___y_4900_ = v___y_4915_;
v___y_4901_ = v___x_4921_;
v___y_4902_ = v___y_4916_;
v___y_4903_ = v_stop_4932_;
v___y_4904_ = v___x_4931_;
v___y_4905_ = v___y_4917_;
v___y_4906_ = v_stop_4932_;
goto v___jp_4898_;
}
}
}
}
v___jp_4934_:
{
uint32_t v___x_4942_; uint8_t v___x_4943_; 
v___x_4942_ = 97;
v___x_4943_ = lean_uint32_dec_le(v___x_4942_, v___y_4940_);
if (v___x_4943_ == 0)
{
v___y_4915_ = v___y_4937_;
v___y_4916_ = v___y_4939_;
v___y_4917_ = v___y_4941_;
v___y_4918_ = v___y_4936_;
v_array_4919_ = v___y_4935_;
v_idx_4920_ = v___y_4938_;
goto v___jp_4914_;
}
else
{
uint32_t v___x_4944_; uint8_t v___x_4945_; 
v___x_4944_ = 122;
v___x_4945_ = lean_uint32_dec_le(v___y_4940_, v___x_4944_);
if (v___x_4945_ == 0)
{
v___y_4915_ = v___y_4937_;
v___y_4916_ = v___y_4939_;
v___y_4917_ = v___y_4941_;
v___y_4918_ = v___y_4936_;
v_array_4919_ = v___y_4935_;
v_idx_4920_ = v___y_4938_;
goto v___jp_4914_;
}
else
{
lean_dec_ref(v___y_4939_);
lean_dec(v___y_4938_);
lean_dec_ref(v___y_4935_);
v_pos_4698_ = v___y_4936_;
goto v___jp_4697_;
}
}
}
v___jp_4946_:
{
uint32_t v___x_4954_; uint8_t v___x_4955_; 
v___x_4954_ = 65;
v___x_4955_ = lean_uint32_dec_le(v___x_4954_, v___y_4952_);
if (v___x_4955_ == 0)
{
v___y_4935_ = v___y_4947_;
v___y_4936_ = v___y_4948_;
v___y_4937_ = v___y_4950_;
v___y_4938_ = v___y_4949_;
v___y_4939_ = v___y_4951_;
v___y_4940_ = v___y_4952_;
v___y_4941_ = v___y_4953_;
goto v___jp_4934_;
}
else
{
uint32_t v___x_4956_; uint8_t v___x_4957_; 
v___x_4956_ = 90;
v___x_4957_ = lean_uint32_dec_le(v___y_4952_, v___x_4956_);
if (v___x_4957_ == 0)
{
v___y_4935_ = v___y_4947_;
v___y_4936_ = v___y_4948_;
v___y_4937_ = v___y_4950_;
v___y_4938_ = v___y_4949_;
v___y_4939_ = v___y_4951_;
v___y_4940_ = v___y_4952_;
v___y_4941_ = v___y_4953_;
goto v___jp_4934_;
}
else
{
lean_dec_ref(v___y_4951_);
lean_dec(v___y_4949_);
lean_dec_ref(v___y_4947_);
v_pos_4698_ = v___y_4948_;
goto v___jp_4697_;
}
}
}
v___jp_4958_:
{
lean_object* v___x_4967_; lean_object* v___x_4968_; uint8_t v___x_4969_; 
lean_inc_ref(v___y_4959_);
v___x_4967_ = l_ByteArray_toByteSlice(v___y_4959_, v_lower_4965_, v_upper_4966_);
v___x_4968_ = l_ByteSlice_size(v___x_4967_);
v___x_4969_ = lean_nat_dec_eq(v___x_4968_, v___y_4960_);
lean_dec(v___x_4968_);
if (v___x_4969_ == 0)
{
v___y_4915_ = v___y_4963_;
v___y_4916_ = v___x_4967_;
v___y_4917_ = v___y_4964_;
v___y_4918_ = v___y_4961_;
v_array_4919_ = v___y_4959_;
v_idx_4920_ = v___y_4962_;
goto v___jp_4914_;
}
else
{
lean_object* v___x_4970_; uint8_t v___x_4971_; 
v___x_4970_ = lean_byte_array_size(v___y_4959_);
v___x_4971_ = lean_nat_dec_lt(v___y_4962_, v___x_4970_);
if (v___x_4971_ == 0)
{
v___y_4915_ = v___y_4963_;
v___y_4916_ = v___x_4967_;
v___y_4917_ = v___y_4964_;
v___y_4918_ = v___y_4961_;
v_array_4919_ = v___y_4959_;
v_idx_4920_ = v___y_4962_;
goto v___jp_4914_;
}
else
{
uint8_t v___x_4972_; uint32_t v___x_4973_; uint32_t v___x_4974_; uint8_t v___x_4975_; 
v___x_4972_ = lean_byte_array_fget(v___y_4959_, v___y_4962_);
v___x_4973_ = lean_uint8_to_uint32(v___x_4972_);
v___x_4974_ = 33;
v___x_4975_ = lean_uint32_dec_eq(v___x_4973_, v___x_4974_);
if (v___x_4975_ == 0)
{
uint32_t v___x_4976_; uint8_t v___x_4977_; 
v___x_4976_ = 35;
v___x_4977_ = lean_uint32_dec_eq(v___x_4973_, v___x_4976_);
if (v___x_4977_ == 0)
{
uint32_t v___x_4978_; uint8_t v___x_4979_; 
v___x_4978_ = 36;
v___x_4979_ = lean_uint32_dec_eq(v___x_4973_, v___x_4978_);
if (v___x_4979_ == 0)
{
uint32_t v___x_4980_; uint8_t v___x_4981_; 
v___x_4980_ = 37;
v___x_4981_ = lean_uint32_dec_eq(v___x_4973_, v___x_4980_);
if (v___x_4981_ == 0)
{
uint32_t v___x_4982_; uint8_t v___x_4983_; 
v___x_4982_ = 38;
v___x_4983_ = lean_uint32_dec_eq(v___x_4973_, v___x_4982_);
if (v___x_4983_ == 0)
{
uint32_t v___x_4984_; uint8_t v___x_4985_; 
v___x_4984_ = 39;
v___x_4985_ = lean_uint32_dec_eq(v___x_4973_, v___x_4984_);
if (v___x_4985_ == 0)
{
uint32_t v___x_4986_; uint8_t v___x_4987_; 
v___x_4986_ = 42;
v___x_4987_ = lean_uint32_dec_eq(v___x_4973_, v___x_4986_);
if (v___x_4987_ == 0)
{
uint32_t v___x_4988_; uint8_t v___x_4989_; 
v___x_4988_ = 43;
v___x_4989_ = lean_uint32_dec_eq(v___x_4973_, v___x_4988_);
if (v___x_4989_ == 0)
{
uint32_t v___x_4990_; uint8_t v___x_4991_; 
v___x_4990_ = 45;
v___x_4991_ = lean_uint32_dec_eq(v___x_4973_, v___x_4990_);
if (v___x_4991_ == 0)
{
uint32_t v___x_4992_; uint8_t v___x_4993_; 
v___x_4992_ = 46;
v___x_4993_ = lean_uint32_dec_eq(v___x_4973_, v___x_4992_);
if (v___x_4993_ == 0)
{
uint32_t v___x_4994_; uint8_t v___x_4995_; 
v___x_4994_ = 94;
v___x_4995_ = lean_uint32_dec_eq(v___x_4973_, v___x_4994_);
if (v___x_4995_ == 0)
{
uint32_t v___x_4996_; uint8_t v___x_4997_; 
v___x_4996_ = 95;
v___x_4997_ = lean_uint32_dec_eq(v___x_4973_, v___x_4996_);
if (v___x_4997_ == 0)
{
uint32_t v___x_4998_; uint8_t v___x_4999_; 
v___x_4998_ = 96;
v___x_4999_ = lean_uint32_dec_eq(v___x_4973_, v___x_4998_);
if (v___x_4999_ == 0)
{
uint32_t v___x_5000_; uint8_t v___x_5001_; 
v___x_5000_ = 124;
v___x_5001_ = lean_uint32_dec_eq(v___x_4973_, v___x_5000_);
if (v___x_5001_ == 0)
{
uint32_t v___x_5002_; uint8_t v___x_5003_; 
v___x_5002_ = 126;
v___x_5003_ = lean_uint32_dec_eq(v___x_4973_, v___x_5002_);
if (v___x_5003_ == 0)
{
uint32_t v___x_5004_; uint8_t v___x_5005_; 
v___x_5004_ = 48;
v___x_5005_ = lean_uint32_dec_le(v___x_5004_, v___x_4973_);
if (v___x_5005_ == 0)
{
v___y_4947_ = v___y_4959_;
v___y_4948_ = v___y_4961_;
v___y_4949_ = v___y_4962_;
v___y_4950_ = v___y_4963_;
v___y_4951_ = v___x_4967_;
v___y_4952_ = v___x_4973_;
v___y_4953_ = v___y_4964_;
goto v___jp_4946_;
}
else
{
uint32_t v___x_5006_; uint8_t v___x_5007_; 
v___x_5006_ = 57;
v___x_5007_ = lean_uint32_dec_le(v___x_4973_, v___x_5006_);
if (v___x_5007_ == 0)
{
v___y_4947_ = v___y_4959_;
v___y_4948_ = v___y_4961_;
v___y_4949_ = v___y_4962_;
v___y_4950_ = v___y_4963_;
v___y_4951_ = v___x_4967_;
v___y_4952_ = v___x_4973_;
v___y_4953_ = v___y_4964_;
goto v___jp_4946_;
}
else
{
lean_dec_ref(v___x_4967_);
lean_dec(v___y_4962_);
lean_dec_ref(v___y_4959_);
v_pos_4698_ = v___y_4961_;
goto v___jp_4697_;
}
}
}
else
{
lean_dec_ref(v___x_4967_);
lean_dec(v___y_4962_);
lean_dec_ref(v___y_4959_);
v_pos_4698_ = v___y_4961_;
goto v___jp_4697_;
}
}
else
{
lean_dec_ref(v___x_4967_);
lean_dec(v___y_4962_);
lean_dec_ref(v___y_4959_);
v_pos_4698_ = v___y_4961_;
goto v___jp_4697_;
}
}
else
{
lean_dec_ref(v___x_4967_);
lean_dec(v___y_4962_);
lean_dec_ref(v___y_4959_);
v_pos_4698_ = v___y_4961_;
goto v___jp_4697_;
}
}
else
{
lean_dec_ref(v___x_4967_);
lean_dec(v___y_4962_);
lean_dec_ref(v___y_4959_);
v_pos_4698_ = v___y_4961_;
goto v___jp_4697_;
}
}
else
{
lean_dec_ref(v___x_4967_);
lean_dec(v___y_4962_);
lean_dec_ref(v___y_4959_);
v_pos_4698_ = v___y_4961_;
goto v___jp_4697_;
}
}
else
{
lean_dec_ref(v___x_4967_);
lean_dec(v___y_4962_);
lean_dec_ref(v___y_4959_);
v_pos_4698_ = v___y_4961_;
goto v___jp_4697_;
}
}
else
{
lean_dec_ref(v___x_4967_);
lean_dec(v___y_4962_);
lean_dec_ref(v___y_4959_);
v_pos_4698_ = v___y_4961_;
goto v___jp_4697_;
}
}
else
{
lean_dec_ref(v___x_4967_);
lean_dec(v___y_4962_);
lean_dec_ref(v___y_4959_);
v_pos_4698_ = v___y_4961_;
goto v___jp_4697_;
}
}
else
{
lean_dec_ref(v___x_4967_);
lean_dec(v___y_4962_);
lean_dec_ref(v___y_4959_);
v_pos_4698_ = v___y_4961_;
goto v___jp_4697_;
}
}
else
{
lean_dec_ref(v___x_4967_);
lean_dec(v___y_4962_);
lean_dec_ref(v___y_4959_);
v_pos_4698_ = v___y_4961_;
goto v___jp_4697_;
}
}
else
{
lean_dec_ref(v___x_4967_);
lean_dec(v___y_4962_);
lean_dec_ref(v___y_4959_);
v_pos_4698_ = v___y_4961_;
goto v___jp_4697_;
}
}
else
{
lean_dec_ref(v___x_4967_);
lean_dec(v___y_4962_);
lean_dec_ref(v___y_4959_);
v_pos_4698_ = v___y_4961_;
goto v___jp_4697_;
}
}
else
{
lean_dec_ref(v___x_4967_);
lean_dec(v___y_4962_);
lean_dec_ref(v___y_4959_);
v_pos_4698_ = v___y_4961_;
goto v___jp_4697_;
}
}
else
{
lean_dec_ref(v___x_4967_);
lean_dec(v___y_4962_);
lean_dec_ref(v___y_4959_);
v_pos_4698_ = v___y_4961_;
goto v___jp_4697_;
}
}
else
{
lean_dec_ref(v___x_4967_);
lean_dec(v___y_4962_);
lean_dec_ref(v___y_4959_);
v_pos_4698_ = v___y_4961_;
goto v___jp_4697_;
}
}
}
}
v___jp_5008_:
{
uint8_t v___x_5017_; 
v___x_5017_ = lean_nat_dec_le(v___y_5013_, v___y_5014_);
if (v___x_5017_ == 0)
{
v___y_4959_ = v___y_5009_;
v___y_4960_ = v___y_5010_;
v___y_4961_ = v___y_5011_;
v___y_4962_ = v___y_5013_;
v___y_4963_ = v___y_5012_;
v___y_4964_ = v___y_5015_;
v_lower_4965_ = v___y_5016_;
v_upper_4966_ = v___y_5014_;
goto v___jp_4958_;
}
else
{
lean_dec(v___y_5014_);
lean_inc(v___y_5013_);
v___y_4959_ = v___y_5009_;
v___y_4960_ = v___y_5010_;
v___y_4961_ = v___y_5011_;
v___y_4962_ = v___y_5013_;
v___y_4963_ = v___y_5012_;
v___y_4964_ = v___y_5015_;
v_lower_4965_ = v___y_5016_;
v_upper_4966_ = v___y_5013_;
goto v___jp_4958_;
}
}
v___jp_5018_:
{
uint8_t v___x_5026_; 
v___x_5026_ = lean_nat_dec_eq(v___y_5022_, v___y_5023_);
if (v___x_5026_ == 0)
{
lean_object* v___x_5027_; lean_object* v___x_5028_; lean_object* v___x_5029_; uint8_t v___x_5030_; 
lean_dec_ref(v___y_5024_);
lean_inc(v___y_5022_);
lean_inc_ref(v___y_5019_);
v___x_5027_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5027_, 0, v___y_5019_);
lean_ctor_set(v___x_5027_, 1, v___y_5022_);
v___x_5028_ = lean_unsigned_to_nat(0u);
v___x_5029_ = lean_byte_array_size(v___y_5019_);
v___x_5030_ = lean_nat_dec_le(v___y_5023_, v___x_5028_);
if (v___x_5030_ == 0)
{
v___y_5009_ = v___y_5019_;
v___y_5010_ = v___y_5020_;
v___y_5011_ = v___x_5027_;
v___y_5012_ = v___y_5021_;
v___y_5013_ = v___y_5022_;
v___y_5014_ = v___x_5029_;
v___y_5015_ = v___y_5025_;
v___y_5016_ = v___y_5023_;
goto v___jp_5008_;
}
else
{
lean_dec(v___y_5023_);
v___y_5009_ = v___y_5019_;
v___y_5010_ = v___y_5020_;
v___y_5011_ = v___x_5027_;
v___y_5012_ = v___y_5021_;
v___y_5013_ = v___y_5022_;
v___y_5014_ = v___x_5029_;
v___y_5015_ = v___y_5025_;
v___y_5016_ = v___x_5028_;
goto v___jp_5008_;
}
}
else
{
lean_object* v___x_5031_; lean_object* v___x_5032_; 
lean_dec(v___y_5023_);
lean_dec(v___y_5022_);
lean_dec_ref(v___y_5019_);
v___x_5031_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1___closed__1));
v___x_5032_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5032_, 0, v___y_5024_);
lean_ctor_set(v___x_5032_, 1, v___x_5031_);
return v___x_5032_;
}
}
v___jp_5033_:
{
lean_object* v___x_5042_; uint8_t v___x_5043_; 
v___x_5042_ = lean_byte_array_size(v___y_5035_);
v___x_5043_ = lean_nat_dec_le(v___x_5042_, v___y_5041_);
if (v___x_5043_ == 0)
{
lean_dec(v___y_5034_);
v___y_5019_ = v___y_5035_;
v___y_5020_ = v___y_5036_;
v___y_5021_ = v___y_5037_;
v___y_5022_ = v___y_5041_;
v___y_5023_ = v___y_5038_;
v___y_5024_ = v___y_5040_;
v___y_5025_ = v___y_5039_;
goto v___jp_5018_;
}
else
{
uint8_t v___x_5044_; 
v___x_5044_ = lean_nat_dec_lt(v___y_5041_, v___y_5034_);
lean_dec(v___y_5034_);
if (v___x_5044_ == 0)
{
v___y_5019_ = v___y_5035_;
v___y_5020_ = v___y_5036_;
v___y_5021_ = v___y_5037_;
v___y_5022_ = v___y_5041_;
v___y_5023_ = v___y_5038_;
v___y_5024_ = v___y_5040_;
v___y_5025_ = v___y_5039_;
goto v___jp_5018_;
}
else
{
lean_object* v___x_5045_; lean_object* v___x_5046_; lean_object* v___x_5047_; 
lean_dec_ref(v___y_5040_);
lean_dec(v___y_5038_);
v___x_5045_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5045_, 0, v___y_5035_);
lean_ctor_set(v___x_5045_, 1, v___y_5041_);
v___x_5046_ = lean_box(0);
v___x_5047_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5047_, 0, v___x_5045_);
lean_ctor_set(v___x_5047_, 1, v___x_5046_);
return v___x_5047_;
}
}
}
v___jp_5048_:
{
uint8_t v___x_5057_; 
v___x_5057_ = lean_nat_dec_le(v___y_5053_, v___y_5056_);
if (v___x_5057_ == 0)
{
lean_dec(v___y_5056_);
lean_inc(v___y_5053_);
v___y_5034_ = v___y_5050_;
v___y_5035_ = v___y_5049_;
v___y_5036_ = v___y_5051_;
v___y_5037_ = v___y_5052_;
v___y_5038_ = v___y_5053_;
v___y_5039_ = v___y_5055_;
v___y_5040_ = v___y_5054_;
v___y_5041_ = v___y_5053_;
goto v___jp_5033_;
}
else
{
lean_object* v___x_5058_; uint8_t v___x_5059_; 
v___x_5058_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_5059_ = lean_nat_dec_lt(v___y_5056_, v___x_5058_);
if (v___x_5059_ == 0)
{
lean_dec(v___y_5056_);
lean_inc(v___y_5053_);
v___y_5034_ = v___y_5050_;
v___y_5035_ = v___y_5049_;
v___y_5036_ = v___y_5051_;
v___y_5037_ = v___y_5052_;
v___y_5038_ = v___y_5053_;
v___y_5039_ = v___y_5055_;
v___y_5040_ = v___y_5054_;
v___y_5041_ = v___y_5053_;
goto v___jp_5033_;
}
else
{
size_t v___x_5060_; size_t v___x_5061_; size_t v___x_5062_; lean_object* v___x_5063_; 
v___x_5060_ = lean_usize_of_nat(v___y_5053_);
v___x_5061_ = lean_usize_of_nat(v___y_5056_);
lean_dec(v___y_5056_);
v___x_5062_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized_spec__0___redArg(v___y_5049_, v___x_5060_, v___x_5061_);
v___x_5063_ = lean_usize_to_nat(v___x_5062_);
v___y_5034_ = v___y_5050_;
v___y_5035_ = v___y_5049_;
v___y_5036_ = v___y_5051_;
v___y_5037_ = v___y_5052_;
v___y_5038_ = v___y_5053_;
v___y_5039_ = v___y_5055_;
v___y_5040_ = v___y_5054_;
v___y_5041_ = v___x_5063_;
goto v___jp_5033_;
}
}
}
v___jp_5064_:
{
lean_object* v_maxHeaderNameLength_5066_; lean_object* v_maxHeaderValueLength_5067_; lean_object* v_maxSpaceSequence_5068_; lean_object* v_array_5069_; lean_object* v_idx_5070_; lean_object* v_stop_5071_; lean_object* v___x_5072_; uint8_t v___x_5073_; 
v_maxHeaderNameLength_5066_ = lean_ctor_get(v_limits_4693_, 8);
v_maxHeaderValueLength_5067_ = lean_ctor_get(v_limits_4693_, 9);
v_maxSpaceSequence_5068_ = lean_ctor_get(v_limits_4693_, 10);
v_array_5069_ = lean_ctor_get(v_pos_5065_, 0);
lean_inc_ref(v_array_5069_);
v_idx_5070_ = lean_ctor_get(v_pos_5065_, 1);
lean_inc(v_idx_5070_);
v_stop_5071_ = lean_nat_add(v_idx_5070_, v_maxHeaderNameLength_5066_);
v___x_5072_ = lean_byte_array_size(v_array_5069_);
v___x_5073_ = lean_nat_dec_le(v_stop_5071_, v___x_5072_);
if (v___x_5073_ == 0)
{
v___y_5049_ = v_array_5069_;
v___y_5050_ = v_stop_5071_;
v___y_5051_ = v_maxHeaderNameLength_5066_;
v___y_5052_ = v_maxSpaceSequence_5068_;
v___y_5053_ = v_idx_5070_;
v___y_5054_ = v_pos_5065_;
v___y_5055_ = v_maxHeaderValueLength_5067_;
v___y_5056_ = v___x_5072_;
goto v___jp_5048_;
}
else
{
lean_inc(v_stop_5071_);
v___y_5049_ = v_array_5069_;
v___y_5050_ = v_stop_5071_;
v___y_5051_ = v_maxHeaderNameLength_5066_;
v___y_5052_ = v_maxSpaceSequence_5068_;
v___y_5053_ = v_idx_5070_;
v___y_5054_ = v_pos_5065_;
v___y_5055_ = v_maxHeaderValueLength_5067_;
v___y_5056_ = v_stop_5071_;
goto v___jp_5048_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseHeaderField___boxed(lean_object* v_limits_5104_, lean_object* v_a_5105_){
_start:
{
lean_object* v_res_5106_; 
v_res_5106_ = l_Std_Http_Protocol_H1_parseHeaderField(v_limits_5104_, v_a_5105_);
lean_dec_ref(v_limits_5104_);
return v_res_5106_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseObsFoldContinuation(lean_object* v_limits_5107_, lean_object* v_a_5108_){
_start:
{
lean_object* v_maxHeaderValueLength_5109_; lean_object* v_maxSpaceSequence_5110_; lean_object* v_array_5111_; lean_object* v_idx_5112_; lean_object* v___x_5114_; uint8_t v_isShared_5115_; uint8_t v_isSharedCheck_5297_; 
v_maxHeaderValueLength_5109_ = lean_ctor_get(v_limits_5107_, 9);
v_maxSpaceSequence_5110_ = lean_ctor_get(v_limits_5107_, 10);
v_array_5111_ = lean_ctor_get(v_a_5108_, 0);
v_idx_5112_ = lean_ctor_get(v_a_5108_, 1);
v_isSharedCheck_5297_ = !lean_is_exclusive(v_a_5108_);
if (v_isSharedCheck_5297_ == 0)
{
v___x_5114_ = v_a_5108_;
v_isShared_5115_ = v_isSharedCheck_5297_;
goto v_resetjp_5113_;
}
else
{
lean_inc(v_idx_5112_);
lean_inc(v_array_5111_);
lean_dec(v_a_5108_);
v___x_5114_ = lean_box(0);
v_isShared_5115_ = v_isSharedCheck_5297_;
goto v_resetjp_5113_;
}
v_resetjp_5113_:
{
lean_object* v___y_5117_; lean_object* v___y_5118_; lean_object* v_pos_5128_; lean_object* v_res_5129_; lean_object* v_pos_5158_; lean_object* v___y_5162_; lean_object* v___y_5163_; lean_object* v___y_5164_; lean_object* v___y_5177_; lean_object* v___y_5178_; lean_object* v___y_5179_; lean_object* v___y_5180_; lean_object* v___y_5188_; lean_object* v___y_5189_; lean_object* v___y_5190_; lean_object* v___y_5191_; lean_object* v___y_5192_; lean_object* v_pos_5201_; lean_object* v_array_5205_; lean_object* v_idx_5206_; lean_object* v_res_5207_; lean_object* v___y_5212_; lean_object* v___y_5213_; lean_object* v_lower_5214_; lean_object* v_upper_5215_; lean_object* v___y_5221_; lean_object* v___y_5222_; lean_object* v___y_5223_; lean_object* v___y_5224_; lean_object* v___y_5225_; lean_object* v___y_5228_; lean_object* v___y_5229_; lean_object* v___y_5230_; lean_object* v___y_5236_; lean_object* v___y_5237_; lean_object* v___y_5238_; lean_object* v___y_5239_; lean_object* v___y_5249_; lean_object* v___y_5250_; lean_object* v___y_5251_; lean_object* v___y_5252_; lean_object* v_array_5261_; lean_object* v_idx_5262_; lean_object* v___y_5267_; lean_object* v_stop_5277_; lean_object* v___y_5279_; lean_object* v___y_5287_; lean_object* v___x_5295_; uint8_t v___x_5296_; 
v_stop_5277_ = lean_nat_add(v_idx_5112_, v_maxSpaceSequence_5110_);
v___x_5295_ = lean_byte_array_size(v_array_5111_);
v___x_5296_ = lean_nat_dec_le(v_stop_5277_, v___x_5295_);
if (v___x_5296_ == 0)
{
v___y_5287_ = v___x_5295_;
goto v___jp_5286_;
}
else
{
lean_inc(v_stop_5277_);
v___y_5287_ = v_stop_5277_;
goto v___jp_5286_;
}
v___jp_5116_:
{
lean_object* v___x_5119_; lean_object* v___x_5120_; lean_object* v___x_5121_; lean_object* v___x_5122_; lean_object* v___x_5123_; lean_object* v___x_5124_; lean_object* v___x_5125_; lean_object* v___x_5126_; 
v___x_5119_ = lean_unsigned_to_nat(0u);
v___x_5120_ = ((lean_object*)(l_Std_Http_Protocol_H1_parseSingleHeader___closed__0));
v___x_5121_ = l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go(v___y_5118_, v___x_5119_, v___x_5120_);
lean_dec_ref(v___y_5118_);
v___x_5122_ = lean_string_utf8_byte_size(v___x_5121_);
v___x_5123_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5123_, 0, v___x_5121_);
lean_ctor_set(v___x_5123_, 1, v___x_5119_);
lean_ctor_set(v___x_5123_, 2, v___x_5122_);
v___x_5124_ = l_String_Slice_trimAscii(v___x_5123_);
v___x_5125_ = l_String_Slice_toString(v___x_5124_);
lean_dec_ref(v___x_5124_);
v___x_5126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5126_, 0, v___y_5117_);
lean_ctor_set(v___x_5126_, 1, v___x_5125_);
return v___x_5126_;
}
v___jp_5127_:
{
lean_object* v___x_5130_; 
v___x_5130_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_checkFieldValueLength(v_limits_5107_, v_res_5129_, v_pos_5128_);
if (lean_obj_tag(v___x_5130_) == 0)
{
lean_object* v_pos_5131_; lean_object* v___x_5132_; lean_object* v___x_5133_; 
v_pos_5131_ = lean_ctor_get(v___x_5130_, 0);
lean_inc(v_pos_5131_);
lean_dec_ref_known(v___x_5130_, 2);
v___x_5132_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_5133_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_5132_, v_pos_5131_);
if (lean_obj_tag(v___x_5133_) == 0)
{
if (lean_obj_tag(v_res_5129_) == 0)
{
lean_object* v_pos_5134_; lean_object* v___x_5135_; 
v_pos_5134_ = lean_ctor_get(v___x_5133_, 0);
lean_inc(v_pos_5134_);
lean_dec_ref_known(v___x_5133_, 2);
v___x_5135_ = l_ByteArray_empty;
v___y_5117_ = v_pos_5134_;
v___y_5118_ = v___x_5135_;
goto v___jp_5116_;
}
else
{
lean_object* v_pos_5136_; lean_object* v_val_5137_; lean_object* v___x_5138_; 
v_pos_5136_ = lean_ctor_get(v___x_5133_, 0);
lean_inc(v_pos_5136_);
lean_dec_ref_known(v___x_5133_, 2);
v_val_5137_ = lean_ctor_get(v_res_5129_, 0);
lean_inc(v_val_5137_);
lean_dec_ref_known(v_res_5129_, 1);
v___x_5138_ = l_ByteSlice_toByteArray(v_val_5137_);
v___y_5117_ = v_pos_5136_;
v___y_5118_ = v___x_5138_;
goto v___jp_5116_;
}
}
else
{
lean_object* v_pos_5139_; lean_object* v_err_5140_; lean_object* v___x_5142_; uint8_t v_isShared_5143_; uint8_t v_isSharedCheck_5147_; 
lean_dec(v_res_5129_);
v_pos_5139_ = lean_ctor_get(v___x_5133_, 0);
v_err_5140_ = lean_ctor_get(v___x_5133_, 1);
v_isSharedCheck_5147_ = !lean_is_exclusive(v___x_5133_);
if (v_isSharedCheck_5147_ == 0)
{
v___x_5142_ = v___x_5133_;
v_isShared_5143_ = v_isSharedCheck_5147_;
goto v_resetjp_5141_;
}
else
{
lean_inc(v_err_5140_);
lean_inc(v_pos_5139_);
lean_dec(v___x_5133_);
v___x_5142_ = lean_box(0);
v_isShared_5143_ = v_isSharedCheck_5147_;
goto v_resetjp_5141_;
}
v_resetjp_5141_:
{
lean_object* v___x_5145_; 
if (v_isShared_5143_ == 0)
{
v___x_5145_ = v___x_5142_;
goto v_reusejp_5144_;
}
else
{
lean_object* v_reuseFailAlloc_5146_; 
v_reuseFailAlloc_5146_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5146_, 0, v_pos_5139_);
lean_ctor_set(v_reuseFailAlloc_5146_, 1, v_err_5140_);
v___x_5145_ = v_reuseFailAlloc_5146_;
goto v_reusejp_5144_;
}
v_reusejp_5144_:
{
return v___x_5145_;
}
}
}
}
else
{
lean_object* v_pos_5148_; lean_object* v_err_5149_; lean_object* v___x_5151_; uint8_t v_isShared_5152_; uint8_t v_isSharedCheck_5156_; 
lean_dec(v_res_5129_);
v_pos_5148_ = lean_ctor_get(v___x_5130_, 0);
v_err_5149_ = lean_ctor_get(v___x_5130_, 1);
v_isSharedCheck_5156_ = !lean_is_exclusive(v___x_5130_);
if (v_isSharedCheck_5156_ == 0)
{
v___x_5151_ = v___x_5130_;
v_isShared_5152_ = v_isSharedCheck_5156_;
goto v_resetjp_5150_;
}
else
{
lean_inc(v_err_5149_);
lean_inc(v_pos_5148_);
lean_dec(v___x_5130_);
v___x_5151_ = lean_box(0);
v_isShared_5152_ = v_isSharedCheck_5156_;
goto v_resetjp_5150_;
}
v_resetjp_5150_:
{
lean_object* v___x_5154_; 
if (v_isShared_5152_ == 0)
{
v___x_5154_ = v___x_5151_;
goto v_reusejp_5153_;
}
else
{
lean_object* v_reuseFailAlloc_5155_; 
v_reuseFailAlloc_5155_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5155_, 0, v_pos_5148_);
lean_ctor_set(v_reuseFailAlloc_5155_, 1, v_err_5149_);
v___x_5154_ = v_reuseFailAlloc_5155_;
goto v_reusejp_5153_;
}
v_reusejp_5153_:
{
return v___x_5154_;
}
}
}
}
v___jp_5157_:
{
lean_object* v___x_5159_; lean_object* v___x_5160_; 
v___x_5159_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_5160_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5160_, 0, v_pos_5158_);
lean_ctor_set(v___x_5160_, 1, v___x_5159_);
return v___x_5160_;
}
v___jp_5161_:
{
lean_object* v___x_5166_; 
lean_inc(v___y_5164_);
lean_inc_ref(v___y_5163_);
if (v_isShared_5115_ == 0)
{
lean_ctor_set(v___x_5114_, 1, v___y_5164_);
lean_ctor_set(v___x_5114_, 0, v___y_5163_);
v___x_5166_ = v___x_5114_;
goto v_reusejp_5165_;
}
else
{
lean_object* v_reuseFailAlloc_5175_; 
v_reuseFailAlloc_5175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5175_, 0, v___y_5163_);
lean_ctor_set(v_reuseFailAlloc_5175_, 1, v___y_5164_);
v___x_5166_ = v_reuseFailAlloc_5175_;
goto v_reusejp_5165_;
}
v_reusejp_5165_:
{
lean_object* v___x_5167_; uint8_t v___x_5168_; 
v___x_5167_ = lean_byte_array_size(v___y_5163_);
v___x_5168_ = lean_nat_dec_lt(v___y_5164_, v___x_5167_);
if (v___x_5168_ == 0)
{
lean_dec(v___y_5164_);
lean_dec_ref(v___y_5163_);
v_pos_5128_ = v___x_5166_;
v_res_5129_ = v___y_5162_;
goto v___jp_5127_;
}
else
{
uint8_t v___x_5169_; uint32_t v___x_5170_; uint32_t v___x_5171_; uint8_t v___x_5172_; 
v___x_5169_ = lean_byte_array_fget(v___y_5163_, v___y_5164_);
lean_dec(v___y_5164_);
lean_dec_ref(v___y_5163_);
v___x_5170_ = lean_uint8_to_uint32(v___x_5169_);
v___x_5171_ = 32;
v___x_5172_ = lean_uint32_dec_eq(v___x_5170_, v___x_5171_);
if (v___x_5172_ == 0)
{
uint32_t v___x_5173_; uint8_t v___x_5174_; 
v___x_5173_ = 9;
v___x_5174_ = lean_uint32_dec_eq(v___x_5170_, v___x_5173_);
if (v___x_5174_ == 0)
{
v_pos_5128_ = v___x_5166_;
v_res_5129_ = v___y_5162_;
goto v___jp_5127_;
}
else
{
lean_dec(v___y_5162_);
v_pos_5158_ = v___x_5166_;
goto v___jp_5157_;
}
}
else
{
lean_dec(v___y_5162_);
v_pos_5158_ = v___x_5166_;
goto v___jp_5157_;
}
}
}
}
v___jp_5176_:
{
lean_object* v___x_5181_; uint8_t v___x_5182_; 
v___x_5181_ = lean_byte_array_size(v___y_5179_);
v___x_5182_ = lean_nat_dec_le(v___x_5181_, v___y_5180_);
if (v___x_5182_ == 0)
{
lean_dec(v___y_5178_);
v___y_5162_ = v___y_5177_;
v___y_5163_ = v___y_5179_;
v___y_5164_ = v___y_5180_;
goto v___jp_5161_;
}
else
{
uint8_t v___x_5183_; 
v___x_5183_ = lean_nat_dec_lt(v___y_5180_, v___y_5178_);
lean_dec(v___y_5178_);
if (v___x_5183_ == 0)
{
v___y_5162_ = v___y_5177_;
v___y_5163_ = v___y_5179_;
v___y_5164_ = v___y_5180_;
goto v___jp_5161_;
}
else
{
lean_object* v___x_5184_; lean_object* v___x_5185_; lean_object* v___x_5186_; 
lean_dec(v___y_5177_);
lean_del_object(v___x_5114_);
v___x_5184_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5184_, 0, v___y_5179_);
lean_ctor_set(v___x_5184_, 1, v___y_5180_);
v___x_5185_ = lean_box(0);
v___x_5186_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5186_, 0, v___x_5184_);
lean_ctor_set(v___x_5186_, 1, v___x_5185_);
return v___x_5186_;
}
}
}
v___jp_5187_:
{
uint8_t v___x_5193_; 
v___x_5193_ = lean_nat_dec_le(v___y_5191_, v___y_5192_);
if (v___x_5193_ == 0)
{
lean_dec(v___y_5192_);
v___y_5177_ = v___y_5188_;
v___y_5178_ = v___y_5189_;
v___y_5179_ = v___y_5190_;
v___y_5180_ = v___y_5191_;
goto v___jp_5176_;
}
else
{
lean_object* v___x_5194_; uint8_t v___x_5195_; 
v___x_5194_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_5195_ = lean_nat_dec_lt(v___y_5192_, v___x_5194_);
if (v___x_5195_ == 0)
{
lean_dec(v___y_5192_);
v___y_5177_ = v___y_5188_;
v___y_5178_ = v___y_5189_;
v___y_5179_ = v___y_5190_;
v___y_5180_ = v___y_5191_;
goto v___jp_5176_;
}
else
{
size_t v___x_5196_; size_t v___x_5197_; size_t v___x_5198_; lean_object* v___x_5199_; 
v___x_5196_ = lean_usize_of_nat(v___y_5191_);
lean_dec(v___y_5191_);
v___x_5197_ = lean_usize_of_nat(v___y_5192_);
lean_dec(v___y_5192_);
v___x_5198_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1___redArg(v___y_5190_, v___x_5196_, v___x_5197_);
v___x_5199_ = lean_usize_to_nat(v___x_5198_);
v___y_5177_ = v___y_5188_;
v___y_5178_ = v___y_5189_;
v___y_5179_ = v___y_5190_;
v___y_5180_ = v___x_5199_;
goto v___jp_5176_;
}
}
}
v___jp_5200_:
{
lean_object* v___x_5202_; lean_object* v___x_5203_; 
v___x_5202_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_5203_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5203_, 0, v_pos_5201_);
lean_ctor_set(v___x_5203_, 1, v___x_5202_);
return v___x_5203_;
}
v___jp_5204_:
{
lean_object* v_stop_5208_; lean_object* v___x_5209_; uint8_t v___x_5210_; 
v_stop_5208_ = lean_nat_add(v_idx_5206_, v_maxSpaceSequence_5110_);
v___x_5209_ = lean_byte_array_size(v_array_5205_);
v___x_5210_ = lean_nat_dec_le(v_stop_5208_, v___x_5209_);
if (v___x_5210_ == 0)
{
v___y_5188_ = v_res_5207_;
v___y_5189_ = v_stop_5208_;
v___y_5190_ = v_array_5205_;
v___y_5191_ = v_idx_5206_;
v___y_5192_ = v___x_5209_;
goto v___jp_5187_;
}
else
{
lean_inc(v_stop_5208_);
v___y_5188_ = v_res_5207_;
v___y_5189_ = v_stop_5208_;
v___y_5190_ = v_array_5205_;
v___y_5191_ = v_idx_5206_;
v___y_5192_ = v_stop_5208_;
goto v___jp_5187_;
}
}
v___jp_5211_:
{
lean_object* v_array_5216_; lean_object* v_idx_5217_; lean_object* v___x_5218_; lean_object* v___x_5219_; 
v_array_5216_ = lean_ctor_get(v___y_5212_, 0);
lean_inc_ref(v_array_5216_);
v_idx_5217_ = lean_ctor_get(v___y_5212_, 1);
lean_inc(v_idx_5217_);
lean_dec_ref(v___y_5212_);
v___x_5218_ = l_ByteArray_toByteSlice(v___y_5213_, v_lower_5214_, v_upper_5215_);
v___x_5219_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5219_, 0, v___x_5218_);
v_array_5205_ = v_array_5216_;
v_idx_5206_ = v_idx_5217_;
v_res_5207_ = v___x_5219_;
goto v___jp_5204_;
}
v___jp_5220_:
{
uint8_t v___x_5226_; 
v___x_5226_ = lean_nat_dec_le(v___y_5224_, v___y_5223_);
if (v___x_5226_ == 0)
{
lean_dec(v___y_5224_);
v___y_5212_ = v___y_5222_;
v___y_5213_ = v___y_5221_;
v_lower_5214_ = v___y_5225_;
v_upper_5215_ = v___y_5223_;
goto v___jp_5211_;
}
else
{
lean_dec(v___y_5223_);
v___y_5212_ = v___y_5222_;
v___y_5213_ = v___y_5221_;
v_lower_5214_ = v___y_5225_;
v_upper_5215_ = v___y_5224_;
goto v___jp_5211_;
}
}
v___jp_5227_:
{
lean_object* v___x_5231_; lean_object* v___x_5232_; lean_object* v___x_5233_; uint8_t v___x_5234_; 
lean_inc(v___y_5230_);
lean_inc_ref(v___y_5229_);
v___x_5231_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5231_, 0, v___y_5229_);
lean_ctor_set(v___x_5231_, 1, v___y_5230_);
v___x_5232_ = lean_unsigned_to_nat(0u);
v___x_5233_ = lean_byte_array_size(v___y_5229_);
v___x_5234_ = lean_nat_dec_le(v___y_5228_, v___x_5232_);
if (v___x_5234_ == 0)
{
v___y_5221_ = v___y_5229_;
v___y_5222_ = v___x_5231_;
v___y_5223_ = v___x_5233_;
v___y_5224_ = v___y_5230_;
v___y_5225_ = v___y_5228_;
goto v___jp_5220_;
}
else
{
lean_dec(v___y_5228_);
v___y_5221_ = v___y_5229_;
v___y_5222_ = v___x_5231_;
v___y_5223_ = v___x_5233_;
v___y_5224_ = v___y_5230_;
v___y_5225_ = v___x_5232_;
goto v___jp_5220_;
}
}
v___jp_5235_:
{
lean_object* v___x_5240_; uint8_t v___x_5241_; 
v___x_5240_ = lean_byte_array_size(v___y_5237_);
v___x_5241_ = lean_nat_dec_le(v___x_5240_, v___y_5239_);
if (v___x_5241_ == 0)
{
lean_dec(v___y_5238_);
v___y_5228_ = v___y_5236_;
v___y_5229_ = v___y_5237_;
v___y_5230_ = v___y_5239_;
goto v___jp_5227_;
}
else
{
uint8_t v___x_5242_; 
v___x_5242_ = lean_nat_dec_lt(v___y_5239_, v___y_5238_);
lean_dec(v___y_5238_);
if (v___x_5242_ == 0)
{
v___y_5228_ = v___y_5236_;
v___y_5229_ = v___y_5237_;
v___y_5230_ = v___y_5239_;
goto v___jp_5227_;
}
else
{
uint8_t v___x_5243_; 
v___x_5243_ = lean_nat_dec_eq(v___y_5236_, v___y_5239_);
lean_dec(v___y_5236_);
if (v___x_5243_ == 0)
{
lean_object* v___x_5244_; lean_object* v___x_5245_; lean_object* v___x_5246_; 
lean_del_object(v___x_5114_);
v___x_5244_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5244_, 0, v___y_5237_);
lean_ctor_set(v___x_5244_, 1, v___y_5239_);
v___x_5245_ = lean_box(0);
v___x_5246_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5246_, 0, v___x_5244_);
lean_ctor_set(v___x_5246_, 1, v___x_5245_);
return v___x_5246_;
}
else
{
lean_object* v___x_5247_; 
v___x_5247_ = lean_box(0);
v_array_5205_ = v___y_5237_;
v_idx_5206_ = v___y_5239_;
v_res_5207_ = v___x_5247_;
goto v___jp_5204_;
}
}
}
}
v___jp_5248_:
{
uint8_t v___x_5253_; 
v___x_5253_ = lean_nat_dec_le(v___y_5249_, v___y_5252_);
if (v___x_5253_ == 0)
{
lean_dec(v___y_5252_);
lean_inc(v___y_5249_);
v___y_5236_ = v___y_5249_;
v___y_5237_ = v___y_5250_;
v___y_5238_ = v___y_5251_;
v___y_5239_ = v___y_5249_;
goto v___jp_5235_;
}
else
{
lean_object* v___x_5254_; uint8_t v___x_5255_; 
v___x_5254_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_5255_ = lean_nat_dec_lt(v___y_5252_, v___x_5254_);
if (v___x_5255_ == 0)
{
lean_dec(v___y_5252_);
lean_inc(v___y_5249_);
v___y_5236_ = v___y_5249_;
v___y_5237_ = v___y_5250_;
v___y_5238_ = v___y_5251_;
v___y_5239_ = v___y_5249_;
goto v___jp_5235_;
}
else
{
size_t v___x_5256_; size_t v___x_5257_; size_t v___x_5258_; lean_object* v___x_5259_; 
v___x_5256_ = lean_usize_of_nat(v___y_5249_);
v___x_5257_ = lean_usize_of_nat(v___y_5252_);
lean_dec(v___y_5252_);
v___x_5258_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__2___redArg(v___y_5250_, v___x_5256_, v___x_5257_);
v___x_5259_ = lean_usize_to_nat(v___x_5258_);
v___y_5236_ = v___y_5249_;
v___y_5237_ = v___y_5250_;
v___y_5238_ = v___y_5251_;
v___y_5239_ = v___x_5259_;
goto v___jp_5235_;
}
}
}
v___jp_5260_:
{
lean_object* v_stop_5263_; lean_object* v___x_5264_; uint8_t v___x_5265_; 
v_stop_5263_ = lean_nat_add(v_idx_5262_, v_maxHeaderValueLength_5109_);
v___x_5264_ = lean_byte_array_size(v_array_5261_);
v___x_5265_ = lean_nat_dec_le(v_stop_5263_, v___x_5264_);
if (v___x_5265_ == 0)
{
v___y_5249_ = v_idx_5262_;
v___y_5250_ = v_array_5261_;
v___y_5251_ = v_stop_5263_;
v___y_5252_ = v___x_5264_;
goto v___jp_5248_;
}
else
{
lean_inc(v_stop_5263_);
v___y_5249_ = v_idx_5262_;
v___y_5250_ = v_array_5261_;
v___y_5251_ = v_stop_5263_;
v___y_5252_ = v_stop_5263_;
goto v___jp_5248_;
}
}
v___jp_5266_:
{
lean_object* v___x_5268_; uint8_t v___x_5269_; 
v___x_5268_ = lean_byte_array_size(v_array_5111_);
v___x_5269_ = lean_nat_dec_lt(v___y_5267_, v___x_5268_);
if (v___x_5269_ == 0)
{
v_array_5261_ = v_array_5111_;
v_idx_5262_ = v___y_5267_;
goto v___jp_5260_;
}
else
{
lean_object* v___x_5270_; uint8_t v___x_5271_; uint32_t v___x_5272_; uint32_t v___x_5273_; uint8_t v___x_5274_; 
lean_inc(v___y_5267_);
lean_inc_ref(v_array_5111_);
v___x_5270_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5270_, 0, v_array_5111_);
lean_ctor_set(v___x_5270_, 1, v___y_5267_);
v___x_5271_ = lean_byte_array_fget(v_array_5111_, v___y_5267_);
v___x_5272_ = lean_uint8_to_uint32(v___x_5271_);
v___x_5273_ = 32;
v___x_5274_ = lean_uint32_dec_eq(v___x_5272_, v___x_5273_);
if (v___x_5274_ == 0)
{
uint32_t v___x_5275_; uint8_t v___x_5276_; 
v___x_5275_ = 9;
v___x_5276_ = lean_uint32_dec_eq(v___x_5272_, v___x_5275_);
if (v___x_5276_ == 0)
{
lean_dec_ref_known(v___x_5270_, 2);
v_array_5261_ = v_array_5111_;
v_idx_5262_ = v___y_5267_;
goto v___jp_5260_;
}
else
{
lean_dec(v___y_5267_);
lean_del_object(v___x_5114_);
lean_dec_ref(v_array_5111_);
v_pos_5201_ = v___x_5270_;
goto v___jp_5200_;
}
}
else
{
lean_dec(v___y_5267_);
lean_del_object(v___x_5114_);
lean_dec_ref(v_array_5111_);
v_pos_5201_ = v___x_5270_;
goto v___jp_5200_;
}
}
}
v___jp_5278_:
{
lean_object* v___x_5280_; uint8_t v___x_5281_; 
v___x_5280_ = lean_byte_array_size(v_array_5111_);
v___x_5281_ = lean_nat_dec_le(v___x_5280_, v___y_5279_);
if (v___x_5281_ == 0)
{
lean_dec(v_stop_5277_);
v___y_5267_ = v___y_5279_;
goto v___jp_5266_;
}
else
{
uint8_t v___x_5282_; 
v___x_5282_ = lean_nat_dec_lt(v___y_5279_, v_stop_5277_);
lean_dec(v_stop_5277_);
if (v___x_5282_ == 0)
{
v___y_5267_ = v___y_5279_;
goto v___jp_5266_;
}
else
{
lean_object* v___x_5283_; lean_object* v___x_5284_; lean_object* v___x_5285_; 
lean_del_object(v___x_5114_);
v___x_5283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5283_, 0, v_array_5111_);
lean_ctor_set(v___x_5283_, 1, v___y_5279_);
v___x_5284_ = lean_box(0);
v___x_5285_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5285_, 0, v___x_5283_);
lean_ctor_set(v___x_5285_, 1, v___x_5284_);
return v___x_5285_;
}
}
}
v___jp_5286_:
{
uint8_t v___x_5288_; 
v___x_5288_ = lean_nat_dec_le(v_idx_5112_, v___y_5287_);
if (v___x_5288_ == 0)
{
lean_dec(v___y_5287_);
v___y_5279_ = v_idx_5112_;
goto v___jp_5278_;
}
else
{
lean_object* v___x_5289_; uint8_t v___x_5290_; 
v___x_5289_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_5290_ = lean_nat_dec_lt(v___y_5287_, v___x_5289_);
if (v___x_5290_ == 0)
{
lean_dec(v___y_5287_);
v___y_5279_ = v_idx_5112_;
goto v___jp_5278_;
}
else
{
size_t v___x_5291_; size_t v___x_5292_; size_t v___x_5293_; lean_object* v___x_5294_; 
v___x_5291_ = lean_usize_of_nat(v_idx_5112_);
lean_dec(v_idx_5112_);
v___x_5292_ = lean_usize_of_nat(v___y_5287_);
lean_dec(v___y_5287_);
v___x_5293_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1___redArg(v_array_5111_, v___x_5291_, v___x_5292_);
v___x_5294_ = lean_usize_to_nat(v___x_5293_);
v___y_5279_ = v___x_5294_;
goto v___jp_5278_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseObsFoldContinuation___boxed(lean_object* v_limits_5298_, lean_object* v_a_5299_){
_start:
{
lean_object* v_res_5300_; 
v_res_5300_ = l_Std_Http_Protocol_H1_parseObsFoldContinuation(v_limits_5298_, v_a_5299_);
lean_dec_ref(v_limits_5298_);
return v_res_5300_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair(lean_object* v_a_5305_){
_start:
{
lean_object* v_array_5306_; lean_object* v_idx_5307_; lean_object* v___x_5308_; lean_object* v___x_5309_; lean_object* v___x_5310_; uint8_t v___x_5311_; 
v_array_5306_ = lean_ctor_get(v_a_5305_, 0);
v_idx_5307_ = lean_ctor_get(v_a_5305_, 1);
v___x_5308_ = lean_unsigned_to_nat(1u);
v___x_5309_ = lean_nat_add(v_idx_5307_, v___x_5308_);
v___x_5310_ = lean_byte_array_size(v_array_5306_);
v___x_5311_ = lean_nat_dec_lt(v___x_5309_, v___x_5310_);
if (v___x_5311_ == 0)
{
uint8_t v___x_5312_; 
v___x_5312_ = lean_nat_dec_lt(v_idx_5307_, v___x_5310_);
if (v___x_5312_ == 0)
{
lean_object* v___x_5313_; lean_object* v___x_5314_; 
lean_dec(v___x_5309_);
v___x_5313_ = lean_box(0);
v___x_5314_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5314_, 0, v_a_5305_);
lean_ctor_set(v___x_5314_, 1, v___x_5313_);
return v___x_5314_;
}
else
{
uint8_t v___x_5315_; uint8_t v_got_5316_; uint8_t v___x_5317_; 
v___x_5315_ = 92;
v_got_5316_ = lean_byte_array_fget(v_array_5306_, v_idx_5307_);
v___x_5317_ = lean_uint8_dec_eq(v_got_5316_, v___x_5315_);
if (v___x_5317_ == 0)
{
lean_object* v___x_5318_; lean_object* v___x_5319_; 
lean_dec(v___x_5309_);
v___x_5318_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__1));
v___x_5319_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5319_, 0, v_a_5305_);
lean_ctor_set(v___x_5319_, 1, v___x_5318_);
return v___x_5319_;
}
else
{
lean_object* v___x_5321_; uint8_t v_isShared_5322_; uint8_t v_isSharedCheck_5350_; 
lean_inc_ref(v_array_5306_);
v_isSharedCheck_5350_ = !lean_is_exclusive(v_a_5305_);
if (v_isSharedCheck_5350_ == 0)
{
lean_object* v_unused_5351_; lean_object* v_unused_5352_; 
v_unused_5351_ = lean_ctor_get(v_a_5305_, 1);
lean_dec(v_unused_5351_);
v_unused_5352_ = lean_ctor_get(v_a_5305_, 0);
lean_dec(v_unused_5352_);
v___x_5321_ = v_a_5305_;
v_isShared_5322_ = v_isSharedCheck_5350_;
goto v_resetjp_5320_;
}
else
{
lean_dec(v_a_5305_);
v___x_5321_ = lean_box(0);
v_isShared_5322_ = v_isSharedCheck_5350_;
goto v_resetjp_5320_;
}
v_resetjp_5320_:
{
if (v___x_5311_ == 0)
{
lean_object* v___x_5324_; 
if (v_isShared_5322_ == 0)
{
lean_ctor_set(v___x_5321_, 1, v___x_5309_);
v___x_5324_ = v___x_5321_;
goto v_reusejp_5323_;
}
else
{
lean_object* v_reuseFailAlloc_5327_; 
v_reuseFailAlloc_5327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5327_, 0, v_array_5306_);
lean_ctor_set(v_reuseFailAlloc_5327_, 1, v___x_5309_);
v___x_5324_ = v_reuseFailAlloc_5327_;
goto v_reusejp_5323_;
}
v_reusejp_5323_:
{
lean_object* v___x_5325_; lean_object* v___x_5326_; 
v___x_5325_ = lean_box(0);
v___x_5326_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5326_, 0, v___x_5324_);
lean_ctor_set(v___x_5326_, 1, v___x_5325_);
return v___x_5326_;
}
}
else
{
uint8_t v___x_5328_; lean_object* v___x_5329_; lean_object* v___x_5331_; 
v___x_5328_ = lean_byte_array_fget(v_array_5306_, v___x_5309_);
v___x_5329_ = lean_nat_add(v___x_5309_, v___x_5308_);
lean_dec(v___x_5309_);
if (v_isShared_5322_ == 0)
{
lean_ctor_set(v___x_5321_, 1, v___x_5329_);
v___x_5331_ = v___x_5321_;
goto v_reusejp_5330_;
}
else
{
lean_object* v_reuseFailAlloc_5349_; 
v_reuseFailAlloc_5349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5349_, 0, v_array_5306_);
lean_ctor_set(v_reuseFailAlloc_5349_, 1, v___x_5329_);
v___x_5331_ = v_reuseFailAlloc_5349_;
goto v_reusejp_5330_;
}
v_reusejp_5330_:
{
lean_object* v___x_5332_; lean_object* v___x_5333_; uint32_t v___x_5334_; uint32_t v___x_5335_; uint8_t v___x_5336_; 
v___x_5332_ = lean_box(v___x_5328_);
lean_inc_ref(v___x_5331_);
v___x_5333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5333_, 0, v___x_5331_);
lean_ctor_set(v___x_5333_, 1, v___x_5332_);
v___x_5334_ = lean_uint8_to_uint32(v___x_5328_);
v___x_5335_ = 9;
v___x_5336_ = lean_uint32_dec_eq(v___x_5334_, v___x_5335_);
if (v___x_5336_ == 0)
{
uint32_t v___x_5337_; uint8_t v___x_5338_; 
v___x_5337_ = 32;
v___x_5338_ = lean_uint32_dec_eq(v___x_5334_, v___x_5337_);
if (v___x_5338_ == 0)
{
uint32_t v___x_5345_; uint8_t v___x_5346_; 
v___x_5345_ = 33;
v___x_5346_ = lean_uint32_dec_le(v___x_5345_, v___x_5334_);
if (v___x_5346_ == 0)
{
lean_dec_ref_known(v___x_5333_, 2);
goto v___jp_5339_;
}
else
{
uint32_t v___x_5347_; uint8_t v___x_5348_; 
v___x_5347_ = 126;
v___x_5348_ = lean_uint32_dec_le(v___x_5334_, v___x_5347_);
if (v___x_5348_ == 0)
{
lean_dec_ref_known(v___x_5333_, 2);
goto v___jp_5339_;
}
else
{
lean_dec_ref(v___x_5331_);
return v___x_5333_;
}
}
v___jp_5339_:
{
lean_object* v___x_5340_; lean_object* v___x_5341_; lean_object* v___x_5342_; lean_object* v___x_5343_; lean_object* v___x_5344_; 
v___x_5340_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__2));
v___x_5341_ = l_Char_quote(v___x_5334_);
v___x_5342_ = lean_string_append(v___x_5340_, v___x_5341_);
lean_dec_ref(v___x_5341_);
v___x_5343_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5343_, 0, v___x_5342_);
v___x_5344_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5344_, 0, v___x_5331_);
lean_ctor_set(v___x_5344_, 1, v___x_5343_);
return v___x_5344_;
}
}
else
{
lean_dec_ref(v___x_5331_);
return v___x_5333_;
}
}
else
{
lean_dec_ref(v___x_5331_);
return v___x_5333_;
}
}
}
}
}
}
}
else
{
uint8_t v___x_5353_; uint8_t v_got_5354_; uint8_t v___x_5355_; 
v___x_5353_ = 92;
v_got_5354_ = lean_byte_array_fget(v_array_5306_, v_idx_5307_);
v___x_5355_ = lean_uint8_dec_eq(v_got_5354_, v___x_5353_);
if (v___x_5355_ == 0)
{
lean_object* v___x_5356_; lean_object* v___x_5357_; 
lean_dec(v___x_5309_);
v___x_5356_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__1));
v___x_5357_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5357_, 0, v_a_5305_);
lean_ctor_set(v___x_5357_, 1, v___x_5356_);
return v___x_5357_;
}
else
{
lean_object* v___x_5359_; uint8_t v_isShared_5360_; uint8_t v_isSharedCheck_5383_; 
lean_inc_ref(v_array_5306_);
v_isSharedCheck_5383_ = !lean_is_exclusive(v_a_5305_);
if (v_isSharedCheck_5383_ == 0)
{
lean_object* v_unused_5384_; lean_object* v_unused_5385_; 
v_unused_5384_ = lean_ctor_get(v_a_5305_, 1);
lean_dec(v_unused_5384_);
v_unused_5385_ = lean_ctor_get(v_a_5305_, 0);
lean_dec(v_unused_5385_);
v___x_5359_ = v_a_5305_;
v_isShared_5360_ = v_isSharedCheck_5383_;
goto v_resetjp_5358_;
}
else
{
lean_dec(v_a_5305_);
v___x_5359_ = lean_box(0);
v_isShared_5360_ = v_isSharedCheck_5383_;
goto v_resetjp_5358_;
}
v_resetjp_5358_:
{
uint8_t v___x_5361_; lean_object* v___x_5362_; lean_object* v___x_5364_; 
v___x_5361_ = lean_byte_array_fget(v_array_5306_, v___x_5309_);
v___x_5362_ = lean_nat_add(v___x_5309_, v___x_5308_);
lean_dec(v___x_5309_);
if (v_isShared_5360_ == 0)
{
lean_ctor_set(v___x_5359_, 1, v___x_5362_);
v___x_5364_ = v___x_5359_;
goto v_reusejp_5363_;
}
else
{
lean_object* v_reuseFailAlloc_5382_; 
v_reuseFailAlloc_5382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5382_, 0, v_array_5306_);
lean_ctor_set(v_reuseFailAlloc_5382_, 1, v___x_5362_);
v___x_5364_ = v_reuseFailAlloc_5382_;
goto v_reusejp_5363_;
}
v_reusejp_5363_:
{
lean_object* v___x_5365_; lean_object* v___x_5366_; uint32_t v___x_5367_; uint32_t v___x_5368_; uint8_t v___x_5369_; 
v___x_5365_ = lean_box(v___x_5361_);
lean_inc_ref(v___x_5364_);
v___x_5366_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5366_, 0, v___x_5364_);
lean_ctor_set(v___x_5366_, 1, v___x_5365_);
v___x_5367_ = lean_uint8_to_uint32(v___x_5361_);
v___x_5368_ = 9;
v___x_5369_ = lean_uint32_dec_eq(v___x_5367_, v___x_5368_);
if (v___x_5369_ == 0)
{
uint32_t v___x_5370_; uint8_t v___x_5371_; 
v___x_5370_ = 32;
v___x_5371_ = lean_uint32_dec_eq(v___x_5367_, v___x_5370_);
if (v___x_5371_ == 0)
{
uint32_t v___x_5378_; uint8_t v___x_5379_; 
v___x_5378_ = 33;
v___x_5379_ = lean_uint32_dec_le(v___x_5378_, v___x_5367_);
if (v___x_5379_ == 0)
{
lean_dec_ref_known(v___x_5366_, 2);
goto v___jp_5372_;
}
else
{
uint32_t v___x_5380_; uint8_t v___x_5381_; 
v___x_5380_ = 126;
v___x_5381_ = lean_uint32_dec_le(v___x_5367_, v___x_5380_);
if (v___x_5381_ == 0)
{
lean_dec_ref_known(v___x_5366_, 2);
goto v___jp_5372_;
}
else
{
lean_dec_ref(v___x_5364_);
return v___x_5366_;
}
}
v___jp_5372_:
{
lean_object* v___x_5373_; lean_object* v___x_5374_; lean_object* v___x_5375_; lean_object* v___x_5376_; lean_object* v___x_5377_; 
v___x_5373_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__2));
v___x_5374_ = l_Char_quote(v___x_5367_);
v___x_5375_ = lean_string_append(v___x_5373_, v___x_5374_);
lean_dec_ref(v___x_5374_);
v___x_5376_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5376_, 0, v___x_5375_);
v___x_5377_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5377_, 0, v___x_5364_);
lean_ctor_set(v___x_5377_, 1, v___x_5376_);
return v___x_5377_;
}
}
else
{
lean_dec_ref(v___x_5364_);
return v___x_5366_;
}
}
else
{
lean_dec_ref(v___x_5364_);
return v___x_5366_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop(lean_object* v_maxLength_5390_, lean_object* v_buf_5391_, lean_object* v_length_5392_, lean_object* v_a_5393_){
_start:
{
lean_object* v_array_5394_; lean_object* v_idx_5395_; lean_object* v___x_5396_; lean_object* v___x_5397_; lean_object* v___x_5398_; uint8_t v___x_5399_; 
v_array_5394_ = lean_ctor_get(v_a_5393_, 0);
v_idx_5395_ = lean_ctor_get(v_a_5393_, 1);
v___x_5396_ = lean_unsigned_to_nat(1u);
v___x_5397_ = lean_nat_add(v_idx_5395_, v___x_5396_);
v___x_5398_ = lean_byte_array_size(v_array_5394_);
v___x_5399_ = lean_nat_dec_lt(v___x_5397_, v___x_5398_);
if (v___x_5399_ == 0)
{
uint8_t v___x_5400_; 
v___x_5400_ = lean_nat_dec_lt(v_idx_5395_, v___x_5398_);
if (v___x_5400_ == 0)
{
lean_object* v___x_5401_; lean_object* v___x_5402_; 
lean_dec(v___x_5397_);
lean_dec(v_length_5392_);
lean_dec_ref(v_buf_5391_);
v___x_5401_ = lean_box(0);
v___x_5402_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5402_, 0, v_a_5393_);
lean_ctor_set(v___x_5402_, 1, v___x_5401_);
return v___x_5402_;
}
else
{
lean_object* v___x_5404_; uint8_t v_isShared_5405_; uint8_t v_isSharedCheck_5475_; 
lean_inc(v_idx_5395_);
lean_inc_ref(v_array_5394_);
v_isSharedCheck_5475_ = !lean_is_exclusive(v_a_5393_);
if (v_isSharedCheck_5475_ == 0)
{
lean_object* v_unused_5476_; lean_object* v_unused_5477_; 
v_unused_5476_ = lean_ctor_get(v_a_5393_, 1);
lean_dec(v_unused_5476_);
v_unused_5477_ = lean_ctor_get(v_a_5393_, 0);
lean_dec(v_unused_5477_);
v___x_5404_ = v_a_5393_;
v_isShared_5405_ = v_isSharedCheck_5475_;
goto v_resetjp_5403_;
}
else
{
lean_dec(v_a_5393_);
v___x_5404_ = lean_box(0);
v_isShared_5405_ = v_isSharedCheck_5475_;
goto v_resetjp_5403_;
}
v_resetjp_5403_:
{
uint8_t v_c_5406_; lean_object* v_it_x27_5408_; 
v_c_5406_ = lean_byte_array_fget(v_array_5394_, v_idx_5395_);
lean_dec(v_idx_5395_);
lean_inc(v___x_5397_);
lean_inc_ref(v_array_5394_);
if (v_isShared_5405_ == 0)
{
lean_ctor_set(v___x_5404_, 1, v___x_5397_);
v_it_x27_5408_ = v___x_5404_;
goto v_reusejp_5407_;
}
else
{
lean_object* v_reuseFailAlloc_5474_; 
v_reuseFailAlloc_5474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5474_, 0, v_array_5394_);
lean_ctor_set(v_reuseFailAlloc_5474_, 1, v___x_5397_);
v_it_x27_5408_ = v_reuseFailAlloc_5474_;
goto v_reusejp_5407_;
}
v_reusejp_5407_:
{
uint8_t v___x_5409_; uint8_t v___x_5410_; 
v___x_5409_ = 34;
v___x_5410_ = lean_uint8_dec_eq(v_c_5406_, v___x_5409_);
if (v___x_5410_ == 0)
{
uint8_t v___x_5411_; uint8_t v___x_5412_; 
v___x_5411_ = 92;
v___x_5412_ = lean_uint8_dec_eq(v_c_5406_, v___x_5411_);
if (v___x_5412_ == 0)
{
uint32_t v___x_5420_; uint32_t v___x_5421_; uint8_t v___x_5422_; 
lean_dec(v___x_5397_);
lean_dec_ref(v_array_5394_);
v___x_5420_ = lean_uint8_to_uint32(v_c_5406_);
v___x_5421_ = 9;
v___x_5422_ = lean_uint32_dec_eq(v___x_5420_, v___x_5421_);
if (v___x_5422_ == 0)
{
uint32_t v___x_5423_; uint8_t v___x_5424_; 
v___x_5423_ = 32;
v___x_5424_ = lean_uint32_dec_eq(v___x_5420_, v___x_5423_);
if (v___x_5424_ == 0)
{
uint32_t v___x_5425_; uint8_t v___x_5426_; 
v___x_5425_ = 33;
v___x_5426_ = lean_uint32_dec_eq(v___x_5420_, v___x_5425_);
if (v___x_5426_ == 0)
{
uint32_t v___x_5440_; uint8_t v___x_5441_; 
v___x_5440_ = 35;
v___x_5441_ = lean_uint32_dec_le(v___x_5440_, v___x_5420_);
if (v___x_5441_ == 0)
{
goto v___jp_5435_;
}
else
{
uint32_t v___x_5442_; uint8_t v___x_5443_; 
v___x_5442_ = 91;
v___x_5443_ = lean_uint32_dec_le(v___x_5420_, v___x_5442_);
if (v___x_5443_ == 0)
{
goto v___jp_5435_;
}
else
{
goto v___jp_5413_;
}
}
v___jp_5427_:
{
uint8_t v___x_5428_; uint8_t v___x_5429_; 
v___x_5428_ = 128;
v___x_5429_ = lean_uint8_dec_le(v___x_5428_, v_c_5406_);
if (v___x_5429_ == 0)
{
lean_object* v___x_5430_; lean_object* v___x_5431_; lean_object* v___x_5432_; lean_object* v___x_5433_; lean_object* v___x_5434_; 
lean_dec(v_length_5392_);
lean_dec_ref(v_buf_5391_);
v___x_5430_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__2));
v___x_5431_ = l_Char_quote(v___x_5420_);
v___x_5432_ = lean_string_append(v___x_5430_, v___x_5431_);
lean_dec_ref(v___x_5431_);
v___x_5433_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5433_, 0, v___x_5432_);
v___x_5434_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5434_, 0, v_it_x27_5408_);
lean_ctor_set(v___x_5434_, 1, v___x_5433_);
return v___x_5434_;
}
else
{
goto v___jp_5413_;
}
}
v___jp_5435_:
{
uint32_t v___x_5436_; uint8_t v___x_5437_; 
v___x_5436_ = 93;
v___x_5437_ = lean_uint32_dec_le(v___x_5436_, v___x_5420_);
if (v___x_5437_ == 0)
{
goto v___jp_5427_;
}
else
{
uint32_t v___x_5438_; uint8_t v___x_5439_; 
v___x_5438_ = 126;
v___x_5439_ = lean_uint32_dec_le(v___x_5420_, v___x_5438_);
if (v___x_5439_ == 0)
{
goto v___jp_5427_;
}
else
{
goto v___jp_5413_;
}
}
}
}
else
{
goto v___jp_5413_;
}
}
else
{
goto v___jp_5413_;
}
}
else
{
goto v___jp_5413_;
}
v___jp_5413_:
{
lean_object* v___x_5414_; uint8_t v___x_5415_; 
v___x_5414_ = lean_nat_add(v_length_5392_, v___x_5396_);
lean_dec(v_length_5392_);
v___x_5415_ = lean_nat_dec_lt(v_maxLength_5390_, v___x_5414_);
if (v___x_5415_ == 0)
{
lean_object* v___x_5416_; 
v___x_5416_ = lean_byte_array_push(v_buf_5391_, v_c_5406_);
v_buf_5391_ = v___x_5416_;
v_length_5392_ = v___x_5414_;
v_a_5393_ = v_it_x27_5408_;
goto _start;
}
else
{
lean_object* v___x_5418_; lean_object* v___x_5419_; 
lean_dec(v___x_5414_);
lean_dec_ref(v_buf_5391_);
v___x_5418_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__1));
v___x_5419_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5419_, 0, v_it_x27_5408_);
lean_ctor_set(v___x_5419_, 1, v___x_5418_);
return v___x_5419_;
}
}
}
else
{
if (v___x_5399_ == 0)
{
lean_object* v___x_5444_; lean_object* v___x_5445_; 
lean_dec(v___x_5397_);
lean_dec_ref(v_array_5394_);
lean_dec(v_length_5392_);
lean_dec_ref(v_buf_5391_);
v___x_5444_ = lean_box(0);
v___x_5445_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5445_, 0, v_it_x27_5408_);
lean_ctor_set(v___x_5445_, 1, v___x_5444_);
return v___x_5445_;
}
else
{
uint8_t v___x_5446_; lean_object* v___x_5447_; lean_object* v___x_5448_; uint32_t v___x_5456_; uint32_t v___x_5457_; uint8_t v___x_5458_; 
lean_dec_ref(v_it_x27_5408_);
v___x_5446_ = lean_byte_array_fget(v_array_5394_, v___x_5397_);
v___x_5447_ = lean_nat_add(v___x_5397_, v___x_5396_);
lean_dec(v___x_5397_);
v___x_5448_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5448_, 0, v_array_5394_);
lean_ctor_set(v___x_5448_, 1, v___x_5447_);
v___x_5456_ = lean_uint8_to_uint32(v___x_5446_);
v___x_5457_ = 9;
v___x_5458_ = lean_uint32_dec_eq(v___x_5456_, v___x_5457_);
if (v___x_5458_ == 0)
{
uint32_t v___x_5459_; uint8_t v___x_5460_; 
v___x_5459_ = 32;
v___x_5460_ = lean_uint32_dec_eq(v___x_5456_, v___x_5459_);
if (v___x_5460_ == 0)
{
uint32_t v___x_5469_; uint8_t v___x_5470_; 
v___x_5469_ = 33;
v___x_5470_ = lean_uint32_dec_le(v___x_5469_, v___x_5456_);
if (v___x_5470_ == 0)
{
goto v___jp_5461_;
}
else
{
uint32_t v___x_5471_; uint8_t v___x_5472_; 
v___x_5471_ = 126;
v___x_5472_ = lean_uint32_dec_le(v___x_5456_, v___x_5471_);
if (v___x_5472_ == 0)
{
goto v___jp_5461_;
}
else
{
goto v___jp_5449_;
}
}
v___jp_5461_:
{
uint8_t v___x_5462_; uint8_t v___x_5463_; 
v___x_5462_ = 128;
v___x_5463_ = lean_uint8_dec_le(v___x_5462_, v___x_5446_);
if (v___x_5463_ == 0)
{
lean_object* v___x_5464_; lean_object* v___x_5465_; lean_object* v___x_5466_; lean_object* v___x_5467_; lean_object* v___x_5468_; 
lean_dec(v_length_5392_);
lean_dec_ref(v_buf_5391_);
v___x_5464_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__2));
v___x_5465_ = l_Char_quote(v___x_5456_);
v___x_5466_ = lean_string_append(v___x_5464_, v___x_5465_);
lean_dec_ref(v___x_5465_);
v___x_5467_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5467_, 0, v___x_5466_);
v___x_5468_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5468_, 0, v___x_5448_);
lean_ctor_set(v___x_5468_, 1, v___x_5467_);
return v___x_5468_;
}
else
{
goto v___jp_5449_;
}
}
}
else
{
goto v___jp_5449_;
}
}
else
{
goto v___jp_5449_;
}
v___jp_5449_:
{
lean_object* v___x_5450_; uint8_t v___x_5451_; 
v___x_5450_ = lean_nat_add(v_length_5392_, v___x_5396_);
lean_dec(v_length_5392_);
v___x_5451_ = lean_nat_dec_lt(v_maxLength_5390_, v___x_5450_);
if (v___x_5451_ == 0)
{
lean_object* v___x_5452_; 
v___x_5452_ = lean_byte_array_push(v_buf_5391_, v___x_5446_);
v_buf_5391_ = v___x_5452_;
v_length_5392_ = v___x_5450_;
v_a_5393_ = v___x_5448_;
goto _start;
}
else
{
lean_object* v___x_5454_; lean_object* v___x_5455_; 
lean_dec(v___x_5450_);
lean_dec_ref(v_buf_5391_);
v___x_5454_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__1));
v___x_5455_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5455_, 0, v___x_5448_);
lean_ctor_set(v___x_5455_, 1, v___x_5454_);
return v___x_5455_;
}
}
}
}
}
else
{
lean_object* v___x_5473_; 
lean_dec(v___x_5397_);
lean_dec_ref(v_array_5394_);
lean_dec(v_length_5392_);
v___x_5473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5473_, 0, v_it_x27_5408_);
lean_ctor_set(v___x_5473_, 1, v_buf_5391_);
return v___x_5473_;
}
}
}
}
}
else
{
lean_object* v___x_5479_; uint8_t v_isShared_5480_; uint8_t v_isSharedCheck_5548_; 
lean_inc(v_idx_5395_);
lean_inc_ref(v_array_5394_);
v_isSharedCheck_5548_ = !lean_is_exclusive(v_a_5393_);
if (v_isSharedCheck_5548_ == 0)
{
lean_object* v_unused_5549_; lean_object* v_unused_5550_; 
v_unused_5549_ = lean_ctor_get(v_a_5393_, 1);
lean_dec(v_unused_5549_);
v_unused_5550_ = lean_ctor_get(v_a_5393_, 0);
lean_dec(v_unused_5550_);
v___x_5479_ = v_a_5393_;
v_isShared_5480_ = v_isSharedCheck_5548_;
goto v_resetjp_5478_;
}
else
{
lean_dec(v_a_5393_);
v___x_5479_ = lean_box(0);
v_isShared_5480_ = v_isSharedCheck_5548_;
goto v_resetjp_5478_;
}
v_resetjp_5478_:
{
uint8_t v_c_5481_; lean_object* v_it_x27_5483_; 
v_c_5481_ = lean_byte_array_fget(v_array_5394_, v_idx_5395_);
lean_dec(v_idx_5395_);
lean_inc(v___x_5397_);
lean_inc_ref(v_array_5394_);
if (v_isShared_5480_ == 0)
{
lean_ctor_set(v___x_5479_, 1, v___x_5397_);
v_it_x27_5483_ = v___x_5479_;
goto v_reusejp_5482_;
}
else
{
lean_object* v_reuseFailAlloc_5547_; 
v_reuseFailAlloc_5547_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5547_, 0, v_array_5394_);
lean_ctor_set(v_reuseFailAlloc_5547_, 1, v___x_5397_);
v_it_x27_5483_ = v_reuseFailAlloc_5547_;
goto v_reusejp_5482_;
}
v_reusejp_5482_:
{
uint8_t v___x_5484_; uint8_t v___x_5485_; 
v___x_5484_ = 34;
v___x_5485_ = lean_uint8_dec_eq(v_c_5481_, v___x_5484_);
if (v___x_5485_ == 0)
{
uint8_t v___x_5486_; uint8_t v___x_5487_; 
v___x_5486_ = 92;
v___x_5487_ = lean_uint8_dec_eq(v_c_5481_, v___x_5486_);
if (v___x_5487_ == 0)
{
uint32_t v___x_5495_; uint32_t v___x_5496_; uint8_t v___x_5497_; 
lean_dec(v___x_5397_);
lean_dec_ref(v_array_5394_);
v___x_5495_ = lean_uint8_to_uint32(v_c_5481_);
v___x_5496_ = 9;
v___x_5497_ = lean_uint32_dec_eq(v___x_5495_, v___x_5496_);
if (v___x_5497_ == 0)
{
uint32_t v___x_5498_; uint8_t v___x_5499_; 
v___x_5498_ = 32;
v___x_5499_ = lean_uint32_dec_eq(v___x_5495_, v___x_5498_);
if (v___x_5499_ == 0)
{
uint32_t v___x_5500_; uint8_t v___x_5501_; 
v___x_5500_ = 33;
v___x_5501_ = lean_uint32_dec_eq(v___x_5495_, v___x_5500_);
if (v___x_5501_ == 0)
{
uint32_t v___x_5515_; uint8_t v___x_5516_; 
v___x_5515_ = 35;
v___x_5516_ = lean_uint32_dec_le(v___x_5515_, v___x_5495_);
if (v___x_5516_ == 0)
{
goto v___jp_5510_;
}
else
{
uint32_t v___x_5517_; uint8_t v___x_5518_; 
v___x_5517_ = 91;
v___x_5518_ = lean_uint32_dec_le(v___x_5495_, v___x_5517_);
if (v___x_5518_ == 0)
{
goto v___jp_5510_;
}
else
{
goto v___jp_5488_;
}
}
v___jp_5502_:
{
uint8_t v___x_5503_; uint8_t v___x_5504_; 
v___x_5503_ = 128;
v___x_5504_ = lean_uint8_dec_le(v___x_5503_, v_c_5481_);
if (v___x_5504_ == 0)
{
lean_object* v___x_5505_; lean_object* v___x_5506_; lean_object* v___x_5507_; lean_object* v___x_5508_; lean_object* v___x_5509_; 
lean_dec(v_length_5392_);
lean_dec_ref(v_buf_5391_);
v___x_5505_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__2));
v___x_5506_ = l_Char_quote(v___x_5495_);
v___x_5507_ = lean_string_append(v___x_5505_, v___x_5506_);
lean_dec_ref(v___x_5506_);
v___x_5508_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5508_, 0, v___x_5507_);
v___x_5509_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5509_, 0, v_it_x27_5483_);
lean_ctor_set(v___x_5509_, 1, v___x_5508_);
return v___x_5509_;
}
else
{
goto v___jp_5488_;
}
}
v___jp_5510_:
{
uint32_t v___x_5511_; uint8_t v___x_5512_; 
v___x_5511_ = 93;
v___x_5512_ = lean_uint32_dec_le(v___x_5511_, v___x_5495_);
if (v___x_5512_ == 0)
{
goto v___jp_5502_;
}
else
{
uint32_t v___x_5513_; uint8_t v___x_5514_; 
v___x_5513_ = 126;
v___x_5514_ = lean_uint32_dec_le(v___x_5495_, v___x_5513_);
if (v___x_5514_ == 0)
{
goto v___jp_5502_;
}
else
{
goto v___jp_5488_;
}
}
}
}
else
{
goto v___jp_5488_;
}
}
else
{
goto v___jp_5488_;
}
}
else
{
goto v___jp_5488_;
}
v___jp_5488_:
{
lean_object* v___x_5489_; uint8_t v___x_5490_; 
v___x_5489_ = lean_nat_add(v_length_5392_, v___x_5396_);
lean_dec(v_length_5392_);
v___x_5490_ = lean_nat_dec_lt(v_maxLength_5390_, v___x_5489_);
if (v___x_5490_ == 0)
{
lean_object* v___x_5491_; 
v___x_5491_ = lean_byte_array_push(v_buf_5391_, v_c_5481_);
v_buf_5391_ = v___x_5491_;
v_length_5392_ = v___x_5489_;
v_a_5393_ = v_it_x27_5483_;
goto _start;
}
else
{
lean_object* v___x_5493_; lean_object* v___x_5494_; 
lean_dec(v___x_5489_);
lean_dec_ref(v_buf_5391_);
v___x_5493_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__1));
v___x_5494_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5494_, 0, v_it_x27_5483_);
lean_ctor_set(v___x_5494_, 1, v___x_5493_);
return v___x_5494_;
}
}
}
else
{
uint8_t v___x_5519_; lean_object* v___x_5520_; lean_object* v___x_5521_; uint32_t v___x_5529_; uint32_t v___x_5530_; uint8_t v___x_5531_; 
lean_dec_ref(v_it_x27_5483_);
v___x_5519_ = lean_byte_array_fget(v_array_5394_, v___x_5397_);
v___x_5520_ = lean_nat_add(v___x_5397_, v___x_5396_);
lean_dec(v___x_5397_);
v___x_5521_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5521_, 0, v_array_5394_);
lean_ctor_set(v___x_5521_, 1, v___x_5520_);
v___x_5529_ = lean_uint8_to_uint32(v___x_5519_);
v___x_5530_ = 9;
v___x_5531_ = lean_uint32_dec_eq(v___x_5529_, v___x_5530_);
if (v___x_5531_ == 0)
{
uint32_t v___x_5532_; uint8_t v___x_5533_; 
v___x_5532_ = 32;
v___x_5533_ = lean_uint32_dec_eq(v___x_5529_, v___x_5532_);
if (v___x_5533_ == 0)
{
uint32_t v___x_5542_; uint8_t v___x_5543_; 
v___x_5542_ = 33;
v___x_5543_ = lean_uint32_dec_le(v___x_5542_, v___x_5529_);
if (v___x_5543_ == 0)
{
goto v___jp_5534_;
}
else
{
uint32_t v___x_5544_; uint8_t v___x_5545_; 
v___x_5544_ = 126;
v___x_5545_ = lean_uint32_dec_le(v___x_5529_, v___x_5544_);
if (v___x_5545_ == 0)
{
goto v___jp_5534_;
}
else
{
goto v___jp_5522_;
}
}
v___jp_5534_:
{
uint8_t v___x_5535_; uint8_t v___x_5536_; 
v___x_5535_ = 128;
v___x_5536_ = lean_uint8_dec_le(v___x_5535_, v___x_5519_);
if (v___x_5536_ == 0)
{
lean_object* v___x_5537_; lean_object* v___x_5538_; lean_object* v___x_5539_; lean_object* v___x_5540_; lean_object* v___x_5541_; 
lean_dec(v_length_5392_);
lean_dec_ref(v_buf_5391_);
v___x_5537_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedPair___closed__2));
v___x_5538_ = l_Char_quote(v___x_5529_);
v___x_5539_ = lean_string_append(v___x_5537_, v___x_5538_);
lean_dec_ref(v___x_5538_);
v___x_5540_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5540_, 0, v___x_5539_);
v___x_5541_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5541_, 0, v___x_5521_);
lean_ctor_set(v___x_5541_, 1, v___x_5540_);
return v___x_5541_;
}
else
{
goto v___jp_5522_;
}
}
}
else
{
goto v___jp_5522_;
}
}
else
{
goto v___jp_5522_;
}
v___jp_5522_:
{
lean_object* v___x_5523_; uint8_t v___x_5524_; 
v___x_5523_ = lean_nat_add(v_length_5392_, v___x_5396_);
lean_dec(v_length_5392_);
v___x_5524_ = lean_nat_dec_lt(v_maxLength_5390_, v___x_5523_);
if (v___x_5524_ == 0)
{
lean_object* v___x_5525_; 
v___x_5525_ = lean_byte_array_push(v_buf_5391_, v___x_5519_);
v_buf_5391_ = v___x_5525_;
v_length_5392_ = v___x_5523_;
v_a_5393_ = v___x_5521_;
goto _start;
}
else
{
lean_object* v___x_5527_; lean_object* v___x_5528_; 
lean_dec(v___x_5523_);
lean_dec_ref(v_buf_5391_);
v___x_5527_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___closed__1));
v___x_5528_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5528_, 0, v___x_5521_);
lean_ctor_set(v___x_5528_, 1, v___x_5527_);
return v___x_5528_;
}
}
}
}
else
{
lean_object* v___x_5546_; 
lean_dec(v___x_5397_);
lean_dec_ref(v_array_5394_);
lean_dec(v_length_5392_);
v___x_5546_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5546_, 0, v_it_x27_5483_);
lean_ctor_set(v___x_5546_, 1, v_buf_5391_);
return v___x_5546_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop___boxed(lean_object* v_maxLength_5551_, lean_object* v_buf_5552_, lean_object* v_length_5553_, lean_object* v_a_5554_){
_start:
{
lean_object* v_res_5555_; 
v_res_5555_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop(v_maxLength_5551_, v_buf_5552_, v_length_5553_, v_a_5554_);
lean_dec(v_maxLength_5551_);
return v_res_5555_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString(lean_object* v_maxLength_5559_, lean_object* v_a_5560_){
_start:
{
lean_object* v_array_5561_; lean_object* v_idx_5562_; lean_object* v___x_5563_; uint8_t v___x_5564_; 
v_array_5561_ = lean_ctor_get(v_a_5560_, 0);
v_idx_5562_ = lean_ctor_get(v_a_5560_, 1);
v___x_5563_ = lean_byte_array_size(v_array_5561_);
v___x_5564_ = lean_nat_dec_lt(v_idx_5562_, v___x_5563_);
if (v___x_5564_ == 0)
{
lean_object* v___x_5565_; lean_object* v___x_5566_; 
v___x_5565_ = lean_box(0);
v___x_5566_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5566_, 0, v_a_5560_);
lean_ctor_set(v___x_5566_, 1, v___x_5565_);
return v___x_5566_;
}
else
{
uint8_t v___x_5567_; uint8_t v_got_5568_; uint8_t v___x_5569_; 
v___x_5567_ = 34;
v_got_5568_ = lean_byte_array_fget(v_array_5561_, v_idx_5562_);
v___x_5569_ = lean_uint8_dec_eq(v_got_5568_, v___x_5567_);
if (v___x_5569_ == 0)
{
lean_object* v___x_5570_; lean_object* v___x_5571_; 
v___x_5570_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___closed__1));
v___x_5571_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5571_, 0, v_a_5560_);
lean_ctor_set(v___x_5571_, 1, v___x_5570_);
return v___x_5571_;
}
else
{
lean_object* v___x_5573_; uint8_t v_isShared_5574_; uint8_t v_isSharedCheck_5583_; 
lean_inc(v_idx_5562_);
lean_inc_ref(v_array_5561_);
v_isSharedCheck_5583_ = !lean_is_exclusive(v_a_5560_);
if (v_isSharedCheck_5583_ == 0)
{
lean_object* v_unused_5584_; lean_object* v_unused_5585_; 
v_unused_5584_ = lean_ctor_get(v_a_5560_, 1);
lean_dec(v_unused_5584_);
v_unused_5585_ = lean_ctor_get(v_a_5560_, 0);
lean_dec(v_unused_5585_);
v___x_5573_ = v_a_5560_;
v_isShared_5574_ = v_isSharedCheck_5583_;
goto v_resetjp_5572_;
}
else
{
lean_dec(v_a_5560_);
v___x_5573_ = lean_box(0);
v_isShared_5574_ = v_isSharedCheck_5583_;
goto v_resetjp_5572_;
}
v_resetjp_5572_:
{
lean_object* v___x_5575_; lean_object* v___x_5576_; lean_object* v___x_5578_; 
v___x_5575_ = lean_unsigned_to_nat(1u);
v___x_5576_ = lean_nat_add(v_idx_5562_, v___x_5575_);
lean_dec(v_idx_5562_);
if (v_isShared_5574_ == 0)
{
lean_ctor_set(v___x_5573_, 1, v___x_5576_);
v___x_5578_ = v___x_5573_;
goto v_reusejp_5577_;
}
else
{
lean_object* v_reuseFailAlloc_5582_; 
v_reuseFailAlloc_5582_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5582_, 0, v_array_5561_);
lean_ctor_set(v_reuseFailAlloc_5582_, 1, v___x_5576_);
v___x_5578_ = v_reuseFailAlloc_5582_;
goto v_reusejp_5577_;
}
v_reusejp_5577_:
{
lean_object* v___x_5579_; lean_object* v___x_5580_; lean_object* v___x_5581_; 
v___x_5579_ = l_ByteArray_empty;
v___x_5580_ = lean_unsigned_to_nat(0u);
v___x_5581_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString_loop(v_maxLength_5559_, v___x_5579_, v___x_5580_, v___x_5578_);
return v___x_5581_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString___boxed(lean_object* v_maxLength_5586_, lean_object* v_a_5587_){
_start:
{
lean_object* v_res_5588_; 
v_res_5588_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString(v_maxLength_5586_, v_a_5587_);
lean_dec(v_maxLength_5586_);
return v_res_5588_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt(lean_object* v_limits_5598_, lean_object* v_a_5599_){
_start:
{
lean_object* v_maxSpaceSequence_5600_; lean_object* v_maxChunkExtNameLength_5601_; lean_object* v_maxChunkExtValueLength_5602_; lean_object* v_array_5603_; lean_object* v_idx_5604_; lean_object* v___x_5606_; uint8_t v_isShared_5607_; uint8_t v_isSharedCheck_6034_; 
v_maxSpaceSequence_5600_ = lean_ctor_get(v_limits_5598_, 10);
v_maxChunkExtNameLength_5601_ = lean_ctor_get(v_limits_5598_, 13);
v_maxChunkExtValueLength_5602_ = lean_ctor_get(v_limits_5598_, 14);
v_array_5603_ = lean_ctor_get(v_a_5599_, 0);
v_idx_5604_ = lean_ctor_get(v_a_5599_, 1);
v_isSharedCheck_6034_ = !lean_is_exclusive(v_a_5599_);
if (v_isSharedCheck_6034_ == 0)
{
v___x_5606_ = v_a_5599_;
v_isShared_5607_ = v_isSharedCheck_6034_;
goto v_resetjp_5605_;
}
else
{
lean_inc(v_idx_5604_);
lean_inc(v_array_5603_);
lean_dec(v_a_5599_);
v___x_5606_ = lean_box(0);
v_isShared_5607_ = v_isSharedCheck_6034_;
goto v_resetjp_5605_;
}
v_resetjp_5605_:
{
lean_object* v_pos_5609_; lean_object* v_pos_5613_; lean_object* v___y_5617_; lean_object* v_pos_5618_; lean_object* v___y_5624_; lean_object* v___y_5628_; lean_object* v_pos_5629_; lean_object* v_res_5630_; lean_object* v___y_5658_; lean_object* v___y_5659_; lean_object* v___y_5660_; lean_object* v_lower_5661_; lean_object* v_upper_5662_; lean_object* v___y_5670_; lean_object* v___y_5671_; lean_object* v___y_5672_; lean_object* v___y_5673_; lean_object* v___y_5674_; lean_object* v___y_5675_; lean_object* v___y_5678_; lean_object* v___y_5679_; lean_object* v___y_5680_; lean_object* v___y_5681_; lean_object* v___y_5682_; lean_object* v___y_5693_; lean_object* v___y_5694_; lean_object* v___y_5695_; lean_object* v___y_5696_; lean_object* v___y_5697_; lean_object* v___y_5698_; lean_object* v___y_5706_; lean_object* v___y_5707_; lean_object* v___y_5708_; lean_object* v___y_5709_; lean_object* v___y_5710_; lean_object* v___y_5711_; lean_object* v_pos_5720_; lean_object* v___y_5724_; lean_object* v_pos_5725_; lean_object* v___y_5732_; lean_object* v_pos_5733_; lean_object* v_array_5734_; lean_object* v_idx_5735_; lean_object* v___y_5766_; lean_object* v___y_5767_; lean_object* v___y_5768_; lean_object* v___y_5769_; lean_object* v___y_5779_; lean_object* v___y_5780_; lean_object* v___y_5781_; lean_object* v___y_5782_; lean_object* v___y_5783_; lean_object* v___y_5790_; lean_object* v___y_5791_; lean_object* v___y_5792_; lean_object* v___y_5793_; lean_object* v___y_5794_; lean_object* v___y_5795_; lean_object* v___y_5804_; lean_object* v___y_5805_; lean_object* v_pos_5806_; lean_object* v_array_5807_; lean_object* v_idx_5808_; lean_object* v___y_5821_; lean_object* v___y_5822_; lean_object* v___y_5823_; lean_object* v___y_5824_; lean_object* v___y_5835_; lean_object* v___y_5836_; lean_object* v___y_5837_; lean_object* v___y_5838_; lean_object* v___y_5839_; lean_object* v___y_5847_; lean_object* v___y_5848_; lean_object* v___y_5849_; lean_object* v___y_5850_; lean_object* v___y_5851_; lean_object* v___y_5852_; lean_object* v_pos_5861_; lean_object* v_res_5862_; lean_object* v___y_5891_; lean_object* v___y_5892_; lean_object* v_lower_5893_; lean_object* v_upper_5894_; lean_object* v___y_5902_; lean_object* v___y_5903_; lean_object* v___y_5904_; lean_object* v___y_5905_; lean_object* v___y_5906_; lean_object* v___y_5909_; lean_object* v___y_5910_; lean_object* v___y_5911_; lean_object* v___y_5912_; lean_object* v___y_5921_; lean_object* v___y_5922_; lean_object* v___y_5923_; lean_object* v___y_5924_; lean_object* v___y_5925_; lean_object* v___y_5933_; lean_object* v___y_5934_; lean_object* v___y_5935_; lean_object* v___y_5936_; lean_object* v___y_5937_; lean_object* v_pos_5946_; lean_object* v_array_5947_; lean_object* v_idx_5948_; lean_object* v___y_5953_; lean_object* v___y_5954_; lean_object* v___y_5955_; lean_object* v___y_5965_; lean_object* v___y_5966_; lean_object* v___y_5967_; lean_object* v___y_5968_; lean_object* v___y_5975_; lean_object* v___y_5976_; lean_object* v___y_5977_; lean_object* v___y_5978_; lean_object* v___y_5979_; lean_object* v_pos_5988_; lean_object* v_idx_5989_; lean_object* v___y_6004_; lean_object* v_stop_6014_; lean_object* v___y_6016_; lean_object* v___y_6024_; lean_object* v___x_6032_; uint8_t v___x_6033_; 
v_stop_6014_ = lean_nat_add(v_idx_5604_, v_maxSpaceSequence_5600_);
v___x_6032_ = lean_byte_array_size(v_array_5603_);
v___x_6033_ = lean_nat_dec_le(v_stop_6014_, v___x_6032_);
if (v___x_6033_ == 0)
{
v___y_6024_ = v___x_6032_;
goto v___jp_6023_;
}
else
{
lean_inc(v_stop_6014_);
v___y_6024_ = v_stop_6014_;
goto v___jp_6023_;
}
v___jp_5608_:
{
lean_object* v___x_5610_; lean_object* v___x_5611_; 
v___x_5610_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_5611_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5611_, 0, v_pos_5609_);
lean_ctor_set(v___x_5611_, 1, v___x_5610_);
return v___x_5611_;
}
v___jp_5612_:
{
lean_object* v___x_5614_; lean_object* v___x_5615_; 
v___x_5614_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_5615_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5615_, 0, v_pos_5613_);
lean_ctor_set(v___x_5615_, 1, v___x_5614_);
return v___x_5615_;
}
v___jp_5616_:
{
lean_object* v___x_5619_; lean_object* v___x_5620_; lean_object* v___x_5621_; lean_object* v___x_5622_; 
v___x_5619_ = lean_box(0);
v___x_5620_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5620_, 0, v___y_5617_);
lean_ctor_set(v___x_5620_, 1, v___x_5619_);
v___x_5621_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5621_, 0, v___x_5620_);
v___x_5622_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5622_, 0, v_pos_5618_);
lean_ctor_set(v___x_5622_, 1, v___x_5621_);
return v___x_5622_;
}
v___jp_5623_:
{
lean_object* v___x_5625_; lean_object* v___x_5626_; 
v___x_5625_ = lean_box(0);
v___x_5626_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5626_, 0, v___y_5624_);
lean_ctor_set(v___x_5626_, 1, v___x_5625_);
return v___x_5626_;
}
v___jp_5627_:
{
lean_object* v___x_5631_; 
v___x_5631_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg(v_res_5630_, v_pos_5629_);
lean_dec(v_res_5630_);
if (lean_obj_tag(v___x_5631_) == 0)
{
lean_object* v_pos_5632_; lean_object* v_res_5633_; lean_object* v___x_5635_; uint8_t v_isShared_5636_; uint8_t v_isSharedCheck_5647_; 
v_pos_5632_ = lean_ctor_get(v___x_5631_, 0);
v_res_5633_ = lean_ctor_get(v___x_5631_, 1);
v_isSharedCheck_5647_ = !lean_is_exclusive(v___x_5631_);
if (v_isSharedCheck_5647_ == 0)
{
v___x_5635_ = v___x_5631_;
v_isShared_5636_ = v_isSharedCheck_5647_;
goto v_resetjp_5634_;
}
else
{
lean_inc(v_res_5633_);
lean_inc(v_pos_5632_);
lean_dec(v___x_5631_);
v___x_5635_ = lean_box(0);
v_isShared_5636_ = v_isSharedCheck_5647_;
goto v_resetjp_5634_;
}
v_resetjp_5634_:
{
lean_object* v___x_5637_; 
v___x_5637_ = l_Std_Http_Chunk_ExtensionValue_ofString_x3f(v_res_5633_);
if (lean_obj_tag(v___x_5637_) == 1)
{
lean_object* v___x_5638_; lean_object* v___x_5639_; lean_object* v___x_5641_; 
v___x_5638_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5638_, 0, v___y_5628_);
lean_ctor_set(v___x_5638_, 1, v___x_5637_);
v___x_5639_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5639_, 0, v___x_5638_);
if (v_isShared_5636_ == 0)
{
lean_ctor_set(v___x_5635_, 1, v___x_5639_);
v___x_5641_ = v___x_5635_;
goto v_reusejp_5640_;
}
else
{
lean_object* v_reuseFailAlloc_5642_; 
v_reuseFailAlloc_5642_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5642_, 0, v_pos_5632_);
lean_ctor_set(v_reuseFailAlloc_5642_, 1, v___x_5639_);
v___x_5641_ = v_reuseFailAlloc_5642_;
goto v_reusejp_5640_;
}
v_reusejp_5640_:
{
return v___x_5641_;
}
}
else
{
lean_object* v___x_5643_; lean_object* v___x_5645_; 
lean_dec(v___x_5637_);
lean_dec_ref(v___y_5628_);
v___x_5643_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__1));
if (v_isShared_5636_ == 0)
{
lean_ctor_set_tag(v___x_5635_, 1);
lean_ctor_set(v___x_5635_, 1, v___x_5643_);
v___x_5645_ = v___x_5635_;
goto v_reusejp_5644_;
}
else
{
lean_object* v_reuseFailAlloc_5646_; 
v_reuseFailAlloc_5646_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5646_, 0, v_pos_5632_);
lean_ctor_set(v_reuseFailAlloc_5646_, 1, v___x_5643_);
v___x_5645_ = v_reuseFailAlloc_5646_;
goto v_reusejp_5644_;
}
v_reusejp_5644_:
{
return v___x_5645_;
}
}
}
}
else
{
lean_object* v_pos_5648_; lean_object* v_err_5649_; lean_object* v___x_5651_; uint8_t v_isShared_5652_; uint8_t v_isSharedCheck_5656_; 
lean_dec_ref(v___y_5628_);
v_pos_5648_ = lean_ctor_get(v___x_5631_, 0);
v_err_5649_ = lean_ctor_get(v___x_5631_, 1);
v_isSharedCheck_5656_ = !lean_is_exclusive(v___x_5631_);
if (v_isSharedCheck_5656_ == 0)
{
v___x_5651_ = v___x_5631_;
v_isShared_5652_ = v_isSharedCheck_5656_;
goto v_resetjp_5650_;
}
else
{
lean_inc(v_err_5649_);
lean_inc(v_pos_5648_);
lean_dec(v___x_5631_);
v___x_5651_ = lean_box(0);
v_isShared_5652_ = v_isSharedCheck_5656_;
goto v_resetjp_5650_;
}
v_resetjp_5650_:
{
lean_object* v___x_5654_; 
if (v_isShared_5652_ == 0)
{
v___x_5654_ = v___x_5651_;
goto v_reusejp_5653_;
}
else
{
lean_object* v_reuseFailAlloc_5655_; 
v_reuseFailAlloc_5655_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5655_, 0, v_pos_5648_);
lean_ctor_set(v_reuseFailAlloc_5655_, 1, v_err_5649_);
v___x_5654_ = v_reuseFailAlloc_5655_;
goto v_reusejp_5653_;
}
v_reusejp_5653_:
{
return v___x_5654_;
}
}
}
}
v___jp_5657_:
{
lean_object* v___x_5663_; lean_object* v___x_5664_; uint8_t v___x_5665_; 
v___x_5663_ = l_ByteArray_toByteSlice(v___y_5658_, v_lower_5661_, v_upper_5662_);
v___x_5664_ = l_ByteSlice_toByteArray(v___x_5663_);
v___x_5665_ = lean_string_validate_utf8(v___x_5664_);
if (v___x_5665_ == 0)
{
lean_object* v___x_5666_; 
lean_dec_ref(v___x_5664_);
v___x_5666_ = lean_box(0);
v___y_5628_ = v___y_5660_;
v_pos_5629_ = v___y_5659_;
v_res_5630_ = v___x_5666_;
goto v___jp_5627_;
}
else
{
lean_object* v___x_5667_; lean_object* v___x_5668_; 
v___x_5667_ = lean_string_from_utf8_unchecked(v___x_5664_);
v___x_5668_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5668_, 0, v___x_5667_);
v___y_5628_ = v___y_5660_;
v_pos_5629_ = v___y_5659_;
v_res_5630_ = v___x_5668_;
goto v___jp_5627_;
}
}
v___jp_5669_:
{
uint8_t v___x_5676_; 
v___x_5676_ = lean_nat_dec_le(v___y_5672_, v___y_5670_);
if (v___x_5676_ == 0)
{
lean_dec(v___y_5672_);
v___y_5658_ = v___y_5671_;
v___y_5659_ = v___y_5673_;
v___y_5660_ = v___y_5674_;
v_lower_5661_ = v___y_5675_;
v_upper_5662_ = v___y_5670_;
goto v___jp_5657_;
}
else
{
lean_dec(v___y_5670_);
v___y_5658_ = v___y_5671_;
v___y_5659_ = v___y_5673_;
v___y_5660_ = v___y_5674_;
v_lower_5661_ = v___y_5675_;
v_upper_5662_ = v___y_5672_;
goto v___jp_5657_;
}
}
v___jp_5677_:
{
uint8_t v___x_5683_; 
v___x_5683_ = lean_nat_dec_eq(v___y_5679_, v___y_5682_);
if (v___x_5683_ == 0)
{
lean_object* v___x_5685_; 
lean_dec_ref(v___y_5681_);
lean_inc(v___y_5679_);
lean_inc_ref(v___y_5678_);
if (v_isShared_5607_ == 0)
{
lean_ctor_set(v___x_5606_, 1, v___y_5679_);
lean_ctor_set(v___x_5606_, 0, v___y_5678_);
v___x_5685_ = v___x_5606_;
goto v_reusejp_5684_;
}
else
{
lean_object* v_reuseFailAlloc_5689_; 
v_reuseFailAlloc_5689_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5689_, 0, v___y_5678_);
lean_ctor_set(v_reuseFailAlloc_5689_, 1, v___y_5679_);
v___x_5685_ = v_reuseFailAlloc_5689_;
goto v_reusejp_5684_;
}
v_reusejp_5684_:
{
lean_object* v___x_5686_; lean_object* v___x_5687_; uint8_t v___x_5688_; 
v___x_5686_ = lean_unsigned_to_nat(0u);
v___x_5687_ = lean_byte_array_size(v___y_5678_);
v___x_5688_ = lean_nat_dec_le(v___y_5682_, v___x_5686_);
if (v___x_5688_ == 0)
{
v___y_5670_ = v___x_5687_;
v___y_5671_ = v___y_5678_;
v___y_5672_ = v___y_5679_;
v___y_5673_ = v___x_5685_;
v___y_5674_ = v___y_5680_;
v___y_5675_ = v___y_5682_;
goto v___jp_5669_;
}
else
{
lean_dec(v___y_5682_);
v___y_5670_ = v___x_5687_;
v___y_5671_ = v___y_5678_;
v___y_5672_ = v___y_5679_;
v___y_5673_ = v___x_5685_;
v___y_5674_ = v___y_5680_;
v___y_5675_ = v___x_5686_;
goto v___jp_5669_;
}
}
}
else
{
lean_object* v___x_5690_; lean_object* v___x_5691_; 
lean_dec(v___y_5682_);
lean_dec_ref(v___y_5680_);
lean_dec(v___y_5679_);
lean_dec_ref(v___y_5678_);
lean_del_object(v___x_5606_);
v___x_5690_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1___closed__1));
v___x_5691_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5691_, 0, v___y_5681_);
lean_ctor_set(v___x_5691_, 1, v___x_5690_);
return v___x_5691_;
}
}
v___jp_5692_:
{
lean_object* v___x_5699_; uint8_t v___x_5700_; 
v___x_5699_ = lean_byte_array_size(v___y_5693_);
v___x_5700_ = lean_nat_dec_le(v___x_5699_, v___y_5698_);
if (v___x_5700_ == 0)
{
lean_dec(v___y_5695_);
v___y_5678_ = v___y_5693_;
v___y_5679_ = v___y_5698_;
v___y_5680_ = v___y_5694_;
v___y_5681_ = v___y_5697_;
v___y_5682_ = v___y_5696_;
goto v___jp_5677_;
}
else
{
uint8_t v___x_5701_; 
v___x_5701_ = lean_nat_dec_lt(v___y_5698_, v___y_5695_);
lean_dec(v___y_5695_);
if (v___x_5701_ == 0)
{
v___y_5678_ = v___y_5693_;
v___y_5679_ = v___y_5698_;
v___y_5680_ = v___y_5694_;
v___y_5681_ = v___y_5697_;
v___y_5682_ = v___y_5696_;
goto v___jp_5677_;
}
else
{
lean_object* v___x_5702_; lean_object* v___x_5703_; lean_object* v___x_5704_; 
lean_dec_ref(v___y_5697_);
lean_dec(v___y_5696_);
lean_dec_ref(v___y_5694_);
lean_del_object(v___x_5606_);
v___x_5702_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5702_, 0, v___y_5693_);
lean_ctor_set(v___x_5702_, 1, v___y_5698_);
v___x_5703_ = lean_box(0);
v___x_5704_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5704_, 0, v___x_5702_);
lean_ctor_set(v___x_5704_, 1, v___x_5703_);
return v___x_5704_;
}
}
}
v___jp_5705_:
{
uint8_t v___x_5712_; 
v___x_5712_ = lean_nat_dec_le(v___y_5710_, v___y_5711_);
if (v___x_5712_ == 0)
{
lean_dec(v___y_5711_);
lean_inc(v___y_5710_);
v___y_5693_ = v___y_5706_;
v___y_5694_ = v___y_5707_;
v___y_5695_ = v___y_5709_;
v___y_5696_ = v___y_5710_;
v___y_5697_ = v___y_5708_;
v___y_5698_ = v___y_5710_;
goto v___jp_5692_;
}
else
{
lean_object* v___x_5713_; uint8_t v___x_5714_; 
v___x_5713_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_5714_ = lean_nat_dec_lt(v___y_5711_, v___x_5713_);
if (v___x_5714_ == 0)
{
lean_dec(v___y_5711_);
lean_inc(v___y_5710_);
v___y_5693_ = v___y_5706_;
v___y_5694_ = v___y_5707_;
v___y_5695_ = v___y_5709_;
v___y_5696_ = v___y_5710_;
v___y_5697_ = v___y_5708_;
v___y_5698_ = v___y_5710_;
goto v___jp_5692_;
}
else
{
size_t v___x_5715_; size_t v___x_5716_; size_t v___x_5717_; lean_object* v___x_5718_; 
v___x_5715_ = lean_usize_of_nat(v___y_5710_);
v___x_5716_ = lean_usize_of_nat(v___y_5711_);
lean_dec(v___y_5711_);
v___x_5717_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized_spec__0___redArg(v___y_5706_, v___x_5715_, v___x_5716_);
v___x_5718_ = lean_usize_to_nat(v___x_5717_);
v___y_5693_ = v___y_5706_;
v___y_5694_ = v___y_5707_;
v___y_5695_ = v___y_5709_;
v___y_5696_ = v___y_5710_;
v___y_5697_ = v___y_5708_;
v___y_5698_ = v___x_5718_;
goto v___jp_5692_;
}
}
}
v___jp_5719_:
{
lean_object* v___x_5721_; lean_object* v___x_5722_; 
v___x_5721_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_ows___closed__1));
v___x_5722_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5722_, 0, v_pos_5720_);
lean_ctor_set(v___x_5722_, 1, v___x_5721_);
return v___x_5722_;
}
v___jp_5723_:
{
lean_object* v_array_5726_; lean_object* v_idx_5727_; lean_object* v_stop_5728_; lean_object* v___x_5729_; uint8_t v___x_5730_; 
v_array_5726_ = lean_ctor_get(v_pos_5725_, 0);
lean_inc_ref(v_array_5726_);
v_idx_5727_ = lean_ctor_get(v_pos_5725_, 1);
lean_inc(v_idx_5727_);
v_stop_5728_ = lean_nat_add(v_idx_5727_, v_maxChunkExtValueLength_5602_);
v___x_5729_ = lean_byte_array_size(v_array_5726_);
v___x_5730_ = lean_nat_dec_le(v_stop_5728_, v___x_5729_);
if (v___x_5730_ == 0)
{
v___y_5706_ = v_array_5726_;
v___y_5707_ = v___y_5724_;
v___y_5708_ = v_pos_5725_;
v___y_5709_ = v_stop_5728_;
v___y_5710_ = v_idx_5727_;
v___y_5711_ = v___x_5729_;
goto v___jp_5705_;
}
else
{
lean_inc(v_stop_5728_);
v___y_5706_ = v_array_5726_;
v___y_5707_ = v___y_5724_;
v___y_5708_ = v_pos_5725_;
v___y_5709_ = v_stop_5728_;
v___y_5710_ = v_idx_5727_;
v___y_5711_ = v_stop_5728_;
goto v___jp_5705_;
}
}
v___jp_5731_:
{
lean_object* v___x_5736_; uint8_t v___x_5737_; 
v___x_5736_ = lean_byte_array_size(v_array_5734_);
v___x_5737_ = lean_nat_dec_lt(v_idx_5735_, v___x_5736_);
if (v___x_5737_ == 0)
{
lean_dec(v_idx_5735_);
lean_dec_ref(v_array_5734_);
v___y_5724_ = v___y_5732_;
v_pos_5725_ = v_pos_5733_;
goto v___jp_5723_;
}
else
{
uint8_t v___x_5738_; uint8_t v___x_5739_; uint8_t v___x_5740_; 
v___x_5738_ = lean_byte_array_fget(v_array_5734_, v_idx_5735_);
lean_dec(v_idx_5735_);
lean_dec_ref(v_array_5734_);
v___x_5739_ = 34;
v___x_5740_ = lean_uint8_dec_eq(v___x_5738_, v___x_5739_);
if (v___x_5740_ == 0)
{
v___y_5724_ = v___y_5732_;
v_pos_5725_ = v_pos_5733_;
goto v___jp_5723_;
}
else
{
lean_object* v___x_5741_; 
lean_del_object(v___x_5606_);
v___x_5741_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseQuotedString(v_maxChunkExtValueLength_5602_, v_pos_5733_);
if (lean_obj_tag(v___x_5741_) == 0)
{
lean_object* v_pos_5742_; lean_object* v_res_5743_; lean_object* v___x_5745_; uint8_t v_isShared_5746_; uint8_t v_isSharedCheck_5755_; 
v_pos_5742_ = lean_ctor_get(v___x_5741_, 0);
v_res_5743_ = lean_ctor_get(v___x_5741_, 1);
v_isSharedCheck_5755_ = !lean_is_exclusive(v___x_5741_);
if (v_isSharedCheck_5755_ == 0)
{
v___x_5745_ = v___x_5741_;
v_isShared_5746_ = v_isSharedCheck_5755_;
goto v_resetjp_5744_;
}
else
{
lean_inc(v_res_5743_);
lean_inc(v_pos_5742_);
lean_dec(v___x_5741_);
v___x_5745_ = lean_box(0);
v_isShared_5746_ = v_isSharedCheck_5755_;
goto v_resetjp_5744_;
}
v_resetjp_5744_:
{
uint8_t v___x_5747_; 
v___x_5747_ = lean_string_validate_utf8(v_res_5743_);
if (v___x_5747_ == 0)
{
lean_del_object(v___x_5745_);
lean_dec(v_res_5743_);
lean_dec_ref(v___y_5732_);
v___y_5624_ = v_pos_5742_;
goto v___jp_5623_;
}
else
{
lean_object* v___x_5748_; lean_object* v___x_5749_; 
v___x_5748_ = lean_string_from_utf8_unchecked(v_res_5743_);
v___x_5749_ = l_Std_Http_Chunk_ExtensionValue_ofString_x3f(v___x_5748_);
if (lean_obj_tag(v___x_5749_) == 0)
{
lean_del_object(v___x_5745_);
lean_dec_ref(v___y_5732_);
v___y_5624_ = v_pos_5742_;
goto v___jp_5623_;
}
else
{
lean_object* v___x_5750_; lean_object* v___x_5751_; lean_object* v___x_5753_; 
v___x_5750_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5750_, 0, v___y_5732_);
lean_ctor_set(v___x_5750_, 1, v___x_5749_);
v___x_5751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5751_, 0, v___x_5750_);
if (v_isShared_5746_ == 0)
{
lean_ctor_set(v___x_5745_, 1, v___x_5751_);
v___x_5753_ = v___x_5745_;
goto v_reusejp_5752_;
}
else
{
lean_object* v_reuseFailAlloc_5754_; 
v_reuseFailAlloc_5754_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5754_, 0, v_pos_5742_);
lean_ctor_set(v_reuseFailAlloc_5754_, 1, v___x_5751_);
v___x_5753_ = v_reuseFailAlloc_5754_;
goto v_reusejp_5752_;
}
v_reusejp_5752_:
{
return v___x_5753_;
}
}
}
}
}
else
{
lean_object* v_pos_5756_; lean_object* v_err_5757_; lean_object* v___x_5759_; uint8_t v_isShared_5760_; uint8_t v_isSharedCheck_5764_; 
lean_dec_ref(v___y_5732_);
v_pos_5756_ = lean_ctor_get(v___x_5741_, 0);
v_err_5757_ = lean_ctor_get(v___x_5741_, 1);
v_isSharedCheck_5764_ = !lean_is_exclusive(v___x_5741_);
if (v_isSharedCheck_5764_ == 0)
{
v___x_5759_ = v___x_5741_;
v_isShared_5760_ = v_isSharedCheck_5764_;
goto v_resetjp_5758_;
}
else
{
lean_inc(v_err_5757_);
lean_inc(v_pos_5756_);
lean_dec(v___x_5741_);
v___x_5759_ = lean_box(0);
v_isShared_5760_ = v_isSharedCheck_5764_;
goto v_resetjp_5758_;
}
v_resetjp_5758_:
{
lean_object* v___x_5762_; 
if (v_isShared_5760_ == 0)
{
v___x_5762_ = v___x_5759_;
goto v_reusejp_5761_;
}
else
{
lean_object* v_reuseFailAlloc_5763_; 
v_reuseFailAlloc_5763_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5763_, 0, v_pos_5756_);
lean_ctor_set(v_reuseFailAlloc_5763_, 1, v_err_5757_);
v___x_5762_ = v_reuseFailAlloc_5763_;
goto v_reusejp_5761_;
}
v_reusejp_5761_:
{
return v___x_5762_;
}
}
}
}
}
}
v___jp_5765_:
{
lean_object* v___x_5770_; uint8_t v___x_5771_; 
lean_inc(v___y_5767_);
lean_inc_ref(v___y_5766_);
v___x_5770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5770_, 0, v___y_5766_);
lean_ctor_set(v___x_5770_, 1, v___y_5767_);
v___x_5771_ = lean_nat_dec_lt(v___y_5767_, v___y_5768_);
lean_dec(v___y_5768_);
if (v___x_5771_ == 0)
{
v___y_5732_ = v___y_5769_;
v_pos_5733_ = v___x_5770_;
v_array_5734_ = v___y_5766_;
v_idx_5735_ = v___y_5767_;
goto v___jp_5731_;
}
else
{
uint8_t v___x_5772_; uint32_t v___x_5773_; uint32_t v___x_5774_; uint8_t v___x_5775_; 
v___x_5772_ = lean_byte_array_fget(v___y_5766_, v___y_5767_);
v___x_5773_ = lean_uint8_to_uint32(v___x_5772_);
v___x_5774_ = 32;
v___x_5775_ = lean_uint32_dec_eq(v___x_5773_, v___x_5774_);
if (v___x_5775_ == 0)
{
uint32_t v___x_5776_; uint8_t v___x_5777_; 
v___x_5776_ = 9;
v___x_5777_ = lean_uint32_dec_eq(v___x_5773_, v___x_5776_);
if (v___x_5777_ == 0)
{
v___y_5732_ = v___y_5769_;
v_pos_5733_ = v___x_5770_;
v_array_5734_ = v___y_5766_;
v_idx_5735_ = v___y_5767_;
goto v___jp_5731_;
}
else
{
lean_dec_ref(v___y_5769_);
lean_dec(v___y_5767_);
lean_dec_ref(v___y_5766_);
lean_del_object(v___x_5606_);
v_pos_5720_ = v___x_5770_;
goto v___jp_5719_;
}
}
else
{
lean_dec_ref(v___y_5769_);
lean_dec(v___y_5767_);
lean_dec_ref(v___y_5766_);
lean_del_object(v___x_5606_);
v_pos_5720_ = v___x_5770_;
goto v___jp_5719_;
}
}
}
v___jp_5778_:
{
uint8_t v___x_5784_; 
v___x_5784_ = lean_nat_dec_le(v___y_5780_, v___y_5783_);
if (v___x_5784_ == 0)
{
lean_dec(v___y_5781_);
v___y_5766_ = v___y_5779_;
v___y_5767_ = v___y_5783_;
v___y_5768_ = v___y_5780_;
v___y_5769_ = v___y_5782_;
goto v___jp_5765_;
}
else
{
uint8_t v___x_5785_; 
v___x_5785_ = lean_nat_dec_lt(v___y_5783_, v___y_5781_);
lean_dec(v___y_5781_);
if (v___x_5785_ == 0)
{
v___y_5766_ = v___y_5779_;
v___y_5767_ = v___y_5783_;
v___y_5768_ = v___y_5780_;
v___y_5769_ = v___y_5782_;
goto v___jp_5765_;
}
else
{
lean_object* v___x_5786_; lean_object* v___x_5787_; lean_object* v___x_5788_; 
lean_dec_ref(v___y_5782_);
lean_dec(v___y_5780_);
lean_del_object(v___x_5606_);
v___x_5786_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5786_, 0, v___y_5779_);
lean_ctor_set(v___x_5786_, 1, v___y_5783_);
v___x_5787_ = lean_box(0);
v___x_5788_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5788_, 0, v___x_5786_);
lean_ctor_set(v___x_5788_, 1, v___x_5787_);
return v___x_5788_;
}
}
}
v___jp_5789_:
{
uint8_t v___x_5796_; 
v___x_5796_ = lean_nat_dec_le(v___y_5791_, v___y_5795_);
if (v___x_5796_ == 0)
{
lean_dec(v___y_5795_);
v___y_5779_ = v___y_5790_;
v___y_5780_ = v___y_5792_;
v___y_5781_ = v___y_5794_;
v___y_5782_ = v___y_5793_;
v___y_5783_ = v___y_5791_;
goto v___jp_5778_;
}
else
{
lean_object* v___x_5797_; uint8_t v___x_5798_; 
v___x_5797_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_5798_ = lean_nat_dec_lt(v___y_5795_, v___x_5797_);
if (v___x_5798_ == 0)
{
lean_dec(v___y_5795_);
v___y_5779_ = v___y_5790_;
v___y_5780_ = v___y_5792_;
v___y_5781_ = v___y_5794_;
v___y_5782_ = v___y_5793_;
v___y_5783_ = v___y_5791_;
goto v___jp_5778_;
}
else
{
size_t v___x_5799_; size_t v___x_5800_; size_t v___x_5801_; lean_object* v___x_5802_; 
v___x_5799_ = lean_usize_of_nat(v___y_5791_);
lean_dec(v___y_5791_);
v___x_5800_ = lean_usize_of_nat(v___y_5795_);
lean_dec(v___y_5795_);
v___x_5801_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1___redArg(v___y_5790_, v___x_5799_, v___x_5800_);
v___x_5802_ = lean_usize_to_nat(v___x_5801_);
v___y_5779_ = v___y_5790_;
v___y_5780_ = v___y_5792_;
v___y_5781_ = v___y_5794_;
v___y_5782_ = v___y_5793_;
v___y_5783_ = v___x_5802_;
goto v___jp_5778_;
}
}
}
v___jp_5803_:
{
lean_object* v___x_5809_; uint8_t v___x_5810_; 
v___x_5809_ = lean_byte_array_size(v_array_5807_);
v___x_5810_ = lean_nat_dec_lt(v_idx_5808_, v___x_5809_);
if (v___x_5810_ == 0)
{
lean_object* v___x_5811_; lean_object* v___x_5812_; 
lean_dec(v_idx_5808_);
lean_dec_ref(v_array_5807_);
lean_dec_ref(v___y_5805_);
lean_dec_ref(v___y_5804_);
lean_del_object(v___x_5606_);
v___x_5811_ = lean_box(0);
v___x_5812_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5812_, 0, v_pos_5806_);
lean_ctor_set(v___x_5812_, 1, v___x_5811_);
return v___x_5812_;
}
else
{
uint8_t v___x_5813_; uint8_t v_got_5814_; uint8_t v___x_5815_; 
lean_dec_ref(v_pos_5806_);
v___x_5813_ = 61;
v_got_5814_ = lean_byte_array_fget(v_array_5807_, v_idx_5808_);
v___x_5815_ = lean_uint8_dec_eq(v_got_5814_, v___x_5813_);
if (v___x_5815_ == 0)
{
lean_dec(v_idx_5808_);
lean_dec_ref(v_array_5807_);
lean_del_object(v___x_5606_);
v___y_5617_ = v___y_5805_;
v_pos_5618_ = v___y_5804_;
goto v___jp_5616_;
}
else
{
lean_object* v___x_5816_; lean_object* v___x_5817_; lean_object* v_stop_5818_; uint8_t v___x_5819_; 
lean_dec_ref(v___y_5804_);
v___x_5816_ = lean_unsigned_to_nat(1u);
v___x_5817_ = lean_nat_add(v_idx_5808_, v___x_5816_);
lean_dec(v_idx_5808_);
v_stop_5818_ = lean_nat_add(v___x_5817_, v_maxSpaceSequence_5600_);
v___x_5819_ = lean_nat_dec_le(v_stop_5818_, v___x_5809_);
if (v___x_5819_ == 0)
{
v___y_5790_ = v_array_5807_;
v___y_5791_ = v___x_5817_;
v___y_5792_ = v___x_5809_;
v___y_5793_ = v___y_5805_;
v___y_5794_ = v_stop_5818_;
v___y_5795_ = v___x_5809_;
goto v___jp_5789_;
}
else
{
lean_inc(v_stop_5818_);
v___y_5790_ = v_array_5807_;
v___y_5791_ = v___x_5817_;
v___y_5792_ = v___x_5809_;
v___y_5793_ = v___y_5805_;
v___y_5794_ = v_stop_5818_;
v___y_5795_ = v_stop_5818_;
goto v___jp_5789_;
}
}
}
}
v___jp_5820_:
{
lean_object* v___x_5825_; lean_object* v___x_5826_; uint8_t v___x_5827_; 
lean_inc(v___y_5821_);
lean_inc_ref(v___y_5823_);
v___x_5825_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5825_, 0, v___y_5823_);
lean_ctor_set(v___x_5825_, 1, v___y_5821_);
v___x_5826_ = lean_byte_array_size(v___y_5823_);
v___x_5827_ = lean_nat_dec_lt(v___y_5821_, v___x_5826_);
if (v___x_5827_ == 0)
{
v___y_5804_ = v___y_5822_;
v___y_5805_ = v___y_5824_;
v_pos_5806_ = v___x_5825_;
v_array_5807_ = v___y_5823_;
v_idx_5808_ = v___y_5821_;
goto v___jp_5803_;
}
else
{
uint8_t v___x_5828_; uint32_t v___x_5829_; uint32_t v___x_5830_; uint8_t v___x_5831_; 
v___x_5828_ = lean_byte_array_fget(v___y_5823_, v___y_5821_);
v___x_5829_ = lean_uint8_to_uint32(v___x_5828_);
v___x_5830_ = 32;
v___x_5831_ = lean_uint32_dec_eq(v___x_5829_, v___x_5830_);
if (v___x_5831_ == 0)
{
uint32_t v___x_5832_; uint8_t v___x_5833_; 
v___x_5832_ = 9;
v___x_5833_ = lean_uint32_dec_eq(v___x_5829_, v___x_5832_);
if (v___x_5833_ == 0)
{
v___y_5804_ = v___y_5822_;
v___y_5805_ = v___y_5824_;
v_pos_5806_ = v___x_5825_;
v_array_5807_ = v___y_5823_;
v_idx_5808_ = v___y_5821_;
goto v___jp_5803_;
}
else
{
lean_dec_ref_known(v___x_5825_, 2);
lean_dec_ref(v___y_5823_);
lean_dec(v___y_5821_);
lean_del_object(v___x_5606_);
v___y_5617_ = v___y_5824_;
v_pos_5618_ = v___y_5822_;
goto v___jp_5616_;
}
}
else
{
lean_dec_ref_known(v___x_5825_, 2);
lean_dec_ref(v___y_5823_);
lean_dec(v___y_5821_);
lean_del_object(v___x_5606_);
v___y_5617_ = v___y_5824_;
v_pos_5618_ = v___y_5822_;
goto v___jp_5616_;
}
}
}
v___jp_5834_:
{
lean_object* v___x_5840_; uint8_t v___x_5841_; 
v___x_5840_ = lean_byte_array_size(v___y_5836_);
v___x_5841_ = lean_nat_dec_le(v___x_5840_, v___y_5839_);
if (v___x_5841_ == 0)
{
lean_dec(v___y_5837_);
v___y_5821_ = v___y_5839_;
v___y_5822_ = v___y_5835_;
v___y_5823_ = v___y_5836_;
v___y_5824_ = v___y_5838_;
goto v___jp_5820_;
}
else
{
uint8_t v___x_5842_; 
v___x_5842_ = lean_nat_dec_lt(v___y_5839_, v___y_5837_);
lean_dec(v___y_5837_);
if (v___x_5842_ == 0)
{
v___y_5821_ = v___y_5839_;
v___y_5822_ = v___y_5835_;
v___y_5823_ = v___y_5836_;
v___y_5824_ = v___y_5838_;
goto v___jp_5820_;
}
else
{
lean_object* v___x_5843_; lean_object* v___x_5844_; lean_object* v___x_5845_; 
lean_dec_ref(v___y_5838_);
lean_dec_ref(v___y_5835_);
lean_del_object(v___x_5606_);
v___x_5843_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5843_, 0, v___y_5836_);
lean_ctor_set(v___x_5843_, 1, v___y_5839_);
v___x_5844_ = lean_box(0);
v___x_5845_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5845_, 0, v___x_5843_);
lean_ctor_set(v___x_5845_, 1, v___x_5844_);
return v___x_5845_;
}
}
}
v___jp_5846_:
{
uint8_t v___x_5853_; 
v___x_5853_ = lean_nat_dec_le(v___y_5847_, v___y_5852_);
if (v___x_5853_ == 0)
{
lean_dec(v___y_5852_);
v___y_5835_ = v___y_5848_;
v___y_5836_ = v___y_5849_;
v___y_5837_ = v___y_5850_;
v___y_5838_ = v___y_5851_;
v___y_5839_ = v___y_5847_;
goto v___jp_5834_;
}
else
{
lean_object* v___x_5854_; uint8_t v___x_5855_; 
v___x_5854_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_5855_ = lean_nat_dec_lt(v___y_5852_, v___x_5854_);
if (v___x_5855_ == 0)
{
lean_dec(v___y_5852_);
v___y_5835_ = v___y_5848_;
v___y_5836_ = v___y_5849_;
v___y_5837_ = v___y_5850_;
v___y_5838_ = v___y_5851_;
v___y_5839_ = v___y_5847_;
goto v___jp_5834_;
}
else
{
size_t v___x_5856_; size_t v___x_5857_; size_t v___x_5858_; lean_object* v___x_5859_; 
v___x_5856_ = lean_usize_of_nat(v___y_5847_);
lean_dec(v___y_5847_);
v___x_5857_ = lean_usize_of_nat(v___y_5852_);
lean_dec(v___y_5852_);
v___x_5858_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1___redArg(v___y_5849_, v___x_5856_, v___x_5857_);
v___x_5859_ = lean_usize_to_nat(v___x_5858_);
v___y_5835_ = v___y_5848_;
v___y_5836_ = v___y_5849_;
v___y_5837_ = v___y_5850_;
v___y_5838_ = v___y_5851_;
v___y_5839_ = v___x_5859_;
goto v___jp_5834_;
}
}
}
v___jp_5860_:
{
lean_object* v___x_5863_; 
v___x_5863_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_liftOption___redArg(v_res_5862_, v_pos_5861_);
lean_dec(v_res_5862_);
if (lean_obj_tag(v___x_5863_) == 0)
{
lean_object* v_pos_5864_; lean_object* v_res_5865_; lean_object* v___x_5867_; uint8_t v_isShared_5868_; uint8_t v_isSharedCheck_5880_; 
v_pos_5864_ = lean_ctor_get(v___x_5863_, 0);
v_res_5865_ = lean_ctor_get(v___x_5863_, 1);
v_isSharedCheck_5880_ = !lean_is_exclusive(v___x_5863_);
if (v_isSharedCheck_5880_ == 0)
{
v___x_5867_ = v___x_5863_;
v_isShared_5868_ = v_isSharedCheck_5880_;
goto v_resetjp_5866_;
}
else
{
lean_inc(v_res_5865_);
lean_inc(v_pos_5864_);
lean_dec(v___x_5863_);
v___x_5867_ = lean_box(0);
v_isShared_5868_ = v_isSharedCheck_5880_;
goto v_resetjp_5866_;
}
v_resetjp_5866_:
{
lean_object* v___x_5869_; 
v___x_5869_ = l_Std_Http_Chunk_ExtensionName_ofString_x3f(v_res_5865_);
if (lean_obj_tag(v___x_5869_) == 1)
{
lean_object* v_val_5870_; lean_object* v_array_5871_; lean_object* v_idx_5872_; lean_object* v_stop_5873_; lean_object* v___x_5874_; uint8_t v___x_5875_; 
lean_del_object(v___x_5867_);
v_val_5870_ = lean_ctor_get(v___x_5869_, 0);
lean_inc(v_val_5870_);
lean_dec_ref_known(v___x_5869_, 1);
v_array_5871_ = lean_ctor_get(v_pos_5864_, 0);
lean_inc_ref(v_array_5871_);
v_idx_5872_ = lean_ctor_get(v_pos_5864_, 1);
lean_inc(v_idx_5872_);
v_stop_5873_ = lean_nat_add(v_idx_5872_, v_maxSpaceSequence_5600_);
v___x_5874_ = lean_byte_array_size(v_array_5871_);
v___x_5875_ = lean_nat_dec_le(v_stop_5873_, v___x_5874_);
if (v___x_5875_ == 0)
{
v___y_5847_ = v_idx_5872_;
v___y_5848_ = v_pos_5864_;
v___y_5849_ = v_array_5871_;
v___y_5850_ = v_stop_5873_;
v___y_5851_ = v_val_5870_;
v___y_5852_ = v___x_5874_;
goto v___jp_5846_;
}
else
{
lean_inc(v_stop_5873_);
v___y_5847_ = v_idx_5872_;
v___y_5848_ = v_pos_5864_;
v___y_5849_ = v_array_5871_;
v___y_5850_ = v_stop_5873_;
v___y_5851_ = v_val_5870_;
v___y_5852_ = v_stop_5873_;
goto v___jp_5846_;
}
}
else
{
lean_object* v___x_5876_; lean_object* v___x_5878_; 
lean_dec(v___x_5869_);
lean_del_object(v___x_5606_);
v___x_5876_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__3));
if (v_isShared_5868_ == 0)
{
lean_ctor_set_tag(v___x_5867_, 1);
lean_ctor_set(v___x_5867_, 1, v___x_5876_);
v___x_5878_ = v___x_5867_;
goto v_reusejp_5877_;
}
else
{
lean_object* v_reuseFailAlloc_5879_; 
v_reuseFailAlloc_5879_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5879_, 0, v_pos_5864_);
lean_ctor_set(v_reuseFailAlloc_5879_, 1, v___x_5876_);
v___x_5878_ = v_reuseFailAlloc_5879_;
goto v_reusejp_5877_;
}
v_reusejp_5877_:
{
return v___x_5878_;
}
}
}
}
else
{
lean_object* v_pos_5881_; lean_object* v_err_5882_; lean_object* v___x_5884_; uint8_t v_isShared_5885_; uint8_t v_isSharedCheck_5889_; 
lean_del_object(v___x_5606_);
v_pos_5881_ = lean_ctor_get(v___x_5863_, 0);
v_err_5882_ = lean_ctor_get(v___x_5863_, 1);
v_isSharedCheck_5889_ = !lean_is_exclusive(v___x_5863_);
if (v_isSharedCheck_5889_ == 0)
{
v___x_5884_ = v___x_5863_;
v_isShared_5885_ = v_isSharedCheck_5889_;
goto v_resetjp_5883_;
}
else
{
lean_inc(v_err_5882_);
lean_inc(v_pos_5881_);
lean_dec(v___x_5863_);
v___x_5884_ = lean_box(0);
v_isShared_5885_ = v_isSharedCheck_5889_;
goto v_resetjp_5883_;
}
v_resetjp_5883_:
{
lean_object* v___x_5887_; 
if (v_isShared_5885_ == 0)
{
v___x_5887_ = v___x_5884_;
goto v_reusejp_5886_;
}
else
{
lean_object* v_reuseFailAlloc_5888_; 
v_reuseFailAlloc_5888_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5888_, 0, v_pos_5881_);
lean_ctor_set(v_reuseFailAlloc_5888_, 1, v_err_5882_);
v___x_5887_ = v_reuseFailAlloc_5888_;
goto v_reusejp_5886_;
}
v_reusejp_5886_:
{
return v___x_5887_;
}
}
}
}
v___jp_5890_:
{
lean_object* v___x_5895_; lean_object* v___x_5896_; uint8_t v___x_5897_; 
v___x_5895_ = l_ByteArray_toByteSlice(v___y_5891_, v_lower_5893_, v_upper_5894_);
v___x_5896_ = l_ByteSlice_toByteArray(v___x_5895_);
v___x_5897_ = lean_string_validate_utf8(v___x_5896_);
if (v___x_5897_ == 0)
{
lean_object* v___x_5898_; 
lean_dec_ref(v___x_5896_);
v___x_5898_ = lean_box(0);
v_pos_5861_ = v___y_5892_;
v_res_5862_ = v___x_5898_;
goto v___jp_5860_;
}
else
{
lean_object* v___x_5899_; lean_object* v___x_5900_; 
v___x_5899_ = lean_string_from_utf8_unchecked(v___x_5896_);
v___x_5900_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5900_, 0, v___x_5899_);
v_pos_5861_ = v___y_5892_;
v_res_5862_ = v___x_5900_;
goto v___jp_5860_;
}
}
v___jp_5901_:
{
uint8_t v___x_5907_; 
v___x_5907_ = lean_nat_dec_le(v___y_5904_, v___y_5905_);
if (v___x_5907_ == 0)
{
lean_dec(v___y_5904_);
v___y_5891_ = v___y_5902_;
v___y_5892_ = v___y_5903_;
v_lower_5893_ = v___y_5906_;
v_upper_5894_ = v___y_5905_;
goto v___jp_5890_;
}
else
{
lean_dec(v___y_5905_);
v___y_5891_ = v___y_5902_;
v___y_5892_ = v___y_5903_;
v_lower_5893_ = v___y_5906_;
v_upper_5894_ = v___y_5904_;
goto v___jp_5890_;
}
}
v___jp_5908_:
{
uint8_t v___x_5913_; 
v___x_5913_ = lean_nat_dec_eq(v___y_5912_, v___y_5911_);
if (v___x_5913_ == 0)
{
lean_object* v___x_5914_; lean_object* v___x_5915_; lean_object* v___x_5916_; uint8_t v___x_5917_; 
lean_dec_ref(v___y_5910_);
lean_inc(v___y_5912_);
lean_inc_ref(v___y_5909_);
v___x_5914_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5914_, 0, v___y_5909_);
lean_ctor_set(v___x_5914_, 1, v___y_5912_);
v___x_5915_ = lean_unsigned_to_nat(0u);
v___x_5916_ = lean_byte_array_size(v___y_5909_);
v___x_5917_ = lean_nat_dec_le(v___y_5911_, v___x_5915_);
if (v___x_5917_ == 0)
{
v___y_5902_ = v___y_5909_;
v___y_5903_ = v___x_5914_;
v___y_5904_ = v___y_5912_;
v___y_5905_ = v___x_5916_;
v___y_5906_ = v___y_5911_;
goto v___jp_5901_;
}
else
{
lean_dec(v___y_5911_);
v___y_5902_ = v___y_5909_;
v___y_5903_ = v___x_5914_;
v___y_5904_ = v___y_5912_;
v___y_5905_ = v___x_5916_;
v___y_5906_ = v___x_5915_;
goto v___jp_5901_;
}
}
else
{
lean_object* v___x_5918_; lean_object* v___x_5919_; 
lean_dec(v___y_5912_);
lean_dec(v___y_5911_);
lean_dec_ref(v___y_5909_);
lean_del_object(v___x_5606_);
v___x_5918_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_takeRunUpTo1___closed__1));
v___x_5919_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5919_, 0, v___y_5910_);
lean_ctor_set(v___x_5919_, 1, v___x_5918_);
return v___x_5919_;
}
}
v___jp_5920_:
{
lean_object* v___x_5926_; uint8_t v___x_5927_; 
v___x_5926_ = lean_byte_array_size(v___y_5921_);
v___x_5927_ = lean_nat_dec_le(v___x_5926_, v___y_5925_);
if (v___x_5927_ == 0)
{
lean_dec(v___y_5923_);
v___y_5909_ = v___y_5921_;
v___y_5910_ = v___y_5922_;
v___y_5911_ = v___y_5924_;
v___y_5912_ = v___y_5925_;
goto v___jp_5908_;
}
else
{
uint8_t v___x_5928_; 
v___x_5928_ = lean_nat_dec_lt(v___y_5925_, v___y_5923_);
lean_dec(v___y_5923_);
if (v___x_5928_ == 0)
{
v___y_5909_ = v___y_5921_;
v___y_5910_ = v___y_5922_;
v___y_5911_ = v___y_5924_;
v___y_5912_ = v___y_5925_;
goto v___jp_5908_;
}
else
{
lean_object* v___x_5929_; lean_object* v___x_5930_; lean_object* v___x_5931_; 
lean_dec(v___y_5924_);
lean_dec_ref(v___y_5922_);
lean_del_object(v___x_5606_);
v___x_5929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5929_, 0, v___y_5921_);
lean_ctor_set(v___x_5929_, 1, v___y_5925_);
v___x_5930_ = lean_box(0);
v___x_5931_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5931_, 0, v___x_5929_);
lean_ctor_set(v___x_5931_, 1, v___x_5930_);
return v___x_5931_;
}
}
}
v___jp_5932_:
{
uint8_t v___x_5938_; 
v___x_5938_ = lean_nat_dec_le(v___y_5936_, v___y_5937_);
if (v___x_5938_ == 0)
{
lean_dec(v___y_5937_);
lean_inc(v___y_5936_);
v___y_5921_ = v___y_5933_;
v___y_5922_ = v___y_5934_;
v___y_5923_ = v___y_5935_;
v___y_5924_ = v___y_5936_;
v___y_5925_ = v___y_5936_;
goto v___jp_5920_;
}
else
{
lean_object* v___x_5939_; uint8_t v___x_5940_; 
v___x_5939_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_5940_ = lean_nat_dec_lt(v___y_5937_, v___x_5939_);
if (v___x_5940_ == 0)
{
lean_dec(v___y_5937_);
lean_inc(v___y_5936_);
v___y_5921_ = v___y_5933_;
v___y_5922_ = v___y_5934_;
v___y_5923_ = v___y_5935_;
v___y_5924_ = v___y_5936_;
v___y_5925_ = v___y_5936_;
goto v___jp_5920_;
}
else
{
size_t v___x_5941_; size_t v___x_5942_; size_t v___x_5943_; lean_object* v___x_5944_; 
v___x_5941_ = lean_usize_of_nat(v___y_5936_);
v___x_5942_ = lean_usize_of_nat(v___y_5937_);
lean_dec(v___y_5937_);
v___x_5943_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseMethod_unrecognized_spec__0___redArg(v___y_5933_, v___x_5941_, v___x_5942_);
v___x_5944_ = lean_usize_to_nat(v___x_5943_);
v___y_5921_ = v___y_5933_;
v___y_5922_ = v___y_5934_;
v___y_5923_ = v___y_5935_;
v___y_5924_ = v___y_5936_;
v___y_5925_ = v___x_5944_;
goto v___jp_5920_;
}
}
}
v___jp_5945_:
{
lean_object* v_stop_5949_; lean_object* v___x_5950_; uint8_t v___x_5951_; 
v_stop_5949_ = lean_nat_add(v_idx_5948_, v_maxChunkExtNameLength_5601_);
v___x_5950_ = lean_byte_array_size(v_array_5947_);
v___x_5951_ = lean_nat_dec_le(v_stop_5949_, v___x_5950_);
if (v___x_5951_ == 0)
{
v___y_5933_ = v_array_5947_;
v___y_5934_ = v_pos_5946_;
v___y_5935_ = v_stop_5949_;
v___y_5936_ = v_idx_5948_;
v___y_5937_ = v___x_5950_;
goto v___jp_5932_;
}
else
{
lean_inc(v_stop_5949_);
v___y_5933_ = v_array_5947_;
v___y_5934_ = v_pos_5946_;
v___y_5935_ = v_stop_5949_;
v___y_5936_ = v_idx_5948_;
v___y_5937_ = v_stop_5949_;
goto v___jp_5932_;
}
}
v___jp_5952_:
{
lean_object* v___x_5956_; uint8_t v___x_5957_; 
lean_inc(v___y_5954_);
lean_inc_ref(v___y_5955_);
v___x_5956_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5956_, 0, v___y_5955_);
lean_ctor_set(v___x_5956_, 1, v___y_5954_);
v___x_5957_ = lean_nat_dec_lt(v___y_5954_, v___y_5953_);
lean_dec(v___y_5953_);
if (v___x_5957_ == 0)
{
v_pos_5946_ = v___x_5956_;
v_array_5947_ = v___y_5955_;
v_idx_5948_ = v___y_5954_;
goto v___jp_5945_;
}
else
{
uint8_t v___x_5958_; uint32_t v___x_5959_; uint32_t v___x_5960_; uint8_t v___x_5961_; 
v___x_5958_ = lean_byte_array_fget(v___y_5955_, v___y_5954_);
v___x_5959_ = lean_uint8_to_uint32(v___x_5958_);
v___x_5960_ = 32;
v___x_5961_ = lean_uint32_dec_eq(v___x_5959_, v___x_5960_);
if (v___x_5961_ == 0)
{
uint32_t v___x_5962_; uint8_t v___x_5963_; 
v___x_5962_ = 9;
v___x_5963_ = lean_uint32_dec_eq(v___x_5959_, v___x_5962_);
if (v___x_5963_ == 0)
{
v_pos_5946_ = v___x_5956_;
v_array_5947_ = v___y_5955_;
v_idx_5948_ = v___y_5954_;
goto v___jp_5945_;
}
else
{
lean_dec_ref(v___y_5955_);
lean_dec(v___y_5954_);
lean_del_object(v___x_5606_);
v_pos_5613_ = v___x_5956_;
goto v___jp_5612_;
}
}
else
{
lean_dec_ref(v___y_5955_);
lean_dec(v___y_5954_);
lean_del_object(v___x_5606_);
v_pos_5613_ = v___x_5956_;
goto v___jp_5612_;
}
}
}
v___jp_5964_:
{
uint8_t v___x_5969_; 
v___x_5969_ = lean_nat_dec_le(v___y_5965_, v___y_5968_);
if (v___x_5969_ == 0)
{
lean_dec(v___y_5966_);
v___y_5953_ = v___y_5965_;
v___y_5954_ = v___y_5968_;
v___y_5955_ = v___y_5967_;
goto v___jp_5952_;
}
else
{
uint8_t v___x_5970_; 
v___x_5970_ = lean_nat_dec_lt(v___y_5968_, v___y_5966_);
lean_dec(v___y_5966_);
if (v___x_5970_ == 0)
{
v___y_5953_ = v___y_5965_;
v___y_5954_ = v___y_5968_;
v___y_5955_ = v___y_5967_;
goto v___jp_5952_;
}
else
{
lean_object* v___x_5971_; lean_object* v___x_5972_; lean_object* v___x_5973_; 
lean_dec(v___y_5965_);
lean_del_object(v___x_5606_);
v___x_5971_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5971_, 0, v___y_5967_);
lean_ctor_set(v___x_5971_, 1, v___y_5968_);
v___x_5972_ = lean_box(0);
v___x_5973_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5973_, 0, v___x_5971_);
lean_ctor_set(v___x_5973_, 1, v___x_5972_);
return v___x_5973_;
}
}
}
v___jp_5974_:
{
uint8_t v___x_5980_; 
v___x_5980_ = lean_nat_dec_le(v___y_5976_, v___y_5979_);
if (v___x_5980_ == 0)
{
lean_dec(v___y_5979_);
v___y_5965_ = v___y_5975_;
v___y_5966_ = v___y_5977_;
v___y_5967_ = v___y_5978_;
v___y_5968_ = v___y_5976_;
goto v___jp_5964_;
}
else
{
lean_object* v___x_5981_; uint8_t v___x_5982_; 
v___x_5981_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_5982_ = lean_nat_dec_lt(v___y_5979_, v___x_5981_);
if (v___x_5982_ == 0)
{
lean_dec(v___y_5979_);
v___y_5965_ = v___y_5975_;
v___y_5966_ = v___y_5977_;
v___y_5967_ = v___y_5978_;
v___y_5968_ = v___y_5976_;
goto v___jp_5964_;
}
else
{
size_t v___x_5983_; size_t v___x_5984_; size_t v___x_5985_; lean_object* v___x_5986_; 
v___x_5983_ = lean_usize_of_nat(v___y_5976_);
lean_dec(v___y_5976_);
v___x_5984_ = lean_usize_of_nat(v___y_5979_);
lean_dec(v___y_5979_);
v___x_5985_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1___redArg(v___y_5978_, v___x_5983_, v___x_5984_);
v___x_5986_ = lean_usize_to_nat(v___x_5985_);
v___y_5965_ = v___y_5975_;
v___y_5966_ = v___y_5977_;
v___y_5967_ = v___y_5978_;
v___y_5968_ = v___x_5986_;
goto v___jp_5964_;
}
}
}
v___jp_5987_:
{
lean_object* v___x_5990_; uint8_t v___x_5991_; 
v___x_5990_ = lean_byte_array_size(v_array_5603_);
v___x_5991_ = lean_nat_dec_lt(v_idx_5989_, v___x_5990_);
if (v___x_5991_ == 0)
{
lean_object* v___x_5992_; lean_object* v___x_5993_; 
lean_dec(v_idx_5989_);
lean_del_object(v___x_5606_);
lean_dec_ref(v_array_5603_);
v___x_5992_ = lean_box(0);
v___x_5993_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5993_, 0, v_pos_5988_);
lean_ctor_set(v___x_5993_, 1, v___x_5992_);
return v___x_5993_;
}
else
{
uint8_t v___x_5994_; uint8_t v_got_5995_; uint8_t v___x_5996_; 
v___x_5994_ = 59;
v_got_5995_ = lean_byte_array_fget(v_array_5603_, v_idx_5989_);
v___x_5996_ = lean_uint8_dec_eq(v_got_5995_, v___x_5994_);
if (v___x_5996_ == 0)
{
lean_object* v___x_5997_; lean_object* v___x_5998_; 
lean_dec(v_idx_5989_);
lean_del_object(v___x_5606_);
lean_dec_ref(v_array_5603_);
v___x_5997_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___closed__5));
v___x_5998_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5998_, 0, v_pos_5988_);
lean_ctor_set(v___x_5998_, 1, v___x_5997_);
return v___x_5998_;
}
else
{
lean_object* v___x_5999_; lean_object* v___x_6000_; lean_object* v_stop_6001_; uint8_t v___x_6002_; 
lean_dec_ref(v_pos_5988_);
v___x_5999_ = lean_unsigned_to_nat(1u);
v___x_6000_ = lean_nat_add(v_idx_5989_, v___x_5999_);
lean_dec(v_idx_5989_);
v_stop_6001_ = lean_nat_add(v___x_6000_, v_maxSpaceSequence_5600_);
v___x_6002_ = lean_nat_dec_le(v_stop_6001_, v___x_5990_);
if (v___x_6002_ == 0)
{
v___y_5975_ = v___x_5990_;
v___y_5976_ = v___x_6000_;
v___y_5977_ = v_stop_6001_;
v___y_5978_ = v_array_5603_;
v___y_5979_ = v___x_5990_;
goto v___jp_5974_;
}
else
{
lean_inc(v_stop_6001_);
v___y_5975_ = v___x_5990_;
v___y_5976_ = v___x_6000_;
v___y_5977_ = v_stop_6001_;
v___y_5978_ = v_array_5603_;
v___y_5979_ = v_stop_6001_;
goto v___jp_5974_;
}
}
}
}
v___jp_6003_:
{
lean_object* v___x_6005_; lean_object* v___x_6006_; uint8_t v___x_6007_; 
lean_inc(v___y_6004_);
lean_inc_ref(v_array_5603_);
v___x_6005_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6005_, 0, v_array_5603_);
lean_ctor_set(v___x_6005_, 1, v___y_6004_);
v___x_6006_ = lean_byte_array_size(v_array_5603_);
v___x_6007_ = lean_nat_dec_lt(v___y_6004_, v___x_6006_);
if (v___x_6007_ == 0)
{
v_pos_5988_ = v___x_6005_;
v_idx_5989_ = v___y_6004_;
goto v___jp_5987_;
}
else
{
uint8_t v___x_6008_; uint32_t v___x_6009_; uint32_t v___x_6010_; uint8_t v___x_6011_; 
v___x_6008_ = lean_byte_array_fget(v_array_5603_, v___y_6004_);
v___x_6009_ = lean_uint8_to_uint32(v___x_6008_);
v___x_6010_ = 32;
v___x_6011_ = lean_uint32_dec_eq(v___x_6009_, v___x_6010_);
if (v___x_6011_ == 0)
{
uint32_t v___x_6012_; uint8_t v___x_6013_; 
v___x_6012_ = 9;
v___x_6013_ = lean_uint32_dec_eq(v___x_6009_, v___x_6012_);
if (v___x_6013_ == 0)
{
v_pos_5988_ = v___x_6005_;
v_idx_5989_ = v___y_6004_;
goto v___jp_5987_;
}
else
{
lean_dec(v___y_6004_);
lean_del_object(v___x_5606_);
lean_dec_ref(v_array_5603_);
v_pos_5609_ = v___x_6005_;
goto v___jp_5608_;
}
}
else
{
lean_dec(v___y_6004_);
lean_del_object(v___x_5606_);
lean_dec_ref(v_array_5603_);
v_pos_5609_ = v___x_6005_;
goto v___jp_5608_;
}
}
}
v___jp_6015_:
{
lean_object* v___x_6017_; uint8_t v___x_6018_; 
v___x_6017_ = lean_byte_array_size(v_array_5603_);
v___x_6018_ = lean_nat_dec_le(v___x_6017_, v___y_6016_);
if (v___x_6018_ == 0)
{
lean_dec(v_stop_6014_);
v___y_6004_ = v___y_6016_;
goto v___jp_6003_;
}
else
{
uint8_t v___x_6019_; 
v___x_6019_ = lean_nat_dec_lt(v___y_6016_, v_stop_6014_);
lean_dec(v_stop_6014_);
if (v___x_6019_ == 0)
{
v___y_6004_ = v___y_6016_;
goto v___jp_6003_;
}
else
{
lean_object* v___x_6020_; lean_object* v___x_6021_; lean_object* v___x_6022_; 
lean_del_object(v___x_5606_);
v___x_6020_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6020_, 0, v_array_5603_);
lean_ctor_set(v___x_6020_, 1, v___y_6016_);
v___x_6021_ = lean_box(0);
v___x_6022_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6022_, 0, v___x_6020_);
lean_ctor_set(v___x_6022_, 1, v___x_6021_);
return v___x_6022_;
}
}
}
v___jp_6023_:
{
uint8_t v___x_6025_; 
v___x_6025_ = lean_nat_dec_le(v_idx_5604_, v___y_6024_);
if (v___x_6025_ == 0)
{
lean_dec(v___y_6024_);
v___y_6016_ = v_idx_5604_;
goto v___jp_6015_;
}
else
{
lean_object* v___x_6026_; uint8_t v___x_6027_; 
v___x_6026_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_6027_ = lean_nat_dec_lt(v___y_6024_, v___x_6026_);
if (v___x_6027_ == 0)
{
lean_dec(v___y_6024_);
v___y_6016_ = v_idx_5604_;
goto v___jp_6015_;
}
else
{
size_t v___x_6028_; size_t v___x_6029_; size_t v___x_6030_; lean_object* v___x_6031_; 
v___x_6028_ = lean_usize_of_nat(v_idx_5604_);
lean_dec(v_idx_5604_);
v___x_6029_ = lean_usize_of_nat(v___y_6024_);
lean_dec(v___y_6024_);
v___x_6030_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__1___redArg(v_array_5603_, v___x_6028_, v___x_6029_);
v___x_6031_ = lean_usize_to_nat(v___x_6030_);
v___y_6016_ = v___x_6031_;
goto v___jp_6015_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt___boxed(lean_object* v_limits_6035_, lean_object* v_a_6036_){
_start:
{
lean_object* v_res_6037_; 
v_res_6037_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt(v_limits_6035_, v_a_6036_);
lean_dec_ref(v_limits_6035_);
return v_res_6037_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkSize___lam__0(lean_object* v_limits_6038_, lean_object* v___y_6039_){
_start:
{
lean_object* v___x_6040_; 
v___x_6040_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseChunkExt(v_limits_6038_, v___y_6039_);
if (lean_obj_tag(v___x_6040_) == 0)
{
lean_object* v_pos_6041_; lean_object* v_res_6042_; lean_object* v___x_6044_; uint8_t v_isShared_6045_; uint8_t v_isSharedCheck_6050_; 
v_pos_6041_ = lean_ctor_get(v___x_6040_, 0);
v_res_6042_ = lean_ctor_get(v___x_6040_, 1);
v_isSharedCheck_6050_ = !lean_is_exclusive(v___x_6040_);
if (v_isSharedCheck_6050_ == 0)
{
v___x_6044_ = v___x_6040_;
v_isShared_6045_ = v_isSharedCheck_6050_;
goto v_resetjp_6043_;
}
else
{
lean_inc(v_res_6042_);
lean_inc(v_pos_6041_);
lean_dec(v___x_6040_);
v___x_6044_ = lean_box(0);
v_isShared_6045_ = v_isSharedCheck_6050_;
goto v_resetjp_6043_;
}
v_resetjp_6043_:
{
lean_object* v___x_6046_; lean_object* v___x_6048_; 
v___x_6046_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6046_, 0, v_res_6042_);
if (v_isShared_6045_ == 0)
{
lean_ctor_set(v___x_6044_, 1, v___x_6046_);
v___x_6048_ = v___x_6044_;
goto v_reusejp_6047_;
}
else
{
lean_object* v_reuseFailAlloc_6049_; 
v_reuseFailAlloc_6049_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6049_, 0, v_pos_6041_);
lean_ctor_set(v_reuseFailAlloc_6049_, 1, v___x_6046_);
v___x_6048_ = v_reuseFailAlloc_6049_;
goto v_reusejp_6047_;
}
v_reusejp_6047_:
{
return v___x_6048_;
}
}
}
else
{
lean_object* v_pos_6051_; lean_object* v_err_6052_; lean_object* v___x_6054_; uint8_t v_isShared_6055_; uint8_t v_isSharedCheck_6059_; 
v_pos_6051_ = lean_ctor_get(v___x_6040_, 0);
v_err_6052_ = lean_ctor_get(v___x_6040_, 1);
v_isSharedCheck_6059_ = !lean_is_exclusive(v___x_6040_);
if (v_isSharedCheck_6059_ == 0)
{
v___x_6054_ = v___x_6040_;
v_isShared_6055_ = v_isSharedCheck_6059_;
goto v_resetjp_6053_;
}
else
{
lean_inc(v_err_6052_);
lean_inc(v_pos_6051_);
lean_dec(v___x_6040_);
v___x_6054_ = lean_box(0);
v_isShared_6055_ = v_isSharedCheck_6059_;
goto v_resetjp_6053_;
}
v_resetjp_6053_:
{
lean_object* v___x_6057_; 
if (v_isShared_6055_ == 0)
{
v___x_6057_ = v___x_6054_;
goto v_reusejp_6056_;
}
else
{
lean_object* v_reuseFailAlloc_6058_; 
v_reuseFailAlloc_6058_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6058_, 0, v_pos_6051_);
lean_ctor_set(v_reuseFailAlloc_6058_, 1, v_err_6052_);
v___x_6057_ = v_reuseFailAlloc_6058_;
goto v_reusejp_6056_;
}
v_reusejp_6056_:
{
return v___x_6057_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkSize___lam__0___boxed(lean_object* v_limits_6060_, lean_object* v___y_6061_){
_start:
{
lean_object* v_res_6062_; 
v_res_6062_ = l_Std_Http_Protocol_H1_parseChunkSize___lam__0(v_limits_6060_, v___y_6061_);
lean_dec_ref(v_limits_6060_);
return v_res_6062_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_Protocol_H1_parseChunkSize_spec__0_spec__0(lean_object* v_as_6063_, size_t v_i_6064_, size_t v_stop_6065_, lean_object* v_b_6066_){
_start:
{
uint8_t v___x_6067_; 
v___x_6067_ = lean_usize_dec_eq(v_i_6064_, v_stop_6065_);
if (v___x_6067_ == 0)
{
lean_object* v___y_6069_; lean_object* v___x_6073_; 
v___x_6073_ = lean_array_uget_borrowed(v_as_6063_, v_i_6064_);
if (lean_obj_tag(v___x_6073_) == 0)
{
v___y_6069_ = v_b_6066_;
goto v___jp_6068_;
}
else
{
lean_object* v_val_6074_; lean_object* v___x_6075_; 
v_val_6074_ = lean_ctor_get(v___x_6073_, 0);
lean_inc(v_val_6074_);
v___x_6075_ = lean_array_push(v_b_6066_, v_val_6074_);
v___y_6069_ = v___x_6075_;
goto v___jp_6068_;
}
v___jp_6068_:
{
size_t v___x_6070_; size_t v___x_6071_; 
v___x_6070_ = ((size_t)1ULL);
v___x_6071_ = lean_usize_add(v_i_6064_, v___x_6070_);
v_i_6064_ = v___x_6071_;
v_b_6066_ = v___y_6069_;
goto _start;
}
}
else
{
return v_b_6066_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_Protocol_H1_parseChunkSize_spec__0_spec__0___boxed(lean_object* v_as_6076_, lean_object* v_i_6077_, lean_object* v_stop_6078_, lean_object* v_b_6079_){
_start:
{
size_t v_i_boxed_6080_; size_t v_stop_boxed_6081_; lean_object* v_res_6082_; 
v_i_boxed_6080_ = lean_unbox_usize(v_i_6077_);
lean_dec(v_i_6077_);
v_stop_boxed_6081_ = lean_unbox_usize(v_stop_6078_);
lean_dec(v_stop_6078_);
v_res_6082_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_Protocol_H1_parseChunkSize_spec__0_spec__0(v_as_6076_, v_i_boxed_6080_, v_stop_boxed_6081_, v_b_6079_);
lean_dec_ref(v_as_6076_);
return v_res_6082_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Http_Protocol_H1_parseChunkSize_spec__0(lean_object* v_as_6085_, lean_object* v_start_6086_, lean_object* v_stop_6087_){
_start:
{
lean_object* v___x_6088_; uint8_t v___x_6089_; 
v___x_6088_ = ((lean_object*)(l_Array_filterMapM___at___00Std_Http_Protocol_H1_parseChunkSize_spec__0___closed__0));
v___x_6089_ = lean_nat_dec_lt(v_start_6086_, v_stop_6087_);
if (v___x_6089_ == 0)
{
return v___x_6088_;
}
else
{
lean_object* v___x_6090_; uint8_t v___x_6091_; 
v___x_6090_ = lean_array_get_size(v_as_6085_);
v___x_6091_ = lean_nat_dec_le(v_stop_6087_, v___x_6090_);
if (v___x_6091_ == 0)
{
uint8_t v___x_6092_; 
v___x_6092_ = lean_nat_dec_lt(v_start_6086_, v___x_6090_);
if (v___x_6092_ == 0)
{
return v___x_6088_;
}
else
{
size_t v___x_6093_; size_t v___x_6094_; lean_object* v___x_6095_; 
v___x_6093_ = lean_usize_of_nat(v_start_6086_);
v___x_6094_ = lean_usize_of_nat(v___x_6090_);
v___x_6095_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_Protocol_H1_parseChunkSize_spec__0_spec__0(v_as_6085_, v___x_6093_, v___x_6094_, v___x_6088_);
return v___x_6095_;
}
}
else
{
size_t v___x_6096_; size_t v___x_6097_; lean_object* v___x_6098_; 
v___x_6096_ = lean_usize_of_nat(v_start_6086_);
v___x_6097_ = lean_usize_of_nat(v_stop_6087_);
v___x_6098_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_Protocol_H1_parseChunkSize_spec__0_spec__0(v_as_6085_, v___x_6096_, v___x_6097_, v___x_6088_);
return v___x_6098_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Http_Protocol_H1_parseChunkSize_spec__0___boxed(lean_object* v_as_6099_, lean_object* v_start_6100_, lean_object* v_stop_6101_){
_start:
{
lean_object* v_res_6102_; 
v_res_6102_ = l_Array_filterMapM___at___00Std_Http_Protocol_H1_parseChunkSize_spec__0(v_as_6099_, v_start_6100_, v_stop_6101_);
lean_dec(v_stop_6101_);
lean_dec(v_start_6100_);
lean_dec_ref(v_as_6099_);
return v_res_6102_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkSize(lean_object* v_limits_6103_, lean_object* v_a_6104_){
_start:
{
lean_object* v___x_6105_; 
v___x_6105_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_hex(v_a_6104_);
if (lean_obj_tag(v___x_6105_) == 0)
{
lean_object* v_pos_6106_; lean_object* v_res_6107_; lean_object* v_maxChunkExtensions_6108_; lean_object* v___f_6109_; lean_object* v___x_6110_; 
v_pos_6106_ = lean_ctor_get(v___x_6105_, 0);
lean_inc(v_pos_6106_);
v_res_6107_ = lean_ctor_get(v___x_6105_, 1);
lean_inc(v_res_6107_);
lean_dec_ref_known(v___x_6105_, 2);
v_maxChunkExtensions_6108_ = lean_ctor_get(v_limits_6103_, 12);
lean_inc(v_maxChunkExtensions_6108_);
v___f_6109_ = lean_alloc_closure((void*)(l_Std_Http_Protocol_H1_parseChunkSize___lam__0___boxed), 2, 1);
lean_closure_set(v___f_6109_, 0, v_limits_6103_);
v___x_6110_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems___redArg(v___f_6109_, v_maxChunkExtensions_6108_, v_pos_6106_);
if (lean_obj_tag(v___x_6110_) == 0)
{
lean_object* v_pos_6111_; lean_object* v_res_6112_; lean_object* v___x_6113_; lean_object* v___x_6114_; 
v_pos_6111_ = lean_ctor_get(v___x_6110_, 0);
lean_inc(v_pos_6111_);
v_res_6112_ = lean_ctor_get(v___x_6110_, 1);
lean_inc(v_res_6112_);
lean_dec_ref_known(v___x_6110_, 2);
v___x_6113_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_6114_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_6113_, v_pos_6111_);
if (lean_obj_tag(v___x_6114_) == 0)
{
lean_object* v_pos_6115_; lean_object* v___x_6117_; uint8_t v_isShared_6118_; uint8_t v_isSharedCheck_6126_; 
v_pos_6115_ = lean_ctor_get(v___x_6114_, 0);
v_isSharedCheck_6126_ = !lean_is_exclusive(v___x_6114_);
if (v_isSharedCheck_6126_ == 0)
{
lean_object* v_unused_6127_; 
v_unused_6127_ = lean_ctor_get(v___x_6114_, 1);
lean_dec(v_unused_6127_);
v___x_6117_ = v___x_6114_;
v_isShared_6118_ = v_isSharedCheck_6126_;
goto v_resetjp_6116_;
}
else
{
lean_inc(v_pos_6115_);
lean_dec(v___x_6114_);
v___x_6117_ = lean_box(0);
v_isShared_6118_ = v_isSharedCheck_6126_;
goto v_resetjp_6116_;
}
v_resetjp_6116_:
{
lean_object* v___x_6119_; lean_object* v___x_6120_; lean_object* v___x_6121_; lean_object* v___x_6122_; lean_object* v___x_6124_; 
v___x_6119_ = lean_unsigned_to_nat(0u);
v___x_6120_ = lean_array_get_size(v_res_6112_);
v___x_6121_ = l_Array_filterMapM___at___00Std_Http_Protocol_H1_parseChunkSize_spec__0(v_res_6112_, v___x_6119_, v___x_6120_);
lean_dec(v_res_6112_);
v___x_6122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6122_, 0, v_res_6107_);
lean_ctor_set(v___x_6122_, 1, v___x_6121_);
if (v_isShared_6118_ == 0)
{
lean_ctor_set(v___x_6117_, 1, v___x_6122_);
v___x_6124_ = v___x_6117_;
goto v_reusejp_6123_;
}
else
{
lean_object* v_reuseFailAlloc_6125_; 
v_reuseFailAlloc_6125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6125_, 0, v_pos_6115_);
lean_ctor_set(v_reuseFailAlloc_6125_, 1, v___x_6122_);
v___x_6124_ = v_reuseFailAlloc_6125_;
goto v_reusejp_6123_;
}
v_reusejp_6123_:
{
return v___x_6124_;
}
}
}
else
{
lean_object* v_pos_6128_; lean_object* v_err_6129_; lean_object* v___x_6131_; uint8_t v_isShared_6132_; uint8_t v_isSharedCheck_6136_; 
lean_dec(v_res_6112_);
lean_dec(v_res_6107_);
v_pos_6128_ = lean_ctor_get(v___x_6114_, 0);
v_err_6129_ = lean_ctor_get(v___x_6114_, 1);
v_isSharedCheck_6136_ = !lean_is_exclusive(v___x_6114_);
if (v_isSharedCheck_6136_ == 0)
{
v___x_6131_ = v___x_6114_;
v_isShared_6132_ = v_isSharedCheck_6136_;
goto v_resetjp_6130_;
}
else
{
lean_inc(v_err_6129_);
lean_inc(v_pos_6128_);
lean_dec(v___x_6114_);
v___x_6131_ = lean_box(0);
v_isShared_6132_ = v_isSharedCheck_6136_;
goto v_resetjp_6130_;
}
v_resetjp_6130_:
{
lean_object* v___x_6134_; 
if (v_isShared_6132_ == 0)
{
v___x_6134_ = v___x_6131_;
goto v_reusejp_6133_;
}
else
{
lean_object* v_reuseFailAlloc_6135_; 
v_reuseFailAlloc_6135_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6135_, 0, v_pos_6128_);
lean_ctor_set(v_reuseFailAlloc_6135_, 1, v_err_6129_);
v___x_6134_ = v_reuseFailAlloc_6135_;
goto v_reusejp_6133_;
}
v_reusejp_6133_:
{
return v___x_6134_;
}
}
}
}
else
{
lean_object* v_pos_6137_; lean_object* v_err_6138_; lean_object* v___x_6140_; uint8_t v_isShared_6141_; uint8_t v_isSharedCheck_6145_; 
lean_dec(v_res_6107_);
v_pos_6137_ = lean_ctor_get(v___x_6110_, 0);
v_err_6138_ = lean_ctor_get(v___x_6110_, 1);
v_isSharedCheck_6145_ = !lean_is_exclusive(v___x_6110_);
if (v_isSharedCheck_6145_ == 0)
{
v___x_6140_ = v___x_6110_;
v_isShared_6141_ = v_isSharedCheck_6145_;
goto v_resetjp_6139_;
}
else
{
lean_inc(v_err_6138_);
lean_inc(v_pos_6137_);
lean_dec(v___x_6110_);
v___x_6140_ = lean_box(0);
v_isShared_6141_ = v_isSharedCheck_6145_;
goto v_resetjp_6139_;
}
v_resetjp_6139_:
{
lean_object* v___x_6143_; 
if (v_isShared_6141_ == 0)
{
v___x_6143_ = v___x_6140_;
goto v_reusejp_6142_;
}
else
{
lean_object* v_reuseFailAlloc_6144_; 
v_reuseFailAlloc_6144_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6144_, 0, v_pos_6137_);
lean_ctor_set(v_reuseFailAlloc_6144_, 1, v_err_6138_);
v___x_6143_ = v_reuseFailAlloc_6144_;
goto v_reusejp_6142_;
}
v_reusejp_6142_:
{
return v___x_6143_;
}
}
}
}
else
{
lean_object* v_pos_6146_; lean_object* v_err_6147_; lean_object* v___x_6149_; uint8_t v_isShared_6150_; uint8_t v_isSharedCheck_6154_; 
lean_dec_ref(v_limits_6103_);
v_pos_6146_ = lean_ctor_get(v___x_6105_, 0);
v_err_6147_ = lean_ctor_get(v___x_6105_, 1);
v_isSharedCheck_6154_ = !lean_is_exclusive(v___x_6105_);
if (v_isSharedCheck_6154_ == 0)
{
v___x_6149_ = v___x_6105_;
v_isShared_6150_ = v_isSharedCheck_6154_;
goto v_resetjp_6148_;
}
else
{
lean_inc(v_err_6147_);
lean_inc(v_pos_6146_);
lean_dec(v___x_6105_);
v___x_6149_ = lean_box(0);
v_isShared_6150_ = v_isSharedCheck_6154_;
goto v_resetjp_6148_;
}
v_resetjp_6148_:
{
lean_object* v___x_6152_; 
if (v_isShared_6150_ == 0)
{
v___x_6152_ = v___x_6149_;
goto v_reusejp_6151_;
}
else
{
lean_object* v_reuseFailAlloc_6153_; 
v_reuseFailAlloc_6153_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6153_, 0, v_pos_6146_);
lean_ctor_set(v_reuseFailAlloc_6153_, 1, v_err_6147_);
v___x_6152_ = v_reuseFailAlloc_6153_;
goto v_reusejp_6151_;
}
v_reusejp_6151_:
{
return v___x_6152_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_ctorIdx___impl(lean_object* v_x_6155_){
_start:
{
lean_object* v___x_6156_; 
v___x_6156_ = lean_obj_tag_nat(v_x_6155_);
return v___x_6156_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_ctorIdx___impl___boxed(lean_object* v_x_6157_){
_start:
{
lean_object* v_res_6158_; 
v_res_6158_ = l_Std_Http_Protocol_H1_TakeResult_ctorIdx___impl(v_x_6157_);
lean_dec_ref(v_x_6157_);
return v_res_6158_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_ctorElim___redArg(lean_object* v_t_6159_, lean_object* v_k_6160_){
_start:
{
if (lean_obj_tag(v_t_6159_) == 0)
{
lean_object* v_data_6161_; lean_object* v___x_6162_; 
v_data_6161_ = lean_ctor_get(v_t_6159_, 0);
lean_inc_ref(v_data_6161_);
lean_dec_ref_known(v_t_6159_, 1);
v___x_6162_ = lean_apply_1(v_k_6160_, v_data_6161_);
return v___x_6162_;
}
else
{
lean_object* v_data_6163_; lean_object* v_remaining_6164_; lean_object* v___x_6165_; 
v_data_6163_ = lean_ctor_get(v_t_6159_, 0);
lean_inc_ref(v_data_6163_);
v_remaining_6164_ = lean_ctor_get(v_t_6159_, 1);
lean_inc(v_remaining_6164_);
lean_dec_ref_known(v_t_6159_, 2);
v___x_6165_ = lean_apply_2(v_k_6160_, v_data_6163_, v_remaining_6164_);
return v___x_6165_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_ctorElim(lean_object* v_motive_6166_, lean_object* v_ctorIdx_6167_, lean_object* v_t_6168_, lean_object* v_h_6169_, lean_object* v_k_6170_){
_start:
{
lean_object* v___x_6171_; 
v___x_6171_ = l_Std_Http_Protocol_H1_TakeResult_ctorElim___redArg(v_t_6168_, v_k_6170_);
return v___x_6171_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_ctorElim___boxed(lean_object* v_motive_6172_, lean_object* v_ctorIdx_6173_, lean_object* v_t_6174_, lean_object* v_h_6175_, lean_object* v_k_6176_){
_start:
{
lean_object* v_res_6177_; 
v_res_6177_ = l_Std_Http_Protocol_H1_TakeResult_ctorElim(v_motive_6172_, v_ctorIdx_6173_, v_t_6174_, v_h_6175_, v_k_6176_);
lean_dec(v_ctorIdx_6173_);
return v_res_6177_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_complete_elim___redArg(lean_object* v_t_6178_, lean_object* v_complete_6179_){
_start:
{
lean_object* v___x_6180_; 
v___x_6180_ = l_Std_Http_Protocol_H1_TakeResult_ctorElim___redArg(v_t_6178_, v_complete_6179_);
return v___x_6180_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_complete_elim(lean_object* v_motive_6181_, lean_object* v_t_6182_, lean_object* v_h_6183_, lean_object* v_complete_6184_){
_start:
{
lean_object* v___x_6185_; 
v___x_6185_ = l_Std_Http_Protocol_H1_TakeResult_ctorElim___redArg(v_t_6182_, v_complete_6184_);
return v___x_6185_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_incomplete_elim___redArg(lean_object* v_t_6186_, lean_object* v_incomplete_6187_){
_start:
{
lean_object* v___x_6188_; 
v___x_6188_ = l_Std_Http_Protocol_H1_TakeResult_ctorElim___redArg(v_t_6186_, v_incomplete_6187_);
return v___x_6188_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_TakeResult_incomplete_elim(lean_object* v_motive_6189_, lean_object* v_t_6190_, lean_object* v_h_6191_, lean_object* v_incomplete_6192_){
_start:
{
lean_object* v___x_6193_; 
v___x_6193_ = l_Std_Http_Protocol_H1_TakeResult_ctorElim___redArg(v_t_6190_, v_incomplete_6192_);
return v___x_6193_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkPartial(lean_object* v_limits_6194_, lean_object* v_a_6195_){
_start:
{
lean_object* v___x_6196_; 
v___x_6196_ = l_Std_Http_Protocol_H1_parseChunkSize(v_limits_6194_, v_a_6195_);
if (lean_obj_tag(v___x_6196_) == 0)
{
lean_object* v_res_6197_; lean_object* v_pos_6198_; lean_object* v___x_6200_; uint8_t v_isShared_6201_; uint8_t v_isSharedCheck_6238_; 
v_res_6197_ = lean_ctor_get(v___x_6196_, 1);
v_pos_6198_ = lean_ctor_get(v___x_6196_, 0);
v_isSharedCheck_6238_ = !lean_is_exclusive(v___x_6196_);
if (v_isSharedCheck_6238_ == 0)
{
v___x_6200_ = v___x_6196_;
v_isShared_6201_ = v_isSharedCheck_6238_;
goto v_resetjp_6199_;
}
else
{
lean_inc(v_res_6197_);
lean_inc(v_pos_6198_);
lean_dec(v___x_6196_);
v___x_6200_ = lean_box(0);
v_isShared_6201_ = v_isSharedCheck_6238_;
goto v_resetjp_6199_;
}
v_resetjp_6199_:
{
lean_object* v_fst_6202_; lean_object* v_snd_6203_; lean_object* v___x_6205_; uint8_t v_isShared_6206_; uint8_t v_isSharedCheck_6237_; 
v_fst_6202_ = lean_ctor_get(v_res_6197_, 0);
v_snd_6203_ = lean_ctor_get(v_res_6197_, 1);
v_isSharedCheck_6237_ = !lean_is_exclusive(v_res_6197_);
if (v_isSharedCheck_6237_ == 0)
{
v___x_6205_ = v_res_6197_;
v_isShared_6206_ = v_isSharedCheck_6237_;
goto v_resetjp_6204_;
}
else
{
lean_inc(v_snd_6203_);
lean_inc(v_fst_6202_);
lean_dec(v_res_6197_);
v___x_6205_ = lean_box(0);
v_isShared_6206_ = v_isSharedCheck_6237_;
goto v_resetjp_6204_;
}
v_resetjp_6204_:
{
lean_object* v___x_6207_; uint8_t v___x_6208_; 
v___x_6207_ = lean_unsigned_to_nat(0u);
v___x_6208_ = lean_nat_dec_eq(v_fst_6202_, v___x_6207_);
if (v___x_6208_ == 0)
{
lean_object* v___x_6209_; 
lean_del_object(v___x_6200_);
v___x_6209_ = l_Std_Internal_Parsec_ByteArray_take(v_fst_6202_, v_pos_6198_);
if (lean_obj_tag(v___x_6209_) == 0)
{
lean_object* v_pos_6210_; lean_object* v_res_6211_; lean_object* v___x_6213_; uint8_t v_isShared_6214_; uint8_t v_isSharedCheck_6223_; 
v_pos_6210_ = lean_ctor_get(v___x_6209_, 0);
v_res_6211_ = lean_ctor_get(v___x_6209_, 1);
v_isSharedCheck_6223_ = !lean_is_exclusive(v___x_6209_);
if (v_isSharedCheck_6223_ == 0)
{
v___x_6213_ = v___x_6209_;
v_isShared_6214_ = v_isSharedCheck_6223_;
goto v_resetjp_6212_;
}
else
{
lean_inc(v_res_6211_);
lean_inc(v_pos_6210_);
lean_dec(v___x_6209_);
v___x_6213_ = lean_box(0);
v_isShared_6214_ = v_isSharedCheck_6223_;
goto v_resetjp_6212_;
}
v_resetjp_6212_:
{
lean_object* v___x_6216_; 
if (v_isShared_6206_ == 0)
{
lean_ctor_set(v___x_6205_, 1, v_res_6211_);
lean_ctor_set(v___x_6205_, 0, v_snd_6203_);
v___x_6216_ = v___x_6205_;
goto v_reusejp_6215_;
}
else
{
lean_object* v_reuseFailAlloc_6222_; 
v_reuseFailAlloc_6222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6222_, 0, v_snd_6203_);
lean_ctor_set(v_reuseFailAlloc_6222_, 1, v_res_6211_);
v___x_6216_ = v_reuseFailAlloc_6222_;
goto v_reusejp_6215_;
}
v_reusejp_6215_:
{
lean_object* v___x_6217_; lean_object* v___x_6218_; lean_object* v___x_6220_; 
v___x_6217_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6217_, 0, v_fst_6202_);
lean_ctor_set(v___x_6217_, 1, v___x_6216_);
v___x_6218_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6218_, 0, v___x_6217_);
if (v_isShared_6214_ == 0)
{
lean_ctor_set(v___x_6213_, 1, v___x_6218_);
v___x_6220_ = v___x_6213_;
goto v_reusejp_6219_;
}
else
{
lean_object* v_reuseFailAlloc_6221_; 
v_reuseFailAlloc_6221_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6221_, 0, v_pos_6210_);
lean_ctor_set(v_reuseFailAlloc_6221_, 1, v___x_6218_);
v___x_6220_ = v_reuseFailAlloc_6221_;
goto v_reusejp_6219_;
}
v_reusejp_6219_:
{
return v___x_6220_;
}
}
}
}
else
{
lean_object* v_pos_6224_; lean_object* v_err_6225_; lean_object* v___x_6227_; uint8_t v_isShared_6228_; uint8_t v_isSharedCheck_6232_; 
lean_del_object(v___x_6205_);
lean_dec(v_snd_6203_);
lean_dec(v_fst_6202_);
v_pos_6224_ = lean_ctor_get(v___x_6209_, 0);
v_err_6225_ = lean_ctor_get(v___x_6209_, 1);
v_isSharedCheck_6232_ = !lean_is_exclusive(v___x_6209_);
if (v_isSharedCheck_6232_ == 0)
{
v___x_6227_ = v___x_6209_;
v_isShared_6228_ = v_isSharedCheck_6232_;
goto v_resetjp_6226_;
}
else
{
lean_inc(v_err_6225_);
lean_inc(v_pos_6224_);
lean_dec(v___x_6209_);
v___x_6227_ = lean_box(0);
v_isShared_6228_ = v_isSharedCheck_6232_;
goto v_resetjp_6226_;
}
v_resetjp_6226_:
{
lean_object* v___x_6230_; 
if (v_isShared_6228_ == 0)
{
v___x_6230_ = v___x_6227_;
goto v_reusejp_6229_;
}
else
{
lean_object* v_reuseFailAlloc_6231_; 
v_reuseFailAlloc_6231_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6231_, 0, v_pos_6224_);
lean_ctor_set(v_reuseFailAlloc_6231_, 1, v_err_6225_);
v___x_6230_ = v_reuseFailAlloc_6231_;
goto v_reusejp_6229_;
}
v_reusejp_6229_:
{
return v___x_6230_;
}
}
}
}
else
{
lean_object* v___x_6233_; lean_object* v___x_6235_; 
lean_del_object(v___x_6205_);
lean_dec(v_snd_6203_);
lean_dec(v_fst_6202_);
v___x_6233_ = lean_box(0);
if (v_isShared_6201_ == 0)
{
lean_ctor_set(v___x_6200_, 1, v___x_6233_);
v___x_6235_ = v___x_6200_;
goto v_reusejp_6234_;
}
else
{
lean_object* v_reuseFailAlloc_6236_; 
v_reuseFailAlloc_6236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6236_, 0, v_pos_6198_);
lean_ctor_set(v_reuseFailAlloc_6236_, 1, v___x_6233_);
v___x_6235_ = v_reuseFailAlloc_6236_;
goto v_reusejp_6234_;
}
v_reusejp_6234_:
{
return v___x_6235_;
}
}
}
}
}
else
{
lean_object* v_pos_6239_; lean_object* v_err_6240_; lean_object* v___x_6242_; uint8_t v_isShared_6243_; uint8_t v_isSharedCheck_6247_; 
v_pos_6239_ = lean_ctor_get(v___x_6196_, 0);
v_err_6240_ = lean_ctor_get(v___x_6196_, 1);
v_isSharedCheck_6247_ = !lean_is_exclusive(v___x_6196_);
if (v_isSharedCheck_6247_ == 0)
{
v___x_6242_ = v___x_6196_;
v_isShared_6243_ = v_isSharedCheck_6247_;
goto v_resetjp_6241_;
}
else
{
lean_inc(v_err_6240_);
lean_inc(v_pos_6239_);
lean_dec(v___x_6196_);
v___x_6242_ = lean_box(0);
v_isShared_6243_ = v_isSharedCheck_6247_;
goto v_resetjp_6241_;
}
v_resetjp_6241_:
{
lean_object* v___x_6245_; 
if (v_isShared_6243_ == 0)
{
v___x_6245_ = v___x_6242_;
goto v_reusejp_6244_;
}
else
{
lean_object* v_reuseFailAlloc_6246_; 
v_reuseFailAlloc_6246_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6246_, 0, v_pos_6239_);
lean_ctor_set(v_reuseFailAlloc_6246_, 1, v_err_6240_);
v___x_6245_ = v_reuseFailAlloc_6246_;
goto v_reusejp_6244_;
}
v_reusejp_6244_:
{
return v___x_6245_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseFixedSizeData(lean_object* v_size_6248_, lean_object* v_it_6249_){
_start:
{
lean_object* v___x_6250_; lean_object* v___x_6251_; uint8_t v___x_6252_; 
v___x_6250_ = l_ByteArray_Iterator_remainingBytes(v_it_6249_);
v___x_6251_ = lean_unsigned_to_nat(0u);
v___x_6252_ = lean_nat_dec_eq(v___x_6250_, v___x_6251_);
if (v___x_6252_ == 0)
{
uint8_t v___x_6253_; 
v___x_6253_ = lean_nat_dec_lt(v___x_6250_, v_size_6248_);
if (v___x_6253_ == 0)
{
lean_object* v_array_6254_; lean_object* v_idx_6255_; lean_object* v___x_6257_; uint8_t v_isShared_6258_; uint8_t v_isSharedCheck_6274_; 
lean_dec(v___x_6250_);
v_array_6254_ = lean_ctor_get(v_it_6249_, 0);
v_idx_6255_ = lean_ctor_get(v_it_6249_, 1);
v_isSharedCheck_6274_ = !lean_is_exclusive(v_it_6249_);
if (v_isSharedCheck_6274_ == 0)
{
v___x_6257_ = v_it_6249_;
v_isShared_6258_ = v_isSharedCheck_6274_;
goto v_resetjp_6256_;
}
else
{
lean_inc(v_idx_6255_);
lean_inc(v_array_6254_);
lean_dec(v_it_6249_);
v___x_6257_ = lean_box(0);
v_isShared_6258_ = v_isSharedCheck_6274_;
goto v_resetjp_6256_;
}
v_resetjp_6256_:
{
lean_object* v___x_6259_; lean_object* v___x_6261_; 
v___x_6259_ = lean_nat_add(v_idx_6255_, v_size_6248_);
lean_inc(v___x_6259_);
lean_inc_ref(v_array_6254_);
if (v_isShared_6258_ == 0)
{
lean_ctor_set(v___x_6257_, 1, v___x_6259_);
v___x_6261_ = v___x_6257_;
goto v_reusejp_6260_;
}
else
{
lean_object* v_reuseFailAlloc_6273_; 
v_reuseFailAlloc_6273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6273_, 0, v_array_6254_);
lean_ctor_set(v_reuseFailAlloc_6273_, 1, v___x_6259_);
v___x_6261_ = v_reuseFailAlloc_6273_;
goto v_reusejp_6260_;
}
v_reusejp_6260_:
{
lean_object* v_lower_6263_; lean_object* v_upper_6264_; lean_object* v___x_6268_; lean_object* v___y_6270_; uint8_t v___x_6272_; 
v___x_6268_ = lean_byte_array_size(v_array_6254_);
v___x_6272_ = lean_nat_dec_le(v_idx_6255_, v___x_6251_);
if (v___x_6272_ == 0)
{
v___y_6270_ = v_idx_6255_;
goto v___jp_6269_;
}
else
{
lean_dec(v_idx_6255_);
v___y_6270_ = v___x_6251_;
goto v___jp_6269_;
}
v___jp_6262_:
{
lean_object* v___x_6265_; lean_object* v___x_6266_; lean_object* v___x_6267_; 
v___x_6265_ = l_ByteArray_toByteSlice(v_array_6254_, v_lower_6263_, v_upper_6264_);
v___x_6266_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6266_, 0, v___x_6265_);
v___x_6267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6267_, 0, v___x_6261_);
lean_ctor_set(v___x_6267_, 1, v___x_6266_);
return v___x_6267_;
}
v___jp_6269_:
{
uint8_t v___x_6271_; 
v___x_6271_ = lean_nat_dec_le(v___x_6259_, v___x_6268_);
if (v___x_6271_ == 0)
{
lean_dec(v___x_6259_);
v_lower_6263_ = v___y_6270_;
v_upper_6264_ = v___x_6268_;
goto v___jp_6262_;
}
else
{
v_lower_6263_ = v___y_6270_;
v_upper_6264_ = v___x_6259_;
goto v___jp_6262_;
}
}
}
}
}
else
{
lean_object* v_array_6275_; lean_object* v_idx_6276_; lean_object* v___x_6278_; uint8_t v_isShared_6279_; uint8_t v_isSharedCheck_6296_; 
v_array_6275_ = lean_ctor_get(v_it_6249_, 0);
v_idx_6276_ = lean_ctor_get(v_it_6249_, 1);
v_isSharedCheck_6296_ = !lean_is_exclusive(v_it_6249_);
if (v_isSharedCheck_6296_ == 0)
{
v___x_6278_ = v_it_6249_;
v_isShared_6279_ = v_isSharedCheck_6296_;
goto v_resetjp_6277_;
}
else
{
lean_inc(v_idx_6276_);
lean_inc(v_array_6275_);
lean_dec(v_it_6249_);
v___x_6278_ = lean_box(0);
v_isShared_6279_ = v_isSharedCheck_6296_;
goto v_resetjp_6277_;
}
v_resetjp_6277_:
{
lean_object* v___x_6280_; lean_object* v___x_6282_; 
v___x_6280_ = lean_nat_add(v_idx_6276_, v___x_6250_);
lean_inc(v___x_6280_);
lean_inc_ref(v_array_6275_);
if (v_isShared_6279_ == 0)
{
lean_ctor_set(v___x_6278_, 1, v___x_6280_);
v___x_6282_ = v___x_6278_;
goto v_reusejp_6281_;
}
else
{
lean_object* v_reuseFailAlloc_6295_; 
v_reuseFailAlloc_6295_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6295_, 0, v_array_6275_);
lean_ctor_set(v_reuseFailAlloc_6295_, 1, v___x_6280_);
v___x_6282_ = v_reuseFailAlloc_6295_;
goto v_reusejp_6281_;
}
v_reusejp_6281_:
{
lean_object* v_lower_6284_; lean_object* v_upper_6285_; lean_object* v___x_6290_; lean_object* v___y_6292_; uint8_t v___x_6294_; 
v___x_6290_ = lean_byte_array_size(v_array_6275_);
v___x_6294_ = lean_nat_dec_le(v_idx_6276_, v___x_6251_);
if (v___x_6294_ == 0)
{
v___y_6292_ = v_idx_6276_;
goto v___jp_6291_;
}
else
{
lean_dec(v_idx_6276_);
v___y_6292_ = v___x_6251_;
goto v___jp_6291_;
}
v___jp_6283_:
{
lean_object* v___x_6286_; lean_object* v___x_6287_; lean_object* v___x_6288_; lean_object* v___x_6289_; 
v___x_6286_ = l_ByteArray_toByteSlice(v_array_6275_, v_lower_6284_, v_upper_6285_);
v___x_6287_ = lean_nat_sub(v_size_6248_, v___x_6250_);
lean_dec(v___x_6250_);
v___x_6288_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6288_, 0, v___x_6286_);
lean_ctor_set(v___x_6288_, 1, v___x_6287_);
v___x_6289_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6289_, 0, v___x_6282_);
lean_ctor_set(v___x_6289_, 1, v___x_6288_);
return v___x_6289_;
}
v___jp_6291_:
{
uint8_t v___x_6293_; 
v___x_6293_ = lean_nat_dec_le(v___x_6280_, v___x_6290_);
if (v___x_6293_ == 0)
{
lean_dec(v___x_6280_);
v_lower_6284_ = v___y_6292_;
v_upper_6285_ = v___x_6290_;
goto v___jp_6283_;
}
else
{
v_lower_6284_ = v___y_6292_;
v_upper_6285_ = v___x_6280_;
goto v___jp_6283_;
}
}
}
}
}
}
else
{
lean_object* v___x_6297_; lean_object* v___x_6298_; 
lean_dec(v___x_6250_);
v___x_6297_ = lean_box(0);
v___x_6298_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6298_, 0, v_it_6249_);
lean_ctor_set(v___x_6298_, 1, v___x_6297_);
return v___x_6298_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseFixedSizeData___boxed(lean_object* v_size_6299_, lean_object* v_it_6300_){
_start:
{
lean_object* v_res_6301_; 
v_res_6301_ = l_Std_Http_Protocol_H1_parseFixedSizeData(v_size_6299_, v_it_6300_);
lean_dec(v_size_6299_);
return v_res_6301_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkSizedData(lean_object* v_size_6302_, lean_object* v_a_6303_){
_start:
{
lean_object* v___x_6304_; 
v___x_6304_ = l_Std_Http_Protocol_H1_parseFixedSizeData(v_size_6302_, v_a_6303_);
if (lean_obj_tag(v___x_6304_) == 0)
{
lean_object* v_res_6305_; 
v_res_6305_ = lean_ctor_get(v___x_6304_, 1);
if (lean_obj_tag(v_res_6305_) == 0)
{
lean_object* v_pos_6306_; lean_object* v___x_6307_; lean_object* v___x_6308_; 
lean_inc_ref(v_res_6305_);
v_pos_6306_ = lean_ctor_get(v___x_6304_, 0);
lean_inc(v_pos_6306_);
lean_dec_ref_known(v___x_6304_, 2);
v___x_6307_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_6308_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_6307_, v_pos_6306_);
if (lean_obj_tag(v___x_6308_) == 0)
{
lean_object* v_pos_6309_; lean_object* v___x_6311_; uint8_t v_isShared_6312_; uint8_t v_isSharedCheck_6316_; 
v_pos_6309_ = lean_ctor_get(v___x_6308_, 0);
v_isSharedCheck_6316_ = !lean_is_exclusive(v___x_6308_);
if (v_isSharedCheck_6316_ == 0)
{
lean_object* v_unused_6317_; 
v_unused_6317_ = lean_ctor_get(v___x_6308_, 1);
lean_dec(v_unused_6317_);
v___x_6311_ = v___x_6308_;
v_isShared_6312_ = v_isSharedCheck_6316_;
goto v_resetjp_6310_;
}
else
{
lean_inc(v_pos_6309_);
lean_dec(v___x_6308_);
v___x_6311_ = lean_box(0);
v_isShared_6312_ = v_isSharedCheck_6316_;
goto v_resetjp_6310_;
}
v_resetjp_6310_:
{
lean_object* v___x_6314_; 
if (v_isShared_6312_ == 0)
{
lean_ctor_set(v___x_6311_, 1, v_res_6305_);
v___x_6314_ = v___x_6311_;
goto v_reusejp_6313_;
}
else
{
lean_object* v_reuseFailAlloc_6315_; 
v_reuseFailAlloc_6315_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6315_, 0, v_pos_6309_);
lean_ctor_set(v_reuseFailAlloc_6315_, 1, v_res_6305_);
v___x_6314_ = v_reuseFailAlloc_6315_;
goto v_reusejp_6313_;
}
v_reusejp_6313_:
{
return v___x_6314_;
}
}
}
else
{
lean_object* v_pos_6318_; lean_object* v_err_6319_; lean_object* v___x_6321_; uint8_t v_isShared_6322_; uint8_t v_isSharedCheck_6326_; 
lean_dec_ref_known(v_res_6305_, 1);
v_pos_6318_ = lean_ctor_get(v___x_6308_, 0);
v_err_6319_ = lean_ctor_get(v___x_6308_, 1);
v_isSharedCheck_6326_ = !lean_is_exclusive(v___x_6308_);
if (v_isSharedCheck_6326_ == 0)
{
v___x_6321_ = v___x_6308_;
v_isShared_6322_ = v_isSharedCheck_6326_;
goto v_resetjp_6320_;
}
else
{
lean_inc(v_err_6319_);
lean_inc(v_pos_6318_);
lean_dec(v___x_6308_);
v___x_6321_ = lean_box(0);
v_isShared_6322_ = v_isSharedCheck_6326_;
goto v_resetjp_6320_;
}
v_resetjp_6320_:
{
lean_object* v___x_6324_; 
if (v_isShared_6322_ == 0)
{
v___x_6324_ = v___x_6321_;
goto v_reusejp_6323_;
}
else
{
lean_object* v_reuseFailAlloc_6325_; 
v_reuseFailAlloc_6325_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6325_, 0, v_pos_6318_);
lean_ctor_set(v_reuseFailAlloc_6325_, 1, v_err_6319_);
v___x_6324_ = v_reuseFailAlloc_6325_;
goto v_reusejp_6323_;
}
v_reusejp_6323_:
{
return v___x_6324_;
}
}
}
}
else
{
return v___x_6304_;
}
}
else
{
return v___x_6304_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseChunkSizedData___boxed(lean_object* v_size_6327_, lean_object* v_a_6328_){
_start:
{
lean_object* v_res_6329_; 
v_res_6329_ = l_Std_Http_Protocol_H1_parseChunkSizedData(v_size_6327_, v_a_6328_);
lean_dec(v_size_6327_);
return v_res_6329_;
}
}
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField_spec__0(lean_object* v_s_6330_, lean_object* v_p_6331_){
_start:
{
lean_object* v___x_6332_; uint8_t v_decide_6333_; 
v___x_6332_ = lean_string_utf8_byte_size(v_s_6330_);
v_decide_6333_ = lean_nat_dec_eq(v_p_6331_, v___x_6332_);
if (v_decide_6333_ == 0)
{
lean_object* v___y_6335_; lean_object* v___y_6336_; uint32_t v___y_6340_; uint32_t v___x_6352_; uint32_t v___x_6353_; uint8_t v___x_6354_; 
v___x_6352_ = lean_string_utf8_get_fast(v_s_6330_, v_p_6331_);
v___x_6353_ = 65;
v___x_6354_ = lean_uint32_dec_le(v___x_6353_, v___x_6352_);
if (v___x_6354_ == 0)
{
v___y_6340_ = v___x_6352_;
goto v___jp_6339_;
}
else
{
uint32_t v___x_6355_; uint8_t v___x_6356_; 
v___x_6355_ = 90;
v___x_6356_ = lean_uint32_dec_le(v___x_6352_, v___x_6355_);
if (v___x_6356_ == 0)
{
v___y_6340_ = v___x_6352_;
goto v___jp_6339_;
}
else
{
uint32_t v___x_6357_; uint32_t v___x_6358_; 
v___x_6357_ = 32;
v___x_6358_ = lean_uint32_add(v___x_6352_, v___x_6357_);
v___y_6340_ = v___x_6358_;
goto v___jp_6339_;
}
}
v___jp_6334_:
{
lean_object* v___x_6337_; 
v___x_6337_ = lean_nat_add(v_p_6331_, v___y_6336_);
lean_dec(v_p_6331_);
v_s_6330_ = v___y_6335_;
v_p_6331_ = v___x_6337_;
goto _start;
}
v___jp_6339_:
{
lean_object* v___x_6341_; uint32_t v___x_6342_; uint8_t v___x_6343_; 
lean_inc(v_p_6331_);
v___x_6341_ = lean_string_utf8_set(v_s_6330_, v_p_6331_, v___y_6340_);
v___x_6342_ = 127;
v___x_6343_ = lean_uint32_dec_le(v___y_6340_, v___x_6342_);
if (v___x_6343_ == 0)
{
uint32_t v___x_6344_; uint8_t v___x_6345_; 
v___x_6344_ = 2047;
v___x_6345_ = lean_uint32_dec_le(v___y_6340_, v___x_6344_);
if (v___x_6345_ == 0)
{
uint32_t v___x_6346_; uint8_t v___x_6347_; 
v___x_6346_ = 65535;
v___x_6347_ = lean_uint32_dec_le(v___y_6340_, v___x_6346_);
if (v___x_6347_ == 0)
{
lean_object* v___x_6348_; 
v___x_6348_ = lean_unsigned_to_nat(4u);
v___y_6335_ = v___x_6341_;
v___y_6336_ = v___x_6348_;
goto v___jp_6334_;
}
else
{
lean_object* v___x_6349_; 
v___x_6349_ = lean_unsigned_to_nat(3u);
v___y_6335_ = v___x_6341_;
v___y_6336_ = v___x_6349_;
goto v___jp_6334_;
}
}
else
{
lean_object* v___x_6350_; 
v___x_6350_ = lean_unsigned_to_nat(2u);
v___y_6335_ = v___x_6341_;
v___y_6336_ = v___x_6350_;
goto v___jp_6334_;
}
}
else
{
lean_object* v___x_6351_; 
v___x_6351_ = lean_unsigned_to_nat(1u);
v___y_6335_ = v___x_6341_;
v___y_6336_ = v___x_6351_;
goto v___jp_6334_;
}
}
}
else
{
lean_dec(v_p_6331_);
return v_s_6330_;
}
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField(lean_object* v_name_6363_){
_start:
{
lean_object* v___x_6364_; lean_object* v_n_6365_; lean_object* v___x_6366_; uint8_t v___x_6367_; 
v___x_6364_ = lean_unsigned_to_nat(0u);
v_n_6365_ = l_String_mapAux___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField_spec__0(v_name_6363_, v___x_6364_);
v___x_6366_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField___closed__0));
v___x_6367_ = lean_string_dec_eq(v_n_6365_, v___x_6366_);
if (v___x_6367_ == 0)
{
lean_object* v___x_6368_; uint8_t v___x_6369_; 
v___x_6368_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField___closed__1));
v___x_6369_ = lean_string_dec_eq(v_n_6365_, v___x_6368_);
if (v___x_6369_ == 0)
{
lean_object* v___x_6370_; uint8_t v___x_6371_; 
v___x_6370_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField___closed__2));
v___x_6371_ = lean_string_dec_eq(v_n_6365_, v___x_6370_);
if (v___x_6371_ == 0)
{
lean_object* v___x_6372_; uint8_t v___x_6373_; 
v___x_6372_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField___closed__3));
v___x_6373_ = lean_string_dec_eq(v_n_6365_, v___x_6372_);
if (v___x_6373_ == 0)
{
lean_object* v___x_6374_; uint8_t v___x_6375_; 
v___x_6374_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameTe___closed__0));
v___x_6375_ = lean_string_dec_eq(v_n_6365_, v___x_6374_);
if (v___x_6375_ == 0)
{
lean_object* v___x_6376_; uint8_t v___x_6377_; 
v___x_6376_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameUpgrade___closed__0));
v___x_6377_ = lean_string_dec_eq(v_n_6365_, v___x_6376_);
if (v___x_6377_ == 0)
{
lean_object* v___x_6378_; uint8_t v___x_6379_; 
v___x_6378_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameTrailer___closed__0));
v___x_6379_ = lean_string_dec_eq(v_n_6365_, v___x_6378_);
lean_dec_ref(v_n_6365_);
return v___x_6379_;
}
else
{
lean_dec_ref(v_n_6365_);
return v___x_6377_;
}
}
else
{
lean_dec_ref(v_n_6365_);
return v___x_6375_;
}
}
else
{
lean_dec_ref(v_n_6365_);
return v___x_6373_;
}
}
else
{
lean_dec_ref(v_n_6365_);
return v___x_6371_;
}
}
else
{
lean_dec_ref(v_n_6365_);
return v___x_6369_;
}
}
else
{
lean_dec_ref(v_n_6365_);
return v___x_6367_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField___boxed(lean_object* v_name_6380_){
_start:
{
uint8_t v_res_6381_; lean_object* v_r_6382_; 
v_res_6381_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField(v_name_6380_);
v_r_6382_ = lean_box(v_res_6381_);
return v_r_6382_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField(lean_object* v_name_6387_){
_start:
{
lean_object* v___x_6388_; lean_object* v_n_6389_; uint8_t v___x_6390_; 
v___x_6388_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_name_6387_);
v_n_6389_ = l_String_mapAux___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField_spec__0(v_name_6387_, v___x_6388_);
v___x_6390_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isFramingTrailerField(v_name_6387_);
if (v___x_6390_ == 0)
{
lean_object* v___x_6391_; uint8_t v___x_6392_; 
v___x_6391_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__0));
v___x_6392_ = lean_string_dec_eq(v_n_6389_, v___x_6391_);
if (v___x_6392_ == 0)
{
lean_object* v___x_6393_; uint8_t v___x_6394_; 
v___x_6393_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__1));
v___x_6394_ = lean_string_dec_eq(v_n_6389_, v___x_6393_);
if (v___x_6394_ == 0)
{
lean_object* v___x_6395_; uint8_t v___x_6396_; 
v___x_6395_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__2));
v___x_6396_ = lean_string_dec_eq(v_n_6389_, v___x_6395_);
if (v___x_6396_ == 0)
{
lean_object* v___x_6397_; uint8_t v___x_6398_; 
v___x_6397_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_nameCacheControl___closed__0));
v___x_6398_ = lean_string_dec_eq(v_n_6389_, v___x_6397_);
if (v___x_6398_ == 0)
{
lean_object* v___x_6399_; uint8_t v___x_6400_; 
v___x_6399_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___closed__3));
v___x_6400_ = lean_string_dec_eq(v_n_6389_, v___x_6399_);
lean_dec_ref(v_n_6389_);
return v___x_6400_;
}
else
{
lean_dec_ref(v_n_6389_);
return v___x_6398_;
}
}
else
{
lean_dec_ref(v_n_6389_);
return v___x_6396_;
}
}
else
{
lean_dec_ref(v_n_6389_);
return v___x_6394_;
}
}
else
{
lean_dec_ref(v_n_6389_);
return v___x_6392_;
}
}
else
{
lean_dec_ref(v_n_6389_);
return v___x_6390_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField___boxed(lean_object* v_name_6401_){
_start:
{
uint8_t v_res_6402_; lean_object* v_r_6403_; 
v_res_6402_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField(v_name_6401_);
v_r_6403_ = lean_box(v_res_6402_);
return v_r_6403_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseTrailerHeader(lean_object* v_limits_6405_, uint8_t v_strict_6406_, lean_object* v_a_6407_){
_start:
{
lean_object* v___x_6408_; 
v___x_6408_ = l_Std_Http_Protocol_H1_parseSingleHeader(v_limits_6405_, v_a_6407_);
if (lean_obj_tag(v___x_6408_) == 0)
{
lean_object* v_res_6409_; 
v_res_6409_ = lean_ctor_get(v___x_6408_, 1);
lean_inc(v_res_6409_);
if (lean_obj_tag(v_res_6409_) == 1)
{
lean_object* v_val_6410_; lean_object* v___x_6412_; uint8_t v_isShared_6413_; uint8_t v_isSharedCheck_6431_; 
v_val_6410_ = lean_ctor_get(v_res_6409_, 0);
v_isSharedCheck_6431_ = !lean_is_exclusive(v_res_6409_);
if (v_isSharedCheck_6431_ == 0)
{
v___x_6412_ = v_res_6409_;
v_isShared_6413_ = v_isSharedCheck_6431_;
goto v_resetjp_6411_;
}
else
{
lean_inc(v_val_6410_);
lean_dec(v_res_6409_);
v___x_6412_ = lean_box(0);
v_isShared_6413_ = v_isSharedCheck_6431_;
goto v_resetjp_6411_;
}
v_resetjp_6411_:
{
if (v_strict_6406_ == 0)
{
lean_del_object(v___x_6412_);
lean_dec(v_val_6410_);
return v___x_6408_;
}
else
{
lean_object* v_pos_6414_; lean_object* v_fst_6415_; uint8_t v___x_6416_; 
v_pos_6414_ = lean_ctor_get(v___x_6408_, 0);
v_fst_6415_ = lean_ctor_get(v_val_6410_, 0);
lean_inc_n(v_fst_6415_, 2);
lean_dec(v_val_6410_);
v___x_6416_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isForbiddenTrailerField(v_fst_6415_);
if (v___x_6416_ == 0)
{
lean_dec(v_fst_6415_);
lean_del_object(v___x_6412_);
return v___x_6408_;
}
else
{
lean_object* v___x_6418_; uint8_t v_isShared_6419_; uint8_t v_isSharedCheck_6428_; 
lean_inc(v_pos_6414_);
v_isSharedCheck_6428_ = !lean_is_exclusive(v___x_6408_);
if (v_isSharedCheck_6428_ == 0)
{
lean_object* v_unused_6429_; lean_object* v_unused_6430_; 
v_unused_6429_ = lean_ctor_get(v___x_6408_, 1);
lean_dec(v_unused_6429_);
v_unused_6430_ = lean_ctor_get(v___x_6408_, 0);
lean_dec(v_unused_6430_);
v___x_6418_ = v___x_6408_;
v_isShared_6419_ = v_isSharedCheck_6428_;
goto v_resetjp_6417_;
}
else
{
lean_dec(v___x_6408_);
v___x_6418_ = lean_box(0);
v_isShared_6419_ = v_isSharedCheck_6428_;
goto v_resetjp_6417_;
}
v_resetjp_6417_:
{
lean_object* v___x_6420_; lean_object* v___x_6421_; lean_object* v___x_6423_; 
v___x_6420_ = ((lean_object*)(l_Std_Http_Protocol_H1_parseTrailerHeader___closed__0));
v___x_6421_ = lean_string_append(v___x_6420_, v_fst_6415_);
lean_dec(v_fst_6415_);
if (v_isShared_6413_ == 0)
{
lean_ctor_set(v___x_6412_, 0, v___x_6421_);
v___x_6423_ = v___x_6412_;
goto v_reusejp_6422_;
}
else
{
lean_object* v_reuseFailAlloc_6427_; 
v_reuseFailAlloc_6427_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6427_, 0, v___x_6421_);
v___x_6423_ = v_reuseFailAlloc_6427_;
goto v_reusejp_6422_;
}
v_reusejp_6422_:
{
lean_object* v___x_6425_; 
if (v_isShared_6419_ == 0)
{
lean_ctor_set_tag(v___x_6418_, 1);
lean_ctor_set(v___x_6418_, 1, v___x_6423_);
v___x_6425_ = v___x_6418_;
goto v_reusejp_6424_;
}
else
{
lean_object* v_reuseFailAlloc_6426_; 
v_reuseFailAlloc_6426_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6426_, 0, v_pos_6414_);
lean_ctor_set(v_reuseFailAlloc_6426_, 1, v___x_6423_);
v___x_6425_ = v_reuseFailAlloc_6426_;
goto v_reusejp_6424_;
}
v_reusejp_6424_:
{
return v___x_6425_;
}
}
}
}
}
}
}
else
{
lean_dec(v_res_6409_);
return v___x_6408_;
}
}
else
{
return v___x_6408_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseTrailerHeader___boxed(lean_object* v_limits_6432_, lean_object* v_strict_6433_, lean_object* v_a_6434_){
_start:
{
uint8_t v_strict_boxed_6435_; lean_object* v_res_6436_; 
v_strict_boxed_6435_ = lean_unbox(v_strict_6433_);
v_res_6436_ = l_Std_Http_Protocol_H1_parseTrailerHeader(v_limits_6432_, v_strict_boxed_6435_, v_a_6434_);
lean_dec_ref(v_limits_6432_);
return v_res_6436_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseTrailers(lean_object* v_limits_6437_, lean_object* v_a_6438_){
_start:
{
lean_object* v_maxTrailerHeaders_6439_; uint8_t v___x_6440_; lean_object* v___x_6441_; lean_object* v___x_6442_; lean_object* v___x_6443_; 
v_maxTrailerHeaders_6439_ = lean_ctor_get(v_limits_6437_, 20);
lean_inc(v_maxTrailerHeaders_6439_);
v___x_6440_ = 1;
v___x_6441_ = lean_box(v___x_6440_);
v___x_6442_ = lean_alloc_closure((void*)(l_Std_Http_Protocol_H1_parseTrailerHeader___boxed), 3, 2);
lean_closure_set(v___x_6442_, 0, v_limits_6437_);
lean_closure_set(v___x_6442_, 1, v___x_6441_);
v___x_6443_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_manyItems___redArg(v___x_6442_, v_maxTrailerHeaders_6439_, v_a_6438_);
if (lean_obj_tag(v___x_6443_) == 0)
{
lean_object* v_pos_6444_; lean_object* v_res_6445_; lean_object* v___x_6446_; lean_object* v___x_6447_; 
v_pos_6444_ = lean_ctor_get(v___x_6443_, 0);
lean_inc(v_pos_6444_);
v_res_6445_ = lean_ctor_get(v___x_6443_, 1);
lean_inc(v_res_6445_);
lean_dec_ref_known(v___x_6443_, 2);
v___x_6446_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_6447_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_6446_, v_pos_6444_);
if (lean_obj_tag(v___x_6447_) == 0)
{
lean_object* v_pos_6448_; lean_object* v___x_6450_; uint8_t v_isShared_6451_; uint8_t v_isSharedCheck_6455_; 
v_pos_6448_ = lean_ctor_get(v___x_6447_, 0);
v_isSharedCheck_6455_ = !lean_is_exclusive(v___x_6447_);
if (v_isSharedCheck_6455_ == 0)
{
lean_object* v_unused_6456_; 
v_unused_6456_ = lean_ctor_get(v___x_6447_, 1);
lean_dec(v_unused_6456_);
v___x_6450_ = v___x_6447_;
v_isShared_6451_ = v_isSharedCheck_6455_;
goto v_resetjp_6449_;
}
else
{
lean_inc(v_pos_6448_);
lean_dec(v___x_6447_);
v___x_6450_ = lean_box(0);
v_isShared_6451_ = v_isSharedCheck_6455_;
goto v_resetjp_6449_;
}
v_resetjp_6449_:
{
lean_object* v___x_6453_; 
if (v_isShared_6451_ == 0)
{
lean_ctor_set(v___x_6450_, 1, v_res_6445_);
v___x_6453_ = v___x_6450_;
goto v_reusejp_6452_;
}
else
{
lean_object* v_reuseFailAlloc_6454_; 
v_reuseFailAlloc_6454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6454_, 0, v_pos_6448_);
lean_ctor_set(v_reuseFailAlloc_6454_, 1, v_res_6445_);
v___x_6453_ = v_reuseFailAlloc_6454_;
goto v_reusejp_6452_;
}
v_reusejp_6452_:
{
return v___x_6453_;
}
}
}
else
{
lean_object* v_pos_6457_; lean_object* v_err_6458_; lean_object* v___x_6460_; uint8_t v_isShared_6461_; uint8_t v_isSharedCheck_6465_; 
lean_dec(v_res_6445_);
v_pos_6457_ = lean_ctor_get(v___x_6447_, 0);
v_err_6458_ = lean_ctor_get(v___x_6447_, 1);
v_isSharedCheck_6465_ = !lean_is_exclusive(v___x_6447_);
if (v_isSharedCheck_6465_ == 0)
{
v___x_6460_ = v___x_6447_;
v_isShared_6461_ = v_isSharedCheck_6465_;
goto v_resetjp_6459_;
}
else
{
lean_inc(v_err_6458_);
lean_inc(v_pos_6457_);
lean_dec(v___x_6447_);
v___x_6460_ = lean_box(0);
v_isShared_6461_ = v_isSharedCheck_6465_;
goto v_resetjp_6459_;
}
v_resetjp_6459_:
{
lean_object* v___x_6463_; 
if (v_isShared_6461_ == 0)
{
v___x_6463_ = v___x_6460_;
goto v_reusejp_6462_;
}
else
{
lean_object* v_reuseFailAlloc_6464_; 
v_reuseFailAlloc_6464_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6464_, 0, v_pos_6457_);
lean_ctor_set(v_reuseFailAlloc_6464_, 1, v_err_6458_);
v___x_6463_ = v_reuseFailAlloc_6464_;
goto v_reusejp_6462_;
}
v_reusejp_6462_:
{
return v___x_6463_;
}
}
}
}
else
{
return v___x_6443_;
}
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isReasonPhraseByte(uint8_t v_c_6466_){
_start:
{
uint32_t v___x_6467_; uint32_t v___x_6475_; uint8_t v___x_6476_; 
v___x_6467_ = lean_uint8_to_uint32(v_c_6466_);
v___x_6475_ = 33;
v___x_6476_ = lean_uint32_dec_le(v___x_6475_, v___x_6467_);
if (v___x_6476_ == 0)
{
goto v___jp_6468_;
}
else
{
uint32_t v___x_6477_; uint8_t v___x_6478_; 
v___x_6477_ = 126;
v___x_6478_ = lean_uint32_dec_le(v___x_6467_, v___x_6477_);
if (v___x_6478_ == 0)
{
goto v___jp_6468_;
}
else
{
return v___x_6478_;
}
}
v___jp_6468_:
{
uint32_t v___x_6469_; uint8_t v___x_6470_; 
v___x_6469_ = 128;
v___x_6470_ = lean_uint32_dec_le(v___x_6469_, v___x_6467_);
if (v___x_6470_ == 0)
{
uint32_t v___x_6471_; uint8_t v___x_6472_; 
v___x_6471_ = 32;
v___x_6472_ = lean_uint32_dec_eq(v___x_6467_, v___x_6471_);
if (v___x_6472_ == 0)
{
uint32_t v___x_6473_; uint8_t v___x_6474_; 
v___x_6473_ = 9;
v___x_6474_ = lean_uint32_dec_eq(v___x_6467_, v___x_6473_);
return v___x_6474_;
}
else
{
return v___x_6472_;
}
}
else
{
return v___x_6470_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isReasonPhraseByte___boxed(lean_object* v_c_6479_){
_start:
{
uint8_t v_c_boxed_6480_; uint8_t v_res_6481_; lean_object* v_r_6482_; 
v_c_boxed_6480_ = lean_unbox(v_c_6479_);
v_res_6481_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_isReasonPhraseByte(v_c_boxed_6480_);
v_r_6482_ = lean_box(v_res_6481_);
return v_r_6482_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase___lam__0(uint8_t v___y_6483_){
_start:
{
uint32_t v___x_6484_; uint32_t v___x_6492_; uint8_t v___x_6493_; 
v___x_6484_ = lean_uint8_to_uint32(v___y_6483_);
v___x_6492_ = 33;
v___x_6493_ = lean_uint32_dec_le(v___x_6492_, v___x_6484_);
if (v___x_6493_ == 0)
{
goto v___jp_6485_;
}
else
{
uint32_t v___x_6494_; uint8_t v___x_6495_; 
v___x_6494_ = 126;
v___x_6495_ = lean_uint32_dec_le(v___x_6484_, v___x_6494_);
if (v___x_6495_ == 0)
{
goto v___jp_6485_;
}
else
{
return v___x_6495_;
}
}
v___jp_6485_:
{
uint32_t v___x_6486_; uint8_t v___x_6487_; 
v___x_6486_ = 128;
v___x_6487_ = lean_uint32_dec_le(v___x_6486_, v___x_6484_);
if (v___x_6487_ == 0)
{
uint32_t v___x_6488_; uint8_t v___x_6489_; 
v___x_6488_ = 32;
v___x_6489_ = lean_uint32_dec_eq(v___x_6484_, v___x_6488_);
if (v___x_6489_ == 0)
{
uint32_t v___x_6490_; uint8_t v___x_6491_; 
v___x_6490_ = 9;
v___x_6491_ = lean_uint32_dec_eq(v___x_6484_, v___x_6490_);
return v___x_6491_;
}
else
{
return v___x_6489_;
}
}
else
{
return v___x_6487_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase___lam__0___boxed(lean_object* v___y_6496_){
_start:
{
uint8_t v___y_559__boxed_6497_; uint8_t v_res_6498_; lean_object* v_r_6499_; 
v___y_559__boxed_6497_ = lean_unbox(v___y_6496_);
v_res_6498_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase___lam__0(v___y_559__boxed_6497_);
v_r_6499_ = lean_box(v_res_6498_);
return v_r_6499_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase(lean_object* v_limits_6501_, lean_object* v_a_6502_){
_start:
{
lean_object* v_maxReasonPhraseLength_6503_; lean_object* v_array_6504_; lean_object* v_idx_6505_; lean_object* v___x_6507_; uint8_t v_isShared_6508_; uint8_t v_isSharedCheck_6568_; 
v_maxReasonPhraseLength_6503_ = lean_ctor_get(v_limits_6501_, 19);
v_array_6504_ = lean_ctor_get(v_a_6502_, 0);
v_idx_6505_ = lean_ctor_get(v_a_6502_, 1);
v_isSharedCheck_6568_ = !lean_is_exclusive(v_a_6502_);
if (v_isSharedCheck_6568_ == 0)
{
v___x_6507_ = v_a_6502_;
v_isShared_6508_ = v_isSharedCheck_6568_;
goto v_resetjp_6506_;
}
else
{
lean_inc(v_idx_6505_);
lean_inc(v_array_6504_);
lean_dec(v_a_6502_);
v___x_6507_ = lean_box(0);
v_isShared_6508_ = v_isSharedCheck_6568_;
goto v_resetjp_6506_;
}
v_resetjp_6506_:
{
lean_object* v___y_6510_; lean_object* v___y_6511_; lean_object* v___f_6517_; lean_object* v___y_6519_; lean_object* v_lower_6520_; lean_object* v_upper_6521_; lean_object* v___y_6535_; lean_object* v___y_6536_; lean_object* v___y_6537_; lean_object* v___y_6538_; lean_object* v___y_6541_; lean_object* v_stop_6548_; lean_object* v___y_6550_; lean_object* v___y_6558_; lean_object* v___x_6566_; uint8_t v___x_6567_; 
v___f_6517_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase___closed__0));
v_stop_6548_ = lean_nat_add(v_idx_6505_, v_maxReasonPhraseLength_6503_);
v___x_6566_ = lean_byte_array_size(v_array_6504_);
v___x_6567_ = lean_nat_dec_le(v_stop_6548_, v___x_6566_);
if (v___x_6567_ == 0)
{
v___y_6558_ = v___x_6566_;
goto v___jp_6557_;
}
else
{
lean_inc(v_stop_6548_);
v___y_6558_ = v_stop_6548_;
goto v___jp_6557_;
}
v___jp_6509_:
{
lean_object* v___x_6512_; lean_object* v___x_6513_; lean_object* v___x_6514_; lean_object* v___x_6515_; lean_object* v___x_6516_; 
v___x_6512_ = l_ByteSlice_toByteArray(v___y_6510_);
v___x_6513_ = lean_unsigned_to_nat(0u);
v___x_6514_ = ((lean_object*)(l_Std_Http_Protocol_H1_parseSingleHeader___closed__0));
v___x_6515_ = l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go(v___x_6512_, v___x_6513_, v___x_6514_);
lean_dec_ref(v___x_6512_);
v___x_6516_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6516_, 0, v___y_6511_);
lean_ctor_set(v___x_6516_, 1, v___x_6515_);
return v___x_6516_;
}
v___jp_6518_:
{
lean_object* v___x_6522_; lean_object* v___x_6523_; uint8_t v___x_6524_; 
v___x_6522_ = l_ByteArray_toByteSlice(v_array_6504_, v_lower_6520_, v_upper_6521_);
v___x_6523_ = l_ByteSlice_size(v___x_6522_);
v___x_6524_ = lean_nat_dec_eq(v___x_6523_, v_maxReasonPhraseLength_6503_);
lean_dec(v___x_6523_);
if (v___x_6524_ == 0)
{
v___y_6510_ = v___x_6522_;
v___y_6511_ = v___y_6519_;
goto v___jp_6509_;
}
else
{
lean_object* v___x_6525_; lean_struct_o_o_u8 v___x_6526_; uint8_t v_snd_6527_; 
v___x_6525_ = lean_unsigned_to_nat(0u);
v___x_6526_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhile___unboxed(v___f_6517_, v___x_6525_, v___y_6519_);
v_snd_6527_ = v___x_6526_.f2;
if (v_snd_6527_ == 0)
{
lean_object* v_fst_6528_; lean_object* v___f_6529_; 
v_fst_6528_ = v___x_6526_.f1;
v___f_6529_ = v___x_6526_.f0;
lean_dec(v___f_6529_);
v___y_6510_ = v___x_6522_;
v___y_6511_ = v_fst_6528_;
goto v___jp_6509_;
}
else
{
lean_object* v_fst_6530_; lean_object* v___f_6531_; lean_object* v___x_6532_; lean_object* v___x_6533_; 
lean_dec_ref(v___x_6522_);
v_fst_6530_ = v___x_6526_.f1;
v___f_6531_ = v___x_6526_.f0;
lean_dec(v___f_6531_);
v___x_6532_ = lean_box(0);
v___x_6533_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6533_, 0, v_fst_6530_);
lean_ctor_set(v___x_6533_, 1, v___x_6532_);
return v___x_6533_;
}
}
}
v___jp_6534_:
{
uint8_t v___x_6539_; 
v___x_6539_ = lean_nat_dec_le(v___y_6536_, v___y_6537_);
if (v___x_6539_ == 0)
{
lean_dec(v___y_6536_);
v___y_6519_ = v___y_6535_;
v_lower_6520_ = v___y_6538_;
v_upper_6521_ = v___y_6537_;
goto v___jp_6518_;
}
else
{
lean_dec(v___y_6537_);
v___y_6519_ = v___y_6535_;
v_lower_6520_ = v___y_6538_;
v_upper_6521_ = v___y_6536_;
goto v___jp_6518_;
}
}
v___jp_6540_:
{
lean_object* v___x_6543_; 
lean_inc(v___y_6541_);
lean_inc_ref(v_array_6504_);
if (v_isShared_6508_ == 0)
{
lean_ctor_set(v___x_6507_, 1, v___y_6541_);
v___x_6543_ = v___x_6507_;
goto v_reusejp_6542_;
}
else
{
lean_object* v_reuseFailAlloc_6547_; 
v_reuseFailAlloc_6547_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6547_, 0, v_array_6504_);
lean_ctor_set(v_reuseFailAlloc_6547_, 1, v___y_6541_);
v___x_6543_ = v_reuseFailAlloc_6547_;
goto v_reusejp_6542_;
}
v_reusejp_6542_:
{
lean_object* v___x_6544_; lean_object* v___x_6545_; uint8_t v___x_6546_; 
v___x_6544_ = lean_unsigned_to_nat(0u);
v___x_6545_ = lean_byte_array_size(v_array_6504_);
v___x_6546_ = lean_nat_dec_le(v_idx_6505_, v___x_6544_);
if (v___x_6546_ == 0)
{
v___y_6535_ = v___x_6543_;
v___y_6536_ = v___y_6541_;
v___y_6537_ = v___x_6545_;
v___y_6538_ = v_idx_6505_;
goto v___jp_6534_;
}
else
{
lean_dec(v_idx_6505_);
v___y_6535_ = v___x_6543_;
v___y_6536_ = v___y_6541_;
v___y_6537_ = v___x_6545_;
v___y_6538_ = v___x_6544_;
goto v___jp_6534_;
}
}
}
v___jp_6549_:
{
lean_object* v___x_6551_; uint8_t v___x_6552_; 
v___x_6551_ = lean_byte_array_size(v_array_6504_);
v___x_6552_ = lean_nat_dec_le(v___x_6551_, v___y_6550_);
if (v___x_6552_ == 0)
{
lean_dec(v_stop_6548_);
v___y_6541_ = v___y_6550_;
goto v___jp_6540_;
}
else
{
uint8_t v___x_6553_; 
v___x_6553_ = lean_nat_dec_lt(v___y_6550_, v_stop_6548_);
lean_dec(v_stop_6548_);
if (v___x_6553_ == 0)
{
v___y_6541_ = v___y_6550_;
goto v___jp_6540_;
}
else
{
lean_object* v___x_6554_; lean_object* v___x_6555_; lean_object* v___x_6556_; 
lean_del_object(v___x_6507_);
lean_dec(v_idx_6505_);
v___x_6554_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6554_, 0, v_array_6504_);
lean_ctor_set(v___x_6554_, 1, v___y_6550_);
v___x_6555_ = lean_box(0);
v___x_6556_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6556_, 0, v___x_6554_);
lean_ctor_set(v___x_6556_, 1, v___x_6555_);
return v___x_6556_;
}
}
}
v___jp_6557_:
{
uint8_t v___x_6559_; 
v___x_6559_ = lean_nat_dec_le(v_idx_6505_, v___y_6558_);
if (v___x_6559_ == 0)
{
lean_dec(v___y_6558_);
lean_inc(v_idx_6505_);
v___y_6550_ = v_idx_6505_;
goto v___jp_6549_;
}
else
{
lean_object* v___x_6560_; uint8_t v___x_6561_; 
v___x_6560_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUpTo___closed__0);
v___x_6561_ = lean_nat_dec_lt(v___y_6558_, v___x_6560_);
if (v___x_6561_ == 0)
{
lean_dec(v___y_6558_);
lean_inc(v_idx_6505_);
v___y_6550_ = v_idx_6505_;
goto v___jp_6549_;
}
else
{
size_t v___x_6562_; size_t v___x_6563_; size_t v___x_6564_; lean_object* v___x_6565_; 
v___x_6562_ = lean_usize_of_nat(v_idx_6505_);
v___x_6563_ = lean_usize_of_nat(v___y_6558_);
lean_dec(v___y_6558_);
v___x_6564_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_scanUSize___at___00Std_Http_Protocol_H1_parseSingleHeader_spec__2___redArg(v_array_6504_, v___x_6562_, v___x_6563_);
v___x_6565_ = lean_usize_to_nat(v___x_6564_);
v___y_6550_ = v___x_6565_;
goto v___jp_6549_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase___boxed(lean_object* v_limits_6569_, lean_object* v_a_6570_){
_start:
{
lean_object* v_res_6571_; 
v_res_6571_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase(v_limits_6569_, v_a_6570_);
lean_dec_ref(v_limits_6569_);
return v_res_6571_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode_spec__0(lean_object* v_x_6572_){
_start:
{
if (lean_obj_tag(v_x_6572_) == 0)
{
uint8_t v___x_6573_; 
v___x_6573_ = 1;
return v___x_6573_;
}
else
{
lean_object* v_head_6574_; lean_object* v_tail_6575_; uint32_t v___x_6576_; uint32_t v___x_6577_; uint8_t v___x_6578_; 
v_head_6574_ = lean_ctor_get(v_x_6572_, 0);
v_tail_6575_ = lean_ctor_get(v_x_6572_, 1);
v___x_6576_ = 9;
v___x_6577_ = lean_unbox_uint32(v_head_6574_);
v___x_6578_ = lean_uint32_dec_eq(v___x_6577_, v___x_6576_);
if (v___x_6578_ == 0)
{
uint32_t v___x_6579_; uint32_t v___x_6580_; uint8_t v___x_6581_; 
v___x_6579_ = 32;
v___x_6580_ = lean_unbox_uint32(v_head_6574_);
v___x_6581_ = lean_uint32_dec_eq(v___x_6580_, v___x_6579_);
if (v___x_6581_ == 0)
{
uint32_t v___x_6587_; uint32_t v___x_6588_; uint8_t v___x_6589_; 
v___x_6587_ = 33;
v___x_6588_ = lean_unbox_uint32(v_head_6574_);
v___x_6589_ = lean_uint32_dec_le(v___x_6587_, v___x_6588_);
if (v___x_6589_ == 0)
{
goto v___jp_6582_;
}
else
{
uint32_t v___x_6590_; uint32_t v___x_6591_; uint8_t v___x_6592_; 
v___x_6590_ = 126;
v___x_6591_ = lean_unbox_uint32(v_head_6574_);
v___x_6592_ = lean_uint32_dec_le(v___x_6591_, v___x_6590_);
if (v___x_6592_ == 0)
{
goto v___jp_6582_;
}
else
{
v_x_6572_ = v_tail_6575_;
goto _start;
}
}
v___jp_6582_:
{
uint32_t v___x_6583_; uint32_t v___x_6584_; uint8_t v___x_6585_; 
v___x_6583_ = 128;
v___x_6584_ = lean_unbox_uint32(v_head_6574_);
v___x_6585_ = lean_uint32_dec_le(v___x_6583_, v___x_6584_);
if (v___x_6585_ == 0)
{
return v___x_6585_;
}
else
{
v_x_6572_ = v_tail_6575_;
goto _start;
}
}
}
else
{
v_x_6572_ = v_tail_6575_;
goto _start;
}
}
else
{
v_x_6572_ = v_tail_6575_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode_spec__0___boxed(lean_object* v_x_6596_){
_start:
{
uint8_t v_res_6597_; lean_object* v_r_6598_; 
v_res_6597_ = l_List_all___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode_spec__0(v_x_6596_);
lean_dec(v_x_6596_);
v_r_6598_ = lean_box(v_res_6597_);
return v_r_6598_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode(lean_object* v_limits_6602_, lean_object* v_a_6603_){
_start:
{
lean_object* v_array_6604_; lean_object* v_idx_6605_; lean_object* v___x_6606_; lean_object* v___x_6607_; lean_object* v___x_6608_; uint8_t v___x_6609_; 
v_array_6604_ = lean_ctor_get(v_a_6603_, 0);
v_idx_6605_ = lean_ctor_get(v_a_6603_, 1);
v___x_6606_ = lean_unsigned_to_nat(3u);
v___x_6607_ = lean_nat_add(v_idx_6605_, v___x_6606_);
v___x_6608_ = lean_byte_array_size(v_array_6604_);
v___x_6609_ = lean_nat_dec_lt(v___x_6607_, v___x_6608_);
lean_dec(v___x_6607_);
if (v___x_6609_ == 0)
{
uint8_t v___x_6610_; 
v___x_6610_ = lean_nat_dec_lt(v_idx_6605_, v___x_6608_);
if (v___x_6610_ == 0)
{
lean_object* v___x_6611_; lean_object* v___x_6612_; 
v___x_6611_ = lean_box(0);
v___x_6612_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6612_, 0, v_a_6603_);
lean_ctor_set(v___x_6612_, 1, v___x_6611_);
return v___x_6612_;
}
else
{
uint8_t v_c_6616_; uint8_t v___x_6617_; uint8_t v___x_6618_; 
v_c_6616_ = lean_byte_array_fget(v_array_6604_, v_idx_6605_);
v___x_6617_ = 48;
v___x_6618_ = lean_uint8_dec_le(v___x_6617_, v_c_6616_);
if (v___x_6618_ == 0)
{
goto v___jp_6613_;
}
else
{
uint8_t v___x_6619_; uint8_t v___x_6620_; 
v___x_6619_ = 57;
v___x_6620_ = lean_uint8_dec_le(v_c_6616_, v___x_6619_);
if (v___x_6620_ == 0)
{
goto v___jp_6613_;
}
else
{
lean_object* v___x_6622_; uint8_t v_isShared_6623_; uint8_t v_isSharedCheck_6728_; 
lean_inc(v_idx_6605_);
lean_inc_ref(v_array_6604_);
v_isSharedCheck_6728_ = !lean_is_exclusive(v_a_6603_);
if (v_isSharedCheck_6728_ == 0)
{
lean_object* v_unused_6729_; lean_object* v_unused_6730_; 
v_unused_6729_ = lean_ctor_get(v_a_6603_, 1);
lean_dec(v_unused_6729_);
v_unused_6730_ = lean_ctor_get(v_a_6603_, 0);
lean_dec(v_unused_6730_);
v___x_6622_ = v_a_6603_;
v_isShared_6623_ = v_isSharedCheck_6728_;
goto v_resetjp_6621_;
}
else
{
lean_dec(v_a_6603_);
v___x_6622_ = lean_box(0);
v_isShared_6623_ = v_isSharedCheck_6728_;
goto v_resetjp_6621_;
}
v_resetjp_6621_:
{
lean_object* v___x_6624_; lean_object* v___x_6625_; lean_object* v_it_x27_6627_; 
v___x_6624_ = lean_unsigned_to_nat(1u);
v___x_6625_ = lean_nat_add(v_idx_6605_, v___x_6624_);
lean_dec(v_idx_6605_);
lean_inc(v___x_6625_);
lean_inc_ref(v_array_6604_);
if (v_isShared_6623_ == 0)
{
lean_ctor_set(v___x_6622_, 1, v___x_6625_);
v_it_x27_6627_ = v___x_6622_;
goto v_reusejp_6626_;
}
else
{
lean_object* v_reuseFailAlloc_6727_; 
v_reuseFailAlloc_6727_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6727_, 0, v_array_6604_);
lean_ctor_set(v_reuseFailAlloc_6727_, 1, v___x_6625_);
v_it_x27_6627_ = v_reuseFailAlloc_6727_;
goto v_reusejp_6626_;
}
v_reusejp_6626_:
{
uint8_t v___x_6628_; 
v___x_6628_ = lean_nat_dec_lt(v___x_6625_, v___x_6608_);
if (v___x_6628_ == 0)
{
lean_object* v___x_6629_; lean_object* v___x_6630_; 
lean_dec(v___x_6625_);
lean_dec_ref(v_array_6604_);
v___x_6629_ = lean_box(0);
v___x_6630_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6630_, 0, v_it_x27_6627_);
lean_ctor_set(v___x_6630_, 1, v___x_6629_);
return v___x_6630_;
}
else
{
uint8_t v_c_6634_; uint8_t v___x_6635_; 
v_c_6634_ = lean_byte_array_fget(v_array_6604_, v___x_6625_);
v___x_6635_ = lean_uint8_dec_le(v___x_6617_, v_c_6634_);
if (v___x_6635_ == 0)
{
lean_dec(v___x_6625_);
lean_dec_ref(v_array_6604_);
goto v___jp_6631_;
}
else
{
uint8_t v___x_6636_; 
v___x_6636_ = lean_uint8_dec_le(v_c_6634_, v___x_6619_);
if (v___x_6636_ == 0)
{
lean_dec(v___x_6625_);
lean_dec_ref(v_array_6604_);
goto v___jp_6631_;
}
else
{
lean_object* v___x_6637_; lean_object* v_it_x27_6638_; uint8_t v___x_6639_; 
lean_dec_ref(v_it_x27_6627_);
v___x_6637_ = lean_nat_add(v___x_6625_, v___x_6624_);
lean_dec(v___x_6625_);
lean_inc(v___x_6637_);
lean_inc_ref(v_array_6604_);
v_it_x27_6638_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_6638_, 0, v_array_6604_);
lean_ctor_set(v_it_x27_6638_, 1, v___x_6637_);
v___x_6639_ = lean_nat_dec_lt(v___x_6637_, v___x_6608_);
if (v___x_6639_ == 0)
{
lean_object* v___x_6640_; lean_object* v___x_6641_; 
lean_dec(v___x_6637_);
lean_dec_ref(v_array_6604_);
v___x_6640_ = lean_box(0);
v___x_6641_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6641_, 0, v_it_x27_6638_);
lean_ctor_set(v___x_6641_, 1, v___x_6640_);
return v___x_6641_;
}
else
{
uint8_t v_c_6645_; uint8_t v___x_6646_; 
v_c_6645_ = lean_byte_array_fget(v_array_6604_, v___x_6637_);
v___x_6646_ = lean_uint8_dec_le(v___x_6617_, v_c_6645_);
if (v___x_6646_ == 0)
{
lean_dec(v___x_6637_);
lean_dec_ref(v_array_6604_);
goto v___jp_6642_;
}
else
{
uint8_t v___x_6647_; 
v___x_6647_ = lean_uint8_dec_le(v_c_6645_, v___x_6619_);
if (v___x_6647_ == 0)
{
lean_dec(v___x_6637_);
lean_dec_ref(v_array_6604_);
goto v___jp_6642_;
}
else
{
lean_object* v___y_6649_; lean_object* v___y_6653_; lean_object* v___x_6656_; uint32_t v___x_6657_; uint32_t v___x_6658_; lean_object* v___x_6659_; lean_object* v_it_x27_6660_; uint32_t v___x_6661_; lean_object* v___x_6662_; lean_object* v___x_6663_; lean_object* v___x_6664_; lean_object* v___x_6665_; lean_object* v___x_6666_; lean_object* v___x_6667_; lean_object* v___x_6668_; lean_object* v___x_6669_; lean_object* v___x_6670_; lean_object* v___x_6671_; lean_object* v___x_6672_; lean_object* v___x_6673_; lean_object* v___y_6675_; lean_object* v___y_6676_; lean_object* v_pos_6707_; lean_object* v_idx_6708_; lean_object* v_err_6709_; uint8_t v___x_6713_; 
lean_dec_ref_known(v_it_x27_6638_, 2);
v___x_6656_ = lean_unsigned_to_nat(48u);
v___x_6657_ = lean_uint8_to_uint32(v_c_6616_);
v___x_6658_ = lean_uint8_to_uint32(v_c_6634_);
v___x_6659_ = lean_nat_add(v___x_6637_, v___x_6624_);
lean_dec(v___x_6637_);
lean_inc(v___x_6659_);
lean_inc_ref(v_array_6604_);
v_it_x27_6660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_6660_, 0, v_array_6604_);
lean_ctor_set(v_it_x27_6660_, 1, v___x_6659_);
v___x_6661_ = lean_uint8_to_uint32(v_c_6645_);
v___x_6662_ = lean_uint32_to_nat(v___x_6657_);
v___x_6663_ = lean_nat_sub(v___x_6662_, v___x_6656_);
lean_dec(v___x_6662_);
v___x_6664_ = lean_unsigned_to_nat(100u);
v___x_6665_ = lean_nat_mul(v___x_6663_, v___x_6664_);
lean_dec(v___x_6663_);
v___x_6666_ = lean_uint32_to_nat(v___x_6658_);
v___x_6667_ = lean_nat_sub(v___x_6666_, v___x_6656_);
lean_dec(v___x_6666_);
v___x_6668_ = lean_unsigned_to_nat(10u);
v___x_6669_ = lean_nat_mul(v___x_6667_, v___x_6668_);
lean_dec(v___x_6667_);
v___x_6670_ = lean_nat_add(v___x_6665_, v___x_6669_);
lean_dec(v___x_6669_);
lean_dec(v___x_6665_);
v___x_6671_ = lean_uint32_to_nat(v___x_6661_);
v___x_6672_ = lean_nat_sub(v___x_6671_, v___x_6656_);
lean_dec(v___x_6671_);
v___x_6673_ = lean_nat_add(v___x_6670_, v___x_6672_);
lean_dec(v___x_6672_);
lean_dec(v___x_6670_);
v___x_6713_ = lean_nat_dec_lt(v___x_6659_, v___x_6608_);
if (v___x_6713_ == 0)
{
lean_object* v___x_6714_; 
lean_dec_ref(v_array_6604_);
v___x_6714_ = lean_box(0);
lean_inc(v___x_6659_);
v_pos_6707_ = v_it_x27_6660_;
v_idx_6708_ = v___x_6659_;
v_err_6709_ = v___x_6714_;
goto v___jp_6706_;
}
else
{
uint8_t v___x_6715_; uint8_t v_got_6716_; uint8_t v___x_6717_; 
v___x_6715_ = 32;
v_got_6716_ = lean_byte_array_fget(v_array_6604_, v___x_6659_);
v___x_6717_ = lean_uint8_dec_eq(v_got_6716_, v___x_6715_);
if (v___x_6717_ == 0)
{
lean_object* v___x_6718_; 
lean_dec_ref(v_array_6604_);
v___x_6718_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__1));
lean_inc(v___x_6659_);
v_pos_6707_ = v_it_x27_6660_;
v_idx_6708_ = v___x_6659_;
v_err_6709_ = v___x_6718_;
goto v___jp_6706_;
}
else
{
lean_object* v___x_6719_; lean_object* v___x_6720_; lean_object* v___x_6721_; 
lean_dec_ref_known(v_it_x27_6660_, 2);
v___x_6719_ = lean_nat_add(v___x_6659_, v___x_6624_);
v___x_6720_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6720_, 0, v_array_6604_);
lean_ctor_set(v___x_6720_, 1, v___x_6719_);
v___x_6721_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase(v_limits_6602_, v___x_6720_);
if (lean_obj_tag(v___x_6721_) == 0)
{
lean_object* v_pos_6722_; lean_object* v_res_6723_; 
lean_dec(v___x_6659_);
v_pos_6722_ = lean_ctor_get(v___x_6721_, 0);
lean_inc(v_pos_6722_);
v_res_6723_ = lean_ctor_get(v___x_6721_, 1);
lean_inc(v_res_6723_);
lean_dec_ref_known(v___x_6721_, 2);
v___y_6675_ = v_pos_6722_;
v___y_6676_ = v_res_6723_;
goto v___jp_6674_;
}
else
{
lean_object* v_pos_6724_; lean_object* v___x_6725_; lean_object* v_idx_6726_; 
v_pos_6724_ = lean_ctor_get(v___x_6721_, 0);
lean_inc(v_pos_6724_);
lean_dec_ref_known(v___x_6721_, 2);
v___x_6725_ = lean_box(0);
v_idx_6726_ = lean_ctor_get(v_pos_6724_, 1);
lean_inc(v_idx_6726_);
v_pos_6707_ = v_pos_6724_;
v_idx_6708_ = v_idx_6726_;
v_err_6709_ = v___x_6725_;
goto v___jp_6706_;
}
}
}
v___jp_6648_:
{
lean_object* v___x_6650_; lean_object* v___x_6651_; 
v___x_6650_ = lean_box(52);
v___x_6651_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6651_, 0, v___y_6649_);
lean_ctor_set(v___x_6651_, 1, v___x_6650_);
return v___x_6651_;
}
v___jp_6652_:
{
lean_object* v___x_6654_; lean_object* v___x_6655_; 
v___x_6654_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___closed__1));
v___x_6655_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6655_, 0, v___y_6653_);
lean_ctor_set(v___x_6655_, 1, v___x_6654_);
return v___x_6655_;
}
v___jp_6674_:
{
lean_object* v___x_6677_; lean_object* v___x_6678_; 
v___x_6677_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_6678_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_6677_, v___y_6675_);
if (lean_obj_tag(v___x_6678_) == 0)
{
lean_object* v_pos_6679_; lean_object* v___x_6681_; uint8_t v_isShared_6682_; uint8_t v_isSharedCheck_6695_; 
v_pos_6679_ = lean_ctor_get(v___x_6678_, 0);
v_isSharedCheck_6695_ = !lean_is_exclusive(v___x_6678_);
if (v_isSharedCheck_6695_ == 0)
{
lean_object* v_unused_6696_; 
v_unused_6696_ = lean_ctor_get(v___x_6678_, 1);
lean_dec(v_unused_6696_);
v___x_6681_ = v___x_6678_;
v_isShared_6682_ = v_isSharedCheck_6695_;
goto v_resetjp_6680_;
}
else
{
lean_inc(v_pos_6679_);
lean_dec(v___x_6678_);
v___x_6681_ = lean_box(0);
v_isShared_6682_ = v_isSharedCheck_6695_;
goto v_resetjp_6680_;
}
v_resetjp_6680_:
{
uint8_t v___x_6683_; 
v___x_6683_ = lean_nat_dec_lt(v___x_6673_, v___x_6664_);
if (v___x_6683_ == 0)
{
lean_object* v___x_6684_; uint8_t v___x_6685_; 
v___x_6684_ = lean_unsigned_to_nat(600u);
v___x_6685_ = lean_nat_dec_le(v___x_6684_, v___x_6673_);
if (v___x_6685_ == 0)
{
lean_object* v___x_6686_; uint8_t v___x_6687_; 
lean_inc_ref(v___y_6676_);
v___x_6686_ = l_String_toListImpl(v___y_6676_);
v___x_6687_ = l_List_all___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode_spec__0(v___x_6686_);
lean_dec(v___x_6686_);
if (v___x_6687_ == 0)
{
lean_del_object(v___x_6681_);
lean_dec_ref(v___y_6676_);
lean_dec(v___x_6673_);
v___y_6653_ = v_pos_6679_;
goto v___jp_6652_;
}
else
{
lean_object* v___x_6688_; uint16_t v___x_6689_; lean_object* v___x_6690_; 
v___x_6688_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6688_, 0, v___y_6676_);
v___x_6689_ = lean_uint16_of_nat(v___x_6673_);
lean_dec(v___x_6673_);
v___x_6690_ = l_Std_Http_Status_ofCode(v___x_6688_, v___x_6689_);
if (lean_obj_tag(v___x_6690_) == 1)
{
lean_object* v_val_6691_; lean_object* v___x_6693_; 
v_val_6691_ = lean_ctor_get(v___x_6690_, 0);
lean_inc(v_val_6691_);
lean_dec_ref_known(v___x_6690_, 1);
if (v_isShared_6682_ == 0)
{
lean_ctor_set(v___x_6681_, 1, v_val_6691_);
v___x_6693_ = v___x_6681_;
goto v_reusejp_6692_;
}
else
{
lean_object* v_reuseFailAlloc_6694_; 
v_reuseFailAlloc_6694_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6694_, 0, v_pos_6679_);
lean_ctor_set(v_reuseFailAlloc_6694_, 1, v_val_6691_);
v___x_6693_ = v_reuseFailAlloc_6694_;
goto v_reusejp_6692_;
}
v_reusejp_6692_:
{
return v___x_6693_;
}
}
else
{
lean_dec(v___x_6690_);
lean_del_object(v___x_6681_);
v___y_6653_ = v_pos_6679_;
goto v___jp_6652_;
}
}
}
else
{
lean_del_object(v___x_6681_);
lean_dec_ref(v___y_6676_);
lean_dec(v___x_6673_);
v___y_6649_ = v_pos_6679_;
goto v___jp_6648_;
}
}
else
{
lean_del_object(v___x_6681_);
lean_dec_ref(v___y_6676_);
lean_dec(v___x_6673_);
v___y_6649_ = v_pos_6679_;
goto v___jp_6648_;
}
}
}
else
{
lean_object* v_pos_6697_; lean_object* v_err_6698_; lean_object* v___x_6700_; uint8_t v_isShared_6701_; uint8_t v_isSharedCheck_6705_; 
lean_dec_ref(v___y_6676_);
lean_dec(v___x_6673_);
v_pos_6697_ = lean_ctor_get(v___x_6678_, 0);
v_err_6698_ = lean_ctor_get(v___x_6678_, 1);
v_isSharedCheck_6705_ = !lean_is_exclusive(v___x_6678_);
if (v_isSharedCheck_6705_ == 0)
{
v___x_6700_ = v___x_6678_;
v_isShared_6701_ = v_isSharedCheck_6705_;
goto v_resetjp_6699_;
}
else
{
lean_inc(v_err_6698_);
lean_inc(v_pos_6697_);
lean_dec(v___x_6678_);
v___x_6700_ = lean_box(0);
v_isShared_6701_ = v_isSharedCheck_6705_;
goto v_resetjp_6699_;
}
v_resetjp_6699_:
{
lean_object* v___x_6703_; 
if (v_isShared_6701_ == 0)
{
v___x_6703_ = v___x_6700_;
goto v_reusejp_6702_;
}
else
{
lean_object* v_reuseFailAlloc_6704_; 
v_reuseFailAlloc_6704_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6704_, 0, v_pos_6697_);
lean_ctor_set(v_reuseFailAlloc_6704_, 1, v_err_6698_);
v___x_6703_ = v_reuseFailAlloc_6704_;
goto v_reusejp_6702_;
}
v_reusejp_6702_:
{
return v___x_6703_;
}
}
}
}
v___jp_6706_:
{
uint8_t v___x_6710_; 
v___x_6710_ = lean_nat_dec_eq(v___x_6659_, v_idx_6708_);
lean_dec(v_idx_6708_);
lean_dec(v___x_6659_);
if (v___x_6710_ == 0)
{
lean_object* v___x_6711_; 
lean_dec(v___x_6673_);
lean_inc(v_err_6709_);
v___x_6711_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6711_, 0, v_pos_6707_);
lean_ctor_set(v___x_6711_, 1, v_err_6709_);
return v___x_6711_;
}
else
{
lean_object* v___x_6712_; 
v___x_6712_ = ((lean_object*)(l_Std_Http_Protocol_H1_parseSingleHeader___closed__0));
v___y_6675_ = v_pos_6707_;
v___y_6676_ = v___x_6712_;
goto v___jp_6674_;
}
}
}
}
v___jp_6642_:
{
lean_object* v___x_6643_; lean_object* v___x_6644_; 
v___x_6643_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3));
v___x_6644_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6644_, 0, v_it_x27_6638_);
lean_ctor_set(v___x_6644_, 1, v___x_6643_);
return v___x_6644_;
}
}
}
}
v___jp_6631_:
{
lean_object* v___x_6632_; lean_object* v___x_6633_; 
v___x_6632_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3));
v___x_6633_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6633_, 0, v_it_x27_6627_);
lean_ctor_set(v___x_6633_, 1, v___x_6632_);
return v___x_6633_;
}
}
}
}
}
}
v___jp_6613_:
{
lean_object* v___x_6614_; lean_object* v___x_6615_; 
v___x_6614_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3));
v___x_6615_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6615_, 0, v_a_6603_);
lean_ctor_set(v___x_6615_, 1, v___x_6614_);
return v___x_6615_;
}
}
}
else
{
uint8_t v_c_6734_; uint8_t v___x_6735_; uint8_t v___x_6736_; 
v_c_6734_ = lean_byte_array_fget(v_array_6604_, v_idx_6605_);
v___x_6735_ = 48;
v___x_6736_ = lean_uint8_dec_le(v___x_6735_, v_c_6734_);
if (v___x_6736_ == 0)
{
goto v___jp_6731_;
}
else
{
uint8_t v___x_6737_; uint8_t v___x_6738_; 
v___x_6737_ = 57;
v___x_6738_ = lean_uint8_dec_le(v_c_6734_, v___x_6737_);
if (v___x_6738_ == 0)
{
goto v___jp_6731_;
}
else
{
lean_object* v___x_6740_; uint8_t v_isShared_6741_; uint8_t v_isSharedCheck_6838_; 
lean_inc(v_idx_6605_);
lean_inc_ref(v_array_6604_);
v_isSharedCheck_6838_ = !lean_is_exclusive(v_a_6603_);
if (v_isSharedCheck_6838_ == 0)
{
lean_object* v_unused_6839_; lean_object* v_unused_6840_; 
v_unused_6839_ = lean_ctor_get(v_a_6603_, 1);
lean_dec(v_unused_6839_);
v_unused_6840_ = lean_ctor_get(v_a_6603_, 0);
lean_dec(v_unused_6840_);
v___x_6740_ = v_a_6603_;
v_isShared_6741_ = v_isSharedCheck_6838_;
goto v_resetjp_6739_;
}
else
{
lean_dec(v_a_6603_);
v___x_6740_ = lean_box(0);
v_isShared_6741_ = v_isSharedCheck_6838_;
goto v_resetjp_6739_;
}
v_resetjp_6739_:
{
lean_object* v___x_6742_; lean_object* v___x_6743_; lean_object* v_it_x27_6745_; 
v___x_6742_ = lean_unsigned_to_nat(1u);
v___x_6743_ = lean_nat_add(v_idx_6605_, v___x_6742_);
lean_dec(v_idx_6605_);
lean_inc(v___x_6743_);
lean_inc_ref(v_array_6604_);
if (v_isShared_6741_ == 0)
{
lean_ctor_set(v___x_6740_, 1, v___x_6743_);
v_it_x27_6745_ = v___x_6740_;
goto v_reusejp_6744_;
}
else
{
lean_object* v_reuseFailAlloc_6837_; 
v_reuseFailAlloc_6837_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6837_, 0, v_array_6604_);
lean_ctor_set(v_reuseFailAlloc_6837_, 1, v___x_6743_);
v_it_x27_6745_ = v_reuseFailAlloc_6837_;
goto v_reusejp_6744_;
}
v_reusejp_6744_:
{
uint8_t v_c_6749_; uint8_t v___x_6750_; 
v_c_6749_ = lean_byte_array_fget(v_array_6604_, v___x_6743_);
v___x_6750_ = lean_uint8_dec_le(v___x_6735_, v_c_6749_);
if (v___x_6750_ == 0)
{
lean_dec(v___x_6743_);
lean_dec_ref(v_array_6604_);
goto v___jp_6746_;
}
else
{
uint8_t v___x_6751_; 
v___x_6751_ = lean_uint8_dec_le(v_c_6749_, v___x_6737_);
if (v___x_6751_ == 0)
{
lean_dec(v___x_6743_);
lean_dec_ref(v_array_6604_);
goto v___jp_6746_;
}
else
{
lean_object* v___x_6752_; lean_object* v_it_x27_6753_; uint8_t v_c_6757_; uint8_t v___x_6758_; 
lean_dec_ref(v_it_x27_6745_);
v___x_6752_ = lean_nat_add(v___x_6743_, v___x_6742_);
lean_dec(v___x_6743_);
lean_inc(v___x_6752_);
lean_inc_ref(v_array_6604_);
v_it_x27_6753_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_6753_, 0, v_array_6604_);
lean_ctor_set(v_it_x27_6753_, 1, v___x_6752_);
v_c_6757_ = lean_byte_array_fget(v_array_6604_, v___x_6752_);
v___x_6758_ = lean_uint8_dec_le(v___x_6735_, v_c_6757_);
if (v___x_6758_ == 0)
{
lean_dec(v___x_6752_);
lean_dec_ref(v_array_6604_);
goto v___jp_6754_;
}
else
{
uint8_t v___x_6759_; 
v___x_6759_ = lean_uint8_dec_le(v_c_6757_, v___x_6737_);
if (v___x_6759_ == 0)
{
lean_dec(v___x_6752_);
lean_dec_ref(v_array_6604_);
goto v___jp_6754_;
}
else
{
lean_object* v___y_6761_; lean_object* v___y_6765_; lean_object* v___x_6768_; uint32_t v___x_6769_; uint32_t v___x_6770_; lean_object* v___x_6771_; uint32_t v___x_6772_; lean_object* v___x_6773_; lean_object* v___x_6774_; lean_object* v___x_6775_; lean_object* v___x_6776_; lean_object* v___x_6777_; lean_object* v___x_6778_; lean_object* v___x_6779_; lean_object* v___x_6780_; lean_object* v___x_6781_; lean_object* v___x_6782_; lean_object* v___x_6783_; lean_object* v___x_6784_; lean_object* v___y_6786_; lean_object* v___y_6787_; lean_object* v_pos_6818_; lean_object* v_idx_6819_; lean_object* v_err_6820_; uint8_t v___x_6824_; uint8_t v_got_6825_; uint8_t v___x_6826_; 
lean_dec_ref_known(v_it_x27_6753_, 2);
v___x_6768_ = lean_unsigned_to_nat(48u);
v___x_6769_ = lean_uint8_to_uint32(v_c_6734_);
v___x_6770_ = lean_uint8_to_uint32(v_c_6749_);
v___x_6771_ = lean_nat_add(v___x_6752_, v___x_6742_);
lean_dec(v___x_6752_);
v___x_6772_ = lean_uint8_to_uint32(v_c_6757_);
v___x_6773_ = lean_uint32_to_nat(v___x_6769_);
v___x_6774_ = lean_nat_sub(v___x_6773_, v___x_6768_);
lean_dec(v___x_6773_);
v___x_6775_ = lean_unsigned_to_nat(100u);
v___x_6776_ = lean_nat_mul(v___x_6774_, v___x_6775_);
lean_dec(v___x_6774_);
v___x_6777_ = lean_uint32_to_nat(v___x_6770_);
v___x_6778_ = lean_nat_sub(v___x_6777_, v___x_6768_);
lean_dec(v___x_6777_);
v___x_6779_ = lean_unsigned_to_nat(10u);
v___x_6780_ = lean_nat_mul(v___x_6778_, v___x_6779_);
lean_dec(v___x_6778_);
v___x_6781_ = lean_nat_add(v___x_6776_, v___x_6780_);
lean_dec(v___x_6780_);
lean_dec(v___x_6776_);
v___x_6782_ = lean_uint32_to_nat(v___x_6772_);
v___x_6783_ = lean_nat_sub(v___x_6782_, v___x_6768_);
lean_dec(v___x_6782_);
v___x_6784_ = lean_nat_add(v___x_6781_, v___x_6783_);
lean_dec(v___x_6783_);
lean_dec(v___x_6781_);
v___x_6824_ = 32;
v_got_6825_ = lean_byte_array_fget(v_array_6604_, v___x_6771_);
v___x_6826_ = lean_uint8_dec_eq(v_got_6825_, v___x_6824_);
if (v___x_6826_ == 0)
{
lean_object* v_it_x27_6827_; lean_object* v___x_6828_; 
lean_inc_n(v___x_6771_, 2);
v_it_x27_6827_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_6827_, 0, v_array_6604_);
lean_ctor_set(v_it_x27_6827_, 1, v___x_6771_);
v___x_6828_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__1));
v_pos_6818_ = v_it_x27_6827_;
v_idx_6819_ = v___x_6771_;
v_err_6820_ = v___x_6828_;
goto v___jp_6817_;
}
else
{
lean_object* v___x_6829_; lean_object* v___x_6830_; lean_object* v___x_6831_; 
v___x_6829_ = lean_nat_add(v___x_6771_, v___x_6742_);
v___x_6830_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6830_, 0, v_array_6604_);
lean_ctor_set(v___x_6830_, 1, v___x_6829_);
v___x_6831_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseReasonPhrase(v_limits_6602_, v___x_6830_);
if (lean_obj_tag(v___x_6831_) == 0)
{
lean_object* v_pos_6832_; lean_object* v_res_6833_; 
lean_dec(v___x_6771_);
v_pos_6832_ = lean_ctor_get(v___x_6831_, 0);
lean_inc(v_pos_6832_);
v_res_6833_ = lean_ctor_get(v___x_6831_, 1);
lean_inc(v_res_6833_);
lean_dec_ref_known(v___x_6831_, 2);
v___y_6786_ = v_pos_6832_;
v___y_6787_ = v_res_6833_;
goto v___jp_6785_;
}
else
{
lean_object* v_pos_6834_; lean_object* v___x_6835_; lean_object* v_idx_6836_; 
v_pos_6834_ = lean_ctor_get(v___x_6831_, 0);
lean_inc(v_pos_6834_);
lean_dec_ref_known(v___x_6831_, 2);
v___x_6835_ = lean_box(0);
v_idx_6836_ = lean_ctor_get(v_pos_6834_, 1);
lean_inc(v_idx_6836_);
v_pos_6818_ = v_pos_6834_;
v_idx_6819_ = v_idx_6836_;
v_err_6820_ = v___x_6835_;
goto v___jp_6817_;
}
}
v___jp_6760_:
{
lean_object* v___x_6762_; lean_object* v___x_6763_; 
v___x_6762_ = lean_box(52);
v___x_6763_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6763_, 0, v___y_6761_);
lean_ctor_set(v___x_6763_, 1, v___x_6762_);
return v___x_6763_;
}
v___jp_6764_:
{
lean_object* v___x_6766_; lean_object* v___x_6767_; 
v___x_6766_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___closed__1));
v___x_6767_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6767_, 0, v___y_6765_);
lean_ctor_set(v___x_6767_, 1, v___x_6766_);
return v___x_6767_;
}
v___jp_6785_:
{
lean_object* v___x_6788_; lean_object* v___x_6789_; 
v___x_6788_ = lean_obj_once(&l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1, &l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1_once, _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_crlf___closed__1);
v___x_6789_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v___x_6788_, v___y_6786_);
if (lean_obj_tag(v___x_6789_) == 0)
{
lean_object* v_pos_6790_; lean_object* v___x_6792_; uint8_t v_isShared_6793_; uint8_t v_isSharedCheck_6806_; 
v_pos_6790_ = lean_ctor_get(v___x_6789_, 0);
v_isSharedCheck_6806_ = !lean_is_exclusive(v___x_6789_);
if (v_isSharedCheck_6806_ == 0)
{
lean_object* v_unused_6807_; 
v_unused_6807_ = lean_ctor_get(v___x_6789_, 1);
lean_dec(v_unused_6807_);
v___x_6792_ = v___x_6789_;
v_isShared_6793_ = v_isSharedCheck_6806_;
goto v_resetjp_6791_;
}
else
{
lean_inc(v_pos_6790_);
lean_dec(v___x_6789_);
v___x_6792_ = lean_box(0);
v_isShared_6793_ = v_isSharedCheck_6806_;
goto v_resetjp_6791_;
}
v_resetjp_6791_:
{
uint8_t v___x_6794_; 
v___x_6794_ = lean_nat_dec_lt(v___x_6784_, v___x_6775_);
if (v___x_6794_ == 0)
{
lean_object* v___x_6795_; uint8_t v___x_6796_; 
v___x_6795_ = lean_unsigned_to_nat(600u);
v___x_6796_ = lean_nat_dec_le(v___x_6795_, v___x_6784_);
if (v___x_6796_ == 0)
{
lean_object* v___x_6797_; uint8_t v___x_6798_; 
lean_inc_ref(v___y_6787_);
v___x_6797_ = l_String_toListImpl(v___y_6787_);
v___x_6798_ = l_List_all___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode_spec__0(v___x_6797_);
lean_dec(v___x_6797_);
if (v___x_6798_ == 0)
{
lean_del_object(v___x_6792_);
lean_dec_ref(v___y_6787_);
lean_dec(v___x_6784_);
v___y_6765_ = v_pos_6790_;
goto v___jp_6764_;
}
else
{
lean_object* v___x_6799_; uint16_t v___x_6800_; lean_object* v___x_6801_; 
v___x_6799_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6799_, 0, v___y_6787_);
v___x_6800_ = lean_uint16_of_nat(v___x_6784_);
lean_dec(v___x_6784_);
v___x_6801_ = l_Std_Http_Status_ofCode(v___x_6799_, v___x_6800_);
if (lean_obj_tag(v___x_6801_) == 1)
{
lean_object* v_val_6802_; lean_object* v___x_6804_; 
v_val_6802_ = lean_ctor_get(v___x_6801_, 0);
lean_inc(v_val_6802_);
lean_dec_ref_known(v___x_6801_, 1);
if (v_isShared_6793_ == 0)
{
lean_ctor_set(v___x_6792_, 1, v_val_6802_);
v___x_6804_ = v___x_6792_;
goto v_reusejp_6803_;
}
else
{
lean_object* v_reuseFailAlloc_6805_; 
v_reuseFailAlloc_6805_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6805_, 0, v_pos_6790_);
lean_ctor_set(v_reuseFailAlloc_6805_, 1, v_val_6802_);
v___x_6804_ = v_reuseFailAlloc_6805_;
goto v_reusejp_6803_;
}
v_reusejp_6803_:
{
return v___x_6804_;
}
}
else
{
lean_dec(v___x_6801_);
lean_del_object(v___x_6792_);
v___y_6765_ = v_pos_6790_;
goto v___jp_6764_;
}
}
}
else
{
lean_del_object(v___x_6792_);
lean_dec_ref(v___y_6787_);
lean_dec(v___x_6784_);
v___y_6761_ = v_pos_6790_;
goto v___jp_6760_;
}
}
else
{
lean_del_object(v___x_6792_);
lean_dec_ref(v___y_6787_);
lean_dec(v___x_6784_);
v___y_6761_ = v_pos_6790_;
goto v___jp_6760_;
}
}
}
else
{
lean_object* v_pos_6808_; lean_object* v_err_6809_; lean_object* v___x_6811_; uint8_t v_isShared_6812_; uint8_t v_isSharedCheck_6816_; 
lean_dec_ref(v___y_6787_);
lean_dec(v___x_6784_);
v_pos_6808_ = lean_ctor_get(v___x_6789_, 0);
v_err_6809_ = lean_ctor_get(v___x_6789_, 1);
v_isSharedCheck_6816_ = !lean_is_exclusive(v___x_6789_);
if (v_isSharedCheck_6816_ == 0)
{
v___x_6811_ = v___x_6789_;
v_isShared_6812_ = v_isSharedCheck_6816_;
goto v_resetjp_6810_;
}
else
{
lean_inc(v_err_6809_);
lean_inc(v_pos_6808_);
lean_dec(v___x_6789_);
v___x_6811_ = lean_box(0);
v_isShared_6812_ = v_isSharedCheck_6816_;
goto v_resetjp_6810_;
}
v_resetjp_6810_:
{
lean_object* v___x_6814_; 
if (v_isShared_6812_ == 0)
{
v___x_6814_ = v___x_6811_;
goto v_reusejp_6813_;
}
else
{
lean_object* v_reuseFailAlloc_6815_; 
v_reuseFailAlloc_6815_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6815_, 0, v_pos_6808_);
lean_ctor_set(v_reuseFailAlloc_6815_, 1, v_err_6809_);
v___x_6814_ = v_reuseFailAlloc_6815_;
goto v_reusejp_6813_;
}
v_reusejp_6813_:
{
return v___x_6814_;
}
}
}
}
v___jp_6817_:
{
uint8_t v___x_6821_; 
v___x_6821_ = lean_nat_dec_eq(v___x_6771_, v_idx_6819_);
lean_dec(v_idx_6819_);
lean_dec(v___x_6771_);
if (v___x_6821_ == 0)
{
lean_object* v___x_6822_; 
lean_dec(v___x_6784_);
lean_inc(v_err_6820_);
v___x_6822_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6822_, 0, v_pos_6818_);
lean_ctor_set(v___x_6822_, 1, v_err_6820_);
return v___x_6822_;
}
else
{
lean_object* v___x_6823_; 
v___x_6823_ = ((lean_object*)(l_Std_Http_Protocol_H1_parseSingleHeader___closed__0));
v___y_6786_ = v_pos_6818_;
v___y_6787_ = v___x_6823_;
goto v___jp_6785_;
}
}
}
}
v___jp_6754_:
{
lean_object* v___x_6755_; lean_object* v___x_6756_; 
v___x_6755_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3));
v___x_6756_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6756_, 0, v_it_x27_6753_);
lean_ctor_set(v___x_6756_, 1, v___x_6755_);
return v___x_6756_;
}
}
}
v___jp_6746_:
{
lean_object* v___x_6747_; lean_object* v___x_6748_; 
v___x_6747_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3));
v___x_6748_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6748_, 0, v_it_x27_6745_);
lean_ctor_set(v___x_6748_, 1, v___x_6747_);
return v___x_6748_;
}
}
}
}
}
v___jp_6731_:
{
lean_object* v___x_6732_; lean_object* v___x_6733_; 
v___x_6732_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber___closed__3));
v___x_6733_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6733_, 0, v_a_6603_);
lean_ctor_set(v___x_6733_, 1, v___x_6732_);
return v___x_6733_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode___boxed(lean_object* v_limits_6841_, lean_object* v_a_6842_){
_start:
{
lean_object* v_res_6843_; 
v_res_6843_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode(v_limits_6841_, v_a_6842_);
lean_dec_ref(v_limits_6841_);
return v_res_6843_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseStatusLine(lean_object* v_limits_6844_, lean_object* v_a_6845_){
_start:
{
lean_object* v___x_6846_; 
v___x_6846_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber(v_a_6845_);
if (lean_obj_tag(v___x_6846_) == 0)
{
lean_object* v_pos_6847_; lean_object* v_res_6848_; lean_object* v___x_6850_; uint8_t v_isShared_6851_; uint8_t v_isSharedCheck_6922_; 
v_pos_6847_ = lean_ctor_get(v___x_6846_, 0);
v_res_6848_ = lean_ctor_get(v___x_6846_, 1);
v_isSharedCheck_6922_ = !lean_is_exclusive(v___x_6846_);
if (v_isSharedCheck_6922_ == 0)
{
v___x_6850_ = v___x_6846_;
v_isShared_6851_ = v_isSharedCheck_6922_;
goto v_resetjp_6849_;
}
else
{
lean_inc(v_res_6848_);
lean_inc(v_pos_6847_);
lean_dec(v___x_6846_);
v___x_6850_ = lean_box(0);
v_isShared_6851_ = v_isSharedCheck_6922_;
goto v_resetjp_6849_;
}
v_resetjp_6849_:
{
lean_object* v_array_6852_; lean_object* v_idx_6853_; lean_object* v___x_6854_; uint8_t v___x_6855_; 
v_array_6852_ = lean_ctor_get(v_pos_6847_, 0);
v_idx_6853_ = lean_ctor_get(v_pos_6847_, 1);
v___x_6854_ = lean_byte_array_size(v_array_6852_);
v___x_6855_ = lean_nat_dec_lt(v_idx_6853_, v___x_6854_);
if (v___x_6855_ == 0)
{
lean_object* v___x_6856_; lean_object* v___x_6858_; 
lean_dec(v_res_6848_);
v___x_6856_ = lean_box(0);
if (v_isShared_6851_ == 0)
{
lean_ctor_set_tag(v___x_6850_, 1);
lean_ctor_set(v___x_6850_, 1, v___x_6856_);
v___x_6858_ = v___x_6850_;
goto v_reusejp_6857_;
}
else
{
lean_object* v_reuseFailAlloc_6859_; 
v_reuseFailAlloc_6859_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6859_, 0, v_pos_6847_);
lean_ctor_set(v_reuseFailAlloc_6859_, 1, v___x_6856_);
v___x_6858_ = v_reuseFailAlloc_6859_;
goto v_reusejp_6857_;
}
v_reusejp_6857_:
{
return v___x_6858_;
}
}
else
{
uint8_t v___x_6860_; uint8_t v_got_6861_; uint8_t v___x_6862_; 
v___x_6860_ = 32;
v_got_6861_ = lean_byte_array_fget(v_array_6852_, v_idx_6853_);
v___x_6862_ = lean_uint8_dec_eq(v_got_6861_, v___x_6860_);
if (v___x_6862_ == 0)
{
lean_object* v___x_6863_; lean_object* v___x_6865_; 
lean_dec(v_res_6848_);
v___x_6863_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__1));
if (v_isShared_6851_ == 0)
{
lean_ctor_set_tag(v___x_6850_, 1);
lean_ctor_set(v___x_6850_, 1, v___x_6863_);
v___x_6865_ = v___x_6850_;
goto v_reusejp_6864_;
}
else
{
lean_object* v_reuseFailAlloc_6866_; 
v_reuseFailAlloc_6866_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6866_, 0, v_pos_6847_);
lean_ctor_set(v_reuseFailAlloc_6866_, 1, v___x_6863_);
v___x_6865_ = v_reuseFailAlloc_6866_;
goto v_reusejp_6864_;
}
v_reusejp_6864_:
{
return v___x_6865_;
}
}
else
{
lean_object* v___x_6868_; uint8_t v_isShared_6869_; uint8_t v_isSharedCheck_6919_; 
lean_inc(v_idx_6853_);
lean_inc_ref(v_array_6852_);
v_isSharedCheck_6919_ = !lean_is_exclusive(v_pos_6847_);
if (v_isSharedCheck_6919_ == 0)
{
lean_object* v_unused_6920_; lean_object* v_unused_6921_; 
v_unused_6920_ = lean_ctor_get(v_pos_6847_, 1);
lean_dec(v_unused_6920_);
v_unused_6921_ = lean_ctor_get(v_pos_6847_, 0);
lean_dec(v_unused_6921_);
v___x_6868_ = v_pos_6847_;
v_isShared_6869_ = v_isSharedCheck_6919_;
goto v_resetjp_6867_;
}
else
{
lean_dec(v_pos_6847_);
v___x_6868_ = lean_box(0);
v_isShared_6869_ = v_isSharedCheck_6919_;
goto v_resetjp_6867_;
}
v_resetjp_6867_:
{
lean_object* v_fst_6870_; lean_object* v_snd_6871_; lean_object* v___x_6873_; uint8_t v_isShared_6874_; uint8_t v_isSharedCheck_6918_; 
v_fst_6870_ = lean_ctor_get(v_res_6848_, 0);
v_snd_6871_ = lean_ctor_get(v_res_6848_, 1);
v_isSharedCheck_6918_ = !lean_is_exclusive(v_res_6848_);
if (v_isSharedCheck_6918_ == 0)
{
v___x_6873_ = v_res_6848_;
v_isShared_6874_ = v_isSharedCheck_6918_;
goto v_resetjp_6872_;
}
else
{
lean_inc(v_snd_6871_);
lean_inc(v_fst_6870_);
lean_dec(v_res_6848_);
v___x_6873_ = lean_box(0);
v_isShared_6874_ = v_isSharedCheck_6918_;
goto v_resetjp_6872_;
}
v_resetjp_6872_:
{
lean_object* v___x_6875_; lean_object* v___x_6876_; lean_object* v___x_6878_; 
v___x_6875_ = lean_unsigned_to_nat(1u);
v___x_6876_ = lean_nat_add(v_idx_6853_, v___x_6875_);
lean_dec(v_idx_6853_);
if (v_isShared_6869_ == 0)
{
lean_ctor_set(v___x_6868_, 1, v___x_6876_);
v___x_6878_ = v___x_6868_;
goto v_reusejp_6877_;
}
else
{
lean_object* v_reuseFailAlloc_6917_; 
v_reuseFailAlloc_6917_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6917_, 0, v_array_6852_);
lean_ctor_set(v_reuseFailAlloc_6917_, 1, v___x_6876_);
v___x_6878_ = v_reuseFailAlloc_6917_;
goto v_reusejp_6877_;
}
v_reusejp_6877_:
{
lean_object* v___x_6879_; 
v___x_6879_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode(v_limits_6844_, v___x_6878_);
if (lean_obj_tag(v___x_6879_) == 0)
{
lean_object* v_pos_6880_; lean_object* v_res_6881_; lean_object* v___x_6883_; uint8_t v_isShared_6884_; uint8_t v_isSharedCheck_6907_; 
v_pos_6880_ = lean_ctor_get(v___x_6879_, 0);
v_res_6881_ = lean_ctor_get(v___x_6879_, 1);
v_isSharedCheck_6907_ = !lean_is_exclusive(v___x_6879_);
if (v_isSharedCheck_6907_ == 0)
{
v___x_6883_ = v___x_6879_;
v_isShared_6884_ = v_isSharedCheck_6907_;
goto v_resetjp_6882_;
}
else
{
lean_inc(v_res_6881_);
lean_inc(v_pos_6880_);
lean_dec(v___x_6879_);
v___x_6883_ = lean_box(0);
v_isShared_6884_ = v_isSharedCheck_6907_;
goto v_resetjp_6882_;
}
v_resetjp_6882_:
{
uint8_t v___x_6890_; 
v___x_6890_ = lean_nat_dec_eq(v_fst_6870_, v___x_6875_);
lean_dec(v_fst_6870_);
if (v___x_6890_ == 0)
{
lean_del_object(v___x_6873_);
goto v___jp_6891_;
}
else
{
uint8_t v___x_6900_; 
v___x_6900_ = lean_nat_dec_le(v___x_6875_, v_snd_6871_);
if (v___x_6900_ == 0)
{
lean_del_object(v___x_6873_);
goto v___jp_6891_;
}
else
{
uint8_t v___x_6901_; lean_object* v___x_6902_; lean_object* v___x_6903_; lean_object* v___x_6905_; 
lean_del_object(v___x_6883_);
lean_dec(v_snd_6871_);
lean_del_object(v___x_6850_);
v___x_6901_ = 1;
v___x_6902_ = l_Std_Http_Headers_empty;
v___x_6903_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_6903_, 0, v_res_6881_);
lean_ctor_set(v___x_6903_, 1, v___x_6902_);
lean_ctor_set_uint8(v___x_6903_, sizeof(void*)*2, v___x_6901_);
if (v_isShared_6874_ == 0)
{
lean_ctor_set(v___x_6873_, 1, v___x_6903_);
lean_ctor_set(v___x_6873_, 0, v_pos_6880_);
v___x_6905_ = v___x_6873_;
goto v_reusejp_6904_;
}
else
{
lean_object* v_reuseFailAlloc_6906_; 
v_reuseFailAlloc_6906_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6906_, 0, v_pos_6880_);
lean_ctor_set(v_reuseFailAlloc_6906_, 1, v___x_6903_);
v___x_6905_ = v_reuseFailAlloc_6906_;
goto v_reusejp_6904_;
}
v_reusejp_6904_:
{
return v___x_6905_;
}
}
}
v___jp_6885_:
{
lean_object* v___x_6886_; lean_object* v___x_6888_; 
v___x_6886_ = ((lean_object*)(l_Std_Http_Protocol_H1_parseRequestLine___closed__1));
if (v_isShared_6884_ == 0)
{
lean_ctor_set_tag(v___x_6883_, 1);
lean_ctor_set(v___x_6883_, 1, v___x_6886_);
v___x_6888_ = v___x_6883_;
goto v_reusejp_6887_;
}
else
{
lean_object* v_reuseFailAlloc_6889_; 
v_reuseFailAlloc_6889_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6889_, 0, v_pos_6880_);
lean_ctor_set(v_reuseFailAlloc_6889_, 1, v___x_6886_);
v___x_6888_ = v_reuseFailAlloc_6889_;
goto v_reusejp_6887_;
}
v_reusejp_6887_:
{
return v___x_6888_;
}
}
v___jp_6891_:
{
if (v___x_6890_ == 0)
{
lean_dec(v_res_6881_);
lean_dec(v_snd_6871_);
lean_del_object(v___x_6850_);
goto v___jp_6885_;
}
else
{
lean_object* v___x_6892_; uint8_t v___x_6893_; 
v___x_6892_ = lean_unsigned_to_nat(0u);
v___x_6893_ = lean_nat_dec_eq(v_snd_6871_, v___x_6892_);
lean_dec(v_snd_6871_);
if (v___x_6893_ == 0)
{
lean_dec(v_res_6881_);
lean_del_object(v___x_6850_);
goto v___jp_6885_;
}
else
{
uint8_t v___x_6894_; lean_object* v___x_6895_; lean_object* v___x_6896_; lean_object* v___x_6898_; 
lean_del_object(v___x_6883_);
v___x_6894_ = 0;
v___x_6895_ = l_Std_Http_Headers_empty;
v___x_6896_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_6896_, 0, v_res_6881_);
lean_ctor_set(v___x_6896_, 1, v___x_6895_);
lean_ctor_set_uint8(v___x_6896_, sizeof(void*)*2, v___x_6894_);
if (v_isShared_6851_ == 0)
{
lean_ctor_set(v___x_6850_, 1, v___x_6896_);
lean_ctor_set(v___x_6850_, 0, v_pos_6880_);
v___x_6898_ = v___x_6850_;
goto v_reusejp_6897_;
}
else
{
lean_object* v_reuseFailAlloc_6899_; 
v_reuseFailAlloc_6899_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6899_, 0, v_pos_6880_);
lean_ctor_set(v_reuseFailAlloc_6899_, 1, v___x_6896_);
v___x_6898_ = v_reuseFailAlloc_6899_;
goto v_reusejp_6897_;
}
v_reusejp_6897_:
{
return v___x_6898_;
}
}
}
}
}
}
else
{
lean_object* v_pos_6908_; lean_object* v_err_6909_; lean_object* v___x_6911_; uint8_t v_isShared_6912_; uint8_t v_isSharedCheck_6916_; 
lean_del_object(v___x_6873_);
lean_dec(v_snd_6871_);
lean_dec(v_fst_6870_);
lean_del_object(v___x_6850_);
v_pos_6908_ = lean_ctor_get(v___x_6879_, 0);
v_err_6909_ = lean_ctor_get(v___x_6879_, 1);
v_isSharedCheck_6916_ = !lean_is_exclusive(v___x_6879_);
if (v_isSharedCheck_6916_ == 0)
{
v___x_6911_ = v___x_6879_;
v_isShared_6912_ = v_isSharedCheck_6916_;
goto v_resetjp_6910_;
}
else
{
lean_inc(v_err_6909_);
lean_inc(v_pos_6908_);
lean_dec(v___x_6879_);
v___x_6911_ = lean_box(0);
v_isShared_6912_ = v_isSharedCheck_6916_;
goto v_resetjp_6910_;
}
v_resetjp_6910_:
{
lean_object* v___x_6914_; 
if (v_isShared_6912_ == 0)
{
v___x_6914_ = v___x_6911_;
goto v_reusejp_6913_;
}
else
{
lean_object* v_reuseFailAlloc_6915_; 
v_reuseFailAlloc_6915_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6915_, 0, v_pos_6908_);
lean_ctor_set(v_reuseFailAlloc_6915_, 1, v_err_6909_);
v___x_6914_ = v_reuseFailAlloc_6915_;
goto v_reusejp_6913_;
}
v_reusejp_6913_:
{
return v___x_6914_;
}
}
}
}
}
}
}
}
}
}
else
{
lean_object* v_pos_6923_; lean_object* v_err_6924_; lean_object* v___x_6926_; uint8_t v_isShared_6927_; uint8_t v_isSharedCheck_6931_; 
v_pos_6923_ = lean_ctor_get(v___x_6846_, 0);
v_err_6924_ = lean_ctor_get(v___x_6846_, 1);
v_isSharedCheck_6931_ = !lean_is_exclusive(v___x_6846_);
if (v_isSharedCheck_6931_ == 0)
{
v___x_6926_ = v___x_6846_;
v_isShared_6927_ = v_isSharedCheck_6931_;
goto v_resetjp_6925_;
}
else
{
lean_inc(v_err_6924_);
lean_inc(v_pos_6923_);
lean_dec(v___x_6846_);
v___x_6926_ = lean_box(0);
v_isShared_6927_ = v_isSharedCheck_6931_;
goto v_resetjp_6925_;
}
v_resetjp_6925_:
{
lean_object* v___x_6929_; 
if (v_isShared_6927_ == 0)
{
v___x_6929_ = v___x_6926_;
goto v_reusejp_6928_;
}
else
{
lean_object* v_reuseFailAlloc_6930_; 
v_reuseFailAlloc_6930_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6930_, 0, v_pos_6923_);
lean_ctor_set(v_reuseFailAlloc_6930_, 1, v_err_6924_);
v___x_6929_ = v_reuseFailAlloc_6930_;
goto v_reusejp_6928_;
}
v_reusejp_6928_:
{
return v___x_6929_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseStatusLine___boxed(lean_object* v_limits_6932_, lean_object* v_a_6933_){
_start:
{
lean_object* v_res_6934_; 
v_res_6934_ = l_Std_Http_Protocol_H1_parseStatusLine(v_limits_6932_, v_a_6933_);
lean_dec_ref(v_limits_6932_);
return v_res_6934_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseStatusLineRawVersion(lean_object* v_limits_6935_, lean_object* v_a_6936_){
_start:
{
lean_object* v___x_6937_; 
v___x_6937_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseHttpVersionNumber(v_a_6936_);
if (lean_obj_tag(v___x_6937_) == 0)
{
lean_object* v_pos_6938_; lean_object* v_res_6939_; lean_object* v___x_6941_; uint8_t v_isShared_6942_; uint8_t v_isSharedCheck_7002_; 
v_pos_6938_ = lean_ctor_get(v___x_6937_, 0);
v_res_6939_ = lean_ctor_get(v___x_6937_, 1);
v_isSharedCheck_7002_ = !lean_is_exclusive(v___x_6937_);
if (v_isSharedCheck_7002_ == 0)
{
v___x_6941_ = v___x_6937_;
v_isShared_6942_ = v_isSharedCheck_7002_;
goto v_resetjp_6940_;
}
else
{
lean_inc(v_res_6939_);
lean_inc(v_pos_6938_);
lean_dec(v___x_6937_);
v___x_6941_ = lean_box(0);
v_isShared_6942_ = v_isSharedCheck_7002_;
goto v_resetjp_6940_;
}
v_resetjp_6940_:
{
lean_object* v_array_6943_; lean_object* v_idx_6944_; lean_object* v___x_6945_; uint8_t v___x_6946_; 
v_array_6943_ = lean_ctor_get(v_pos_6938_, 0);
v_idx_6944_ = lean_ctor_get(v_pos_6938_, 1);
v___x_6945_ = lean_byte_array_size(v_array_6943_);
v___x_6946_ = lean_nat_dec_lt(v_idx_6944_, v___x_6945_);
if (v___x_6946_ == 0)
{
lean_object* v___x_6947_; lean_object* v___x_6949_; 
lean_dec(v_res_6939_);
v___x_6947_ = lean_box(0);
if (v_isShared_6942_ == 0)
{
lean_ctor_set_tag(v___x_6941_, 1);
lean_ctor_set(v___x_6941_, 1, v___x_6947_);
v___x_6949_ = v___x_6941_;
goto v_reusejp_6948_;
}
else
{
lean_object* v_reuseFailAlloc_6950_; 
v_reuseFailAlloc_6950_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6950_, 0, v_pos_6938_);
lean_ctor_set(v_reuseFailAlloc_6950_, 1, v___x_6947_);
v___x_6949_ = v_reuseFailAlloc_6950_;
goto v_reusejp_6948_;
}
v_reusejp_6948_:
{
return v___x_6949_;
}
}
else
{
uint8_t v___x_6951_; uint8_t v_got_6952_; uint8_t v___x_6953_; 
v___x_6951_ = 32;
v_got_6952_ = lean_byte_array_fget(v_array_6943_, v_idx_6944_);
v___x_6953_ = lean_uint8_dec_eq(v_got_6952_, v___x_6951_);
if (v___x_6953_ == 0)
{
lean_object* v___x_6954_; lean_object* v___x_6956_; 
lean_dec(v_res_6939_);
v___x_6954_ = ((lean_object*)(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_sp___closed__1));
if (v_isShared_6942_ == 0)
{
lean_ctor_set_tag(v___x_6941_, 1);
lean_ctor_set(v___x_6941_, 1, v___x_6954_);
v___x_6956_ = v___x_6941_;
goto v_reusejp_6955_;
}
else
{
lean_object* v_reuseFailAlloc_6957_; 
v_reuseFailAlloc_6957_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6957_, 0, v_pos_6938_);
lean_ctor_set(v_reuseFailAlloc_6957_, 1, v___x_6954_);
v___x_6956_ = v_reuseFailAlloc_6957_;
goto v_reusejp_6955_;
}
v_reusejp_6955_:
{
return v___x_6956_;
}
}
else
{
lean_object* v___x_6959_; uint8_t v_isShared_6960_; uint8_t v_isSharedCheck_6999_; 
lean_inc(v_idx_6944_);
lean_inc_ref(v_array_6943_);
lean_del_object(v___x_6941_);
v_isSharedCheck_6999_ = !lean_is_exclusive(v_pos_6938_);
if (v_isSharedCheck_6999_ == 0)
{
lean_object* v_unused_7000_; lean_object* v_unused_7001_; 
v_unused_7000_ = lean_ctor_get(v_pos_6938_, 1);
lean_dec(v_unused_7000_);
v_unused_7001_ = lean_ctor_get(v_pos_6938_, 0);
lean_dec(v_unused_7001_);
v___x_6959_ = v_pos_6938_;
v_isShared_6960_ = v_isSharedCheck_6999_;
goto v_resetjp_6958_;
}
else
{
lean_dec(v_pos_6938_);
v___x_6959_ = lean_box(0);
v_isShared_6960_ = v_isSharedCheck_6999_;
goto v_resetjp_6958_;
}
v_resetjp_6958_:
{
lean_object* v_fst_6961_; lean_object* v_snd_6962_; lean_object* v___x_6964_; uint8_t v_isShared_6965_; uint8_t v_isSharedCheck_6998_; 
v_fst_6961_ = lean_ctor_get(v_res_6939_, 0);
v_snd_6962_ = lean_ctor_get(v_res_6939_, 1);
v_isSharedCheck_6998_ = !lean_is_exclusive(v_res_6939_);
if (v_isSharedCheck_6998_ == 0)
{
v___x_6964_ = v_res_6939_;
v_isShared_6965_ = v_isSharedCheck_6998_;
goto v_resetjp_6963_;
}
else
{
lean_inc(v_snd_6962_);
lean_inc(v_fst_6961_);
lean_dec(v_res_6939_);
v___x_6964_ = lean_box(0);
v_isShared_6965_ = v_isSharedCheck_6998_;
goto v_resetjp_6963_;
}
v_resetjp_6963_:
{
lean_object* v___x_6966_; lean_object* v___x_6967_; lean_object* v___x_6969_; 
v___x_6966_ = lean_unsigned_to_nat(1u);
v___x_6967_ = lean_nat_add(v_idx_6944_, v___x_6966_);
lean_dec(v_idx_6944_);
if (v_isShared_6960_ == 0)
{
lean_ctor_set(v___x_6959_, 1, v___x_6967_);
v___x_6969_ = v___x_6959_;
goto v_reusejp_6968_;
}
else
{
lean_object* v_reuseFailAlloc_6997_; 
v_reuseFailAlloc_6997_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6997_, 0, v_array_6943_);
lean_ctor_set(v_reuseFailAlloc_6997_, 1, v___x_6967_);
v___x_6969_ = v_reuseFailAlloc_6997_;
goto v_reusejp_6968_;
}
v_reusejp_6968_:
{
lean_object* v___x_6970_; 
v___x_6970_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_parseStatusCode(v_limits_6935_, v___x_6969_);
if (lean_obj_tag(v___x_6970_) == 0)
{
lean_object* v_pos_6971_; lean_object* v_res_6972_; lean_object* v___x_6974_; uint8_t v_isShared_6975_; uint8_t v_isSharedCheck_6987_; 
v_pos_6971_ = lean_ctor_get(v___x_6970_, 0);
v_res_6972_ = lean_ctor_get(v___x_6970_, 1);
v_isSharedCheck_6987_ = !lean_is_exclusive(v___x_6970_);
if (v_isSharedCheck_6987_ == 0)
{
v___x_6974_ = v___x_6970_;
v_isShared_6975_ = v_isSharedCheck_6987_;
goto v_resetjp_6973_;
}
else
{
lean_inc(v_res_6972_);
lean_inc(v_pos_6971_);
lean_dec(v___x_6970_);
v___x_6974_ = lean_box(0);
v_isShared_6975_ = v_isSharedCheck_6987_;
goto v_resetjp_6973_;
}
v_resetjp_6973_:
{
lean_object* v___y_6977_; uint8_t v___x_6985_; 
v___x_6985_ = lean_nat_dec_eq(v_fst_6961_, v___x_6966_);
if (v___x_6985_ == 0)
{
v___y_6977_ = v_snd_6962_;
goto v___jp_6976_;
}
else
{
uint8_t v___x_6986_; 
v___x_6986_ = lean_nat_dec_le(v_snd_6962_, v___x_6966_);
if (v___x_6986_ == 0)
{
lean_dec(v_snd_6962_);
v___y_6977_ = v___x_6966_;
goto v___jp_6976_;
}
else
{
v___y_6977_ = v_snd_6962_;
goto v___jp_6976_;
}
}
v___jp_6976_:
{
lean_object* v___x_6978_; lean_object* v___x_6980_; 
v___x_6978_ = l_Std_Http_Version_ofNumber_x3f(v_fst_6961_, v___y_6977_);
lean_dec(v___y_6977_);
lean_dec(v_fst_6961_);
if (v_isShared_6965_ == 0)
{
lean_ctor_set(v___x_6964_, 1, v___x_6978_);
lean_ctor_set(v___x_6964_, 0, v_res_6972_);
v___x_6980_ = v___x_6964_;
goto v_reusejp_6979_;
}
else
{
lean_object* v_reuseFailAlloc_6984_; 
v_reuseFailAlloc_6984_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6984_, 0, v_res_6972_);
lean_ctor_set(v_reuseFailAlloc_6984_, 1, v___x_6978_);
v___x_6980_ = v_reuseFailAlloc_6984_;
goto v_reusejp_6979_;
}
v_reusejp_6979_:
{
lean_object* v___x_6982_; 
if (v_isShared_6975_ == 0)
{
lean_ctor_set(v___x_6974_, 1, v___x_6980_);
v___x_6982_ = v___x_6974_;
goto v_reusejp_6981_;
}
else
{
lean_object* v_reuseFailAlloc_6983_; 
v_reuseFailAlloc_6983_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6983_, 0, v_pos_6971_);
lean_ctor_set(v_reuseFailAlloc_6983_, 1, v___x_6980_);
v___x_6982_ = v_reuseFailAlloc_6983_;
goto v_reusejp_6981_;
}
v_reusejp_6981_:
{
return v___x_6982_;
}
}
}
}
}
else
{
lean_object* v_pos_6988_; lean_object* v_err_6989_; lean_object* v___x_6991_; uint8_t v_isShared_6992_; uint8_t v_isSharedCheck_6996_; 
lean_del_object(v___x_6964_);
lean_dec(v_snd_6962_);
lean_dec(v_fst_6961_);
v_pos_6988_ = lean_ctor_get(v___x_6970_, 0);
v_err_6989_ = lean_ctor_get(v___x_6970_, 1);
v_isSharedCheck_6996_ = !lean_is_exclusive(v___x_6970_);
if (v_isSharedCheck_6996_ == 0)
{
v___x_6991_ = v___x_6970_;
v_isShared_6992_ = v_isSharedCheck_6996_;
goto v_resetjp_6990_;
}
else
{
lean_inc(v_err_6989_);
lean_inc(v_pos_6988_);
lean_dec(v___x_6970_);
v___x_6991_ = lean_box(0);
v_isShared_6992_ = v_isSharedCheck_6996_;
goto v_resetjp_6990_;
}
v_resetjp_6990_:
{
lean_object* v___x_6994_; 
if (v_isShared_6992_ == 0)
{
v___x_6994_ = v___x_6991_;
goto v_reusejp_6993_;
}
else
{
lean_object* v_reuseFailAlloc_6995_; 
v_reuseFailAlloc_6995_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6995_, 0, v_pos_6988_);
lean_ctor_set(v_reuseFailAlloc_6995_, 1, v_err_6989_);
v___x_6994_ = v_reuseFailAlloc_6995_;
goto v_reusejp_6993_;
}
v_reusejp_6993_:
{
return v___x_6994_;
}
}
}
}
}
}
}
}
}
}
else
{
lean_object* v_pos_7003_; lean_object* v_err_7004_; lean_object* v___x_7006_; uint8_t v_isShared_7007_; uint8_t v_isSharedCheck_7011_; 
v_pos_7003_ = lean_ctor_get(v___x_6937_, 0);
v_err_7004_ = lean_ctor_get(v___x_6937_, 1);
v_isSharedCheck_7011_ = !lean_is_exclusive(v___x_6937_);
if (v_isSharedCheck_7011_ == 0)
{
v___x_7006_ = v___x_6937_;
v_isShared_7007_ = v_isSharedCheck_7011_;
goto v_resetjp_7005_;
}
else
{
lean_inc(v_err_7004_);
lean_inc(v_pos_7003_);
lean_dec(v___x_6937_);
v___x_7006_ = lean_box(0);
v_isShared_7007_ = v_isSharedCheck_7011_;
goto v_resetjp_7005_;
}
v_resetjp_7005_:
{
lean_object* v___x_7009_; 
if (v_isShared_7007_ == 0)
{
v___x_7009_ = v___x_7006_;
goto v_reusejp_7008_;
}
else
{
lean_object* v_reuseFailAlloc_7010_; 
v_reuseFailAlloc_7010_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7010_, 0, v_pos_7003_);
lean_ctor_set(v_reuseFailAlloc_7010_, 1, v_err_7004_);
v___x_7009_ = v_reuseFailAlloc_7010_;
goto v_reusejp_7008_;
}
v_reusejp_7008_:
{
return v___x_7009_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_parseStatusLineRawVersion___boxed(lean_object* v_limits_7012_, lean_object* v_a_7013_){
_start:
{
lean_object* v_res_7014_; 
v_res_7014_ = l_Std_Http_Protocol_H1_parseStatusLineRawVersion(v_limits_7012_, v_a_7013_);
lean_dec_ref(v_limits_7012_);
return v_res_7014_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_Protocol_H1_onlyLineEndsLeft_spec__0___usize(lean_object* v_a_7015_, size_t v_i_7016_){
_start:
{
lean_object* v_i_7017_; size_t v___x_7018_; uint8_t v___x_7019_; 
v_i_7017_ = lean_usize_to_nat(v_i_7016_);
v___x_7018_ = lean_sarray_size(v_a_7015_);
v___x_7019_ = lean_usize_dec_lt(v_i_7016_, v___x_7018_);
if (v___x_7019_ == 0)
{
lean_object* v___x_7020_; 
lean_dec(v_i_7017_);
v___x_7020_ = lean_box(0);
return v___x_7020_;
}
else
{
uint8_t v___x_7025_; uint8_t v___x_7026_; uint8_t v___x_7027_; 
v___x_7025_ = lean_byte_array_uget(v_a_7015_, v_i_7016_);
v___x_7026_ = 13;
v___x_7027_ = lean_uint8_dec_eq(v___x_7025_, v___x_7026_);
if (v___x_7027_ == 0)
{
uint8_t v___x_7028_; uint8_t v___x_7029_; 
v___x_7028_ = 10;
v___x_7029_ = lean_uint8_dec_eq(v___x_7025_, v___x_7028_);
if (v___x_7029_ == 0)
{
lean_object* v___x_7030_; 
v___x_7030_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_7030_, 0, v_i_7017_);
return v___x_7030_;
}
else
{
lean_dec(v_i_7017_);
goto v___jp_7021_;
}
}
else
{
lean_dec(v_i_7017_);
goto v___jp_7021_;
}
v___jp_7021_:
{
size_t v___x_7022_; size_t v___x_7023_; 
v___x_7022_ = ((size_t)1ULL);
v___x_7023_ = lean_usize_add(v_i_7016_, v___x_7022_);
v_i_7016_ = v___x_7023_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_Protocol_H1_onlyLineEndsLeft_spec__0(lean_object* v_a_7031_, lean_object* v_i_7032_){
_start:
{
uint8_t v___x_7033_; 
v___x_7033_ = lean_is_scalar(v_i_7032_);
if (v___x_7033_ == 0)
{
lean_object* v___x_7034_; uint8_t v___x_7035_; 
v___x_7034_ = lean_byte_array_size(v_a_7031_);
v___x_7035_ = lean_nat_dec_lt(v_i_7032_, v___x_7034_);
if (v___x_7035_ == 0)
{
lean_object* v___x_7036_; 
lean_dec(v_i_7032_);
v___x_7036_ = lean_box(0);
return v___x_7036_;
}
else
{
uint8_t v___x_7041_; uint8_t v___x_7042_; uint8_t v___x_7043_; 
v___x_7041_ = lean_byte_array_fget(v_a_7031_, v_i_7032_);
v___x_7042_ = 13;
v___x_7043_ = lean_uint8_dec_eq(v___x_7041_, v___x_7042_);
if (v___x_7043_ == 0)
{
uint8_t v___x_7044_; uint8_t v___x_7045_; 
v___x_7044_ = 10;
v___x_7045_ = lean_uint8_dec_eq(v___x_7041_, v___x_7044_);
if (v___x_7045_ == 0)
{
lean_object* v___x_7046_; 
v___x_7046_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_7046_, 0, v_i_7032_);
return v___x_7046_;
}
else
{
goto v___jp_7037_;
}
}
else
{
goto v___jp_7037_;
}
v___jp_7037_:
{
lean_object* v___x_7038_; lean_object* v___x_7039_; 
v___x_7038_ = lean_unsigned_to_nat(1u);
v___x_7039_ = lean_nat_add(v_i_7032_, v___x_7038_);
lean_dec(v_i_7032_);
v_i_7032_ = v___x_7039_;
goto _start;
}
}
}
else
{
size_t v___x_7047_; lean_object* v___x_7048_; 
v___x_7047_ = lean_usize_of_nat(v_i_7032_);
lean_dec(v_i_7032_);
v___x_7048_ = l_ByteArray_findIdx_x3f_loop___at___00Std_Http_Protocol_H1_onlyLineEndsLeft_spec__0___usize(v_a_7031_, v___x_7047_);
return v___x_7048_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_Protocol_H1_onlyLineEndsLeft_spec__0___usize___boxed(lean_object* v_a_7049_, lean_object* v_i_7050_){
_start:
{
size_t v_i_boxed_7051_; lean_object* v_res_7052_; 
v_i_boxed_7051_ = lean_unbox_usize(v_i_7050_);
lean_dec(v_i_7050_);
v_res_7052_ = l_ByteArray_findIdx_x3f_loop___at___00Std_Http_Protocol_H1_onlyLineEndsLeft_spec__0___usize(v_a_7049_, v_i_boxed_7051_);
lean_dec_ref(v_a_7049_);
return v_res_7052_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_Protocol_H1_onlyLineEndsLeft_spec__0___boxed(lean_object* v_a_7053_, lean_object* v_i_7054_){
_start:
{
lean_object* v_res_7055_; 
v_res_7055_ = l_ByteArray_findIdx_x3f_loop___at___00Std_Http_Protocol_H1_onlyLineEndsLeft_spec__0(v_a_7053_, v_i_7054_);
lean_dec_ref(v_a_7053_);
return v_res_7055_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_onlyLineEndsLeft(lean_object* v_input_7056_){
_start:
{
lean_object* v_array_7057_; lean_object* v_idx_7058_; lean_object* v___x_7059_; 
v_array_7057_ = lean_ctor_get(v_input_7056_, 0);
lean_inc_ref(v_array_7057_);
v_idx_7058_ = lean_ctor_get(v_input_7056_, 1);
lean_inc(v_idx_7058_);
lean_dec_ref(v_input_7056_);
v___x_7059_ = l_ByteArray_findIdx_x3f_loop___at___00Std_Http_Protocol_H1_onlyLineEndsLeft_spec__0(v_array_7057_, v_idx_7058_);
lean_dec_ref(v_array_7057_);
if (lean_obj_tag(v___x_7059_) == 0)
{
uint8_t v___x_7060_; 
v___x_7060_ = 1;
return v___x_7060_;
}
else
{
uint8_t v___x_7061_; 
lean_dec_ref_known(v___x_7059_, 1);
v___x_7061_ = 0;
return v___x_7061_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_onlyLineEndsLeft___boxed(lean_object* v_input_7062_){
_start:
{
uint8_t v_res_7063_; lean_object* v_r_7064_; 
v_res_7063_ = l_Std_Http_Protocol_H1_onlyLineEndsLeft(v_input_7062_);
v_r_7064_ = lean_box(v_res_7063_);
return v_r_7064_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipEmptyLines_go___lam__0(uint8_t v_x_7065_){
_start:
{
uint8_t v___x_7066_; uint8_t v___x_7067_; 
v___x_7066_ = 10;
v___x_7067_ = lean_uint8_dec_eq(v_x_7065_, v___x_7066_);
return v___x_7067_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipEmptyLines_go___lam__0___boxed(lean_object* v_x_7068_){
_start:
{
uint8_t v_x_470__boxed_7069_; uint8_t v_res_7070_; lean_object* v_r_7071_; 
v_x_470__boxed_7069_ = lean_unbox(v_x_7068_);
v_res_7070_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipEmptyLines_go___lam__0(v_x_470__boxed_7069_);
v_r_7071_ = lean_box(v_res_7070_);
return v_r_7071_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipEmptyLines_go(lean_object* v_bytes_7072_, lean_object* v_i_7073_, lean_object* v_fuel_7074_){
_start:
{
lean_object* v_zero_7075_; uint8_t v_isZero_7076_; 
v_zero_7075_ = lean_unsigned_to_nat(0u);
v_isZero_7076_ = lean_nat_dec_eq(v_fuel_7074_, v_zero_7075_);
if (v_isZero_7076_ == 1)
{
lean_dec(v_fuel_7074_);
return v_i_7073_;
}
else
{
lean_object* v_one_7077_; lean_object* v_n_7078_; uint8_t v___y_7080_; lean_object* v___x_7084_; lean_object* v___x_7085_; uint8_t v___x_7086_; 
v_one_7077_ = lean_unsigned_to_nat(1u);
v_n_7078_ = lean_nat_sub(v_fuel_7074_, v_one_7077_);
lean_dec(v_fuel_7074_);
v___x_7084_ = lean_nat_add(v_i_7073_, v_one_7077_);
v___x_7085_ = lean_byte_array_size(v_bytes_7072_);
v___x_7086_ = lean_nat_dec_lt(v___x_7084_, v___x_7085_);
if (v___x_7086_ == 0)
{
uint8_t v___x_7087_; 
v___x_7087_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___lam__0(v_bytes_7072_, v_i_7073_);
if (v___x_7087_ == 0)
{
lean_dec(v___x_7084_);
lean_dec(v_n_7078_);
return v_i_7073_;
}
else
{
uint8_t v___x_7088_; uint8_t v___x_7089_; 
v___x_7088_ = lean_byte_array_fget(v_bytes_7072_, v_i_7073_);
v___x_7089_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipEmptyLines_go___lam__0(v___x_7088_);
if (v___x_7089_ == 0)
{
uint8_t v___x_7090_; uint8_t v___x_7091_; 
v___x_7090_ = 13;
v___x_7091_ = lean_uint8_dec_eq(v___x_7088_, v___x_7090_);
if (v___x_7091_ == 0)
{
lean_dec(v___x_7084_);
lean_dec(v_n_7078_);
return v_i_7073_;
}
else
{
uint8_t v___x_7092_; 
v___x_7092_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_originForm_x3f___lam__0(v_bytes_7072_, v___x_7084_);
if (v___x_7092_ == 0)
{
lean_dec(v___x_7084_);
lean_dec(v_n_7078_);
return v_i_7073_;
}
else
{
uint8_t v___x_7093_; uint8_t v___x_7094_; 
v___x_7093_ = lean_byte_array_fget(v_bytes_7072_, v___x_7084_);
lean_dec(v___x_7084_);
v___x_7094_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipEmptyLines_go___lam__0(v___x_7093_);
v___y_7080_ = v___x_7094_;
goto v___jp_7079_;
}
}
}
else
{
lean_dec(v_i_7073_);
v_i_7073_ = v___x_7084_;
v_fuel_7074_ = v_n_7078_;
goto _start;
}
}
}
else
{
uint8_t v___x_7096_; uint8_t v___x_7097_; 
v___x_7096_ = lean_byte_array_fget(v_bytes_7072_, v_i_7073_);
v___x_7097_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipEmptyLines_go___lam__0(v___x_7096_);
if (v___x_7097_ == 0)
{
uint8_t v___x_7098_; uint8_t v___x_7099_; 
lean_dec(v___x_7084_);
v___x_7098_ = 13;
v___x_7099_ = lean_uint8_dec_eq(v___x_7096_, v___x_7098_);
if (v___x_7099_ == 0)
{
lean_dec(v_n_7078_);
return v_i_7073_;
}
else
{
size_t v___x_7100_; size_t v___x_7101_; size_t v___x_7102_; uint8_t v___x_7103_; uint8_t v___x_7104_; 
v___x_7100_ = lean_usize_of_nat(v_i_7073_);
v___x_7101_ = ((size_t)1ULL);
v___x_7102_ = lean_usize_add(v___x_7100_, v___x_7101_);
v___x_7103_ = lean_byte_array_uget(v_bytes_7072_, v___x_7102_);
v___x_7104_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipEmptyLines_go___lam__0(v___x_7103_);
v___y_7080_ = v___x_7104_;
goto v___jp_7079_;
}
}
else
{
lean_dec(v_i_7073_);
v_i_7073_ = v___x_7084_;
v_fuel_7074_ = v_n_7078_;
goto _start;
}
}
v___jp_7079_:
{
if (v___y_7080_ == 0)
{
lean_dec(v_n_7078_);
return v_i_7073_;
}
else
{
lean_object* v___x_7081_; lean_object* v___x_7082_; 
v___x_7081_ = lean_unsigned_to_nat(2u);
v___x_7082_ = lean_nat_add(v_i_7073_, v___x_7081_);
lean_dec(v_i_7073_);
v_i_7073_ = v___x_7082_;
v_fuel_7074_ = v_n_7078_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipEmptyLines_go___boxed(lean_object* v_bytes_7106_, lean_object* v_i_7107_, lean_object* v_fuel_7108_){
_start:
{
lean_object* v_res_7109_; 
v_res_7109_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipEmptyLines_go(v_bytes_7106_, v_i_7107_, v_fuel_7108_);
lean_dec_ref(v_bytes_7106_);
return v_res_7109_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_skipEmptyLines(lean_object* v_input_7110_){
_start:
{
lean_object* v_array_7111_; lean_object* v_idx_7112_; lean_object* v___x_7113_; lean_object* v___x_7115_; uint8_t v_isShared_7116_; uint8_t v_isSharedCheck_7123_; 
v_array_7111_ = lean_ctor_get(v_input_7110_, 0);
lean_inc_ref(v_array_7111_);
v_idx_7112_ = lean_ctor_get(v_input_7110_, 1);
lean_inc(v_idx_7112_);
v___x_7113_ = l_ByteArray_Iterator_remainingBytes(v_input_7110_);
v_isSharedCheck_7123_ = !lean_is_exclusive(v_input_7110_);
if (v_isSharedCheck_7123_ == 0)
{
lean_object* v_unused_7124_; lean_object* v_unused_7125_; 
v_unused_7124_ = lean_ctor_get(v_input_7110_, 1);
lean_dec(v_unused_7124_);
v_unused_7125_ = lean_ctor_get(v_input_7110_, 0);
lean_dec(v_unused_7125_);
v___x_7115_ = v_input_7110_;
v_isShared_7116_ = v_isSharedCheck_7123_;
goto v_resetjp_7114_;
}
else
{
lean_dec(v_input_7110_);
v___x_7115_ = lean_box(0);
v_isShared_7116_ = v_isSharedCheck_7123_;
goto v_resetjp_7114_;
}
v_resetjp_7114_:
{
lean_object* v___x_7117_; lean_object* v___x_7118_; lean_object* v___x_7119_; lean_object* v___x_7121_; 
lean_inc(v_idx_7112_);
v___x_7117_ = l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_skipEmptyLines_go(v_array_7111_, v_idx_7112_, v___x_7113_);
v___x_7118_ = lean_nat_sub(v___x_7117_, v_idx_7112_);
lean_dec(v___x_7117_);
v___x_7119_ = lean_nat_add(v_idx_7112_, v___x_7118_);
lean_dec(v___x_7118_);
lean_dec(v_idx_7112_);
if (v_isShared_7116_ == 0)
{
lean_ctor_set(v___x_7115_, 1, v___x_7119_);
v___x_7121_ = v___x_7115_;
goto v_reusejp_7120_;
}
else
{
lean_object* v_reuseFailAlloc_7122_; 
v_reuseFailAlloc_7122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7122_, 0, v_array_7111_);
lean_ctor_set(v_reuseFailAlloc_7122_, 1, v___x_7119_);
v___x_7121_ = v_reuseFailAlloc_7122_;
goto v_reusejp_7120_;
}
v_reusejp_7120_:
{
return v___x_7121_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_isLoneCR(lean_object* v_input_7126_){
_start:
{
lean_object* v___x_7127_; lean_object* v___x_7128_; uint8_t v___x_7129_; 
v___x_7127_ = l_ByteArray_Iterator_remainingBytes(v_input_7126_);
v___x_7128_ = lean_unsigned_to_nat(1u);
v___x_7129_ = lean_nat_dec_eq(v___x_7127_, v___x_7128_);
lean_dec(v___x_7127_);
if (v___x_7129_ == 0)
{
return v___x_7129_;
}
else
{
lean_object* v_array_7130_; lean_object* v_idx_7131_; uint8_t v___y_7133_; lean_object* v___x_7136_; uint8_t v___x_7137_; 
v_array_7130_ = lean_ctor_get(v_input_7126_, 0);
v_idx_7131_ = lean_ctor_get(v_input_7126_, 1);
v___x_7136_ = lean_byte_array_size(v_array_7130_);
v___x_7137_ = lean_nat_dec_lt(v_idx_7131_, v___x_7136_);
if (v___x_7137_ == 0)
{
uint8_t v___x_7138_; 
v___x_7138_ = 0;
v___y_7133_ = v___x_7138_;
goto v___jp_7132_;
}
else
{
uint8_t v___x_7139_; 
v___x_7139_ = lean_byte_array_fget(v_array_7130_, v_idx_7131_);
v___y_7133_ = v___x_7139_;
goto v___jp_7132_;
}
v___jp_7132_:
{
uint8_t v___x_7134_; uint8_t v___x_7135_; 
v___x_7134_ = 13;
v___x_7135_ = lean_uint8_dec_eq(v___y_7133_, v___x_7134_);
return v___x_7135_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_isLoneCR___boxed(lean_object* v_input_7140_){
_start:
{
uint8_t v_res_7141_; lean_object* v_r_7142_; 
v_res_7141_ = l_Std_Http_Protocol_H1_isLoneCR(v_input_7140_);
lean_dec_ref(v_input_7140_);
v_r_7142_ = lean_box(v_res_7141_);
return v_r_7142_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_onlyEmptyLinesLeft(lean_object* v_config_7143_, lean_object* v_input_7144_){
_start:
{
uint8_t v___x_7145_; 
lean_inc_ref(v_input_7144_);
v___x_7145_ = l_Std_Http_Protocol_H1_onlyLineEndsLeft(v_input_7144_);
if (v___x_7145_ == 0)
{
lean_dec_ref(v_input_7144_);
return v___x_7145_;
}
else
{
lean_object* v___x_7146_; 
v___x_7146_ = l_Std_Http_Protocol_H1_parseRequestLineRawVersion(v_config_7143_, v_input_7144_);
if (lean_obj_tag(v___x_7146_) == 1)
{
lean_object* v_err_7147_; 
v_err_7147_ = lean_ctor_get(v___x_7146_, 1);
lean_inc(v_err_7147_);
lean_dec_ref_known(v___x_7146_, 2);
if (lean_obj_tag(v_err_7147_) == 0)
{
return v___x_7145_;
}
else
{
uint8_t v___x_7148_; 
lean_dec(v_err_7147_);
v___x_7148_ = 0;
return v___x_7148_;
}
}
else
{
uint8_t v___x_7149_; 
lean_dec_ref(v___x_7146_);
v___x_7149_ = 0;
return v___x_7149_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_onlyEmptyLinesLeft___boxed(lean_object* v_config_7150_, lean_object* v_input_7151_){
_start:
{
uint8_t v_res_7152_; lean_object* v_r_7153_; 
v_res_7152_ = l_Std_Http_Protocol_H1_onlyEmptyLinesLeft(v_config_7150_, v_input_7151_);
lean_dec_ref(v_config_7150_);
v_r_7153_ = lean_box(v_res_7152_);
return v_r_7153_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat___redArg(lean_object* v_array_7160_, lean_object* v_idx_7161_, lean_object* v_start_7162_, lean_object* v_stop_7163_, lean_object* v_step_7164_, lean_object* v_b_7165_, lean_object* v_i_7166_){
_start:
{
uint8_t v___x_7167_; 
v___x_7167_ = lean_nat_dec_lt(v_i_7166_, v_stop_7163_);
if (v___x_7167_ == 0)
{
lean_dec(v_i_7166_);
return v_b_7165_;
}
else
{
lean_object* v___y_7169_; lean_object* v___x_7176_; lean_object* v___y_7178_; lean_object* v___x_7189_; lean_object* v___x_7190_; uint8_t v___x_7191_; 
v___x_7176_ = lean_unsigned_to_nat(1u);
v___x_7189_ = lean_nat_add(v_idx_7161_, v_b_7165_);
v___x_7190_ = lean_byte_array_size(v_array_7160_);
v___x_7191_ = lean_nat_dec_lt(v___x_7189_, v___x_7190_);
if (v___x_7191_ == 0)
{
lean_object* v___x_7192_; 
lean_dec(v___x_7189_);
v___x_7192_ = lean_box(0);
v___y_7178_ = v___x_7192_;
goto v___jp_7177_;
}
else
{
uint8_t v___x_7193_; lean_object* v___x_7194_; lean_object* v___x_7195_; 
v___x_7193_ = lean_byte_array_fget(v_array_7160_, v___x_7189_);
lean_dec(v___x_7189_);
v___x_7194_ = lean_box(v___x_7193_);
v___x_7195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_7195_, 0, v___x_7194_);
v___y_7178_ = v___x_7195_;
goto v___jp_7177_;
}
v___jp_7168_:
{
lean_object* v___x_7170_; uint8_t v___x_7171_; 
v___x_7170_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat___redArg___closed__0));
v___x_7171_ = l_instBEqOption_beq___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt_spec__0(v___y_7169_, v___x_7170_);
lean_dec(v___y_7169_);
if (v___x_7171_ == 0)
{
lean_dec(v_i_7166_);
return v_b_7165_;
}
else
{
lean_object* v___x_7172_; lean_object* v___x_7173_; lean_object* v___x_7174_; 
v___x_7172_ = lean_unsigned_to_nat(2u);
v___x_7173_ = lean_nat_add(v_b_7165_, v___x_7172_);
lean_dec(v_b_7165_);
v___x_7174_ = lean_nat_add(v_i_7166_, v_step_7164_);
lean_dec(v_i_7166_);
v_b_7165_ = v___x_7173_;
v_i_7166_ = v___x_7174_;
goto _start;
}
}
v___jp_7177_:
{
lean_object* v___x_7179_; uint8_t v___x_7180_; 
v___x_7179_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat___redArg___closed__1));
v___x_7180_ = l_instBEqOption_beq___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt_spec__0(v___y_7178_, v___x_7179_);
lean_dec(v___y_7178_);
if (v___x_7180_ == 0)
{
lean_dec(v_i_7166_);
return v_b_7165_;
}
else
{
lean_object* v___x_7181_; lean_object* v___x_7182_; lean_object* v___x_7183_; uint8_t v___x_7184_; 
v___x_7181_ = lean_nat_add(v_idx_7161_, v_b_7165_);
v___x_7182_ = lean_nat_add(v___x_7181_, v___x_7176_);
lean_dec(v___x_7181_);
v___x_7183_ = lean_byte_array_size(v_array_7160_);
v___x_7184_ = lean_nat_dec_lt(v___x_7182_, v___x_7183_);
if (v___x_7184_ == 0)
{
lean_object* v___x_7185_; 
lean_dec(v___x_7182_);
v___x_7185_ = lean_box(0);
v___y_7169_ = v___x_7185_;
goto v___jp_7168_;
}
else
{
uint8_t v___x_7186_; lean_object* v___x_7187_; lean_object* v___x_7188_; 
v___x_7186_ = lean_byte_array_fget(v_array_7160_, v___x_7182_);
lean_dec(v___x_7182_);
v___x_7187_ = lean_box(v___x_7186_);
v___x_7188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_7188_, 0, v___x_7187_);
v___y_7169_ = v___x_7188_;
goto v___jp_7168_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat___redArg___boxed(lean_object* v_array_7196_, lean_object* v_idx_7197_, lean_object* v_start_7198_, lean_object* v_stop_7199_, lean_object* v_step_7200_, lean_object* v_b_7201_, lean_object* v_i_7202_){
_start:
{
lean_object* v_res_7203_; 
v_res_7203_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat___redArg(v_array_7196_, v_idx_7197_, v_start_7198_, v_stop_7199_, v_step_7200_, v_b_7201_, v_i_7202_);
lean_dec(v_step_7200_);
lean_dec(v_stop_7199_);
lean_dec(v_start_7198_);
lean_dec(v_idx_7197_);
lean_dec_ref(v_array_7196_);
return v_res_7203_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_leadingEmptyLineBytes(lean_object* v_config_7204_, lean_object* v_input_7205_){
_start:
{
lean_object* v_maxLeadingEmptyLines_7206_; lean_object* v___f_7207_; lean_object* v___f_7208_; lean_object* v_n_7209_; lean_object* v___x_7210_; lean_object* v___x_7211_; 
v_maxLeadingEmptyLines_7206_ = lean_ctor_get(v_config_7204_, 11);
v___f_7207_ = lean_ctor_get(v_input_7205_, 0);
v___f_7208_ = lean_ctor_get(v_input_7205_, 1);
v_n_7209_ = lean_unsigned_to_nat(0u);
v___x_7210_ = lean_unsigned_to_nat(1u);
v___x_7211_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat___redArg(v___f_7207_, v___f_7208_, v_n_7209_, v_maxLeadingEmptyLines_7206_, v___x_7210_, v_n_7209_, v_n_7209_);
return v___x_7211_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_leadingEmptyLineBytes___boxed(lean_object* v_config_7212_, lean_object* v_input_7213_){
_start:
{
lean_object* v_res_7214_; 
v_res_7214_ = l_Std_Http_Protocol_H1_leadingEmptyLineBytes(v_config_7212_, v_input_7213_);
lean_dec_ref(v_input_7213_);
lean_dec_ref(v_config_7212_);
return v_res_7214_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat(lean_object* v_array_7215_, lean_object* v_idx_7216_, lean_object* v_start_7217_, lean_object* v_stop_7218_, lean_object* v_step_7219_, lean_object* v_b_7220_, lean_object* v_i_7221_, lean_object* v_hs_7222_, lean_object* v_hl_7223_){
_start:
{
lean_object* v___x_7224_; 
v___x_7224_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat___redArg(v_array_7215_, v_idx_7216_, v_start_7217_, v_stop_7218_, v_step_7219_, v_b_7220_, v_i_7221_);
return v___x_7224_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat___boxed(lean_object* v_array_7225_, lean_object* v_idx_7226_, lean_object* v_start_7227_, lean_object* v_stop_7228_, lean_object* v_step_7229_, lean_object* v_b_7230_, lean_object* v_i_7231_, lean_object* v_hs_7232_, lean_object* v_hl_7233_){
_start:
{
lean_object* v_res_7234_; 
v_res_7234_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat(v_array_7225_, v_idx_7226_, v_start_7227_, v_stop_7228_, v_step_7229_, v_b_7230_, v_i_7231_, v_hs_7232_, v_hl_7233_);
lean_dec(v_step_7229_);
lean_dec(v_stop_7228_);
lean_dec(v_start_7227_);
lean_dec(v_idx_7226_);
lean_dec_ref(v_array_7225_);
return v_res_7234_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0(lean_object* v_input_7235_, lean_object* v_range_7236_, lean_object* v_b_7237_, lean_object* v_i_7238_, lean_object* v_hs_7239_, lean_object* v_hl_7240_){
_start:
{
lean_object* v___f_7241_; lean_object* v___f_7242_; lean_object* v___f_7243_; lean_object* v___f_7244_; lean_object* v___f_7245_; lean_object* v___x_7246_; 
v___f_7241_ = lean_ctor_get(v_input_7235_, 0);
v___f_7242_ = lean_ctor_get(v_input_7235_, 1);
v___f_7243_ = lean_ctor_get(v_range_7236_, 0);
v___f_7244_ = lean_ctor_get(v_range_7236_, 1);
v___f_7245_ = lean_ctor_get(v_range_7236_, 2);
v___x_7246_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___flat___redArg(v___f_7241_, v___f_7242_, v___f_7243_, v___f_7244_, v___f_7245_, v_b_7237_, v_i_7238_);
return v___x_7246_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0___boxed(lean_object* v_input_7247_, lean_object* v_range_7248_, lean_object* v_b_7249_, lean_object* v_i_7250_, lean_object* v_hs_7251_, lean_object* v_hl_7252_){
_start:
{
lean_object* v_res_7253_; 
v_res_7253_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Std_Http_Protocol_H1_leadingEmptyLineBytes_spec__0(v_input_7247_, v_range_7248_, v_b_7249_, v_i_7250_, v_hs_7251_, v_hl_7252_);
lean_dec_ref(v_range_7248_);
lean_dec_ref(v_input_7247_);
return v_res_7253_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_startsWithHead(lean_object* v_config_7269_, lean_object* v_input_7270_){
_start:
{
lean_object* v_array_7271_; lean_object* v_idx_7272_; lean_object* v___y_7274_; lean_object* v___x_7277_; lean_object* v_s_7278_; lean_object* v___x_7279_; lean_object* v___x_7280_; lean_object* v___x_7281_; uint8_t v___x_7282_; 
v_array_7271_ = lean_ctor_get(v_input_7270_, 0);
v_idx_7272_ = lean_ctor_get(v_input_7270_, 1);
v___x_7277_ = l_Std_Http_Protocol_H1_leadingEmptyLineBytes(v_config_7269_, v_input_7270_);
v_s_7278_ = lean_nat_add(v_idx_7272_, v___x_7277_);
v___x_7279_ = lean_unsigned_to_nat(4u);
v___x_7280_ = lean_nat_add(v_s_7278_, v___x_7279_);
v___x_7281_ = lean_byte_array_size(v_array_7271_);
v___x_7282_ = lean_nat_dec_lt(v___x_7280_, v___x_7281_);
if (v___x_7282_ == 0)
{
lean_object* v___y_7284_; lean_object* v___y_7292_; lean_object* v___y_7303_; lean_object* v___y_7314_; uint8_t v___x_7324_; 
lean_dec(v___x_7277_);
v___x_7324_ = lean_nat_dec_lt(v_s_7278_, v___x_7281_);
if (v___x_7324_ == 0)
{
lean_object* v___x_7325_; 
v___x_7325_ = lean_box(0);
v___y_7314_ = v___x_7325_;
goto v___jp_7313_;
}
else
{
uint8_t v___x_7326_; lean_object* v___x_7327_; lean_object* v___x_7328_; 
v___x_7326_ = lean_byte_array_fget(v_array_7271_, v_s_7278_);
v___x_7327_ = lean_box(v___x_7326_);
v___x_7328_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_7328_, 0, v___x_7327_);
v___y_7314_ = v___x_7328_;
goto v___jp_7313_;
}
v___jp_7283_:
{
lean_object* v___x_7285_; uint8_t v___x_7286_; 
v___x_7285_ = ((lean_object*)(l_Std_Http_Protocol_H1_startsWithHead___closed__1));
v___x_7286_ = l_instBEqOption_beq___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt_spec__0(v___y_7284_, v___x_7285_);
lean_dec(v___y_7284_);
if (v___x_7286_ == 0)
{
lean_dec(v___x_7280_);
return v___x_7286_;
}
else
{
if (v___x_7282_ == 0)
{
lean_object* v___x_7287_; 
lean_dec(v___x_7280_);
v___x_7287_ = lean_box(0);
v___y_7274_ = v___x_7287_;
goto v___jp_7273_;
}
else
{
uint8_t v___x_7288_; lean_object* v___x_7289_; lean_object* v___x_7290_; 
v___x_7288_ = lean_byte_array_fget(v_array_7271_, v___x_7280_);
lean_dec(v___x_7280_);
v___x_7289_ = lean_box(v___x_7288_);
v___x_7290_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_7290_, 0, v___x_7289_);
v___y_7274_ = v___x_7290_;
goto v___jp_7273_;
}
}
}
v___jp_7291_:
{
lean_object* v___x_7293_; uint8_t v___x_7294_; 
v___x_7293_ = ((lean_object*)(l_Std_Http_Protocol_H1_startsWithHead___closed__2));
v___x_7294_ = l_instBEqOption_beq___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt_spec__0(v___y_7292_, v___x_7293_);
lean_dec(v___y_7292_);
if (v___x_7294_ == 0)
{
lean_dec(v___x_7280_);
lean_dec(v_s_7278_);
return v___x_7294_;
}
else
{
lean_object* v___x_7295_; lean_object* v___x_7296_; uint8_t v___x_7297_; 
v___x_7295_ = lean_unsigned_to_nat(3u);
v___x_7296_ = lean_nat_add(v_s_7278_, v___x_7295_);
lean_dec(v_s_7278_);
v___x_7297_ = lean_nat_dec_lt(v___x_7296_, v___x_7281_);
if (v___x_7297_ == 0)
{
lean_object* v___x_7298_; 
lean_dec(v___x_7296_);
v___x_7298_ = lean_box(0);
v___y_7284_ = v___x_7298_;
goto v___jp_7283_;
}
else
{
uint8_t v___x_7299_; lean_object* v___x_7300_; lean_object* v___x_7301_; 
v___x_7299_ = lean_byte_array_fget(v_array_7271_, v___x_7296_);
lean_dec(v___x_7296_);
v___x_7300_ = lean_box(v___x_7299_);
v___x_7301_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_7301_, 0, v___x_7300_);
v___y_7284_ = v___x_7301_;
goto v___jp_7283_;
}
}
}
v___jp_7302_:
{
lean_object* v___x_7304_; uint8_t v___x_7305_; 
v___x_7304_ = ((lean_object*)(l_Std_Http_Protocol_H1_startsWithHead___closed__3));
v___x_7305_ = l_instBEqOption_beq___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt_spec__0(v___y_7303_, v___x_7304_);
lean_dec(v___y_7303_);
if (v___x_7305_ == 0)
{
lean_dec(v___x_7280_);
lean_dec(v_s_7278_);
return v___x_7305_;
}
else
{
lean_object* v___x_7306_; lean_object* v___x_7307_; uint8_t v___x_7308_; 
v___x_7306_ = lean_unsigned_to_nat(2u);
v___x_7307_ = lean_nat_add(v_s_7278_, v___x_7306_);
v___x_7308_ = lean_nat_dec_lt(v___x_7307_, v___x_7281_);
if (v___x_7308_ == 0)
{
lean_object* v___x_7309_; 
lean_dec(v___x_7307_);
v___x_7309_ = lean_box(0);
v___y_7292_ = v___x_7309_;
goto v___jp_7291_;
}
else
{
uint8_t v___x_7310_; lean_object* v___x_7311_; lean_object* v___x_7312_; 
v___x_7310_ = lean_byte_array_fget(v_array_7271_, v___x_7307_);
lean_dec(v___x_7307_);
v___x_7311_ = lean_box(v___x_7310_);
v___x_7312_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_7312_, 0, v___x_7311_);
v___y_7292_ = v___x_7312_;
goto v___jp_7291_;
}
}
}
v___jp_7313_:
{
lean_object* v___x_7315_; uint8_t v___x_7316_; 
v___x_7315_ = ((lean_object*)(l_Std_Http_Protocol_H1_startsWithHead___closed__4));
v___x_7316_ = l_instBEqOption_beq___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt_spec__0(v___y_7314_, v___x_7315_);
lean_dec(v___y_7314_);
if (v___x_7316_ == 0)
{
lean_dec(v___x_7280_);
lean_dec(v_s_7278_);
return v___x_7316_;
}
else
{
lean_object* v___x_7317_; lean_object* v___x_7318_; uint8_t v___x_7319_; 
v___x_7317_ = lean_unsigned_to_nat(1u);
v___x_7318_ = lean_nat_add(v_s_7278_, v___x_7317_);
v___x_7319_ = lean_nat_dec_lt(v___x_7318_, v___x_7281_);
if (v___x_7319_ == 0)
{
lean_object* v___x_7320_; 
lean_dec(v___x_7318_);
v___x_7320_ = lean_box(0);
v___y_7303_ = v___x_7320_;
goto v___jp_7302_;
}
else
{
uint8_t v___x_7321_; lean_object* v___x_7322_; lean_object* v___x_7323_; 
v___x_7321_ = lean_byte_array_fget(v_array_7271_, v___x_7318_);
lean_dec(v___x_7318_);
v___x_7322_ = lean_box(v___x_7321_);
v___x_7323_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_7323_, 0, v___x_7322_);
v___y_7303_ = v___x_7323_;
goto v___jp_7302_;
}
}
}
}
else
{
uint8_t v___x_7329_; lean_object* v___x_7330_; lean_object* v___x_7331_; lean_object* v___x_7332_; uint8_t v___x_7333_; 
lean_dec(v___x_7280_);
v___x_7329_ = lean_byte_array_fget(v_array_7271_, v_s_7278_);
lean_dec(v_s_7278_);
v___x_7330_ = lean_box(v___x_7329_);
v___x_7331_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_7331_, 0, v___x_7330_);
v___x_7332_ = ((lean_object*)(l_Std_Http_Protocol_H1_startsWithHead___closed__4));
v___x_7333_ = l_instBEqOption_beq___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt_spec__0(v___x_7331_, v___x_7332_);
lean_dec_ref_known(v___x_7331_, 1);
if (v___x_7333_ == 0)
{
lean_dec(v___x_7277_);
return v___x_7333_;
}
else
{
size_t v___x_7334_; size_t v___x_7335_; size_t v___x_7336_; size_t v___x_7337_; size_t v___x_7338_; uint8_t v___x_7339_; lean_object* v___x_7340_; lean_object* v___x_7341_; lean_object* v___x_7342_; uint8_t v___x_7343_; 
v___x_7334_ = lean_usize_of_nat(v_idx_7272_);
v___x_7335_ = lean_usize_of_nat(v___x_7277_);
lean_dec(v___x_7277_);
v___x_7336_ = lean_usize_add(v___x_7334_, v___x_7335_);
v___x_7337_ = ((size_t)1ULL);
v___x_7338_ = lean_usize_add(v___x_7336_, v___x_7337_);
v___x_7339_ = lean_byte_array_uget(v_array_7271_, v___x_7338_);
v___x_7340_ = lean_box(v___x_7339_);
v___x_7341_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_7341_, 0, v___x_7340_);
v___x_7342_ = ((lean_object*)(l_Std_Http_Protocol_H1_startsWithHead___closed__3));
v___x_7343_ = l_instBEqOption_beq___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt_spec__0(v___x_7341_, v___x_7342_);
lean_dec_ref_known(v___x_7341_, 1);
if (v___x_7343_ == 0)
{
return v___x_7343_;
}
else
{
size_t v___x_7344_; size_t v___x_7345_; uint8_t v___x_7346_; lean_object* v___x_7347_; lean_object* v___x_7348_; lean_object* v___x_7349_; uint8_t v___x_7350_; 
v___x_7344_ = ((size_t)2ULL);
v___x_7345_ = lean_usize_add(v___x_7336_, v___x_7344_);
v___x_7346_ = lean_byte_array_uget(v_array_7271_, v___x_7345_);
v___x_7347_ = lean_box(v___x_7346_);
v___x_7348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_7348_, 0, v___x_7347_);
v___x_7349_ = ((lean_object*)(l_Std_Http_Protocol_H1_startsWithHead___closed__2));
v___x_7350_ = l_instBEqOption_beq___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt_spec__0(v___x_7348_, v___x_7349_);
lean_dec_ref_known(v___x_7348_, 1);
if (v___x_7350_ == 0)
{
return v___x_7350_;
}
else
{
size_t v___x_7351_; size_t v___x_7352_; uint8_t v___x_7353_; lean_object* v___x_7354_; lean_object* v___x_7355_; lean_object* v___x_7356_; uint8_t v___x_7357_; 
v___x_7351_ = ((size_t)3ULL);
v___x_7352_ = lean_usize_add(v___x_7336_, v___x_7351_);
v___x_7353_ = lean_byte_array_uget(v_array_7271_, v___x_7352_);
v___x_7354_ = lean_box(v___x_7353_);
v___x_7355_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_7355_, 0, v___x_7354_);
v___x_7356_ = ((lean_object*)(l_Std_Http_Protocol_H1_startsWithHead___closed__1));
v___x_7357_ = l_instBEqOption_beq___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt_spec__0(v___x_7355_, v___x_7356_);
lean_dec_ref_known(v___x_7355_, 1);
if (v___x_7357_ == 0)
{
return v___x_7357_;
}
else
{
size_t v___x_7358_; size_t v___x_7359_; uint8_t v___x_7360_; lean_object* v___x_7361_; lean_object* v___x_7362_; 
v___x_7358_ = ((size_t)4ULL);
v___x_7359_ = lean_usize_add(v___x_7336_, v___x_7358_);
v___x_7360_ = lean_byte_array_uget(v_array_7271_, v___x_7359_);
v___x_7361_ = lean_box(v___x_7360_);
v___x_7362_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_7362_, 0, v___x_7361_);
v___y_7274_ = v___x_7362_;
goto v___jp_7273_;
}
}
}
}
}
v___jp_7273_:
{
lean_object* v___x_7275_; uint8_t v___x_7276_; 
v___x_7275_ = ((lean_object*)(l_Std_Http_Protocol_H1_startsWithHead___closed__0));
v___x_7276_ = l_instBEqOption_beq___at___00__private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_bytesAt_spec__0(v___y_7274_, v___x_7275_);
lean_dec(v___y_7274_);
return v___x_7276_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_startsWithHead___boxed(lean_object* v_config_7363_, lean_object* v_input_7364_){
_start:
{
uint8_t v_res_7365_; lean_object* v_r_7366_; 
v_res_7365_ = l_Std_Http_Protocol_H1_startsWithHead(v_config_7363_, v_input_7364_);
lean_dec_ref(v_input_7364_);
lean_dec_ref(v_config_7363_);
v_r_7366_ = lean_box(v_res_7365_);
return v_r_7366_;
}
}
lean_object* runtime_initialize_Std_Internal_Parsec(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Parsec_ByteArray(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Protocol_H1_Config(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Lossy(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Protocol_H1_Parser(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Internal_Parsec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Parsec_ByteArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Protocol_H1_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Lossy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Std_Http_Protocol_H1_maxChunkSizeDigits = _init_l_Std_Http_Protocol_H1_maxChunkSizeDigits();
lean_mark_persistent(l_Std_Http_Protocol_H1_maxChunkSizeDigits);
l_Std_Http_Protocol_H1_maxMethodLength = _init_l_Std_Http_Protocol_H1_maxMethodLength();
lean_mark_persistent(l_Std_Http_Protocol_H1_maxMethodLength);
l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength = _init_l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength();
lean_mark_persistent(l___private_Std_Http_Protocol_H1_Parser_0__Std_Http_Protocol_H1_methodsByLength);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Protocol_H1_Parser(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Internal_Parsec(uint8_t builtin);
lean_object* initialize_Std_Http_Data(uint8_t builtin);
lean_object* initialize_Std_Internal_Parsec_ByteArray(uint8_t builtin);
lean_object* initialize_Std_Http_Protocol_H1_Config(uint8_t builtin);
lean_object* initialize_Init_Data_String_Lossy(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Protocol_H1_Parser(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Internal_Parsec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_Parsec_ByteArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Protocol_H1_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Lossy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Protocol_H1_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Protocol_H1_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Protocol_H1_Parser(builtin);
}
#ifdef __cplusplus
}
#endif
