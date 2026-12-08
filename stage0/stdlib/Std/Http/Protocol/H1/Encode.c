// Lean compiler output
// Module: Std.Http.Protocol.H1.Encode
// Imports: import Init.Data.Array public import Std.Http.Data public import Std.Http.Internal public import Std.Http.Protocol.H1.Message public import Std.Http.Protocol.H1.Rules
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
typedef struct lean_struct_o_u8_o { lean_object* f0; uint8_t f1; lean_object* f2; } lean_struct_o_u8_o;
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t l_Std_Http_instBEqVersion_beq(uint8_t, uint8_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Std_Http_Header_Connection_parse(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Std_Http_Header_Name_connection;
lean_object* lean_byte_array_push(lean_object*, uint8_t);
uint8_t l_Std_Http_instBEqStatus_beq(lean_object*, lean_object*);
extern lean_object* l_Std_Http_Header_Name_transferEncoding;
lean_object* l_Std_Http_Header_TransferEncoding_finalCodingIsChunked_x3f(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_Std_Http_Header_Value_ofString_x3f(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Std_Http_Internal_appendFieldLine(lean_object*, lean_object*, lean_object*);
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Std_Http_Internal_appendNat(lean_object*, lean_object*);
uint16_t l_Std_Http_Status_toCode(lean_object*);
lean_object* lean_uint16_to_nat(uint16_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
extern lean_object* l_Std_Http_Header_Name_server;
extern lean_object* l_Std_Http_Header_Name_contentLength;
lean_object* l_Std_Http_Headers_fold___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Std_Http_Header_Name_date;
lean_object* lean_mk_empty_byte_array(lean_object*);
lean_object* l_Std_Http_Status_reasonPhrase(lean_object*);
extern lean_object* l_Std_Http_Header_Name_contentType;
extern lean_object* l_Std_Http_Header_Name_userAgent;
lean_object* l_Std_Http_URI_Query_formatOption(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Std_Http_URI_Path_render(lean_object*, uint8_t, uint8_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_uv_ntop_v4(lean_object*);
lean_object* lean_uv_ntop_v6(lean_object*);
uint8_t l_Std_Http_Body_instBEqLength_beq(lean_object*, lean_object*);
uint8_t l_Std_Http_Method_anticipatesContent(uint8_t);
lean_object* l_Std_Http_Protocol_H1_Message_Head_headers(uint8_t, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_Http_Protocol_H1_Encode_chunkedCodings_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_Http_Protocol_H1_Encode_chunkedCodings_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Protocol_H1_Encode_chunkedCodings_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Protocol_H1_Encode_chunkedCodings_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_chunkedCodings_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_chunkedCodings_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__0_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "chunked"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__1 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__1_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__2 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__2_value;
static const lean_array_object l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__3 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__3_value;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_chunkedCodings(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_chunkedCodings___boxed(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "close"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "keep-alive"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_connectionTokens(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_connectionTokens___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Http_Protocol_H1_Encode_okStatusLine___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "HTTP/1.1 200 OK\r\n"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_okStatusLine___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_okStatusLine___closed__0_value;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_okStatusLine___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_okStatusLine___closed__1;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_okStatusLine;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_contentLengthPrefix___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Content-Length: "};
static const lean_object* l_Std_Http_Protocol_H1_Encode_contentLengthPrefix___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_contentLengthPrefix___closed__0_value;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_contentLengthPrefix___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_contentLengthPrefix___closed__1;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_contentLengthPrefix;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeServerHead_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeServerHead_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeServerHead_spec__1(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeServerHead_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__0;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Connection: "};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__1 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__1_value;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__2;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__3;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\r\n"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__4 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__4_value;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__5;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__6;
static const lean_closure_object l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Protocol_H1_Encode_encodeServerHead___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__7 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__7_value;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__8;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__9;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__10;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__11;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "HTTP/1.1"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__12 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__12_value;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__13;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__14;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__15;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__16;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "200 OK"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__17 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__17_value;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__18;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__19;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__20;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__21;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Http_Protocol_H1_Encode_errorContent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 72, .m_capacity = 72, .m_length = 71, .m_data = "HTTP Version Not Supported: this server supports HTTP/1.0 and HTTP/1.1\n"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_errorContent___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_errorContent___closed__0_value;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_errorContent___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_errorContent___closed__1;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_errorContent___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_errorContent___closed__2 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_errorContent___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_errorContent(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_errorContent___boxed(lean_object*);
static const lean_string_object l_Std_Http_Protocol_H1_Encode_errorHead___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "text/plain; charset=utf-8"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_errorHead___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_errorHead___closed__0_value;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_errorHead___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_errorHead___closed__1;
LEAN_EXPORT lean_struct_o_u8_o l_Std_Http_Protocol_H1_Encode_errorHead___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_errorHead(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_errorHead___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___lam__0(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeClientHead_spec__1(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeClientHead_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeClientHead_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeClientHead_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "HTTP/1.0"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__0_value;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__1;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__2;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "HTTP/2.0"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__3 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__3_value;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__4;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__5;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "HTTP/3.0"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__6 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__6_value;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__7;
static lean_once_cell_t l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__8;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__9 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__9_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__10 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__10_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__11 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__11_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "//"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__12 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__12_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__13 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__13_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__14 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__14_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "*"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__15 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__15_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ACL"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__16 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__16_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "BASELINE-CONTROL"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__17 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__17_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "BIND"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__18 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__18_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "CHECKIN"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__19 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__19_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "CHECKOUT"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__20 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__20_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "CONNECT"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__21 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__21_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COPY"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__22 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__22_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "DELETE"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__23 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__23_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "GET"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__24 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__24_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HEAD"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__25 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__25_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "LABEL"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__26 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__26_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LINK"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__27 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__27_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LOCK"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__28 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__28_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "MERGE"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__29 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__29_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "MKACTIVITY"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__30 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__30_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "MKCALENDAR"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__31 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__31_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "MKCOL"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__32 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__32_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "MKREDIRECTREF"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__33 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__33_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "MKWORKSPACE"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__34 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__34_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "MOVE"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__35 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__35_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "OPTIONS"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__36 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__36_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "ORDERPATCH"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__37 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__37_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "PATCH"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__38 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__38_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "POST"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__39 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__39_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "PRI"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__40 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__40_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "PROPFIND"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__41 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__41_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "PROPPATCH"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__42 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__42_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "PUT"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__43 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__43_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "QUERY"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__44 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__44_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "REBIND"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__45 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__45_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "REPORT"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__46 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__46_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "SEARCH"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__47 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__47_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "TRACE"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__48 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__48_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UNBIND"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__49 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__49_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "UNCHECKOUT"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__50 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__50_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UNLINK"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__51 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__51_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UNLOCK"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__52 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__52_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UPDATE"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__53 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__53_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "UPDATEREDIRECTREF"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__54 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__54_value;
static const lean_string_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "VERSION-CONTROL"};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__55 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__55_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__56 = (const lean_object*)&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__56_value;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_Http_Protocol_H1_Encode_chunkedCodings_spec__0(lean_object* v_x_1_, lean_object* v_x_2_){
_start:
{
if (lean_obj_tag(v_x_1_) == 0)
{
if (lean_obj_tag(v_x_2_) == 0)
{
uint8_t v___x_3_; 
v___x_3_ = 1;
return v___x_3_;
}
else
{
uint8_t v___x_4_; 
v___x_4_ = 0;
return v___x_4_;
}
}
else
{
if (lean_obj_tag(v_x_2_) == 0)
{
uint8_t v___x_5_; 
v___x_5_ = 0;
return v___x_5_;
}
else
{
lean_object* v_val_6_; uint8_t v___x_7_; 
v_val_6_ = lean_ctor_get(v_x_2_, 0);
v___x_7_ = lean_unbox(v_val_6_);
if (v___x_7_ == 0)
{
lean_object* v_val_8_; uint8_t v___x_9_; 
v_val_8_ = lean_ctor_get(v_x_1_, 0);
v___x_9_ = lean_unbox(v_val_8_);
if (v___x_9_ == 0)
{
uint8_t v___x_10_; 
v___x_10_ = 1;
return v___x_10_;
}
else
{
uint8_t v___x_11_; 
v___x_11_ = lean_unbox(v_val_6_);
return v___x_11_;
}
}
else
{
lean_object* v_val_12_; uint8_t v___x_13_; 
v_val_12_ = lean_ctor_get(v_x_1_, 0);
v___x_13_ = lean_unbox(v_val_12_);
return v___x_13_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_Http_Protocol_H1_Encode_chunkedCodings_spec__0___boxed(lean_object* v_x_14_, lean_object* v_x_15_){
_start:
{
uint8_t v_res_16_; lean_object* v_r_17_; 
v_res_16_ = l_instBEqOption_beq___at___00Std_Http_Protocol_H1_Encode_chunkedCodings_spec__0(v_x_14_, v_x_15_);
lean_dec(v_x_15_);
lean_dec(v_x_14_);
v_r_17_ = lean_box(v_res_16_);
return v_r_17_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Protocol_H1_Encode_chunkedCodings_spec__1(size_t v_sz_18_, size_t v_i_19_, lean_object* v_bs_20_){
_start:
{
uint8_t v___x_21_; 
v___x_21_ = lean_usize_dec_lt(v_i_19_, v_sz_18_);
if (v___x_21_ == 0)
{
return v_bs_20_;
}
else
{
lean_object* v_v_22_; lean_object* v___x_23_; lean_object* v_bs_x27_24_; size_t v___x_25_; size_t v___x_26_; lean_object* v___x_27_; 
v_v_22_ = lean_array_uget(v_bs_20_, v_i_19_);
v___x_23_ = lean_unsigned_to_nat(0u);
v_bs_x27_24_ = lean_array_uset(v_bs_20_, v_i_19_, v___x_23_);
v___x_25_ = ((size_t)1ULL);
v___x_26_ = lean_usize_add(v_i_19_, v___x_25_);
v___x_27_ = lean_array_uset(v_bs_x27_24_, v_i_19_, v_v_22_);
v_i_19_ = v___x_26_;
v_bs_20_ = v___x_27_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Protocol_H1_Encode_chunkedCodings_spec__1___boxed(lean_object* v_sz_29_, lean_object* v_i_30_, lean_object* v_bs_31_){
_start:
{
size_t v_sz_boxed_32_; size_t v_i_boxed_33_; lean_object* v_res_34_; 
v_sz_boxed_32_ = lean_unbox_usize(v_sz_29_);
lean_dec(v_sz_29_);
v_i_boxed_33_ = lean_unbox_usize(v_i_30_);
lean_dec(v_i_30_);
v_res_34_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Protocol_H1_Encode_chunkedCodings_spec__1(v_sz_boxed_32_, v_i_boxed_33_, v_bs_31_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_chunkedCodings_spec__2(lean_object* v_as_35_, size_t v_i_36_, size_t v_stop_37_, lean_object* v_b_38_){
_start:
{
uint8_t v___x_39_; 
v___x_39_ = lean_usize_dec_eq(v_i_36_, v_stop_37_);
if (v___x_39_ == 0)
{
lean_object* v___x_40_; lean_object* v_fst_41_; lean_object* v_snd_42_; lean_object* v___y_44_; lean_object* v___x_48_; uint8_t v___x_49_; 
v___x_40_ = lean_array_uget_borrowed(v_as_35_, v_i_36_);
v_fst_41_ = lean_ctor_get(v___x_40_, 0);
v_snd_42_ = lean_ctor_get(v___x_40_, 1);
v___x_48_ = l_Std_Http_Header_Name_transferEncoding;
v___x_49_ = lean_string_dec_eq(v_fst_41_, v___x_48_);
if (v___x_49_ == 0)
{
v___y_44_ = v_b_38_;
goto v___jp_43_;
}
else
{
lean_object* v___x_50_; 
lean_inc(v_snd_42_);
v___x_50_ = lean_array_push(v_b_38_, v_snd_42_);
v___y_44_ = v___x_50_;
goto v___jp_43_;
}
v___jp_43_:
{
size_t v___x_45_; size_t v___x_46_; 
v___x_45_ = ((size_t)1ULL);
v___x_46_ = lean_usize_add(v_i_36_, v___x_45_);
v_i_36_ = v___x_46_;
v_b_38_ = v___y_44_;
goto _start;
}
}
else
{
return v_b_38_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_chunkedCodings_spec__2___boxed(lean_object* v_as_51_, lean_object* v_i_52_, lean_object* v_stop_53_, lean_object* v_b_54_){
_start:
{
size_t v_i_boxed_55_; size_t v_stop_boxed_56_; lean_object* v_res_57_; 
v_i_boxed_55_ = lean_unbox_usize(v_i_52_);
lean_dec(v_i_52_);
v_stop_boxed_56_ = lean_unbox_usize(v_stop_53_);
lean_dec(v_stop_53_);
v_res_57_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_chunkedCodings_spec__2(v_as_51_, v_i_boxed_55_, v_stop_boxed_56_, v_b_54_);
lean_dec_ref(v_as_51_);
return v_res_57_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_chunkedCodings(lean_object* v_headers_65_){
_start:
{
lean_object* v___y_67_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; uint8_t v___x_91_; 
v___x_88_ = lean_unsigned_to_nat(0u);
v___x_89_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__3));
v___x_90_ = lean_array_get_size(v_headers_65_);
v___x_91_ = lean_nat_dec_lt(v___x_88_, v___x_90_);
if (v___x_91_ == 0)
{
v___y_67_ = v___x_89_;
goto v___jp_66_;
}
else
{
size_t v___x_92_; size_t v___x_93_; lean_object* v___x_94_; 
v___x_92_ = ((size_t)0ULL);
v___x_93_ = lean_usize_of_nat(v___x_90_);
v___x_94_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_chunkedCodings_spec__2(v_headers_65_, v___x_92_, v___x_93_, v___x_89_);
v___y_67_ = v___x_94_;
goto v___jp_66_;
}
v___jp_66_:
{
lean_object* v___x_68_; lean_object* v___x_69_; uint8_t v___x_70_; 
v___x_68_ = lean_array_get_size(v___y_67_);
v___x_69_ = lean_unsigned_to_nat(0u);
v___x_70_ = lean_nat_dec_eq(v___x_68_, v___x_69_);
if (v___x_70_ == 0)
{
lean_object* v___x_71_; lean_object* v___x_72_; uint8_t v___x_73_; 
v___x_71_ = l_Std_Http_Header_TransferEncoding_finalCodingIsChunked_x3f(v___y_67_);
v___x_72_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__0));
v___x_73_ = l_instBEqOption_beq___at___00Std_Http_Protocol_H1_Encode_chunkedCodings_spec__0(v___x_71_, v___x_72_);
lean_dec(v___x_71_);
if (v___x_73_ == 0)
{
lean_object* v___x_74_; 
lean_dec_ref(v___y_67_);
v___x_74_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__1));
return v___x_74_;
}
else
{
lean_object* v___x_75_; uint8_t v___x_76_; 
v___x_75_ = lean_unsigned_to_nat(1u);
v___x_76_ = lean_nat_dec_eq(v___x_68_, v___x_75_);
if (v___x_76_ == 0)
{
lean_object* v___x_77_; size_t v_sz_78_; size_t v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v_combined_82_; lean_object* v___x_83_; 
v___x_77_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__2));
v_sz_78_ = lean_array_size(v___y_67_);
v___x_79_ = ((size_t)0ULL);
v___x_80_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Protocol_H1_Encode_chunkedCodings_spec__1(v_sz_78_, v___x_79_, v___y_67_);
v___x_81_ = lean_array_to_list(v___x_80_);
v_combined_82_ = l_String_intercalate(v___x_77_, v___x_81_);
v___x_83_ = l_Std_Http_Header_Value_ofString_x3f(v_combined_82_);
if (lean_obj_tag(v___x_83_) == 0)
{
lean_object* v___x_84_; 
v___x_84_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__1));
return v___x_84_;
}
else
{
lean_object* v_val_85_; 
v_val_85_ = lean_ctor_get(v___x_83_, 0);
lean_inc(v_val_85_);
lean_dec_ref_known(v___x_83_, 1);
return v_val_85_;
}
}
else
{
lean_object* v___x_86_; 
v___x_86_ = lean_array_fget(v___y_67_, v___x_69_);
lean_dec_ref(v___y_67_);
return v___x_86_;
}
}
}
else
{
lean_object* v___x_87_; 
lean_dec_ref(v___y_67_);
v___x_87_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__1));
return v___x_87_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_chunkedCodings___boxed(lean_object* v_headers_95_){
_start:
{
lean_object* v_res_96_; 
v_res_96_ = l_Std_Http_Protocol_H1_Encode_chunkedCodings(v_headers_95_);
lean_dec_ref(v_headers_95_);
return v_res_96_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__0(lean_object* v_as_99_, size_t v_i_100_, size_t v_stop_101_, lean_object* v_b_102_){
_start:
{
uint8_t v___x_103_; 
v___x_103_ = lean_usize_dec_eq(v_i_100_, v_stop_101_);
if (v___x_103_ == 0)
{
lean_object* v___y_105_; lean_object* v___x_109_; lean_object* v___x_110_; uint8_t v___x_111_; 
v___x_109_ = lean_array_uget_borrowed(v_as_99_, v_i_100_);
v___x_110_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__0___closed__0));
v___x_111_ = lean_string_dec_eq(v___x_109_, v___x_110_);
if (v___x_111_ == 0)
{
lean_object* v___x_112_; uint8_t v___x_113_; 
v___x_112_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__0___closed__1));
v___x_113_ = lean_string_dec_eq(v___x_109_, v___x_112_);
if (v___x_113_ == 0)
{
lean_object* v___x_114_; 
lean_inc(v___x_109_);
v___x_114_ = lean_array_push(v_b_102_, v___x_109_);
v___y_105_ = v___x_114_;
goto v___jp_104_;
}
else
{
v___y_105_ = v_b_102_;
goto v___jp_104_;
}
}
else
{
v___y_105_ = v_b_102_;
goto v___jp_104_;
}
v___jp_104_:
{
size_t v___x_106_; size_t v___x_107_; 
v___x_106_ = ((size_t)1ULL);
v___x_107_ = lean_usize_add(v_i_100_, v___x_106_);
v_i_100_ = v___x_107_;
v_b_102_ = v___y_105_;
goto _start;
}
}
else
{
return v_b_102_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__0___boxed(lean_object* v_as_115_, lean_object* v_i_116_, lean_object* v_stop_117_, lean_object* v_b_118_){
_start:
{
size_t v_i_boxed_119_; size_t v_stop_boxed_120_; lean_object* v_res_121_; 
v_i_boxed_119_ = lean_unbox_usize(v_i_116_);
lean_dec(v_i_116_);
v_stop_boxed_120_ = lean_unbox_usize(v_stop_117_);
lean_dec(v_stop_117_);
v_res_121_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__0(v_as_115_, v_i_boxed_119_, v_stop_boxed_120_, v_b_118_);
lean_dec_ref(v_as_115_);
return v_res_121_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__1(lean_object* v_as_122_, size_t v_i_123_, size_t v_stop_124_, lean_object* v_b_125_){
_start:
{
uint8_t v___x_126_; 
v___x_126_ = lean_usize_dec_eq(v_i_123_, v_stop_124_);
if (v___x_126_ == 0)
{
lean_object* v___y_128_; lean_object* v___x_132_; lean_object* v___x_133_; 
v___x_132_ = lean_array_uget_borrowed(v_as_122_, v_i_123_);
v___x_133_ = l_Std_Http_Header_Connection_parse(v___x_132_);
if (lean_obj_tag(v___x_133_) == 0)
{
v___y_128_ = v_b_125_;
goto v___jp_127_;
}
else
{
lean_object* v_val_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; uint8_t v___x_138_; 
v_val_134_ = lean_ctor_get(v___x_133_, 0);
lean_inc(v_val_134_);
lean_dec_ref_known(v___x_133_, 1);
v___x_135_ = lean_unsigned_to_nat(0u);
v___x_136_ = lean_array_get_size(v_val_134_);
v___x_137_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__3));
v___x_138_ = lean_nat_dec_lt(v___x_135_, v___x_136_);
if (v___x_138_ == 0)
{
lean_object* v___x_139_; 
lean_dec(v_val_134_);
v___x_139_ = l_Array_append___redArg(v_b_125_, v___x_137_);
v___y_128_ = v___x_139_;
goto v___jp_127_;
}
else
{
size_t v___x_140_; size_t v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; 
v___x_140_ = ((size_t)0ULL);
v___x_141_ = lean_usize_of_nat(v___x_136_);
v___x_142_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__0(v_val_134_, v___x_140_, v___x_141_, v___x_137_);
lean_dec(v_val_134_);
v___x_143_ = l_Array_append___redArg(v_b_125_, v___x_142_);
lean_dec_ref(v___x_142_);
v___y_128_ = v___x_143_;
goto v___jp_127_;
}
}
v___jp_127_:
{
size_t v___x_129_; size_t v___x_130_; 
v___x_129_ = ((size_t)1ULL);
v___x_130_ = lean_usize_add(v_i_123_, v___x_129_);
v_i_123_ = v___x_130_;
v_b_125_ = v___y_128_;
goto _start;
}
}
else
{
return v_b_125_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__1___boxed(lean_object* v_as_144_, lean_object* v_i_145_, lean_object* v_stop_146_, lean_object* v_b_147_){
_start:
{
size_t v_i_boxed_148_; size_t v_stop_boxed_149_; lean_object* v_res_150_; 
v_i_boxed_148_ = lean_unbox_usize(v_i_145_);
lean_dec(v_i_145_);
v_stop_boxed_149_ = lean_unbox_usize(v_stop_146_);
lean_dec(v_stop_146_);
v_res_150_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__1(v_as_144_, v_i_boxed_148_, v_stop_boxed_149_, v_b_147_);
lean_dec_ref(v_as_144_);
return v_res_150_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__2(lean_object* v_as_151_, size_t v_i_152_, size_t v_stop_153_, lean_object* v_b_154_){
_start:
{
uint8_t v___x_155_; 
v___x_155_ = lean_usize_dec_eq(v_i_152_, v_stop_153_);
if (v___x_155_ == 0)
{
lean_object* v___x_156_; lean_object* v_fst_157_; lean_object* v_snd_158_; lean_object* v___y_160_; lean_object* v___x_164_; uint8_t v___x_165_; 
v___x_156_ = lean_array_uget_borrowed(v_as_151_, v_i_152_);
v_fst_157_ = lean_ctor_get(v___x_156_, 0);
v_snd_158_ = lean_ctor_get(v___x_156_, 1);
v___x_164_ = l_Std_Http_Header_Name_connection;
v___x_165_ = lean_string_dec_eq(v_fst_157_, v___x_164_);
if (v___x_165_ == 0)
{
v___y_160_ = v_b_154_;
goto v___jp_159_;
}
else
{
lean_object* v___x_166_; 
lean_inc(v_snd_158_);
v___x_166_ = lean_array_push(v_b_154_, v_snd_158_);
v___y_160_ = v___x_166_;
goto v___jp_159_;
}
v___jp_159_:
{
size_t v___x_161_; size_t v___x_162_; 
v___x_161_ = ((size_t)1ULL);
v___x_162_ = lean_usize_add(v_i_152_, v___x_161_);
v_i_152_ = v___x_162_;
v_b_154_ = v___y_160_;
goto _start;
}
}
else
{
return v_b_154_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__2___boxed(lean_object* v_as_167_, lean_object* v_i_168_, lean_object* v_stop_169_, lean_object* v_b_170_){
_start:
{
size_t v_i_boxed_171_; size_t v_stop_boxed_172_; lean_object* v_res_173_; 
v_i_boxed_171_ = lean_unbox_usize(v_i_168_);
lean_dec(v_i_168_);
v_stop_boxed_172_ = lean_unbox_usize(v_stop_169_);
lean_dec(v_stop_169_);
v_res_173_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__2(v_as_167_, v_i_boxed_171_, v_stop_boxed_172_, v_b_170_);
lean_dec_ref(v_as_167_);
return v_res_173_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_connectionTokens(lean_object* v_headers_174_, uint8_t v_keepAlive_175_, uint8_t v_version_176_){
_start:
{
lean_object* v___y_178_; lean_object* v___y_186_; lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; uint8_t v___x_199_; 
v___x_196_ = lean_unsigned_to_nat(0u);
v___x_197_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__3));
v___x_198_ = lean_array_get_size(v_headers_174_);
v___x_199_ = lean_nat_dec_lt(v___x_196_, v___x_198_);
if (v___x_199_ == 0)
{
v___y_186_ = v___x_197_;
goto v___jp_185_;
}
else
{
size_t v___x_200_; size_t v___x_201_; lean_object* v___x_202_; 
v___x_200_ = ((size_t)0ULL);
v___x_201_ = lean_usize_of_nat(v___x_198_);
v___x_202_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__2(v_headers_174_, v___x_200_, v___x_201_, v___x_197_);
v___y_186_ = v___x_202_;
goto v___jp_185_;
}
v___jp_177_:
{
if (v_keepAlive_175_ == 0)
{
lean_object* v___x_179_; lean_object* v___x_180_; 
v___x_179_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__0___closed__0));
v___x_180_ = lean_array_push(v___y_178_, v___x_179_);
return v___x_180_;
}
else
{
uint8_t v___x_181_; uint8_t v___x_182_; 
v___x_181_ = 0;
v___x_182_ = l_Std_Http_instBEqVersion_beq(v_version_176_, v___x_181_);
if (v___x_182_ == 0)
{
return v___y_178_;
}
else
{
lean_object* v___x_183_; lean_object* v___x_184_; 
v___x_183_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__0___closed__1));
v___x_184_ = lean_array_push(v___y_178_, v___x_183_);
return v___x_184_;
}
}
}
v___jp_185_:
{
lean_object* v___x_187_; lean_object* v___x_188_; uint8_t v___x_189_; 
v___x_187_ = lean_array_get_size(v___y_186_);
v___x_188_ = lean_unsigned_to_nat(0u);
v___x_189_ = lean_nat_dec_eq(v___x_187_, v___x_188_);
if (v___x_189_ == 0)
{
lean_object* v___x_190_; uint8_t v___x_191_; 
v___x_190_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__3));
v___x_191_ = lean_nat_dec_lt(v___x_188_, v___x_187_);
if (v___x_191_ == 0)
{
lean_dec_ref(v___y_186_);
v___y_178_ = v___x_190_;
goto v___jp_177_;
}
else
{
size_t v___x_192_; size_t v___x_193_; lean_object* v___x_194_; 
v___x_192_ = ((size_t)0ULL);
v___x_193_ = lean_usize_of_nat(v___x_187_);
v___x_194_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Encode_connectionTokens_spec__1(v___y_186_, v___x_192_, v___x_193_, v___x_190_);
lean_dec_ref(v___y_186_);
v___y_178_ = v___x_194_;
goto v___jp_177_;
}
}
else
{
lean_object* v___x_195_; 
lean_dec_ref(v___y_186_);
v___x_195_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__3));
v___y_178_ = v___x_195_;
goto v___jp_177_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_connectionTokens___boxed(lean_object* v_headers_203_, lean_object* v_keepAlive_204_, lean_object* v_version_205_){
_start:
{
uint8_t v_keepAlive_boxed_206_; uint8_t v_version_boxed_207_; lean_object* v_res_208_; 
v_keepAlive_boxed_206_ = lean_unbox(v_keepAlive_204_);
v_version_boxed_207_ = lean_unbox(v_version_205_);
v_res_208_ = l_Std_Http_Protocol_H1_Encode_connectionTokens(v_headers_203_, v_keepAlive_boxed_206_, v_version_boxed_207_);
lean_dec_ref(v_headers_203_);
return v_res_208_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_okStatusLine___closed__1(void){
_start:
{
lean_object* v___x_210_; lean_object* v___x_211_; 
v___x_210_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_okStatusLine___closed__0));
v___x_211_ = lean_string_to_utf8(v___x_210_);
return v___x_211_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_okStatusLine(void){
_start:
{
lean_object* v___x_212_; 
v___x_212_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_okStatusLine___closed__1, &l_Std_Http_Protocol_H1_Encode_okStatusLine___closed__1_once, _init_l_Std_Http_Protocol_H1_Encode_okStatusLine___closed__1);
return v___x_212_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_contentLengthPrefix___closed__1(void){
_start:
{
lean_object* v___x_214_; lean_object* v___x_215_; 
v___x_214_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_contentLengthPrefix___closed__0));
v___x_215_ = lean_string_to_utf8(v___x_214_);
return v___x_215_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_contentLengthPrefix(void){
_start:
{
lean_object* v___x_216_; 
v___x_216_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_contentLengthPrefix___closed__1, &l_Std_Http_Protocol_H1_Encode_contentLengthPrefix___closed__1_once, _init_l_Std_Http_Protocol_H1_Encode_contentLengthPrefix___closed__1);
return v___x_216_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___lam__0(lean_object* v_out_217_, lean_object* v_name_218_, lean_object* v_value_219_){
_start:
{
lean_object* v___x_220_; uint8_t v___x_221_; 
v___x_220_ = l_Std_Http_Header_Name_connection;
v___x_221_ = lean_string_dec_eq(v_name_218_, v___x_220_);
if (v___x_221_ == 0)
{
lean_object* v___x_222_; uint8_t v___x_223_; 
v___x_222_ = l_Std_Http_Header_Name_contentLength;
v___x_223_ = lean_string_dec_eq(v_name_218_, v___x_222_);
if (v___x_223_ == 0)
{
lean_object* v___x_224_; uint8_t v___x_225_; 
v___x_224_ = l_Std_Http_Header_Name_transferEncoding;
v___x_225_ = lean_string_dec_eq(v_name_218_, v___x_224_);
if (v___x_225_ == 0)
{
lean_object* v___x_226_; 
v___x_226_ = l_Std_Http_Internal_appendFieldLine(v_out_217_, v_name_218_, v_value_219_);
return v___x_226_;
}
else
{
lean_dec_ref(v_value_219_);
return v_out_217_;
}
}
else
{
lean_dec_ref(v_value_219_);
return v_out_217_;
}
}
else
{
lean_dec_ref(v_value_219_);
return v_out_217_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___lam__0___boxed(lean_object* v_out_227_, lean_object* v_name_228_, lean_object* v_value_229_){
_start:
{
lean_object* v_res_230_; 
v_res_230_ = l_Std_Http_Protocol_H1_Encode_encodeServerHead___lam__0(v_out_227_, v_name_228_, v_value_229_);
lean_dec_ref(v_name_228_);
return v_res_230_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeServerHead_spec__0(lean_object* v_as_231_, size_t v_i_232_, size_t v_stop_233_){
_start:
{
uint8_t v___x_234_; 
v___x_234_ = lean_usize_dec_eq(v_i_232_, v_stop_233_);
if (v___x_234_ == 0)
{
lean_object* v___x_235_; lean_object* v_fst_236_; lean_object* v___x_237_; uint8_t v___x_238_; 
v___x_235_ = lean_array_uget_borrowed(v_as_231_, v_i_232_);
v_fst_236_ = lean_ctor_get(v___x_235_, 0);
v___x_237_ = l_Std_Http_Header_Name_server;
v___x_238_ = lean_string_dec_eq(v_fst_236_, v___x_237_);
if (v___x_238_ == 0)
{
size_t v___x_239_; size_t v___x_240_; 
v___x_239_ = ((size_t)1ULL);
v___x_240_ = lean_usize_add(v_i_232_, v___x_239_);
v_i_232_ = v___x_240_;
goto _start;
}
else
{
return v___x_238_;
}
}
else
{
uint8_t v___x_242_; 
v___x_242_ = 0;
return v___x_242_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeServerHead_spec__0___boxed(lean_object* v_as_243_, lean_object* v_i_244_, lean_object* v_stop_245_){
_start:
{
size_t v_i_boxed_246_; size_t v_stop_boxed_247_; uint8_t v_res_248_; lean_object* v_r_249_; 
v_i_boxed_246_ = lean_unbox_usize(v_i_244_);
lean_dec(v_i_244_);
v_stop_boxed_247_ = lean_unbox_usize(v_stop_245_);
lean_dec(v_stop_245_);
v_res_248_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeServerHead_spec__0(v_as_243_, v_i_boxed_246_, v_stop_boxed_247_);
lean_dec_ref(v_as_243_);
v_r_249_ = lean_box(v_res_248_);
return v_r_249_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeServerHead_spec__1(lean_object* v_as_250_, size_t v_i_251_, size_t v_stop_252_){
_start:
{
uint8_t v___x_253_; 
v___x_253_ = lean_usize_dec_eq(v_i_251_, v_stop_252_);
if (v___x_253_ == 0)
{
lean_object* v___x_254_; lean_object* v_fst_255_; lean_object* v___x_256_; uint8_t v___x_257_; 
v___x_254_ = lean_array_uget_borrowed(v_as_250_, v_i_251_);
v_fst_255_ = lean_ctor_get(v___x_254_, 0);
v___x_256_ = l_Std_Http_Header_Name_date;
v___x_257_ = lean_string_dec_eq(v_fst_255_, v___x_256_);
if (v___x_257_ == 0)
{
size_t v___x_258_; size_t v___x_259_; 
v___x_258_ = ((size_t)1ULL);
v___x_259_ = lean_usize_add(v_i_251_, v___x_258_);
v_i_251_ = v___x_259_;
goto _start;
}
else
{
return v___x_257_;
}
}
else
{
uint8_t v___x_261_; 
v___x_261_ = 0;
return v___x_261_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeServerHead_spec__1___boxed(lean_object* v_as_262_, lean_object* v_i_263_, lean_object* v_stop_264_){
_start:
{
size_t v_i_boxed_265_; size_t v_stop_boxed_266_; uint8_t v_res_267_; lean_object* v_r_268_; 
v_i_boxed_265_ = lean_unbox_usize(v_i_263_);
lean_dec(v_i_263_);
v_stop_boxed_266_ = lean_unbox_usize(v_stop_264_);
lean_dec(v_stop_264_);
v_res_267_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeServerHead_spec__1(v_as_262_, v_i_boxed_265_, v_stop_boxed_266_);
lean_dec_ref(v_as_262_);
v_r_268_ = lean_box(v_res_267_);
return v_r_268_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__0(void){
_start:
{
lean_object* v___x_269_; lean_object* v___x_270_; 
v___x_269_ = l_Std_Http_Protocol_H1_Encode_contentLengthPrefix;
v___x_270_ = lean_byte_array_size(v___x_269_);
return v___x_270_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__2(void){
_start:
{
lean_object* v___x_272_; lean_object* v___x_273_; 
v___x_272_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__1));
v___x_273_ = lean_string_to_utf8(v___x_272_);
return v___x_273_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__3(void){
_start:
{
lean_object* v___x_274_; lean_object* v___x_275_; 
v___x_274_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__2, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__2_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__2);
v___x_275_ = lean_byte_array_size(v___x_274_);
return v___x_275_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__5(void){
_start:
{
lean_object* v___x_277_; lean_object* v___x_278_; 
v___x_277_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__4));
v___x_278_ = lean_string_to_utf8(v___x_277_);
return v___x_278_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__6(void){
_start:
{
lean_object* v___x_279_; lean_object* v___x_280_; 
v___x_279_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__5, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__5_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__5);
v___x_280_ = lean_byte_array_size(v___x_279_);
return v___x_280_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__8(void){
_start:
{
lean_object* v___x_282_; lean_object* v_out_283_; 
v___x_282_ = lean_unsigned_to_nat(256u);
v_out_283_ = lean_mk_empty_byte_array(v___x_282_);
return v_out_283_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__9(void){
_start:
{
lean_object* v_out_284_; lean_object* v___x_285_; 
v_out_284_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__8, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__8_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__8);
v___x_285_ = lean_byte_array_size(v_out_284_);
return v___x_285_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__10(void){
_start:
{
lean_object* v___x_286_; lean_object* v___x_287_; 
v___x_286_ = l_Std_Http_Protocol_H1_Encode_okStatusLine;
v___x_287_ = lean_byte_array_size(v___x_286_);
return v___x_287_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__11(void){
_start:
{
uint8_t v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v_out_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; 
v___x_288_ = 0;
v___x_289_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__10, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__10_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__10);
v___x_290_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__9, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__9_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__9);
v_out_291_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__8, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__8_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__8);
v___x_292_ = lean_unsigned_to_nat(0u);
v___x_293_ = l_Std_Http_Protocol_H1_Encode_okStatusLine;
v___x_294_ = lean_byte_array_copy_slice(v___x_293_, v___x_292_, v_out_291_, v___x_290_, v___x_289_, v___x_288_);
return v___x_294_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__13(void){
_start:
{
lean_object* v___x_296_; lean_object* v___x_297_; 
v___x_296_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__12));
v___x_297_ = lean_string_to_utf8(v___x_296_);
return v___x_297_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__14(void){
_start:
{
lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_298_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__13, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__13_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__13);
v___x_299_ = lean_byte_array_size(v___x_298_);
return v___x_299_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__15(void){
_start:
{
uint8_t v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v_out_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; 
v___x_300_ = 0;
v___x_301_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__14, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__14_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__14);
v___x_302_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__9, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__9_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__9);
v_out_303_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__8, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__8_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__8);
v___x_304_ = lean_unsigned_to_nat(0u);
v___x_305_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__13, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__13_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__13);
v___x_306_ = lean_byte_array_copy_slice(v___x_305_, v___x_304_, v_out_303_, v___x_302_, v___x_301_, v___x_300_);
return v___x_306_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__16(void){
_start:
{
uint8_t v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; 
v___x_307_ = 32;
v___x_308_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__15, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__15_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__15);
v___x_309_ = lean_byte_array_push(v___x_308_, v___x_307_);
return v___x_309_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__18(void){
_start:
{
lean_object* v___x_311_; lean_object* v___x_312_; 
v___x_311_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__17));
v___x_312_ = lean_string_to_utf8(v___x_311_);
return v___x_312_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__19(void){
_start:
{
lean_object* v___x_313_; lean_object* v___x_314_; 
v___x_313_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__16, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__16_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__16);
v___x_314_ = lean_byte_array_size(v___x_313_);
return v___x_314_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__20(void){
_start:
{
lean_object* v___x_315_; lean_object* v___x_316_; 
v___x_315_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__18, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__18_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__18);
v___x_316_ = lean_byte_array_size(v___x_315_);
return v___x_316_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__21(void){
_start:
{
uint8_t v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; 
v___x_317_ = 0;
v___x_318_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__20, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__20_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__20);
v___x_319_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__19, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__19_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__19);
v___x_320_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__16, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__16_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__16);
v___x_321_ = lean_unsigned_to_nat(0u);
v___x_322_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__18, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__18_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__18);
v___x_323_ = lean_byte_array_copy_slice(v___x_322_, v___x_321_, v___x_320_, v___x_319_, v___x_318_, v___x_317_);
return v___x_323_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead(lean_object* v_head_324_, uint8_t v_version_325_, uint8_t v_keepAlive_326_, lean_object* v_date_327_, lean_object* v_agentName_328_, lean_object* v_size_329_, uint8_t v_tunnel_330_){
_start:
{
lean_object* v_status_331_; lean_object* v_headers_332_; lean_object* v___y_334_; lean_object* v___y_340_; lean_object* v___y_341_; lean_object* v___y_342_; lean_object* v___y_363_; lean_object* v___y_364_; lean_object* v___y_372_; lean_object* v___y_393_; lean_object* v___f_404_; lean_object* v___y_406_; 
v_status_331_ = lean_ctor_get(v_head_324_, 0);
v_headers_332_ = lean_ctor_get(v_head_324_, 1);
v___f_404_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__7));
if (lean_obj_tag(v_status_331_) == 4)
{
lean_object* v___x_418_; 
v___x_418_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__11, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__11_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__11);
v___y_406_ = v___x_418_;
goto v___jp_405_;
}
else
{
lean_object* v___y_420_; lean_object* v___x_425_; uint8_t v___x_426_; uint8_t v___x_427_; lean_object* v___x_428_; 
v___x_425_ = lean_unsigned_to_nat(0u);
v___x_426_ = 0;
v___x_427_ = 32;
v___x_428_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__16, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__16_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__16);
if (lean_obj_tag(v_status_331_) == 4)
{
lean_object* v___x_429_; 
v___x_429_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__21, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__21_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__21);
v___y_420_ = v___x_429_;
goto v___jp_419_;
}
else
{
uint16_t v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; 
v___x_430_ = l_Std_Http_Status_toCode(v_status_331_);
v___x_431_ = lean_uint16_to_nat(v___x_430_);
v___x_432_ = l_Std_Http_Internal_appendNat(v___x_428_, v___x_431_);
v___x_433_ = lean_byte_array_push(v___x_432_, v___x_427_);
v___x_434_ = l_Std_Http_Status_reasonPhrase(v_status_331_);
v___x_435_ = lean_string_to_utf8(v___x_434_);
v___x_436_ = lean_byte_array_size(v___x_433_);
v___x_437_ = lean_byte_array_size(v___x_435_);
v___x_438_ = lean_byte_array_copy_slice(v___x_435_, v___x_425_, v___x_433_, v___x_436_, v___x_437_, v___x_426_);
lean_dec_ref(v___x_435_);
v___y_420_ = v___x_438_;
goto v___jp_419_;
}
v___jp_419_:
{
uint8_t v___x_421_; lean_object* v___x_422_; uint8_t v___x_423_; lean_object* v___x_424_; 
v___x_421_ = 13;
v___x_422_ = lean_byte_array_push(v___y_420_, v___x_421_);
v___x_423_ = 10;
v___x_424_ = lean_byte_array_push(v___x_422_, v___x_423_);
v___y_406_ = v___x_424_;
goto v___jp_405_;
}
}
v___jp_333_:
{
uint8_t v___x_335_; lean_object* v___x_336_; uint8_t v___x_337_; lean_object* v___x_338_; 
v___x_335_ = 13;
v___x_336_ = lean_byte_array_push(v___y_334_, v___x_335_);
v___x_337_ = 10;
v___x_338_ = lean_byte_array_push(v___x_336_, v___x_337_);
return v___x_338_;
}
v___jp_339_:
{
lean_object* v___x_343_; uint8_t v___x_344_; 
v___x_343_ = lean_unsigned_to_nat(204u);
v___x_344_ = lean_nat_dec_eq(v___y_340_, v___x_343_);
lean_dec(v___y_340_);
if (v___x_344_ == 0)
{
lean_object* v___x_345_; uint8_t v___x_346_; 
v___x_345_ = lean_box(18);
v___x_346_ = l_Std_Http_instBEqStatus_beq(v_status_331_, v___x_345_);
if (v___x_346_ == 0)
{
if (v_tunnel_330_ == 0)
{
if (lean_obj_tag(v_size_329_) == 0)
{
uint8_t v___x_347_; uint8_t v___x_348_; 
lean_dec(v___y_342_);
v___x_347_ = 0;
v___x_348_ = l_Std_Http_instBEqVersion_beq(v_version_325_, v___x_347_);
if (v___x_348_ == 0)
{
lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; 
v___x_349_ = l_Std_Http_Header_Name_transferEncoding;
v___x_350_ = l_Std_Http_Protocol_H1_Encode_chunkedCodings(v_headers_332_);
v___x_351_ = l_Std_Http_Internal_appendFieldLine(v___y_341_, v___x_349_, v___x_350_);
v___y_334_ = v___x_351_;
goto v___jp_333_;
}
else
{
v___y_334_ = v___y_341_;
goto v___jp_333_;
}
}
else
{
lean_object* v_n_352_; lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; uint8_t v___x_358_; lean_object* v___x_359_; uint8_t v___x_360_; lean_object* v___x_361_; 
v_n_352_ = lean_ctor_get(v_size_329_, 0);
v___x_353_ = l_Std_Http_Protocol_H1_Encode_contentLengthPrefix;
v___x_354_ = lean_byte_array_size(v___y_341_);
v___x_355_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__0, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__0_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__0);
v___x_356_ = lean_byte_array_copy_slice(v___x_353_, v___y_342_, v___y_341_, v___x_354_, v___x_355_, v_tunnel_330_);
v___x_357_ = l_Std_Http_Internal_appendNat(v___x_356_, v_n_352_);
v___x_358_ = 13;
v___x_359_ = lean_byte_array_push(v___x_357_, v___x_358_);
v___x_360_ = 10;
v___x_361_ = lean_byte_array_push(v___x_359_, v___x_360_);
v___y_334_ = v___x_361_;
goto v___jp_333_;
}
}
else
{
lean_dec(v___y_342_);
v___y_334_ = v___y_341_;
goto v___jp_333_;
}
}
else
{
lean_dec(v___y_342_);
v___y_334_ = v___y_341_;
goto v___jp_333_;
}
}
else
{
lean_dec(v___y_342_);
v___y_334_ = v___y_341_;
goto v___jp_333_;
}
}
v___jp_362_:
{
uint16_t v___x_365_; lean_object* v_code_366_; lean_object* v___x_367_; uint8_t v___x_368_; 
v___x_365_ = l_Std_Http_Status_toCode(v_status_331_);
v_code_366_ = lean_uint16_to_nat(v___x_365_);
v___x_367_ = lean_unsigned_to_nat(100u);
v___x_368_ = lean_nat_dec_le(v___x_367_, v_code_366_);
if (v___x_368_ == 0)
{
v___y_340_ = v_code_366_;
v___y_341_ = v___y_364_;
v___y_342_ = v___y_363_;
goto v___jp_339_;
}
else
{
lean_object* v___x_369_; uint8_t v___x_370_; 
v___x_369_ = lean_unsigned_to_nat(200u);
v___x_370_ = lean_nat_dec_lt(v_code_366_, v___x_369_);
if (v___x_370_ == 0)
{
v___y_340_ = v_code_366_;
v___y_341_ = v___y_364_;
v___y_342_ = v___y_363_;
goto v___jp_339_;
}
else
{
lean_dec(v___y_363_);
v___y_334_ = v___y_364_;
goto v___jp_333_;
}
}
}
v___jp_371_:
{
lean_object* v_tokens_373_; lean_object* v___x_374_; lean_object* v___x_375_; uint8_t v___x_376_; 
v_tokens_373_ = l_Std_Http_Protocol_H1_Encode_connectionTokens(v_headers_332_, v_keepAlive_326_, v_version_325_);
v___x_374_ = lean_array_get_size(v_tokens_373_);
v___x_375_ = lean_unsigned_to_nat(0u);
v___x_376_ = lean_nat_dec_eq(v___x_374_, v___x_375_);
if (v___x_376_ == 0)
{
lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; lean_object* v___x_382_; lean_object* v___x_383_; lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; 
v___x_377_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__2, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__2_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__2);
v___x_378_ = lean_byte_array_size(v___y_372_);
v___x_379_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__3, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__3_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__3);
v___x_380_ = lean_byte_array_copy_slice(v___x_377_, v___x_375_, v___y_372_, v___x_378_, v___x_379_, v___x_376_);
v___x_381_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__2));
v___x_382_ = lean_array_to_list(v_tokens_373_);
v___x_383_ = l_String_intercalate(v___x_381_, v___x_382_);
v___x_384_ = lean_string_to_utf8(v___x_383_);
v___x_385_ = lean_byte_array_size(v___x_380_);
v___x_386_ = lean_byte_array_size(v___x_384_);
v___x_387_ = lean_byte_array_copy_slice(v___x_384_, v___x_375_, v___x_380_, v___x_385_, v___x_386_, v___x_376_);
lean_dec_ref(v___x_384_);
v___x_388_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__5, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__5_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__5);
v___x_389_ = lean_byte_array_size(v___x_387_);
v___x_390_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__6, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__6_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__6);
v___x_391_ = lean_byte_array_copy_slice(v___x_388_, v___x_375_, v___x_387_, v___x_389_, v___x_390_, v___x_376_);
v___y_363_ = v___x_375_;
v___y_364_ = v___x_391_;
goto v___jp_362_;
}
else
{
lean_dec_ref(v_tokens_373_);
v___y_363_ = v___x_375_;
v___y_364_ = v___y_372_;
goto v___jp_362_;
}
}
v___jp_392_:
{
if (lean_obj_tag(v_agentName_328_) == 0)
{
v___y_372_ = v___y_393_;
goto v___jp_371_;
}
else
{
lean_object* v_val_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; uint8_t v___x_398_; 
v_val_394_ = lean_ctor_get(v_agentName_328_, 0);
lean_inc(v_val_394_);
lean_dec_ref_known(v_agentName_328_, 1);
v___x_395_ = l_Std_Http_Header_Name_server;
v___x_396_ = lean_unsigned_to_nat(0u);
v___x_397_ = lean_array_get_size(v_headers_332_);
v___x_398_ = lean_nat_dec_lt(v___x_396_, v___x_397_);
if (v___x_398_ == 0)
{
lean_object* v___x_399_; 
v___x_399_ = l_Std_Http_Internal_appendFieldLine(v___y_393_, v___x_395_, v_val_394_);
v___y_372_ = v___x_399_;
goto v___jp_371_;
}
else
{
size_t v___x_400_; size_t v___x_401_; uint8_t v___x_402_; 
v___x_400_ = ((size_t)0ULL);
v___x_401_ = lean_usize_of_nat(v___x_397_);
v___x_402_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeServerHead_spec__0(v_headers_332_, v___x_400_, v___x_401_);
if (v___x_402_ == 0)
{
lean_object* v___x_403_; 
v___x_403_ = l_Std_Http_Internal_appendFieldLine(v___y_393_, v___x_395_, v_val_394_);
v___y_372_ = v___x_403_;
goto v___jp_371_;
}
else
{
lean_dec(v_val_394_);
v___y_372_ = v___y_393_;
goto v___jp_371_;
}
}
}
}
v___jp_405_:
{
lean_object* v_out_407_; 
v_out_407_ = l_Std_Http_Headers_fold___redArg(v_headers_332_, v___y_406_, v___f_404_);
if (lean_obj_tag(v_date_327_) == 0)
{
v___y_393_ = v_out_407_;
goto v___jp_392_;
}
else
{
lean_object* v_val_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; uint8_t v___x_412_; 
v_val_408_ = lean_ctor_get(v_date_327_, 0);
lean_inc(v_val_408_);
lean_dec_ref_known(v_date_327_, 1);
v___x_409_ = l_Std_Http_Header_Name_date;
v___x_410_ = lean_unsigned_to_nat(0u);
v___x_411_ = lean_array_get_size(v_headers_332_);
v___x_412_ = lean_nat_dec_lt(v___x_410_, v___x_411_);
if (v___x_412_ == 0)
{
lean_object* v___x_413_; 
v___x_413_ = l_Std_Http_Internal_appendFieldLine(v_out_407_, v___x_409_, v_val_408_);
v___y_393_ = v___x_413_;
goto v___jp_392_;
}
else
{
size_t v___x_414_; size_t v___x_415_; uint8_t v___x_416_; 
v___x_414_ = ((size_t)0ULL);
v___x_415_ = lean_usize_of_nat(v___x_411_);
v___x_416_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeServerHead_spec__1(v_headers_332_, v___x_414_, v___x_415_);
if (v___x_416_ == 0)
{
lean_object* v___x_417_; 
v___x_417_ = l_Std_Http_Internal_appendFieldLine(v_out_407_, v___x_409_, v_val_408_);
v___y_393_ = v___x_417_;
goto v___jp_392_;
}
else
{
lean_dec(v_val_408_);
v___y_393_ = v_out_407_;
goto v___jp_392_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_encodeServerHead___boxed(lean_object* v_head_439_, lean_object* v_version_440_, lean_object* v_keepAlive_441_, lean_object* v_date_442_, lean_object* v_agentName_443_, lean_object* v_size_444_, lean_object* v_tunnel_445_){
_start:
{
uint8_t v_version_boxed_446_; uint8_t v_keepAlive_boxed_447_; uint8_t v_tunnel_boxed_448_; lean_object* v_res_449_; 
v_version_boxed_446_ = lean_unbox(v_version_440_);
v_keepAlive_boxed_447_ = lean_unbox(v_keepAlive_441_);
v_tunnel_boxed_448_ = lean_unbox(v_tunnel_445_);
v_res_449_ = l_Std_Http_Protocol_H1_Encode_encodeServerHead(v_head_439_, v_version_boxed_446_, v_keepAlive_boxed_447_, v_date_442_, v_agentName_443_, v_size_444_, v_tunnel_boxed_448_);
lean_dec(v_size_444_);
lean_dec_ref(v_head_439_);
return v_res_449_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_errorContent___closed__1(void){
_start:
{
lean_object* v___x_451_; lean_object* v___x_452_; 
v___x_451_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_errorContent___closed__0));
v___x_452_ = lean_string_to_utf8(v___x_451_);
return v___x_452_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_errorContent(lean_object* v_status_454_){
_start:
{
if (lean_obj_tag(v_status_454_) == 57)
{
lean_object* v___x_455_; 
v___x_455_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_errorContent___closed__1, &l_Std_Http_Protocol_H1_Encode_errorContent___closed__1_once, _init_l_Std_Http_Protocol_H1_Encode_errorContent___closed__1);
return v___x_455_;
}
else
{
lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; 
v___x_456_ = l_Std_Http_Status_reasonPhrase(v_status_454_);
v___x_457_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_errorContent___closed__2));
v___x_458_ = lean_string_append(v___x_456_, v___x_457_);
v___x_459_ = lean_string_to_utf8(v___x_458_);
return v___x_459_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_errorContent___boxed(lean_object* v_status_460_){
_start:
{
lean_object* v_res_461_; 
v_res_461_ = l_Std_Http_Protocol_H1_Encode_errorContent(v_status_460_);
lean_dec(v_status_460_);
return v_res_461_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_errorHead___closed__1(void){
_start:
{
lean_object* v___x_463_; lean_object* v___x_464_; lean_object* v___x_465_; 
v___x_463_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_errorHead___closed__0));
v___x_464_ = l_Std_Http_Header_Name_contentType;
v___x_465_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_465_, 0, v___x_464_);
lean_ctor_set(v___x_465_, 1, v___x_463_);
return v___x_465_;
}
}
LEAN_EXPORT lean_struct_o_u8_o l_Std_Http_Protocol_H1_Encode_errorHead___unboxed(lean_object* v_status_466_, lean_object* v_headers_467_){
_start:
{
uint8_t v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; lean_struct_o_u8_o v___s_471_; 
v___x_468_ = 1;
v___x_469_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_errorHead___closed__1, &l_Std_Http_Protocol_H1_Encode_errorHead___closed__1_once, _init_l_Std_Http_Protocol_H1_Encode_errorHead___closed__1);
v___x_470_ = lean_array_push(v_headers_467_, v___x_469_);
v___s_471_.f0 = v_status_466_;
v___s_471_.f1 = v___x_468_;
v___s_471_.f2 = v___x_470_;
return v___s_471_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_errorHead(lean_object* v_status_472_, lean_object* v_headers_473_){
_start:
{
lean_struct_o_u8_o v___r_474_; lean_object* v___f_475_; uint8_t v___f_476_; lean_object* v___f_477_; lean_object* v___y_478_; 
v___r_474_ = l_Std_Http_Protocol_H1_Encode_errorHead___unboxed(v_status_472_, v_headers_473_);
v___f_475_ = v___r_474_.f0;
v___f_476_ = v___r_474_.f1;
v___f_477_ = v___r_474_.f2;
v___y_478_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_478_, 0, v___f_475_);
lean_ctor_set(v___y_478_, 1, v___f_477_);
lean_ctor_set_uint8(v___y_478_, sizeof(void*)*2, v___f_476_);
return v___y_478_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_errorHead___unboxed___boxed(lean_object* v_status_479_, lean_object* v_headers_480_){
_start:
{
lean_struct_o_u8_o v_res_481_; lean_object* v_r_482_; 
v_res_481_ = l_Std_Http_Protocol_H1_Encode_errorHead___unboxed(v_status_479_, v_headers_480_);
v_r_482_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_482_, 0, v_res_481_.f0);
lean_ctor_set(v_r_482_, 1, lean_box(v_res_481_.f1));
lean_ctor_set(v_r_482_, 2, v_res_481_.f2);
return v_r_482_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___lam__0(uint8_t v___y_483_, lean_object* v_out_484_, lean_object* v_name_485_, lean_object* v_value_486_){
_start:
{
lean_object* v___x_487_; uint8_t v___x_488_; 
v___x_487_ = l_Std_Http_Header_Name_connection;
v___x_488_ = lean_string_dec_eq(v_name_485_, v___x_487_);
if (v___x_488_ == 0)
{
if (v___y_483_ == 0)
{
lean_object* v___x_489_; 
v___x_489_ = l_Std_Http_Internal_appendFieldLine(v_out_484_, v_name_485_, v_value_486_);
return v___x_489_;
}
else
{
lean_object* v___x_490_; uint8_t v___x_491_; 
v___x_490_ = l_Std_Http_Header_Name_contentLength;
v___x_491_ = lean_string_dec_eq(v_name_485_, v___x_490_);
if (v___x_491_ == 0)
{
lean_object* v___x_492_; uint8_t v___x_493_; 
v___x_492_ = l_Std_Http_Header_Name_transferEncoding;
v___x_493_ = lean_string_dec_eq(v_name_485_, v___x_492_);
if (v___x_493_ == 0)
{
lean_object* v___x_494_; 
v___x_494_ = l_Std_Http_Internal_appendFieldLine(v_out_484_, v_name_485_, v_value_486_);
return v___x_494_;
}
else
{
lean_dec_ref(v_value_486_);
return v_out_484_;
}
}
else
{
lean_dec_ref(v_value_486_);
return v_out_484_;
}
}
}
else
{
lean_dec_ref(v_value_486_);
return v_out_484_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___lam__0___boxed(lean_object* v___y_495_, lean_object* v_out_496_, lean_object* v_name_497_, lean_object* v_value_498_){
_start:
{
uint8_t v___y_2513__boxed_499_; lean_object* v_res_500_; 
v___y_2513__boxed_499_ = lean_unbox(v___y_495_);
v_res_500_ = l_Std_Http_Protocol_H1_Encode_encodeClientHead___lam__0(v___y_2513__boxed_499_, v_out_496_, v_name_497_, v_value_498_);
lean_dec_ref(v_name_497_);
return v_res_500_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeClientHead_spec__1(lean_object* v_as_501_, size_t v_i_502_, size_t v_stop_503_){
_start:
{
uint8_t v___x_504_; 
v___x_504_ = lean_usize_dec_eq(v_i_502_, v_stop_503_);
if (v___x_504_ == 0)
{
lean_object* v___x_505_; lean_object* v_fst_506_; uint8_t v___x_507_; lean_object* v___x_508_; uint8_t v___x_509_; 
v___x_505_ = lean_array_uget_borrowed(v_as_501_, v_i_502_);
v_fst_506_ = lean_ctor_get(v___x_505_, 0);
v___x_507_ = 1;
v___x_508_ = l_Std_Http_Header_Name_contentLength;
v___x_509_ = lean_string_dec_eq(v_fst_506_, v___x_508_);
if (v___x_509_ == 0)
{
lean_object* v___x_510_; uint8_t v___x_511_; 
v___x_510_ = l_Std_Http_Header_Name_transferEncoding;
v___x_511_ = lean_string_dec_eq(v_fst_506_, v___x_510_);
if (v___x_511_ == 0)
{
size_t v___x_512_; size_t v___x_513_; 
v___x_512_ = ((size_t)1ULL);
v___x_513_ = lean_usize_add(v_i_502_, v___x_512_);
v_i_502_ = v___x_513_;
goto _start;
}
else
{
return v___x_507_;
}
}
else
{
return v___x_507_;
}
}
else
{
uint8_t v___x_515_; 
v___x_515_ = 0;
return v___x_515_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeClientHead_spec__1___boxed(lean_object* v_as_516_, lean_object* v_i_517_, lean_object* v_stop_518_){
_start:
{
size_t v_i_boxed_519_; size_t v_stop_boxed_520_; uint8_t v_res_521_; lean_object* v_r_522_; 
v_i_boxed_519_ = lean_unbox_usize(v_i_517_);
lean_dec(v_i_517_);
v_stop_boxed_520_ = lean_unbox_usize(v_stop_518_);
lean_dec(v_stop_518_);
v_res_521_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeClientHead_spec__1(v_as_516_, v_i_boxed_519_, v_stop_boxed_520_);
lean_dec_ref(v_as_516_);
v_r_522_ = lean_box(v_res_521_);
return v_r_522_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeClientHead_spec__0(lean_object* v_as_523_, size_t v_i_524_, size_t v_stop_525_){
_start:
{
uint8_t v___x_526_; 
v___x_526_ = lean_usize_dec_eq(v_i_524_, v_stop_525_);
if (v___x_526_ == 0)
{
lean_object* v___x_527_; lean_object* v_fst_528_; lean_object* v___x_529_; uint8_t v___x_530_; 
v___x_527_ = lean_array_uget_borrowed(v_as_523_, v_i_524_);
v_fst_528_ = lean_ctor_get(v___x_527_, 0);
v___x_529_ = l_Std_Http_Header_Name_userAgent;
v___x_530_ = lean_string_dec_eq(v_fst_528_, v___x_529_);
if (v___x_530_ == 0)
{
size_t v___x_531_; size_t v___x_532_; 
v___x_531_ = ((size_t)1ULL);
v___x_532_ = lean_usize_add(v_i_524_, v___x_531_);
v_i_524_ = v___x_532_;
goto _start;
}
else
{
return v___x_530_;
}
}
else
{
uint8_t v___x_534_; 
v___x_534_ = 0;
return v___x_534_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeClientHead_spec__0___boxed(lean_object* v_as_535_, lean_object* v_i_536_, lean_object* v_stop_537_){
_start:
{
size_t v_i_boxed_538_; size_t v_stop_boxed_539_; uint8_t v_res_540_; lean_object* v_r_541_; 
v_i_boxed_538_ = lean_unbox_usize(v_i_536_);
lean_dec(v_i_536_);
v_stop_boxed_539_ = lean_unbox_usize(v_stop_537_);
lean_dec(v_stop_537_);
v_res_540_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeClientHead_spec__0(v_as_535_, v_i_boxed_538_, v_stop_boxed_539_);
lean_dec_ref(v_as_535_);
v_r_541_ = lean_box(v_res_540_);
return v_r_541_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__1(void){
_start:
{
lean_object* v___x_543_; lean_object* v___x_544_; 
v___x_543_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__0));
v___x_544_ = lean_string_to_utf8(v___x_543_);
return v___x_544_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__2(void){
_start:
{
lean_object* v___x_545_; lean_object* v___x_546_; 
v___x_545_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__1, &l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__1_once, _init_l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__1);
v___x_546_ = lean_byte_array_size(v___x_545_);
return v___x_546_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__4(void){
_start:
{
lean_object* v___x_548_; lean_object* v___x_549_; 
v___x_548_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__3));
v___x_549_ = lean_string_to_utf8(v___x_548_);
return v___x_549_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__5(void){
_start:
{
lean_object* v___x_550_; lean_object* v___x_551_; 
v___x_550_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__4, &l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__4_once, _init_l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__4);
v___x_551_ = lean_byte_array_size(v___x_550_);
return v___x_551_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__7(void){
_start:
{
lean_object* v___x_553_; lean_object* v___x_554_; 
v___x_553_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__6));
v___x_554_ = lean_string_to_utf8(v___x_553_);
return v___x_554_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__8(void){
_start:
{
lean_object* v___x_555_; lean_object* v___x_556_; 
v___x_555_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__7, &l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__7_once, _init_l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__7);
v___x_556_ = lean_byte_array_size(v___x_555_);
return v___x_556_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead(lean_object* v_head_606_, uint8_t v_keepAlive_607_, lean_object* v_agentName_608_, lean_object* v_size_609_){
_start:
{
uint8_t v_method_610_; uint8_t v_version_611_; lean_object* v_uri_612_; lean_object* v_headers_613_; uint8_t v___y_615_; uint8_t v___y_616_; lean_object* v___y_617_; uint8_t v___y_621_; uint8_t v___y_622_; uint8_t v___y_623_; lean_object* v___y_624_; uint8_t v___y_639_; uint8_t v___y_640_; uint8_t v___y_641_; lean_object* v___y_642_; uint8_t v___y_663_; lean_object* v___y_664_; lean_object* v___y_665_; uint8_t v___y_682_; lean_object* v___y_683_; lean_object* v___y_684_; uint8_t v___y_685_; lean_object* v___y_686_; lean_object* v___y_687_; uint8_t v___y_719_; lean_object* v___y_720_; lean_object* v___y_721_; lean_object* v___y_722_; uint8_t v___y_723_; lean_object* v___y_724_; lean_object* v___y_725_; uint8_t v___y_729_; lean_object* v___y_730_; lean_object* v___y_731_; lean_object* v___y_732_; lean_object* v___y_733_; uint8_t v___y_734_; lean_object* v___y_735_; lean_object* v___y_736_; lean_object* v___y_737_; uint8_t v___y_738_; uint8_t v___y_748_; lean_object* v___y_749_; lean_object* v___y_750_; lean_object* v___y_751_; lean_object* v___y_752_; lean_object* v___y_753_; lean_object* v___y_754_; lean_object* v___y_755_; uint8_t v___y_756_; lean_object* v___y_757_; lean_object* v___y_758_; lean_object* v___y_759_; lean_object* v___y_760_; uint8_t v___y_766_; lean_object* v___y_767_; lean_object* v___y_768_; lean_object* v___y_769_; lean_object* v___y_770_; lean_object* v___y_771_; lean_object* v___y_772_; lean_object* v_port_773_; lean_object* v___y_774_; uint8_t v___y_775_; lean_object* v___y_776_; lean_object* v___y_777_; lean_object* v___y_778_; uint8_t v___y_787_; lean_object* v___y_788_; lean_object* v___y_789_; lean_object* v___y_790_; uint8_t v___y_791_; lean_object* v___y_792_; lean_object* v___y_793_; uint8_t v___y_803_; lean_object* v___y_804_; lean_object* v___y_805_; lean_object* v___y_806_; uint8_t v___y_879_; lean_object* v___x_925_; lean_object* v___x_926_; uint8_t v___x_927_; 
v_method_610_ = lean_ctor_get_uint8(v_head_606_, sizeof(void*)*2);
v_version_611_ = lean_ctor_get_uint8(v_head_606_, sizeof(void*)*2 + 1);
v_uri_612_ = lean_ctor_get(v_head_606_, 0);
lean_inc(v_uri_612_);
v_headers_613_ = lean_ctor_get(v_head_606_, 1);
lean_inc_ref(v_headers_613_);
v___x_925_ = lean_unsigned_to_nat(0u);
v___x_926_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__56));
v___x_927_ = l_Std_Http_Body_instBEqLength_beq(v_size_609_, v___x_926_);
if (v___x_927_ == 0)
{
lean_dec_ref(v_head_606_);
goto v___jp_923_;
}
else
{
uint8_t v___x_928_; 
v___x_928_ = l_Std_Http_Method_anticipatesContent(v_method_610_);
if (v___x_928_ == 0)
{
uint8_t v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; uint8_t v___x_932_; 
v___x_929_ = 0;
v___x_930_ = l_Std_Http_Protocol_H1_Message_Head_headers(v___x_929_, v_head_606_);
lean_dec_ref(v_head_606_);
v___x_931_ = lean_array_get_size(v___x_930_);
v___x_932_ = lean_nat_dec_lt(v___x_925_, v___x_931_);
if (v___x_932_ == 0)
{
lean_dec_ref(v___x_930_);
v___y_879_ = v___x_928_;
goto v___jp_878_;
}
else
{
size_t v___x_933_; size_t v___x_934_; uint8_t v___x_935_; 
v___x_933_ = ((size_t)0ULL);
v___x_934_ = lean_usize_of_nat(v___x_931_);
v___x_935_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeClientHead_spec__1(v___x_930_, v___x_933_, v___x_934_);
lean_dec_ref(v___x_930_);
if (v___x_935_ == 0)
{
v___y_879_ = v___x_928_;
goto v___jp_878_;
}
else
{
goto v___jp_923_;
}
}
}
else
{
lean_dec_ref(v_head_606_);
goto v___jp_923_;
}
}
v___jp_614_:
{
lean_object* v___x_618_; lean_object* v___x_619_; 
v___x_618_ = lean_byte_array_push(v___y_617_, v___y_615_);
v___x_619_ = lean_byte_array_push(v___x_618_, v___y_616_);
return v___x_619_;
}
v___jp_620_:
{
if (v___y_621_ == 0)
{
lean_dec_ref(v_headers_613_);
v___y_615_ = v___y_622_;
v___y_616_ = v___y_623_;
v___y_617_ = v___y_624_;
goto v___jp_614_;
}
else
{
if (lean_obj_tag(v_size_609_) == 0)
{
lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; 
v___x_625_ = l_Std_Http_Header_Name_transferEncoding;
v___x_626_ = l_Std_Http_Protocol_H1_Encode_chunkedCodings(v_headers_613_);
lean_dec_ref(v_headers_613_);
v___x_627_ = l_Std_Http_Internal_appendFieldLine(v___y_624_, v___x_625_, v___x_626_);
v___y_615_ = v___y_622_;
v___y_616_ = v___y_623_;
v___y_617_ = v___x_627_;
goto v___jp_614_;
}
else
{
lean_object* v_n_628_; uint8_t v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; 
lean_dec_ref(v_headers_613_);
v_n_628_ = lean_ctor_get(v_size_609_, 0);
v___x_629_ = 0;
v___x_630_ = l_Std_Http_Protocol_H1_Encode_contentLengthPrefix;
v___x_631_ = lean_unsigned_to_nat(0u);
v___x_632_ = lean_byte_array_size(v___y_624_);
v___x_633_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__0, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__0_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__0);
v___x_634_ = lean_byte_array_copy_slice(v___x_630_, v___x_631_, v___y_624_, v___x_632_, v___x_633_, v___x_629_);
v___x_635_ = l_Std_Http_Internal_appendNat(v___x_634_, v_n_628_);
v___x_636_ = lean_byte_array_push(v___x_635_, v___y_622_);
v___x_637_ = lean_byte_array_push(v___x_636_, v___y_623_);
v___y_615_ = v___y_622_;
v___y_616_ = v___y_623_;
v___y_617_ = v___x_637_;
goto v___jp_614_;
}
}
}
v___jp_638_:
{
lean_object* v_tokens_643_; lean_object* v___x_644_; lean_object* v___x_645_; uint8_t v___x_646_; 
v_tokens_643_ = l_Std_Http_Protocol_H1_Encode_connectionTokens(v_headers_613_, v_keepAlive_607_, v_version_611_);
v___x_644_ = lean_array_get_size(v_tokens_643_);
v___x_645_ = lean_unsigned_to_nat(0u);
v___x_646_ = lean_nat_dec_eq(v___x_644_, v___x_645_);
if (v___x_646_ == 0)
{
lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; 
v___x_647_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__2, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__2_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__2);
v___x_648_ = lean_byte_array_size(v___y_642_);
v___x_649_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__3, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__3_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__3);
v___x_650_ = lean_byte_array_copy_slice(v___x_647_, v___x_645_, v___y_642_, v___x_648_, v___x_649_, v___x_646_);
v___x_651_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_chunkedCodings___closed__2));
v___x_652_ = lean_array_to_list(v_tokens_643_);
v___x_653_ = l_String_intercalate(v___x_651_, v___x_652_);
v___x_654_ = lean_string_to_utf8(v___x_653_);
v___x_655_ = lean_byte_array_size(v___x_650_);
v___x_656_ = lean_byte_array_size(v___x_654_);
v___x_657_ = lean_byte_array_copy_slice(v___x_654_, v___x_645_, v___x_650_, v___x_655_, v___x_656_, v___x_646_);
lean_dec_ref(v___x_654_);
v___x_658_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__5, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__5_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__5);
v___x_659_ = lean_byte_array_size(v___x_657_);
v___x_660_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__6, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__6_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__6);
v___x_661_ = lean_byte_array_copy_slice(v___x_658_, v___x_645_, v___x_657_, v___x_659_, v___x_660_, v___x_646_);
v___y_621_ = v___y_639_;
v___y_622_ = v___y_640_;
v___y_623_ = v___y_641_;
v___y_624_ = v___x_661_;
goto v___jp_620_;
}
else
{
lean_dec_ref(v_tokens_643_);
v___y_621_ = v___y_639_;
v___y_622_ = v___y_640_;
v___y_623_ = v___y_641_;
v___y_624_ = v___y_642_;
goto v___jp_620_;
}
}
v___jp_662_:
{
uint8_t v___x_666_; lean_object* v___x_667_; uint8_t v___x_668_; lean_object* v_out_669_; lean_object* v_out_670_; 
v___x_666_ = 13;
v___x_667_ = lean_byte_array_push(v___y_665_, v___x_666_);
v___x_668_ = 10;
v_out_669_ = lean_byte_array_push(v___x_667_, v___x_668_);
v_out_670_ = l_Std_Http_Headers_fold___redArg(v_headers_613_, v_out_669_, v___y_664_);
if (lean_obj_tag(v_agentName_608_) == 0)
{
v___y_639_ = v___y_663_;
v___y_640_ = v___x_666_;
v___y_641_ = v___x_668_;
v___y_642_ = v_out_670_;
goto v___jp_638_;
}
else
{
lean_object* v_val_671_; lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; uint8_t v___x_675_; 
v_val_671_ = lean_ctor_get(v_agentName_608_, 0);
lean_inc(v_val_671_);
lean_dec_ref_known(v_agentName_608_, 1);
v___x_672_ = l_Std_Http_Header_Name_userAgent;
v___x_673_ = lean_unsigned_to_nat(0u);
v___x_674_ = lean_array_get_size(v_headers_613_);
v___x_675_ = lean_nat_dec_lt(v___x_673_, v___x_674_);
if (v___x_675_ == 0)
{
lean_object* v___x_676_; 
v___x_676_ = l_Std_Http_Internal_appendFieldLine(v_out_670_, v___x_672_, v_val_671_);
v___y_639_ = v___y_663_;
v___y_640_ = v___x_666_;
v___y_641_ = v___x_668_;
v___y_642_ = v___x_676_;
goto v___jp_638_;
}
else
{
size_t v___x_677_; size_t v___x_678_; uint8_t v___x_679_; 
v___x_677_ = ((size_t)0ULL);
v___x_678_ = lean_usize_of_nat(v___x_674_);
v___x_679_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Encode_encodeClientHead_spec__0(v_headers_613_, v___x_677_, v___x_678_);
if (v___x_679_ == 0)
{
lean_object* v___x_680_; 
v___x_680_ = l_Std_Http_Internal_appendFieldLine(v_out_670_, v___x_672_, v_val_671_);
v___y_639_ = v___y_663_;
v___y_640_ = v___x_666_;
v___y_641_ = v___x_668_;
v___y_642_ = v___x_680_;
goto v___jp_638_;
}
else
{
lean_dec(v_val_671_);
v___y_639_ = v___y_663_;
v___y_640_ = v___x_666_;
v___y_641_ = v___x_668_;
v___y_642_ = v_out_670_;
goto v___jp_638_;
}
}
}
}
v___jp_681_:
{
lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; uint8_t v___x_692_; lean_object* v___x_693_; 
v___x_688_ = lean_string_to_utf8(v___y_687_);
v___x_689_ = lean_byte_array_size(v___y_684_);
v___x_690_ = lean_byte_array_size(v___x_688_);
v___x_691_ = lean_byte_array_copy_slice(v___x_688_, v___y_683_, v___y_684_, v___x_689_, v___x_690_, v___y_685_);
lean_dec_ref(v___x_688_);
v___x_692_ = 32;
v___x_693_ = lean_byte_array_push(v___x_691_, v___x_692_);
switch(v_version_611_)
{
case 0:
{
lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; uint8_t v___x_698_; lean_object* v___x_699_; 
v___x_694_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__1, &l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__1_once, _init_l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__1);
v___x_695_ = lean_unsigned_to_nat(0u);
v___x_696_ = lean_byte_array_size(v___x_693_);
v___x_697_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__2, &l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__2_once, _init_l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__2);
v___x_698_ = 0;
v___x_699_ = lean_byte_array_copy_slice(v___x_694_, v___x_695_, v___x_693_, v___x_696_, v___x_697_, v___x_698_);
v___y_663_ = v___y_682_;
v___y_664_ = v___y_686_;
v___y_665_ = v___x_699_;
goto v___jp_662_;
}
case 1:
{
lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; lean_object* v___x_703_; uint8_t v___x_704_; lean_object* v___x_705_; 
v___x_700_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__13, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__13_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__13);
v___x_701_ = lean_unsigned_to_nat(0u);
v___x_702_ = lean_byte_array_size(v___x_693_);
v___x_703_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__14, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__14_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__14);
v___x_704_ = 0;
v___x_705_ = lean_byte_array_copy_slice(v___x_700_, v___x_701_, v___x_693_, v___x_702_, v___x_703_, v___x_704_);
v___y_663_ = v___y_682_;
v___y_664_ = v___y_686_;
v___y_665_ = v___x_705_;
goto v___jp_662_;
}
case 2:
{
lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v___x_708_; lean_object* v___x_709_; uint8_t v___x_710_; lean_object* v___x_711_; 
v___x_706_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__4, &l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__4_once, _init_l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__4);
v___x_707_ = lean_unsigned_to_nat(0u);
v___x_708_ = lean_byte_array_size(v___x_693_);
v___x_709_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__5, &l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__5_once, _init_l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__5);
v___x_710_ = 0;
v___x_711_ = lean_byte_array_copy_slice(v___x_706_, v___x_707_, v___x_693_, v___x_708_, v___x_709_, v___x_710_);
v___y_663_ = v___y_682_;
v___y_664_ = v___y_686_;
v___y_665_ = v___x_711_;
goto v___jp_662_;
}
default: 
{
lean_object* v___x_712_; lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; uint8_t v___x_716_; lean_object* v___x_717_; 
v___x_712_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__7, &l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__7_once, _init_l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__7);
v___x_713_ = lean_unsigned_to_nat(0u);
v___x_714_ = lean_byte_array_size(v___x_693_);
v___x_715_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__8, &l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__8_once, _init_l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__8);
v___x_716_ = 0;
v___x_717_ = lean_byte_array_copy_slice(v___x_712_, v___x_713_, v___x_693_, v___x_714_, v___x_715_, v___x_716_);
v___y_663_ = v___y_682_;
v___y_664_ = v___y_686_;
v___y_665_ = v___x_717_;
goto v___jp_662_;
}
}
}
v___jp_718_:
{
lean_object* v_queryStr_726_; lean_object* v___x_727_; 
v_queryStr_726_ = l_Std_Http_URI_Query_formatOption(v___y_722_);
v___x_727_ = lean_string_append(v___y_725_, v_queryStr_726_);
lean_dec_ref(v_queryStr_726_);
v___y_682_ = v___y_719_;
v___y_683_ = v___y_720_;
v___y_684_ = v___y_721_;
v___y_685_ = v___y_723_;
v___y_686_ = v___y_724_;
v___y_687_ = v___x_727_;
goto v___jp_681_;
}
v___jp_728_:
{
uint8_t v___x_739_; lean_object* v_pathPart_740_; lean_object* v_queryPart_741_; lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v___x_745_; lean_object* v___x_746_; 
v___x_739_ = 1;
v_pathPart_740_ = l_Std_Http_URI_Path_render(v___y_736_, v___y_738_, v___x_739_);
v_queryPart_741_ = l_Std_Http_URI_Query_formatOption(v___y_731_);
v___x_742_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__9));
v___x_743_ = lean_string_append(v___y_730_, v___x_742_);
v___x_744_ = lean_string_append(v___x_743_, v___y_737_);
lean_dec_ref(v___y_737_);
v___x_745_ = lean_string_append(v___x_744_, v_pathPart_740_);
lean_dec_ref(v_pathPart_740_);
v___x_746_ = lean_string_append(v___x_745_, v_queryPart_741_);
lean_dec_ref(v_queryPart_741_);
v___y_682_ = v___y_729_;
v___y_683_ = v___y_732_;
v___y_684_ = v___y_733_;
v___y_685_ = v___y_734_;
v___y_686_ = v___y_735_;
v___y_687_ = v___x_746_;
goto v___jp_681_;
}
v___jp_747_:
{
lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; uint8_t v___x_764_; 
lean_dec(v___y_751_);
v___x_761_ = lean_string_append(v___y_755_, v___y_757_);
lean_dec_ref(v___y_757_);
v___x_762_ = lean_string_append(v___x_761_, v___y_760_);
lean_dec_ref(v___y_760_);
lean_inc_ref(v___y_754_);
v___x_763_ = lean_string_append(v___y_754_, v___x_762_);
lean_dec_ref(v___x_762_);
v___x_764_ = 1;
v___y_729_ = v___y_748_;
v___y_730_ = v___y_749_;
v___y_731_ = v___y_750_;
v___y_732_ = v___y_752_;
v___y_733_ = v___y_753_;
v___y_734_ = v___y_756_;
v___y_735_ = v___y_758_;
v___y_736_ = v___y_759_;
v___y_737_ = v___x_763_;
v___y_738_ = v___x_764_;
goto v___jp_728_;
}
v___jp_765_:
{
switch(lean_obj_tag(v_port_773_))
{
case 0:
{
lean_object* v___x_779_; 
v___x_779_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__10));
v___y_748_ = v___y_766_;
v___y_749_ = v___y_768_;
v___y_750_ = v___y_767_;
v___y_751_ = v___y_769_;
v___y_752_ = v___y_770_;
v___y_753_ = v___y_772_;
v___y_754_ = v___y_771_;
v___y_755_ = v___y_774_;
v___y_756_ = v___y_775_;
v___y_757_ = v___y_778_;
v___y_758_ = v___y_777_;
v___y_759_ = v___y_776_;
v___y_760_ = v___x_779_;
goto v___jp_747_;
}
case 1:
{
lean_object* v___x_780_; 
v___x_780_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__9));
v___y_748_ = v___y_766_;
v___y_749_ = v___y_768_;
v___y_750_ = v___y_767_;
v___y_751_ = v___y_769_;
v___y_752_ = v___y_770_;
v___y_753_ = v___y_772_;
v___y_754_ = v___y_771_;
v___y_755_ = v___y_774_;
v___y_756_ = v___y_775_;
v___y_757_ = v___y_778_;
v___y_758_ = v___y_777_;
v___y_759_ = v___y_776_;
v___y_760_ = v___x_780_;
goto v___jp_747_;
}
default: 
{
uint16_t v_port_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; 
v_port_781_ = lean_ctor_get_uint16(v_port_773_, 0);
lean_dec_ref_known(v_port_773_, 0);
v___x_782_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__9));
v___x_783_ = lean_uint16_to_nat(v_port_781_);
v___x_784_ = l_Nat_reprFast(v___x_783_);
v___x_785_ = lean_string_append(v___x_782_, v___x_784_);
lean_dec_ref(v___x_784_);
v___y_748_ = v___y_766_;
v___y_749_ = v___y_768_;
v___y_750_ = v___y_767_;
v___y_751_ = v___y_769_;
v___y_752_ = v___y_770_;
v___y_753_ = v___y_772_;
v___y_754_ = v___y_771_;
v___y_755_ = v___y_774_;
v___y_756_ = v___y_775_;
v___y_757_ = v___y_778_;
v___y_758_ = v___y_777_;
v___y_759_ = v___y_776_;
v___y_760_ = v___x_785_;
goto v___jp_747_;
}
}
}
v___jp_786_:
{
switch(lean_obj_tag(v___y_788_))
{
case 0:
{
v___y_682_ = v___y_787_;
v___y_683_ = v___y_789_;
v___y_684_ = v___y_790_;
v___y_685_ = v___y_791_;
v___y_686_ = v___y_792_;
v___y_687_ = v___y_793_;
goto v___jp_681_;
}
case 1:
{
lean_object* v___x_794_; lean_object* v___x_795_; 
v___x_794_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__9));
v___x_795_ = lean_string_append(v___y_793_, v___x_794_);
v___y_682_ = v___y_787_;
v___y_683_ = v___y_789_;
v___y_684_ = v___y_790_;
v___y_685_ = v___y_791_;
v___y_686_ = v___y_792_;
v___y_687_ = v___x_795_;
goto v___jp_681_;
}
default: 
{
uint16_t v_port_796_; lean_object* v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; 
v_port_796_ = lean_ctor_get_uint16(v___y_788_, 0);
lean_dec_ref_known(v___y_788_, 0);
v___x_797_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__9));
v___x_798_ = lean_uint16_to_nat(v_port_796_);
v___x_799_ = l_Nat_reprFast(v___x_798_);
v___x_800_ = lean_string_append(v___x_797_, v___x_799_);
lean_dec_ref(v___x_799_);
v___x_801_ = lean_string_append(v___y_793_, v___x_800_);
lean_dec_ref(v___x_800_);
v___y_682_ = v___y_787_;
v___y_683_ = v___y_789_;
v___y_684_ = v___y_790_;
v___y_685_ = v___y_791_;
v___y_686_ = v___y_792_;
v___y_687_ = v___x_801_;
goto v___jp_681_;
}
}
}
v___jp_802_:
{
lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; uint8_t v___x_811_; lean_object* v___x_812_; uint8_t v___x_813_; lean_object* v___x_814_; 
lean_inc_ref(v___y_806_);
v___x_807_ = lean_string_to_utf8(v___y_806_);
v___x_808_ = lean_unsigned_to_nat(0u);
v___x_809_ = lean_byte_array_size(v___y_804_);
v___x_810_ = lean_byte_array_size(v___x_807_);
v___x_811_ = 0;
lean_inc_ref(v___y_804_);
v___x_812_ = lean_byte_array_copy_slice(v___x_807_, v___x_808_, v___y_804_, v___x_809_, v___x_810_, v___x_811_);
lean_dec_ref(v___x_807_);
v___x_813_ = 32;
v___x_814_ = lean_byte_array_push(v___x_812_, v___x_813_);
switch(lean_obj_tag(v_uri_612_))
{
case 0:
{
lean_object* v_path_815_; lean_object* v_query_816_; uint8_t v___x_817_; lean_object* v_pathStr_818_; lean_object* v___x_819_; uint8_t v___x_820_; 
v_path_815_ = lean_ctor_get(v_uri_612_, 0);
lean_inc_ref(v_path_815_);
v_query_816_ = lean_ctor_get(v_uri_612_, 1);
lean_inc(v_query_816_);
lean_dec_ref_known(v_uri_612_, 2);
v___x_817_ = 1;
v_pathStr_818_ = l_Std_Http_URI_Path_render(v_path_815_, v___x_817_, v___x_817_);
v___x_819_ = lean_string_utf8_byte_size(v_pathStr_818_);
v___x_820_ = lean_nat_dec_eq(v___x_819_, v___x_808_);
if (v___x_820_ == 0)
{
v___y_719_ = v___y_803_;
v___y_720_ = v___x_808_;
v___y_721_ = v___x_814_;
v___y_722_ = v_query_816_;
v___y_723_ = v___x_811_;
v___y_724_ = v___y_805_;
v___y_725_ = v_pathStr_818_;
goto v___jp_718_;
}
else
{
lean_object* v___x_821_; 
lean_dec_ref(v_pathStr_818_);
v___x_821_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__11));
v___y_719_ = v___y_803_;
v___y_720_ = v___x_808_;
v___y_721_ = v___x_814_;
v___y_722_ = v_query_816_;
v___y_723_ = v___x_811_;
v___y_724_ = v___y_805_;
v___y_725_ = v___x_821_;
goto v___jp_718_;
}
}
case 1:
{
lean_object* v_uri_822_; lean_object* v_authority_823_; 
v_uri_822_ = lean_ctor_get(v_uri_612_, 0);
lean_inc_ref(v_uri_822_);
lean_dec_ref_known(v_uri_612_, 1);
v_authority_823_ = lean_ctor_get(v_uri_822_, 1);
lean_inc(v_authority_823_);
if (lean_obj_tag(v_authority_823_) == 0)
{
lean_object* v_scheme_824_; lean_object* v_path_825_; lean_object* v_query_826_; lean_object* v___x_827_; 
v_scheme_824_ = lean_ctor_get(v_uri_822_, 0);
lean_inc_ref(v_scheme_824_);
v_path_825_ = lean_ctor_get(v_uri_822_, 2);
lean_inc_ref(v_path_825_);
v_query_826_ = lean_ctor_get(v_uri_822_, 3);
lean_inc(v_query_826_);
lean_dec_ref(v_uri_822_);
v___x_827_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__10));
v___y_729_ = v___y_803_;
v___y_730_ = v_scheme_824_;
v___y_731_ = v_query_826_;
v___y_732_ = v___x_808_;
v___y_733_ = v___x_814_;
v___y_734_ = v___x_811_;
v___y_735_ = v___y_805_;
v___y_736_ = v_path_825_;
v___y_737_ = v___x_827_;
v___y_738_ = v___x_811_;
goto v___jp_728_;
}
else
{
lean_object* v_val_828_; lean_object* v___x_830_; uint8_t v_isShared_831_; uint8_t v_isSharedCheck_860_; 
v_val_828_ = lean_ctor_get(v_authority_823_, 0);
v_isSharedCheck_860_ = !lean_is_exclusive(v_authority_823_);
if (v_isSharedCheck_860_ == 0)
{
v___x_830_ = v_authority_823_;
v_isShared_831_ = v_isSharedCheck_860_;
goto v_resetjp_829_;
}
else
{
lean_inc(v_val_828_);
lean_dec(v_authority_823_);
v___x_830_ = lean_box(0);
v_isShared_831_ = v_isSharedCheck_860_;
goto v_resetjp_829_;
}
v_resetjp_829_:
{
lean_object* v_scheme_832_; lean_object* v_path_833_; lean_object* v_query_834_; lean_object* v_host_835_; lean_object* v_port_836_; lean_object* v___x_838_; uint8_t v_isShared_839_; uint8_t v_isSharedCheck_858_; 
v_scheme_832_ = lean_ctor_get(v_uri_822_, 0);
lean_inc_ref(v_scheme_832_);
v_path_833_ = lean_ctor_get(v_uri_822_, 2);
lean_inc_ref(v_path_833_);
v_query_834_ = lean_ctor_get(v_uri_822_, 3);
lean_inc(v_query_834_);
lean_dec_ref(v_uri_822_);
v_host_835_ = lean_ctor_get(v_val_828_, 1);
v_port_836_ = lean_ctor_get(v_val_828_, 2);
v_isSharedCheck_858_ = !lean_is_exclusive(v_val_828_);
if (v_isSharedCheck_858_ == 0)
{
lean_object* v_unused_859_; 
v_unused_859_ = lean_ctor_get(v_val_828_, 0);
lean_dec(v_unused_859_);
v___x_838_ = v_val_828_;
v_isShared_839_ = v_isSharedCheck_858_;
goto v_resetjp_837_;
}
else
{
lean_inc(v_port_836_);
lean_inc(v_host_835_);
lean_dec(v_val_828_);
v___x_838_ = lean_box(0);
v_isShared_839_ = v_isSharedCheck_858_;
goto v_resetjp_837_;
}
v_resetjp_837_:
{
lean_object* v___x_840_; lean_object* v___x_842_; 
v___x_840_ = lean_box(0);
lean_inc(v_port_836_);
lean_inc(v_host_835_);
if (v_isShared_839_ == 0)
{
lean_ctor_set(v___x_838_, 0, v___x_840_);
v___x_842_ = v___x_838_;
goto v_reusejp_841_;
}
else
{
lean_object* v_reuseFailAlloc_857_; 
v_reuseFailAlloc_857_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_857_, 0, v___x_840_);
lean_ctor_set(v_reuseFailAlloc_857_, 1, v_host_835_);
lean_ctor_set(v_reuseFailAlloc_857_, 2, v_port_836_);
v___x_842_ = v_reuseFailAlloc_857_;
goto v_reusejp_841_;
}
v_reusejp_841_:
{
lean_object* v___x_844_; 
if (v_isShared_831_ == 0)
{
lean_ctor_set(v___x_830_, 0, v___x_842_);
v___x_844_ = v___x_830_;
goto v_reusejp_843_;
}
else
{
lean_object* v_reuseFailAlloc_856_; 
v_reuseFailAlloc_856_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_856_, 0, v___x_842_);
v___x_844_ = v_reuseFailAlloc_856_;
goto v_reusejp_843_;
}
v_reusejp_843_:
{
lean_object* v___x_845_; lean_object* v___x_846_; 
v___x_845_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__12));
v___x_846_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__10));
switch(lean_obj_tag(v_host_835_))
{
case 0:
{
lean_object* v_name_847_; 
v_name_847_ = lean_ctor_get(v_host_835_, 0);
lean_inc_ref(v_name_847_);
lean_dec_ref_known(v_host_835_, 1);
v___y_766_ = v___y_803_;
v___y_767_ = v_query_834_;
v___y_768_ = v_scheme_832_;
v___y_769_ = v___x_844_;
v___y_770_ = v___x_808_;
v___y_771_ = v___x_845_;
v___y_772_ = v___x_814_;
v_port_773_ = v_port_836_;
v___y_774_ = v___x_846_;
v___y_775_ = v___x_811_;
v___y_776_ = v_path_833_;
v___y_777_ = v___y_805_;
v___y_778_ = v_name_847_;
goto v___jp_765_;
}
case 1:
{
lean_object* v_ipv4_848_; lean_object* v___x_849_; 
v_ipv4_848_ = lean_ctor_get(v_host_835_, 0);
lean_inc_ref(v_ipv4_848_);
lean_dec_ref_known(v_host_835_, 1);
v___x_849_ = lean_uv_ntop_v4(v_ipv4_848_);
lean_dec_ref(v_ipv4_848_);
v___y_766_ = v___y_803_;
v___y_767_ = v_query_834_;
v___y_768_ = v_scheme_832_;
v___y_769_ = v___x_844_;
v___y_770_ = v___x_808_;
v___y_771_ = v___x_845_;
v___y_772_ = v___x_814_;
v_port_773_ = v_port_836_;
v___y_774_ = v___x_846_;
v___y_775_ = v___x_811_;
v___y_776_ = v_path_833_;
v___y_777_ = v___y_805_;
v___y_778_ = v___x_849_;
goto v___jp_765_;
}
case 2:
{
lean_object* v_ipv6_850_; lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; 
v_ipv6_850_ = lean_ctor_get(v_host_835_, 0);
lean_inc_ref(v_ipv6_850_);
lean_dec_ref_known(v_host_835_, 1);
v___x_851_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__13));
v___x_852_ = lean_uv_ntop_v6(v_ipv6_850_);
lean_dec_ref(v_ipv6_850_);
v___x_853_ = lean_string_append(v___x_851_, v___x_852_);
lean_dec_ref(v___x_852_);
v___x_854_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__14));
v___x_855_ = lean_string_append(v___x_853_, v___x_854_);
v___y_766_ = v___y_803_;
v___y_767_ = v_query_834_;
v___y_768_ = v_scheme_832_;
v___y_769_ = v___x_844_;
v___y_770_ = v___x_808_;
v___y_771_ = v___x_845_;
v___y_772_ = v___x_814_;
v_port_773_ = v_port_836_;
v___y_774_ = v___x_846_;
v___y_775_ = v___x_811_;
v___y_776_ = v_path_833_;
v___y_777_ = v___y_805_;
v___y_778_ = v___x_855_;
goto v___jp_765_;
}
default: 
{
v___y_766_ = v___y_803_;
v___y_767_ = v_query_834_;
v___y_768_ = v_scheme_832_;
v___y_769_ = v___x_844_;
v___y_770_ = v___x_808_;
v___y_771_ = v___x_845_;
v___y_772_ = v___x_814_;
v_port_773_ = v_port_836_;
v___y_774_ = v___x_846_;
v___y_775_ = v___x_811_;
v___y_776_ = v_path_833_;
v___y_777_ = v___y_805_;
v___y_778_ = v___x_846_;
goto v___jp_765_;
}
}
}
}
}
}
}
}
case 2:
{
lean_object* v_authority_861_; lean_object* v_host_862_; 
v_authority_861_ = lean_ctor_get(v_uri_612_, 0);
lean_inc_ref(v_authority_861_);
lean_dec_ref_known(v_uri_612_, 1);
v_host_862_ = lean_ctor_get(v_authority_861_, 1);
switch(lean_obj_tag(v_host_862_))
{
case 0:
{
lean_object* v_port_863_; lean_object* v_name_864_; 
lean_inc_ref(v_host_862_);
v_port_863_ = lean_ctor_get(v_authority_861_, 2);
lean_inc(v_port_863_);
lean_dec_ref(v_authority_861_);
v_name_864_ = lean_ctor_get(v_host_862_, 0);
lean_inc_ref(v_name_864_);
lean_dec_ref_known(v_host_862_, 1);
v___y_787_ = v___y_803_;
v___y_788_ = v_port_863_;
v___y_789_ = v___x_808_;
v___y_790_ = v___x_814_;
v___y_791_ = v___x_811_;
v___y_792_ = v___y_805_;
v___y_793_ = v_name_864_;
goto v___jp_786_;
}
case 1:
{
lean_object* v_port_865_; lean_object* v_ipv4_866_; lean_object* v___x_867_; 
lean_inc_ref(v_host_862_);
v_port_865_ = lean_ctor_get(v_authority_861_, 2);
lean_inc(v_port_865_);
lean_dec_ref(v_authority_861_);
v_ipv4_866_ = lean_ctor_get(v_host_862_, 0);
lean_inc_ref(v_ipv4_866_);
lean_dec_ref_known(v_host_862_, 1);
v___x_867_ = lean_uv_ntop_v4(v_ipv4_866_);
lean_dec_ref(v_ipv4_866_);
v___y_787_ = v___y_803_;
v___y_788_ = v_port_865_;
v___y_789_ = v___x_808_;
v___y_790_ = v___x_814_;
v___y_791_ = v___x_811_;
v___y_792_ = v___y_805_;
v___y_793_ = v___x_867_;
goto v___jp_786_;
}
case 2:
{
lean_object* v_port_868_; lean_object* v_ipv6_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___x_874_; 
lean_inc_ref(v_host_862_);
v_port_868_ = lean_ctor_get(v_authority_861_, 2);
lean_inc(v_port_868_);
lean_dec_ref(v_authority_861_);
v_ipv6_869_ = lean_ctor_get(v_host_862_, 0);
lean_inc_ref(v_ipv6_869_);
lean_dec_ref_known(v_host_862_, 1);
v___x_870_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__13));
v___x_871_ = lean_uv_ntop_v6(v_ipv6_869_);
lean_dec_ref(v_ipv6_869_);
v___x_872_ = lean_string_append(v___x_870_, v___x_871_);
lean_dec_ref(v___x_871_);
v___x_873_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__14));
v___x_874_ = lean_string_append(v___x_872_, v___x_873_);
v___y_787_ = v___y_803_;
v___y_788_ = v_port_868_;
v___y_789_ = v___x_808_;
v___y_790_ = v___x_814_;
v___y_791_ = v___x_811_;
v___y_792_ = v___y_805_;
v___y_793_ = v___x_874_;
goto v___jp_786_;
}
default: 
{
lean_object* v_port_875_; lean_object* v___x_876_; 
v_port_875_ = lean_ctor_get(v_authority_861_, 2);
lean_inc(v_port_875_);
lean_dec_ref(v_authority_861_);
v___x_876_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__10));
v___y_787_ = v___y_803_;
v___y_788_ = v_port_875_;
v___y_789_ = v___x_808_;
v___y_790_ = v___x_814_;
v___y_791_ = v___x_811_;
v___y_792_ = v___y_805_;
v___y_793_ = v___x_876_;
goto v___jp_786_;
}
}
}
default: 
{
lean_object* v___x_877_; 
v___x_877_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__15));
v___y_682_ = v___y_803_;
v___y_683_ = v___x_808_;
v___y_684_ = v___x_814_;
v___y_685_ = v___x_811_;
v___y_686_ = v___y_805_;
v___y_687_ = v___x_877_;
goto v___jp_681_;
}
}
}
v___jp_878_:
{
lean_object* v___x_880_; lean_object* v___f_881_; lean_object* v___x_882_; 
v___x_880_ = lean_box(v___y_879_);
v___f_881_ = lean_alloc_closure((void*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___lam__0___boxed), 4, 1);
lean_closure_set(v___f_881_, 0, v___x_880_);
v___x_882_ = lean_obj_once(&l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__8, &l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__8_once, _init_l_Std_Http_Protocol_H1_Encode_encodeServerHead___closed__8);
switch(v_method_610_)
{
case 0:
{
lean_object* v___x_883_; 
v___x_883_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__16));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_883_;
goto v___jp_802_;
}
case 1:
{
lean_object* v___x_884_; 
v___x_884_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__17));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_884_;
goto v___jp_802_;
}
case 2:
{
lean_object* v___x_885_; 
v___x_885_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__18));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_885_;
goto v___jp_802_;
}
case 3:
{
lean_object* v___x_886_; 
v___x_886_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__19));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_886_;
goto v___jp_802_;
}
case 4:
{
lean_object* v___x_887_; 
v___x_887_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__20));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_887_;
goto v___jp_802_;
}
case 5:
{
lean_object* v___x_888_; 
v___x_888_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__21));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_888_;
goto v___jp_802_;
}
case 6:
{
lean_object* v___x_889_; 
v___x_889_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__22));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_889_;
goto v___jp_802_;
}
case 7:
{
lean_object* v___x_890_; 
v___x_890_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__23));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_890_;
goto v___jp_802_;
}
case 8:
{
lean_object* v___x_891_; 
v___x_891_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__24));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_891_;
goto v___jp_802_;
}
case 9:
{
lean_object* v___x_892_; 
v___x_892_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__25));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_892_;
goto v___jp_802_;
}
case 10:
{
lean_object* v___x_893_; 
v___x_893_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__26));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_893_;
goto v___jp_802_;
}
case 11:
{
lean_object* v___x_894_; 
v___x_894_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__27));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_894_;
goto v___jp_802_;
}
case 12:
{
lean_object* v___x_895_; 
v___x_895_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__28));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_895_;
goto v___jp_802_;
}
case 13:
{
lean_object* v___x_896_; 
v___x_896_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__29));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_896_;
goto v___jp_802_;
}
case 14:
{
lean_object* v___x_897_; 
v___x_897_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__30));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_897_;
goto v___jp_802_;
}
case 15:
{
lean_object* v___x_898_; 
v___x_898_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__31));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_898_;
goto v___jp_802_;
}
case 16:
{
lean_object* v___x_899_; 
v___x_899_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__32));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_899_;
goto v___jp_802_;
}
case 17:
{
lean_object* v___x_900_; 
v___x_900_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__33));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_900_;
goto v___jp_802_;
}
case 18:
{
lean_object* v___x_901_; 
v___x_901_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__34));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_901_;
goto v___jp_802_;
}
case 19:
{
lean_object* v___x_902_; 
v___x_902_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__35));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_902_;
goto v___jp_802_;
}
case 20:
{
lean_object* v___x_903_; 
v___x_903_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__36));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_903_;
goto v___jp_802_;
}
case 21:
{
lean_object* v___x_904_; 
v___x_904_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__37));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_904_;
goto v___jp_802_;
}
case 22:
{
lean_object* v___x_905_; 
v___x_905_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__38));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_905_;
goto v___jp_802_;
}
case 23:
{
lean_object* v___x_906_; 
v___x_906_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__39));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_906_;
goto v___jp_802_;
}
case 24:
{
lean_object* v___x_907_; 
v___x_907_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__40));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_907_;
goto v___jp_802_;
}
case 25:
{
lean_object* v___x_908_; 
v___x_908_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__41));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_908_;
goto v___jp_802_;
}
case 26:
{
lean_object* v___x_909_; 
v___x_909_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__42));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_909_;
goto v___jp_802_;
}
case 27:
{
lean_object* v___x_910_; 
v___x_910_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__43));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_910_;
goto v___jp_802_;
}
case 28:
{
lean_object* v___x_911_; 
v___x_911_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__44));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_911_;
goto v___jp_802_;
}
case 29:
{
lean_object* v___x_912_; 
v___x_912_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__45));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_912_;
goto v___jp_802_;
}
case 30:
{
lean_object* v___x_913_; 
v___x_913_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__46));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_913_;
goto v___jp_802_;
}
case 31:
{
lean_object* v___x_914_; 
v___x_914_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__47));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_914_;
goto v___jp_802_;
}
case 32:
{
lean_object* v___x_915_; 
v___x_915_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__48));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_915_;
goto v___jp_802_;
}
case 33:
{
lean_object* v___x_916_; 
v___x_916_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__49));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_916_;
goto v___jp_802_;
}
case 34:
{
lean_object* v___x_917_; 
v___x_917_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__50));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_917_;
goto v___jp_802_;
}
case 35:
{
lean_object* v___x_918_; 
v___x_918_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__51));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_918_;
goto v___jp_802_;
}
case 36:
{
lean_object* v___x_919_; 
v___x_919_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__52));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_919_;
goto v___jp_802_;
}
case 37:
{
lean_object* v___x_920_; 
v___x_920_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__53));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_920_;
goto v___jp_802_;
}
case 38:
{
lean_object* v___x_921_; 
v___x_921_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__54));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_921_;
goto v___jp_802_;
}
default: 
{
lean_object* v___x_922_; 
v___x_922_ = ((lean_object*)(l_Std_Http_Protocol_H1_Encode_encodeClientHead___closed__55));
v___y_803_ = v___y_879_;
v___y_804_ = v___x_882_;
v___y_805_ = v___f_881_;
v___y_806_ = v___x_922_;
goto v___jp_802_;
}
}
}
v___jp_923_:
{
uint8_t v___x_924_; 
v___x_924_ = 1;
v___y_879_ = v___x_924_;
goto v___jp_878_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Encode_encodeClientHead___boxed(lean_object* v_head_936_, lean_object* v_keepAlive_937_, lean_object* v_agentName_938_, lean_object* v_size_939_){
_start:
{
uint8_t v_keepAlive_boxed_940_; lean_object* v_res_941_; 
v_keepAlive_boxed_940_ = lean_unbox(v_keepAlive_937_);
v_res_941_ = l_Std_Http_Protocol_H1_Encode_encodeClientHead(v_head_936_, v_keepAlive_boxed_940_, v_agentName_938_, v_size_939_);
lean_dec(v_size_939_);
return v_res_941_;
}
}
lean_object* runtime_initialize_Init_Data_Array(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Internal(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Protocol_H1_Message(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Protocol_H1_Rules(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Protocol_H1_Encode(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Array(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Internal(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Protocol_H1_Message(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Protocol_H1_Rules(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Std_Http_Protocol_H1_Encode_okStatusLine = _init_l_Std_Http_Protocol_H1_Encode_okStatusLine();
lean_mark_persistent(l_Std_Http_Protocol_H1_Encode_okStatusLine);
l_Std_Http_Protocol_H1_Encode_contentLengthPrefix = _init_l_Std_Http_Protocol_H1_Encode_contentLengthPrefix();
lean_mark_persistent(l_Std_Http_Protocol_H1_Encode_contentLengthPrefix);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Protocol_H1_Encode(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Array(uint8_t builtin);
lean_object* initialize_Std_Http_Data(uint8_t builtin);
lean_object* initialize_Std_Http_Internal(uint8_t builtin);
lean_object* initialize_Std_Http_Protocol_H1_Message(uint8_t builtin);
lean_object* initialize_Std_Http_Protocol_H1_Rules(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Protocol_H1_Encode(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Array(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Internal(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Protocol_H1_Message(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Protocol_H1_Rules(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Protocol_H1_Encode(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Protocol_H1_Encode(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Protocol_H1_Encode(builtin);
}
#ifdef __cplusplus
}
#endif
