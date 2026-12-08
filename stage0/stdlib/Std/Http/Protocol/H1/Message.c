// Lean compiler output
// Module: Std.Http.Protocol.H1.Message
// Imports: import Init.Data.Array public import Std.Http.Data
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
typedef struct lean_struct_u8_o_u8_u8 { uint8_t f0; lean_object* f1; uint8_t f2; uint8_t f3; } lean_struct_u8_o_u8_u8;
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_Std_Http_Header_Connection_parse(lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
extern lean_object* l_Std_Http_Header_Name_contentLength;
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Std_Http_Response_instReprHead_repr___redArg(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_Http_Request_instReprHead_repr___redArg(lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
extern lean_object* l_Std_Http_Headers_empty;
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t l_Std_Http_instBEqVersion_beq(uint8_t, uint8_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_Std_Http_Header_Name_expect;
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Std_Http_Internal_appendFieldLine___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Http_Headers_fold___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
uint16_t l_Std_Http_Status_toCode(lean_object*);
lean_object* lean_uint16_to_nat(uint16_t);
lean_object* l_Std_Http_Internal_appendNat(lean_object*, lean_object*);
lean_object* l_Std_Http_Status_reasonPhrase(lean_object*);
lean_object* l_Std_Http_URI_Query_formatOption(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Std_Http_URI_Path_render(lean_object*, uint8_t, uint8_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_uv_ntop_v4(lean_object*);
lean_object* lean_uv_ntop_v6(lean_object*);
extern lean_object* l_Std_Http_Header_Name_transferEncoding;
extern lean_object* l_Std_Http_Header_Name_connection;
size_t lean_array_size(lean_object*);
lean_object* l_Std_Http_Header_TransferEncoding_finalCodingIsChunked_x3f(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Std_Http_Header_ContentLength_parse(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_receiving_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_receiving_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_receiving_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_receiving_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_sending_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_sending_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_sending_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_sending_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_instBEqDirection_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instBEqDirection_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Protocol_H1_instBEqDirection___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Protocol_H1_instBEqDirection_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Protocol_H1_instBEqDirection___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_instBEqDirection___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_Protocol_H1_instBEqDirection = (const lean_object*)&l_Std_Http_Protocol_H1_instBEqDirection___closed__0_value;
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Direction_swap(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_swap___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Message_Head_headers(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Message_Head_headers___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Message_Head_setHeaders(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Message_Head_setHeaders___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Message_Head_version(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Message_Head_version___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_getSize_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_getSize_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_getSize_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_getSize_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Protocol_H1_Message_Head_getSize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_Protocol_H1_Message_Head_getSize___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_Message_Head_getSize___closed__0_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_Message_Head_getSize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_Protocol_H1_Message_Head_getSize___closed__1 = (const lean_object*)&l_Std_Http_Protocol_H1_Message_Head_getSize___closed__1_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_Message_Head_getSize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Protocol_H1_Message_Head_getSize___closed__1_value)}};
static const lean_object* l_Std_Http_Protocol_H1_Message_Head_getSize___closed__2 = (const lean_object*)&l_Std_Http_Protocol_H1_Message_Head_getSize___closed__2_value;
static const lean_array_object l_Std_Http_Protocol_H1_Message_Head_getSize___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_Protocol_H1_Message_Head_getSize___closed__3 = (const lean_object*)&l_Std_Http_Protocol_H1_Message_Head_getSize___closed__3_value;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Message_Head_getSize(uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Message_Head_getSize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "keep-alive"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__2___closed__0_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__2(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "close"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__3___closed__0_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__3(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Message_Head_shouldKeepAlive(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Message_Head_shouldKeepAlive___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instReprHead___aux__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instReprHead___aux__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instReprHead___aux__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instReprHead___aux__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instReprHead___aux__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instReprHead___aux__3___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Protocol_H1_instReprHead___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Protocol_H1_instReprHead___aux__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Protocol_H1_instReprHead___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_instReprHead___closed__0_value;
static const lean_closure_object l_Std_Http_Protocol_H1_instReprHead___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Protocol_H1_instReprHead___aux__3___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Protocol_H1_instReprHead___closed__1 = (const lean_object*)&l_Std_Http_Protocol_H1_instReprHead___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instReprHead(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instReprHead___boxed(lean_object*);
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\r\n"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__0_value;
static lean_once_cell_t l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__1;
static lean_once_cell_t l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__2;
static const lean_closure_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_appendFieldLine___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__3 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__3_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "HTTP/1.0"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__4 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__4_value;
static lean_once_cell_t l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__5;
static lean_once_cell_t l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__6;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "HTTP/1.1"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__7 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__7_value;
static lean_once_cell_t l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__8;
static lean_once_cell_t l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__9;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "HTTP/2.0"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__10 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__10_value;
static lean_once_cell_t l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__11;
static lean_once_cell_t l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__12;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "HTTP/3.0"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__13 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__13_value;
static lean_once_cell_t l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__14;
static lean_once_cell_t l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__15;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__16 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__16_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__17 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__17_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__18 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__18_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "//"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__19 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__19_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__20 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__20_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__21 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__21_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "*"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__22 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__22_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ACL"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__23 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__23_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "BASELINE-CONTROL"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__24 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__24_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "BIND"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__25 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__25_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "CHECKIN"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__26 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__26_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "CHECKOUT"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__27 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__27_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "CONNECT"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__28 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__28_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COPY"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__29 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__29_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "DELETE"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__30 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__30_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "GET"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__31 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__31_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HEAD"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__32 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__32_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "LABEL"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__33 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__33_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LINK"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__34 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__34_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LOCK"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__35 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__35_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "MERGE"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__36 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__36_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "MKACTIVITY"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__37 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__37_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "MKCALENDAR"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__38 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__38_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "MKCOL"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__39 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__39_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "MKREDIRECTREF"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__40 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__40_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "MKWORKSPACE"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__41 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__41_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "MOVE"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__42 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__42_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "OPTIONS"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__43 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__43_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "ORDERPATCH"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__44 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__44_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "PATCH"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__45 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__45_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "POST"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__46 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__46_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "PRI"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__47 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__47_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "PROPFIND"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__48 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__48_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "PROPPATCH"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__49 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__49_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "PUT"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__50 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__50_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "QUERY"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__51 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__51_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "REBIND"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__52 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__52_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "REPORT"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__53 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__53_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "SEARCH"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__54 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__54_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "TRACE"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__55 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__55_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UNBIND"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__56 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__56_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__57_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "UNCHECKOUT"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__57 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__57_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__58_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UNLINK"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__58 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__58_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__59_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UNLOCK"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__59 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__59_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__60_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UPDATE"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__60 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__60_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__61_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "UPDATEREDIRECTREF"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__61 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__61_value;
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__62_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "VERSION-CONTROL"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__62 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__62_value;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1(lean_object*, lean_object*);
static const lean_string_object l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "200 OK"};
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___closed__0_value;
static lean_once_cell_t l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___closed__1;
static lean_once_cell_t l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___closed__2;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Protocol_H1_instEncodeV11Head___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___closed__0_value;
static const lean_closure_object l_Std_Http_Protocol_H1_instEncodeV11Head___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___closed__1 = (const lean_object*)&l_Std_Http_Protocol_H1_instEncodeV11Head___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__0(lean_object*, lean_object*);
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "100-continue"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg___closed__0_value;
LEAN_EXPORT lean_struct_u8_o_u8_u8 l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o_u8_u8 l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___flat___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___flat___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_hasExpectContinue_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_hasExpectContinue_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_hasExpectContinue_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_hasExpectContinue_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Message_Head_hasExpectContinue(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Message_Head_hasExpectContinue___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Std_Http_Protocol_H1_instEmptyCollectionHead___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_instEmptyCollectionHead___closed__0;
static lean_once_cell_t l_Std_Http_Protocol_H1_instEmptyCollectionHead___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_instEmptyCollectionHead___closed__1;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instEmptyCollectionHead(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instEmptyCollectionHead___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Std_Http_Protocol_H1_Direction_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Std_Http_Protocol_H1_Direction_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Std_Http_Protocol_H1_Direction_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_receiving_elim___redArg(lean_object* v_receiving_22_){
_start:
{
lean_inc(v_receiving_22_);
return v_receiving_22_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_receiving_elim___redArg___boxed(lean_object* v_receiving_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Std_Http_Protocol_H1_Direction_receiving_elim___redArg(v_receiving_23_);
lean_dec(v_receiving_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_receiving_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_receiving_28_){
_start:
{
lean_inc(v_receiving_28_);
return v_receiving_28_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_receiving_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_receiving_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Std_Http_Protocol_H1_Direction_receiving_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_receiving_32_);
lean_dec(v_receiving_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_sending_elim___redArg(lean_object* v_sending_35_){
_start:
{
lean_inc(v_sending_35_);
return v_sending_35_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_sending_elim___redArg___boxed(lean_object* v_sending_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Std_Http_Protocol_H1_Direction_sending_elim___redArg(v_sending_36_);
lean_dec(v_sending_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_sending_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_sending_41_){
_start:
{
lean_inc(v_sending_41_);
return v_sending_41_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_sending_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_sending_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Std_Http_Protocol_H1_Direction_sending_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_sending_45_);
lean_dec(v_sending_45_);
return v_res_47_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_instBEqDirection_beq(uint8_t v_x_48_, uint8_t v_y_49_){
_start:
{
lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; uint8_t v___x_54_; 
v___x_50_ = lean_box(v_x_48_);
v___x_51_ = lean_obj_tag_nat(v___x_50_);
lean_dec(v___x_50_);
v___x_52_ = lean_box(v_y_49_);
v___x_53_ = lean_obj_tag_nat(v___x_52_);
lean_dec(v___x_52_);
v___x_54_ = lean_nat_dec_eq(v___x_51_, v___x_53_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instBEqDirection_beq___boxed(lean_object* v_x_55_, lean_object* v_y_56_){
_start:
{
uint8_t v_x_24__boxed_57_; uint8_t v_y_25__boxed_58_; uint8_t v_res_59_; lean_object* v_r_60_; 
v_x_24__boxed_57_ = lean_unbox(v_x_55_);
v_y_25__boxed_58_ = lean_unbox(v_y_56_);
v_res_59_ = l_Std_Http_Protocol_H1_instBEqDirection_beq(v_x_24__boxed_57_, v_y_25__boxed_58_);
v_r_60_ = lean_box(v_res_59_);
return v_r_60_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Direction_swap(uint8_t v_x_63_){
_start:
{
if (v_x_63_ == 0)
{
uint8_t v___x_64_; 
v___x_64_ = 1;
return v___x_64_;
}
else
{
uint8_t v___x_65_; 
v___x_65_ = 0;
return v___x_65_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Direction_swap___boxed(lean_object* v_x_66_){
_start:
{
uint8_t v_x_18__boxed_67_; uint8_t v_res_68_; lean_object* v_r_69_; 
v_x_18__boxed_67_ = lean_unbox(v_x_66_);
v_res_68_ = l_Std_Http_Protocol_H1_Direction_swap(v_x_18__boxed_67_);
v_r_69_ = lean_box(v_res_68_);
return v_r_69_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Message_Head_headers(uint8_t v_dir_70_, lean_object* v_m_71_){
_start:
{
lean_object* v_headers_72_; 
v_headers_72_ = lean_ctor_get(v_m_71_, 1);
lean_inc_ref(v_headers_72_);
return v_headers_72_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Message_Head_headers___boxed(lean_object* v_dir_73_, lean_object* v_m_74_){
_start:
{
uint8_t v_dir_boxed_75_; lean_object* v_res_76_; 
v_dir_boxed_75_ = lean_unbox(v_dir_73_);
v_res_76_ = l_Std_Http_Protocol_H1_Message_Head_headers(v_dir_boxed_75_, v_m_74_);
lean_dec(v_m_74_);
return v_res_76_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Message_Head_setHeaders(uint8_t v_dir_77_, lean_object* v_m_78_, lean_object* v_headers_79_){
_start:
{
if (v_dir_77_ == 0)
{
uint8_t v_method_80_; uint8_t v_version_81_; lean_object* v_uri_82_; lean_object* v___x_84_; uint8_t v_isShared_85_; uint8_t v_isSharedCheck_89_; 
v_method_80_ = lean_ctor_get_uint8(v_m_78_, sizeof(void*)*2);
v_version_81_ = lean_ctor_get_uint8(v_m_78_, sizeof(void*)*2 + 1);
v_uri_82_ = lean_ctor_get(v_m_78_, 0);
v_isSharedCheck_89_ = !lean_is_exclusive(v_m_78_);
if (v_isSharedCheck_89_ == 0)
{
lean_object* v_unused_90_; 
v_unused_90_ = lean_ctor_get(v_m_78_, 1);
lean_dec(v_unused_90_);
v___x_84_ = v_m_78_;
v_isShared_85_ = v_isSharedCheck_89_;
goto v_resetjp_83_;
}
else
{
lean_inc(v_uri_82_);
lean_dec(v_m_78_);
v___x_84_ = lean_box(0);
v_isShared_85_ = v_isSharedCheck_89_;
goto v_resetjp_83_;
}
v_resetjp_83_:
{
lean_object* v___x_87_; 
if (v_isShared_85_ == 0)
{
lean_ctor_set(v___x_84_, 1, v_headers_79_);
v___x_87_ = v___x_84_;
goto v_reusejp_86_;
}
else
{
lean_object* v_reuseFailAlloc_88_; 
v_reuseFailAlloc_88_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v_reuseFailAlloc_88_, 0, v_uri_82_);
lean_ctor_set(v_reuseFailAlloc_88_, 1, v_headers_79_);
lean_ctor_set_uint8(v_reuseFailAlloc_88_, sizeof(void*)*2, v_method_80_);
lean_ctor_set_uint8(v_reuseFailAlloc_88_, sizeof(void*)*2 + 1, v_version_81_);
v___x_87_ = v_reuseFailAlloc_88_;
goto v_reusejp_86_;
}
v_reusejp_86_:
{
return v___x_87_;
}
}
}
else
{
lean_object* v_status_91_; uint8_t v_version_92_; lean_object* v___x_94_; uint8_t v_isShared_95_; uint8_t v_isSharedCheck_99_; 
v_status_91_ = lean_ctor_get(v_m_78_, 0);
v_version_92_ = lean_ctor_get_uint8(v_m_78_, sizeof(void*)*2);
v_isSharedCheck_99_ = !lean_is_exclusive(v_m_78_);
if (v_isSharedCheck_99_ == 0)
{
lean_object* v_unused_100_; 
v_unused_100_ = lean_ctor_get(v_m_78_, 1);
lean_dec(v_unused_100_);
v___x_94_ = v_m_78_;
v_isShared_95_ = v_isSharedCheck_99_;
goto v_resetjp_93_;
}
else
{
lean_inc(v_status_91_);
lean_dec(v_m_78_);
v___x_94_ = lean_box(0);
v_isShared_95_ = v_isSharedCheck_99_;
goto v_resetjp_93_;
}
v_resetjp_93_:
{
lean_object* v___x_97_; 
if (v_isShared_95_ == 0)
{
lean_ctor_set(v___x_94_, 1, v_headers_79_);
v___x_97_ = v___x_94_;
goto v_reusejp_96_;
}
else
{
lean_object* v_reuseFailAlloc_98_; 
v_reuseFailAlloc_98_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_98_, 0, v_status_91_);
lean_ctor_set(v_reuseFailAlloc_98_, 1, v_headers_79_);
lean_ctor_set_uint8(v_reuseFailAlloc_98_, sizeof(void*)*2, v_version_92_);
v___x_97_ = v_reuseFailAlloc_98_;
goto v_reusejp_96_;
}
v_reusejp_96_:
{
return v___x_97_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Message_Head_setHeaders___boxed(lean_object* v_dir_101_, lean_object* v_m_102_, lean_object* v_headers_103_){
_start:
{
uint8_t v_dir_boxed_104_; lean_object* v_res_105_; 
v_dir_boxed_104_ = lean_unbox(v_dir_101_);
v_res_105_ = l_Std_Http_Protocol_H1_Message_Head_setHeaders(v_dir_boxed_104_, v_m_102_, v_headers_103_);
return v_res_105_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Message_Head_version(uint8_t v_dir_106_, lean_object* v_m_107_){
_start:
{
if (v_dir_106_ == 0)
{
uint8_t v_version_108_; 
v_version_108_ = lean_ctor_get_uint8(v_m_107_, sizeof(void*)*2 + 1);
return v_version_108_;
}
else
{
uint8_t v_version_109_; 
v_version_109_ = lean_ctor_get_uint8(v_m_107_, sizeof(void*)*2);
return v_version_109_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Message_Head_version___boxed(lean_object* v_dir_110_, lean_object* v_m_111_){
_start:
{
uint8_t v_dir_boxed_112_; uint8_t v_res_113_; lean_object* v_r_114_; 
v_dir_boxed_112_ = lean_unbox(v_dir_110_);
v_res_113_ = l_Std_Http_Protocol_H1_Message_Head_version(v_dir_boxed_112_, v_m_111_);
lean_dec(v_m_111_);
v_r_114_ = lean_box(v_res_113_);
return v_r_114_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_getSize_spec__0(lean_object* v_as_115_, size_t v_i_116_, size_t v_stop_117_, lean_object* v_b_118_){
_start:
{
uint8_t v___x_119_; 
v___x_119_ = lean_usize_dec_eq(v_i_116_, v_stop_117_);
if (v___x_119_ == 0)
{
lean_object* v___x_120_; lean_object* v_fst_121_; lean_object* v_snd_122_; lean_object* v___y_124_; lean_object* v___x_128_; uint8_t v___x_129_; 
v___x_120_ = lean_array_uget_borrowed(v_as_115_, v_i_116_);
v_fst_121_ = lean_ctor_get(v___x_120_, 0);
v_snd_122_ = lean_ctor_get(v___x_120_, 1);
v___x_128_ = l_Std_Http_Header_Name_transferEncoding;
v___x_129_ = lean_string_dec_eq(v_fst_121_, v___x_128_);
if (v___x_129_ == 0)
{
v___y_124_ = v_b_118_;
goto v___jp_123_;
}
else
{
lean_object* v___x_130_; 
lean_inc(v_snd_122_);
v___x_130_ = lean_array_push(v_b_118_, v_snd_122_);
v___y_124_ = v___x_130_;
goto v___jp_123_;
}
v___jp_123_:
{
size_t v___x_125_; size_t v___x_126_; 
v___x_125_ = ((size_t)1ULL);
v___x_126_ = lean_usize_add(v_i_116_, v___x_125_);
v_i_116_ = v___x_126_;
v_b_118_ = v___y_124_;
goto _start;
}
}
else
{
return v_b_118_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_getSize_spec__0___boxed(lean_object* v_as_131_, lean_object* v_i_132_, lean_object* v_stop_133_, lean_object* v_b_134_){
_start:
{
size_t v_i_boxed_135_; size_t v_stop_boxed_136_; lean_object* v_res_137_; 
v_i_boxed_135_ = lean_unbox_usize(v_i_132_);
lean_dec(v_i_132_);
v_stop_boxed_136_ = lean_unbox_usize(v_stop_133_);
lean_dec(v_stop_133_);
v_res_137_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_getSize_spec__0(v_as_131_, v_i_boxed_135_, v_stop_boxed_136_, v_b_134_);
lean_dec_ref(v_as_131_);
return v_res_137_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_getSize_spec__1(lean_object* v_as_138_, size_t v_i_139_, size_t v_stop_140_, lean_object* v_b_141_){
_start:
{
uint8_t v___x_142_; 
v___x_142_ = lean_usize_dec_eq(v_i_139_, v_stop_140_);
if (v___x_142_ == 0)
{
lean_object* v___x_143_; lean_object* v_fst_144_; lean_object* v_snd_145_; lean_object* v___y_147_; lean_object* v___x_151_; uint8_t v___x_152_; 
v___x_143_ = lean_array_uget_borrowed(v_as_138_, v_i_139_);
v_fst_144_ = lean_ctor_get(v___x_143_, 0);
v_snd_145_ = lean_ctor_get(v___x_143_, 1);
v___x_151_ = l_Std_Http_Header_Name_contentLength;
v___x_152_ = lean_string_dec_eq(v_fst_144_, v___x_151_);
if (v___x_152_ == 0)
{
v___y_147_ = v_b_141_;
goto v___jp_146_;
}
else
{
lean_object* v___x_153_; 
lean_inc(v_snd_145_);
v___x_153_ = lean_array_push(v_b_141_, v_snd_145_);
v___y_147_ = v___x_153_;
goto v___jp_146_;
}
v___jp_146_:
{
size_t v___x_148_; size_t v___x_149_; 
v___x_148_ = ((size_t)1ULL);
v___x_149_ = lean_usize_add(v_i_139_, v___x_148_);
v_i_139_ = v___x_149_;
v_b_141_ = v___y_147_;
goto _start;
}
}
else
{
return v_b_141_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_getSize_spec__1___boxed(lean_object* v_as_154_, lean_object* v_i_155_, lean_object* v_stop_156_, lean_object* v_b_157_){
_start:
{
size_t v_i_boxed_158_; size_t v_stop_boxed_159_; lean_object* v_res_160_; 
v_i_boxed_158_ = lean_unbox_usize(v_i_155_);
lean_dec(v_i_155_);
v_stop_boxed_159_ = lean_unbox_usize(v_stop_156_);
lean_dec(v_stop_156_);
v_res_160_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_getSize_spec__1(v_as_154_, v_i_boxed_158_, v_stop_boxed_159_, v_b_157_);
lean_dec_ref(v_as_154_);
return v_res_160_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Message_Head_getSize(uint8_t v_dir_169_, lean_object* v_message_170_, uint8_t v_allowEOFBody_171_){
_start:
{
lean_object* v___y_173_; lean_object* v___y_174_; lean_object* v___x_214_; lean_object* v___y_216_; lean_object* v___y_225_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; uint8_t v___x_234_; 
v___x_214_ = l_Std_Http_Protocol_H1_Message_Head_headers(v_dir_169_, v_message_170_);
v___x_231_ = lean_unsigned_to_nat(0u);
v___x_232_ = ((lean_object*)(l_Std_Http_Protocol_H1_Message_Head_getSize___closed__3));
v___x_233_ = lean_array_get_size(v___x_214_);
v___x_234_ = lean_nat_dec_lt(v___x_231_, v___x_233_);
if (v___x_234_ == 0)
{
v___y_225_ = v___x_232_;
goto v___jp_224_;
}
else
{
size_t v___x_235_; size_t v___x_236_; lean_object* v___x_237_; 
v___x_235_ = ((size_t)0ULL);
v___x_236_ = lean_usize_of_nat(v___x_233_);
v___x_237_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_getSize_spec__1(v___x_214_, v___x_235_, v___x_236_, v___x_232_);
v___y_225_ = v___x_237_;
goto v___jp_224_;
}
v___jp_172_:
{
lean_object* v___x_175_; lean_object* v___x_176_; uint8_t v___x_177_; 
v___x_175_ = lean_array_get_size(v___y_174_);
v___x_176_ = lean_unsigned_to_nat(0u);
v___x_177_ = lean_nat_dec_eq(v___x_175_, v___x_176_);
if (v___x_177_ == 0)
{
lean_object* v___x_178_; 
v___x_178_ = l_Std_Http_Header_TransferEncoding_finalCodingIsChunked_x3f(v___y_174_);
lean_dec_ref(v___y_174_);
if (lean_obj_tag(v___x_178_) == 1)
{
lean_object* v_val_179_; uint8_t v___x_180_; 
v_val_179_ = lean_ctor_get(v___x_178_, 0);
lean_inc(v_val_179_);
lean_dec_ref_known(v___x_178_, 1);
v___x_180_ = lean_unbox(v_val_179_);
lean_dec(v_val_179_);
if (v___x_180_ == 1)
{
if (lean_obj_tag(v___y_173_) == 0)
{
uint8_t v___x_181_; uint8_t v___x_182_; uint8_t v___x_183_; 
v___x_181_ = l_Std_Http_Protocol_H1_Message_Head_version(v_dir_169_, v_message_170_);
v___x_182_ = 0;
v___x_183_ = l_Std_Http_instBEqVersion_beq(v___x_181_, v___x_182_);
if (v___x_183_ == 0)
{
lean_object* v___x_184_; 
v___x_184_ = ((lean_object*)(l_Std_Http_Protocol_H1_Message_Head_getSize___closed__0));
return v___x_184_;
}
else
{
lean_object* v___x_185_; 
v___x_185_ = lean_box(0);
return v___x_185_;
}
}
else
{
lean_object* v___x_186_; 
lean_dec(v___y_173_);
v___x_186_ = lean_box(0);
return v___x_186_;
}
}
else
{
lean_object* v___x_187_; 
lean_dec(v___y_173_);
v___x_187_ = lean_box(0);
return v___x_187_;
}
}
else
{
lean_object* v___x_188_; 
lean_dec(v___x_178_);
lean_dec(v___y_173_);
v___x_188_ = lean_box(0);
return v___x_188_;
}
}
else
{
lean_dec_ref(v___y_174_);
if (lean_obj_tag(v___y_173_) == 0)
{
if (v_allowEOFBody_171_ == 0)
{
lean_object* v___x_189_; 
v___x_189_ = lean_box(0);
return v___x_189_;
}
else
{
lean_object* v___x_190_; 
v___x_190_ = ((lean_object*)(l_Std_Http_Protocol_H1_Message_Head_getSize___closed__2));
return v___x_190_;
}
}
else
{
lean_object* v_val_191_; lean_object* v___x_193_; uint8_t v_isShared_194_; uint8_t v_isSharedCheck_213_; 
v_val_191_ = lean_ctor_get(v___y_173_, 0);
v_isSharedCheck_213_ = !lean_is_exclusive(v___y_173_);
if (v_isSharedCheck_213_ == 0)
{
v___x_193_ = v___y_173_;
v_isShared_194_ = v_isSharedCheck_213_;
goto v_resetjp_192_;
}
else
{
lean_inc(v_val_191_);
lean_dec(v___y_173_);
v___x_193_ = lean_box(0);
v_isShared_194_ = v_isSharedCheck_213_;
goto v_resetjp_192_;
}
v_resetjp_192_:
{
lean_object* v___x_195_; lean_object* v___x_196_; uint8_t v___x_197_; 
v___x_195_ = lean_array_get_size(v_val_191_);
v___x_196_ = lean_unsigned_to_nat(1u);
v___x_197_ = lean_nat_dec_eq(v___x_195_, v___x_196_);
if (v___x_197_ == 0)
{
lean_object* v___x_198_; 
lean_del_object(v___x_193_);
lean_dec(v_val_191_);
v___x_198_ = lean_box(0);
return v___x_198_;
}
else
{
lean_object* v___x_199_; lean_object* v___x_200_; 
v___x_199_ = lean_array_fget(v_val_191_, v___x_176_);
lean_dec(v_val_191_);
v___x_200_ = l_Std_Http_Header_ContentLength_parse(v___x_199_);
lean_dec(v___x_199_);
if (lean_obj_tag(v___x_200_) == 0)
{
lean_object* v___x_201_; 
lean_del_object(v___x_193_);
v___x_201_ = lean_box(0);
return v___x_201_;
}
else
{
lean_object* v_val_202_; lean_object* v___x_204_; uint8_t v_isShared_205_; uint8_t v_isSharedCheck_212_; 
v_val_202_ = lean_ctor_get(v___x_200_, 0);
v_isSharedCheck_212_ = !lean_is_exclusive(v___x_200_);
if (v_isSharedCheck_212_ == 0)
{
v___x_204_ = v___x_200_;
v_isShared_205_ = v_isSharedCheck_212_;
goto v_resetjp_203_;
}
else
{
lean_inc(v_val_202_);
lean_dec(v___x_200_);
v___x_204_ = lean_box(0);
v_isShared_205_ = v_isSharedCheck_212_;
goto v_resetjp_203_;
}
v_resetjp_203_:
{
lean_object* v___x_207_; 
if (v_isShared_194_ == 0)
{
lean_ctor_set(v___x_193_, 0, v_val_202_);
v___x_207_ = v___x_193_;
goto v_reusejp_206_;
}
else
{
lean_object* v_reuseFailAlloc_211_; 
v_reuseFailAlloc_211_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_211_, 0, v_val_202_);
v___x_207_ = v_reuseFailAlloc_211_;
goto v_reusejp_206_;
}
v_reusejp_206_:
{
lean_object* v___x_209_; 
if (v_isShared_205_ == 0)
{
lean_ctor_set(v___x_204_, 0, v___x_207_);
v___x_209_ = v___x_204_;
goto v_reusejp_208_;
}
else
{
lean_object* v_reuseFailAlloc_210_; 
v_reuseFailAlloc_210_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_210_, 0, v___x_207_);
v___x_209_ = v_reuseFailAlloc_210_;
goto v_reusejp_208_;
}
v_reusejp_208_:
{
return v___x_209_;
}
}
}
}
}
}
}
}
}
v___jp_215_:
{
lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; uint8_t v___x_220_; 
v___x_217_ = lean_unsigned_to_nat(0u);
v___x_218_ = ((lean_object*)(l_Std_Http_Protocol_H1_Message_Head_getSize___closed__3));
v___x_219_ = lean_array_get_size(v___x_214_);
v___x_220_ = lean_nat_dec_lt(v___x_217_, v___x_219_);
if (v___x_220_ == 0)
{
lean_dec_ref(v___x_214_);
v___y_173_ = v___y_216_;
v___y_174_ = v___x_218_;
goto v___jp_172_;
}
else
{
size_t v___x_221_; size_t v___x_222_; lean_object* v___x_223_; 
v___x_221_ = ((size_t)0ULL);
v___x_222_ = lean_usize_of_nat(v___x_219_);
v___x_223_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_getSize_spec__0(v___x_214_, v___x_221_, v___x_222_, v___x_218_);
lean_dec_ref(v___x_214_);
v___y_173_ = v___y_216_;
v___y_174_ = v___x_223_;
goto v___jp_172_;
}
}
v___jp_224_:
{
lean_object* v___x_226_; lean_object* v___x_227_; uint8_t v___x_228_; 
v___x_226_ = lean_array_get_size(v___y_225_);
v___x_227_ = lean_unsigned_to_nat(0u);
v___x_228_ = lean_nat_dec_eq(v___x_226_, v___x_227_);
if (v___x_228_ == 0)
{
lean_object* v___x_229_; 
v___x_229_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_229_, 0, v___y_225_);
v___y_216_ = v___x_229_;
goto v___jp_215_;
}
else
{
lean_object* v___x_230_; 
lean_dec_ref(v___y_225_);
v___x_230_ = lean_box(0);
v___y_216_ = v___x_230_;
goto v___jp_215_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Message_Head_getSize___boxed(lean_object* v_dir_238_, lean_object* v_message_239_, lean_object* v_allowEOFBody_240_){
_start:
{
uint8_t v_dir_boxed_241_; uint8_t v_allowEOFBody_boxed_242_; lean_object* v_res_243_; 
v_dir_boxed_241_ = lean_unbox(v_dir_238_);
v_allowEOFBody_boxed_242_ = lean_unbox(v_allowEOFBody_240_);
v_res_243_ = l_Std_Http_Protocol_H1_Message_Head_getSize(v_dir_boxed_241_, v_message_239_, v_allowEOFBody_boxed_242_);
lean_dec(v_message_239_);
return v_res_243_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__4(lean_object* v_as_244_, size_t v_i_245_, size_t v_stop_246_, lean_object* v_b_247_){
_start:
{
uint8_t v___x_248_; 
v___x_248_ = lean_usize_dec_eq(v_i_245_, v_stop_246_);
if (v___x_248_ == 0)
{
lean_object* v___x_249_; lean_object* v_fst_250_; lean_object* v_snd_251_; lean_object* v___y_253_; lean_object* v___x_257_; uint8_t v___x_258_; 
v___x_249_ = lean_array_uget_borrowed(v_as_244_, v_i_245_);
v_fst_250_ = lean_ctor_get(v___x_249_, 0);
v_snd_251_ = lean_ctor_get(v___x_249_, 1);
v___x_257_ = l_Std_Http_Header_Name_connection;
v___x_258_ = lean_string_dec_eq(v_fst_250_, v___x_257_);
if (v___x_258_ == 0)
{
v___y_253_ = v_b_247_;
goto v___jp_252_;
}
else
{
lean_object* v___x_259_; 
lean_inc(v_snd_251_);
v___x_259_ = lean_array_push(v_b_247_, v_snd_251_);
v___y_253_ = v___x_259_;
goto v___jp_252_;
}
v___jp_252_:
{
size_t v___x_254_; size_t v___x_255_; 
v___x_254_ = ((size_t)1ULL);
v___x_255_ = lean_usize_add(v_i_245_, v___x_254_);
v_i_245_ = v___x_255_;
v_b_247_ = v___y_253_;
goto _start;
}
}
else
{
return v_b_247_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__4___boxed(lean_object* v_as_260_, lean_object* v_i_261_, lean_object* v_stop_262_, lean_object* v_b_263_){
_start:
{
size_t v_i_boxed_264_; size_t v_stop_boxed_265_; lean_object* v_res_266_; 
v_i_boxed_264_ = lean_unbox_usize(v_i_261_);
lean_dec(v_i_261_);
v_stop_boxed_265_ = lean_unbox_usize(v_stop_262_);
lean_dec(v_stop_262_);
v_res_266_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__4(v_as_260_, v_i_boxed_264_, v_stop_boxed_265_, v_b_263_);
lean_dec_ref(v_as_260_);
return v_res_266_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__0_spec__0(lean_object* v_a_267_, lean_object* v_as_268_, size_t v_i_269_, size_t v_stop_270_){
_start:
{
uint8_t v___x_271_; 
v___x_271_ = lean_usize_dec_eq(v_i_269_, v_stop_270_);
if (v___x_271_ == 0)
{
lean_object* v___x_272_; uint8_t v___x_273_; 
v___x_272_ = lean_array_uget_borrowed(v_as_268_, v_i_269_);
v___x_273_ = lean_string_dec_eq(v_a_267_, v___x_272_);
if (v___x_273_ == 0)
{
size_t v___x_274_; size_t v___x_275_; 
v___x_274_ = ((size_t)1ULL);
v___x_275_ = lean_usize_add(v_i_269_, v___x_274_);
v_i_269_ = v___x_275_;
goto _start;
}
else
{
return v___x_273_;
}
}
else
{
uint8_t v___x_277_; 
v___x_277_ = 0;
return v___x_277_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__0_spec__0___boxed(lean_object* v_a_278_, lean_object* v_as_279_, lean_object* v_i_280_, lean_object* v_stop_281_){
_start:
{
size_t v_i_boxed_282_; size_t v_stop_boxed_283_; uint8_t v_res_284_; lean_object* v_r_285_; 
v_i_boxed_282_ = lean_unbox_usize(v_i_280_);
lean_dec(v_i_280_);
v_stop_boxed_283_ = lean_unbox_usize(v_stop_281_);
lean_dec(v_stop_281_);
v_res_284_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__0_spec__0(v_a_278_, v_as_279_, v_i_boxed_282_, v_stop_boxed_283_);
lean_dec_ref(v_as_279_);
lean_dec_ref(v_a_278_);
v_r_285_ = lean_box(v_res_284_);
return v_r_285_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__0(lean_object* v_as_286_, lean_object* v_a_287_){
_start:
{
lean_object* v___x_288_; lean_object* v___x_289_; uint8_t v___x_290_; 
v___x_288_ = lean_unsigned_to_nat(0u);
v___x_289_ = lean_array_get_size(v_as_286_);
v___x_290_ = lean_nat_dec_lt(v___x_288_, v___x_289_);
if (v___x_290_ == 0)
{
return v___x_290_;
}
else
{
size_t v___x_291_; size_t v___x_292_; uint8_t v___x_293_; 
v___x_291_ = ((size_t)0ULL);
v___x_292_ = lean_usize_of_nat(v___x_289_);
v___x_293_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__0_spec__0(v_a_287_, v_as_286_, v___x_291_, v___x_292_);
return v___x_293_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__0___boxed(lean_object* v_as_294_, lean_object* v_a_295_){
_start:
{
uint8_t v_res_296_; lean_object* v_r_297_; 
v_res_296_ = l_Array_contains___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__0(v_as_294_, v_a_295_);
lean_dec_ref(v_a_295_);
lean_dec_ref(v_as_294_);
v_r_297_ = lean_box(v_res_296_);
return v_r_297_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__2(lean_object* v_as_299_, size_t v_i_300_, size_t v_stop_301_){
_start:
{
uint8_t v___x_302_; 
v___x_302_ = lean_usize_dec_eq(v_i_300_, v_stop_301_);
if (v___x_302_ == 0)
{
lean_object* v___x_303_; lean_object* v___x_304_; uint8_t v___x_305_; 
v___x_303_ = lean_array_uget_borrowed(v_as_299_, v_i_300_);
v___x_304_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__2___closed__0));
v___x_305_ = l_Array_contains___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__0(v___x_303_, v___x_304_);
if (v___x_305_ == 0)
{
size_t v___x_306_; size_t v___x_307_; 
v___x_306_ = ((size_t)1ULL);
v___x_307_ = lean_usize_add(v_i_300_, v___x_306_);
v_i_300_ = v___x_307_;
goto _start;
}
else
{
return v___x_305_;
}
}
else
{
uint8_t v___x_309_; 
v___x_309_ = 0;
return v___x_309_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__2___boxed(lean_object* v_as_310_, lean_object* v_i_311_, lean_object* v_stop_312_){
_start:
{
size_t v_i_boxed_313_; size_t v_stop_boxed_314_; uint8_t v_res_315_; lean_object* v_r_316_; 
v_i_boxed_313_ = lean_unbox_usize(v_i_311_);
lean_dec(v_i_311_);
v_stop_boxed_314_ = lean_unbox_usize(v_stop_312_);
lean_dec(v_stop_312_);
v_res_315_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__2(v_as_310_, v_i_boxed_313_, v_stop_boxed_314_);
lean_dec_ref(v_as_310_);
v_r_316_ = lean_box(v_res_315_);
return v_r_316_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__1(size_t v_sz_317_, size_t v_i_318_, lean_object* v_bs_319_){
_start:
{
uint8_t v___x_320_; 
v___x_320_ = lean_usize_dec_lt(v_i_318_, v_sz_317_);
if (v___x_320_ == 0)
{
lean_object* v___x_321_; 
v___x_321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_321_, 0, v_bs_319_);
return v___x_321_;
}
else
{
lean_object* v_v_322_; lean_object* v___x_323_; 
v_v_322_ = lean_array_uget_borrowed(v_bs_319_, v_i_318_);
v___x_323_ = l_Std_Http_Header_Connection_parse(v_v_322_);
if (lean_obj_tag(v___x_323_) == 0)
{
lean_object* v___x_324_; 
lean_dec_ref(v_bs_319_);
v___x_324_ = lean_box(0);
return v___x_324_;
}
else
{
lean_object* v_val_325_; lean_object* v___x_326_; lean_object* v_bs_x27_327_; size_t v___x_328_; size_t v___x_329_; lean_object* v___x_330_; 
v_val_325_ = lean_ctor_get(v___x_323_, 0);
lean_inc(v_val_325_);
lean_dec_ref_known(v___x_323_, 1);
v___x_326_ = lean_unsigned_to_nat(0u);
v_bs_x27_327_ = lean_array_uset(v_bs_319_, v_i_318_, v___x_326_);
v___x_328_ = ((size_t)1ULL);
v___x_329_ = lean_usize_add(v_i_318_, v___x_328_);
v___x_330_ = lean_array_uset(v_bs_x27_327_, v_i_318_, v_val_325_);
v_i_318_ = v___x_329_;
v_bs_319_ = v___x_330_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__1___boxed(lean_object* v_sz_332_, lean_object* v_i_333_, lean_object* v_bs_334_){
_start:
{
size_t v_sz_boxed_335_; size_t v_i_boxed_336_; lean_object* v_res_337_; 
v_sz_boxed_335_ = lean_unbox_usize(v_sz_332_);
lean_dec(v_sz_332_);
v_i_boxed_336_ = lean_unbox_usize(v_i_333_);
lean_dec(v_i_333_);
v_res_337_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__1(v_sz_boxed_335_, v_i_boxed_336_, v_bs_334_);
return v_res_337_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__3(lean_object* v_as_339_, size_t v_i_340_, size_t v_stop_341_){
_start:
{
uint8_t v___x_342_; 
v___x_342_ = lean_usize_dec_eq(v_i_340_, v_stop_341_);
if (v___x_342_ == 0)
{
lean_object* v___x_343_; lean_object* v___x_344_; uint8_t v___x_345_; 
v___x_343_ = lean_array_uget_borrowed(v_as_339_, v_i_340_);
v___x_344_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__3___closed__0));
v___x_345_ = l_Array_contains___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__0(v___x_343_, v___x_344_);
if (v___x_345_ == 0)
{
size_t v___x_346_; size_t v___x_347_; 
v___x_346_ = ((size_t)1ULL);
v___x_347_ = lean_usize_add(v_i_340_, v___x_346_);
v_i_340_ = v___x_347_;
goto _start;
}
else
{
return v___x_345_;
}
}
else
{
uint8_t v___x_349_; 
v___x_349_ = 0;
return v___x_349_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__3___boxed(lean_object* v_as_350_, lean_object* v_i_351_, lean_object* v_stop_352_){
_start:
{
size_t v_i_boxed_353_; size_t v_stop_boxed_354_; uint8_t v_res_355_; lean_object* v_r_356_; 
v_i_boxed_353_ = lean_unbox_usize(v_i_351_);
lean_dec(v_i_351_);
v_stop_boxed_354_ = lean_unbox_usize(v_stop_352_);
lean_dec(v_stop_352_);
v_res_355_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__3(v_as_350_, v_i_boxed_353_, v_stop_boxed_354_);
lean_dec_ref(v_as_350_);
v_r_356_ = lean_box(v_res_355_);
return v_r_356_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Message_Head_shouldKeepAlive(uint8_t v_dir_357_, lean_object* v_message_358_){
_start:
{
size_t v___y_360_; lean_object* v___y_361_; lean_object* v___y_362_; lean_object* v___y_363_; lean_object* v___y_371_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; uint8_t v___x_392_; 
v___x_388_ = l_Std_Http_Protocol_H1_Message_Head_headers(v_dir_357_, v_message_358_);
v___x_389_ = lean_unsigned_to_nat(0u);
v___x_390_ = ((lean_object*)(l_Std_Http_Protocol_H1_Message_Head_getSize___closed__3));
v___x_391_ = lean_array_get_size(v___x_388_);
v___x_392_ = lean_nat_dec_lt(v___x_389_, v___x_391_);
if (v___x_392_ == 0)
{
lean_dec_ref(v___x_388_);
v___y_371_ = v___x_390_;
goto v___jp_370_;
}
else
{
size_t v___x_393_; size_t v___x_394_; lean_object* v___x_395_; 
v___x_393_ = ((size_t)0ULL);
v___x_394_ = lean_usize_of_nat(v___x_391_);
v___x_395_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__4(v___x_388_, v___x_393_, v___x_394_, v___x_390_);
lean_dec_ref(v___x_388_);
v___y_371_ = v___x_395_;
goto v___jp_370_;
}
v___jp_359_:
{
uint8_t v___x_364_; uint8_t v___x_365_; uint8_t v___x_366_; 
v___x_364_ = l_Std_Http_Protocol_H1_Message_Head_version(v_dir_357_, v_message_358_);
v___x_365_ = 1;
v___x_366_ = l_Std_Http_instBEqVersion_beq(v___x_364_, v___x_365_);
if (v___x_366_ == 0)
{
uint8_t v___x_367_; 
v___x_367_ = lean_nat_dec_lt(v___y_361_, v___y_363_);
if (v___x_367_ == 0)
{
lean_dec(v___y_363_);
lean_dec_ref(v___y_362_);
return v___x_367_;
}
else
{
if (v___x_367_ == 0)
{
lean_dec(v___y_363_);
lean_dec_ref(v___y_362_);
return v___x_367_;
}
else
{
size_t v___x_368_; uint8_t v___x_369_; 
v___x_368_ = lean_usize_of_nat(v___y_363_);
lean_dec(v___y_363_);
v___x_369_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__2(v___y_362_, v___y_360_, v___x_368_);
lean_dec_ref(v___y_362_);
return v___x_369_;
}
}
}
else
{
lean_dec(v___y_363_);
lean_dec_ref(v___y_362_);
return v___x_366_;
}
}
v___jp_370_:
{
lean_object* v___x_372_; lean_object* v___x_373_; uint8_t v___x_374_; 
v___x_372_ = lean_array_get_size(v___y_371_);
v___x_373_ = lean_unsigned_to_nat(0u);
v___x_374_ = lean_nat_dec_eq(v___x_372_, v___x_373_);
if (v___x_374_ == 0)
{
size_t v_sz_375_; size_t v___x_376_; lean_object* v___x_377_; 
v_sz_375_ = lean_array_size(v___y_371_);
v___x_376_ = ((size_t)0ULL);
v___x_377_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__1(v_sz_375_, v___x_376_, v___y_371_);
if (lean_obj_tag(v___x_377_) == 0)
{
return v___x_374_;
}
else
{
lean_object* v_val_378_; lean_object* v___x_379_; uint8_t v___x_380_; 
v_val_378_ = lean_ctor_get(v___x_377_, 0);
lean_inc(v_val_378_);
lean_dec_ref_known(v___x_377_, 1);
v___x_379_ = lean_array_get_size(v_val_378_);
v___x_380_ = lean_nat_dec_lt(v___x_373_, v___x_379_);
if (v___x_380_ == 0)
{
if (v___x_380_ == 0)
{
v___y_360_ = v___x_376_;
v___y_361_ = v___x_373_;
v___y_362_ = v_val_378_;
v___y_363_ = v___x_379_;
goto v___jp_359_;
}
else
{
if (v___x_380_ == 0)
{
v___y_360_ = v___x_376_;
v___y_361_ = v___x_373_;
v___y_362_ = v_val_378_;
v___y_363_ = v___x_379_;
goto v___jp_359_;
}
else
{
size_t v___x_381_; uint8_t v___x_382_; 
v___x_381_ = lean_usize_of_nat(v___x_379_);
v___x_382_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__3(v_val_378_, v___x_376_, v___x_381_);
if (v___x_382_ == 0)
{
v___y_360_ = v___x_376_;
v___y_361_ = v___x_373_;
v___y_362_ = v_val_378_;
v___y_363_ = v___x_379_;
goto v___jp_359_;
}
else
{
lean_dec(v_val_378_);
return v___x_374_;
}
}
}
}
else
{
size_t v___x_383_; uint8_t v___x_384_; 
v___x_383_ = lean_usize_of_nat(v___x_379_);
v___x_384_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_shouldKeepAlive_spec__3(v_val_378_, v___x_376_, v___x_383_);
if (v___x_384_ == 0)
{
v___y_360_ = v___x_376_;
v___y_361_ = v___x_373_;
v___y_362_ = v_val_378_;
v___y_363_ = v___x_379_;
goto v___jp_359_;
}
else
{
lean_dec(v_val_378_);
return v___x_374_;
}
}
}
}
else
{
uint8_t v___x_385_; uint8_t v___x_386_; uint8_t v___x_387_; 
lean_dec_ref(v___y_371_);
v___x_385_ = l_Std_Http_Protocol_H1_Message_Head_version(v_dir_357_, v_message_358_);
v___x_386_ = 1;
v___x_387_ = l_Std_Http_instBEqVersion_beq(v___x_385_, v___x_386_);
return v___x_387_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Message_Head_shouldKeepAlive___boxed(lean_object* v_dir_396_, lean_object* v_message_397_){
_start:
{
uint8_t v_dir_boxed_398_; uint8_t v_res_399_; lean_object* v_r_400_; 
v_dir_boxed_398_ = lean_unbox(v_dir_396_);
v_res_399_ = l_Std_Http_Protocol_H1_Message_Head_shouldKeepAlive(v_dir_boxed_398_, v_message_397_);
lean_dec(v_message_397_);
v_r_400_ = lean_box(v_res_399_);
return v_r_400_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instReprHead___aux__1___redArg(lean_object* v_x_401_){
_start:
{
lean_object* v___x_402_; 
v___x_402_ = l_Std_Http_Request_instReprHead_repr___redArg(v_x_401_);
return v___x_402_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instReprHead___aux__1(lean_object* v_x_403_, lean_object* v_prec_404_){
_start:
{
lean_object* v___x_405_; 
v___x_405_ = l_Std_Http_Request_instReprHead_repr___redArg(v_x_403_);
return v___x_405_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instReprHead___aux__1___boxed(lean_object* v_x_406_, lean_object* v_prec_407_){
_start:
{
lean_object* v_res_408_; 
v_res_408_ = l_Std_Http_Protocol_H1_instReprHead___aux__1(v_x_406_, v_prec_407_);
lean_dec(v_prec_407_);
return v_res_408_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instReprHead___aux__3___redArg(lean_object* v_x_409_){
_start:
{
lean_object* v___x_410_; 
v___x_410_ = l_Std_Http_Response_instReprHead_repr___redArg(v_x_409_);
return v___x_410_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instReprHead___aux__3(lean_object* v_x_411_, lean_object* v_prec_412_){
_start:
{
lean_object* v___x_413_; 
v___x_413_ = l_Std_Http_Response_instReprHead_repr___redArg(v_x_411_);
return v___x_413_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instReprHead___aux__3___boxed(lean_object* v_x_414_, lean_object* v_prec_415_){
_start:
{
lean_object* v_res_416_; 
v_res_416_ = l_Std_Http_Protocol_H1_instReprHead___aux__3(v_x_414_, v_prec_415_);
lean_dec(v_prec_415_);
return v_res_416_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instReprHead(uint8_t v_dir_419_){
_start:
{
if (v_dir_419_ == 0)
{
lean_object* v___x_420_; 
v___x_420_ = ((lean_object*)(l_Std_Http_Protocol_H1_instReprHead___closed__0));
return v___x_420_;
}
else
{
lean_object* v___x_421_; 
v___x_421_ = ((lean_object*)(l_Std_Http_Protocol_H1_instReprHead___closed__1));
return v___x_421_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instReprHead___boxed(lean_object* v_dir_422_){
_start:
{
uint8_t v_dir_boxed_423_; lean_object* v_res_424_; 
v_dir_boxed_423_ = lean_unbox(v_dir_422_);
v_res_424_ = l_Std_Http_Protocol_H1_instReprHead(v_dir_boxed_423_);
return v_res_424_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__1(void){
_start:
{
lean_object* v___x_426_; lean_object* v___x_427_; 
v___x_426_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__0));
v___x_427_ = lean_string_to_utf8(v___x_426_);
return v___x_427_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__2(void){
_start:
{
lean_object* v___x_428_; lean_object* v___x_429_; 
v___x_428_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__1, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__1_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__1);
v___x_429_ = lean_byte_array_size(v___x_428_);
return v___x_429_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__5(void){
_start:
{
lean_object* v___x_432_; lean_object* v___x_433_; 
v___x_432_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__4));
v___x_433_ = lean_string_to_utf8(v___x_432_);
return v___x_433_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__6(void){
_start:
{
lean_object* v___x_434_; lean_object* v___x_435_; 
v___x_434_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__5, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__5_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__5);
v___x_435_ = lean_byte_array_size(v___x_434_);
return v___x_435_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__8(void){
_start:
{
lean_object* v___x_437_; lean_object* v___x_438_; 
v___x_437_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__7));
v___x_438_ = lean_string_to_utf8(v___x_437_);
return v___x_438_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__9(void){
_start:
{
lean_object* v___x_439_; lean_object* v___x_440_; 
v___x_439_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__8, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__8_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__8);
v___x_440_ = lean_byte_array_size(v___x_439_);
return v___x_440_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__11(void){
_start:
{
lean_object* v___x_442_; lean_object* v___x_443_; 
v___x_442_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__10));
v___x_443_ = lean_string_to_utf8(v___x_442_);
return v___x_443_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__12(void){
_start:
{
lean_object* v___x_444_; lean_object* v___x_445_; 
v___x_444_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__11, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__11_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__11);
v___x_445_ = lean_byte_array_size(v___x_444_);
return v___x_445_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__14(void){
_start:
{
lean_object* v___x_447_; lean_object* v___x_448_; 
v___x_447_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__13));
v___x_448_ = lean_string_to_utf8(v___x_447_);
return v___x_448_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__15(void){
_start:
{
lean_object* v___x_449_; lean_object* v___x_450_; 
v___x_449_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__14, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__14_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__14);
v___x_450_ = lean_byte_array_size(v___x_449_);
return v___x_450_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1(lean_object* v_out_498_, lean_object* v_req_499_){
_start:
{
uint8_t v_method_500_; uint8_t v_version_501_; lean_object* v_uri_502_; lean_object* v_headers_503_; lean_object* v___y_505_; uint8_t v___y_517_; lean_object* v___y_518_; lean_object* v___y_519_; lean_object* v___y_520_; uint8_t v___y_552_; lean_object* v___y_553_; lean_object* v___y_554_; lean_object* v___y_555_; lean_object* v___y_556_; lean_object* v___y_560_; uint8_t v___y_561_; lean_object* v___y_562_; lean_object* v___y_563_; lean_object* v___y_564_; lean_object* v___y_565_; lean_object* v___y_566_; uint8_t v___y_567_; lean_object* v___y_577_; uint8_t v___y_578_; lean_object* v___y_579_; lean_object* v___y_580_; lean_object* v___y_581_; lean_object* v___y_582_; lean_object* v___y_583_; lean_object* v___y_584_; lean_object* v___y_585_; lean_object* v___y_586_; lean_object* v___y_587_; lean_object* v___y_593_; lean_object* v___y_594_; lean_object* v___y_595_; lean_object* v___y_596_; uint8_t v___y_597_; lean_object* v_port_598_; lean_object* v___y_599_; lean_object* v___y_600_; lean_object* v___y_601_; lean_object* v___y_602_; lean_object* v___y_603_; uint8_t v___y_612_; lean_object* v___y_613_; lean_object* v___y_614_; lean_object* v___y_615_; lean_object* v___y_616_; lean_object* v___y_626_; 
v_method_500_ = lean_ctor_get_uint8(v_req_499_, sizeof(void*)*2);
v_version_501_ = lean_ctor_get_uint8(v_req_499_, sizeof(void*)*2 + 1);
v_uri_502_ = lean_ctor_get(v_req_499_, 0);
lean_inc(v_uri_502_);
v_headers_503_ = lean_ctor_get(v_req_499_, 1);
lean_inc_ref(v_headers_503_);
lean_dec_ref(v_req_499_);
switch(v_method_500_)
{
case 0:
{
lean_object* v___x_698_; 
v___x_698_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__23));
v___y_626_ = v___x_698_;
goto v___jp_625_;
}
case 1:
{
lean_object* v___x_699_; 
v___x_699_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__24));
v___y_626_ = v___x_699_;
goto v___jp_625_;
}
case 2:
{
lean_object* v___x_700_; 
v___x_700_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__25));
v___y_626_ = v___x_700_;
goto v___jp_625_;
}
case 3:
{
lean_object* v___x_701_; 
v___x_701_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__26));
v___y_626_ = v___x_701_;
goto v___jp_625_;
}
case 4:
{
lean_object* v___x_702_; 
v___x_702_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__27));
v___y_626_ = v___x_702_;
goto v___jp_625_;
}
case 5:
{
lean_object* v___x_703_; 
v___x_703_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__28));
v___y_626_ = v___x_703_;
goto v___jp_625_;
}
case 6:
{
lean_object* v___x_704_; 
v___x_704_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__29));
v___y_626_ = v___x_704_;
goto v___jp_625_;
}
case 7:
{
lean_object* v___x_705_; 
v___x_705_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__30));
v___y_626_ = v___x_705_;
goto v___jp_625_;
}
case 8:
{
lean_object* v___x_706_; 
v___x_706_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__31));
v___y_626_ = v___x_706_;
goto v___jp_625_;
}
case 9:
{
lean_object* v___x_707_; 
v___x_707_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__32));
v___y_626_ = v___x_707_;
goto v___jp_625_;
}
case 10:
{
lean_object* v___x_708_; 
v___x_708_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__33));
v___y_626_ = v___x_708_;
goto v___jp_625_;
}
case 11:
{
lean_object* v___x_709_; 
v___x_709_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__34));
v___y_626_ = v___x_709_;
goto v___jp_625_;
}
case 12:
{
lean_object* v___x_710_; 
v___x_710_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__35));
v___y_626_ = v___x_710_;
goto v___jp_625_;
}
case 13:
{
lean_object* v___x_711_; 
v___x_711_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__36));
v___y_626_ = v___x_711_;
goto v___jp_625_;
}
case 14:
{
lean_object* v___x_712_; 
v___x_712_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__37));
v___y_626_ = v___x_712_;
goto v___jp_625_;
}
case 15:
{
lean_object* v___x_713_; 
v___x_713_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__38));
v___y_626_ = v___x_713_;
goto v___jp_625_;
}
case 16:
{
lean_object* v___x_714_; 
v___x_714_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__39));
v___y_626_ = v___x_714_;
goto v___jp_625_;
}
case 17:
{
lean_object* v___x_715_; 
v___x_715_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__40));
v___y_626_ = v___x_715_;
goto v___jp_625_;
}
case 18:
{
lean_object* v___x_716_; 
v___x_716_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__41));
v___y_626_ = v___x_716_;
goto v___jp_625_;
}
case 19:
{
lean_object* v___x_717_; 
v___x_717_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__42));
v___y_626_ = v___x_717_;
goto v___jp_625_;
}
case 20:
{
lean_object* v___x_718_; 
v___x_718_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__43));
v___y_626_ = v___x_718_;
goto v___jp_625_;
}
case 21:
{
lean_object* v___x_719_; 
v___x_719_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__44));
v___y_626_ = v___x_719_;
goto v___jp_625_;
}
case 22:
{
lean_object* v___x_720_; 
v___x_720_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__45));
v___y_626_ = v___x_720_;
goto v___jp_625_;
}
case 23:
{
lean_object* v___x_721_; 
v___x_721_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__46));
v___y_626_ = v___x_721_;
goto v___jp_625_;
}
case 24:
{
lean_object* v___x_722_; 
v___x_722_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__47));
v___y_626_ = v___x_722_;
goto v___jp_625_;
}
case 25:
{
lean_object* v___x_723_; 
v___x_723_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__48));
v___y_626_ = v___x_723_;
goto v___jp_625_;
}
case 26:
{
lean_object* v___x_724_; 
v___x_724_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__49));
v___y_626_ = v___x_724_;
goto v___jp_625_;
}
case 27:
{
lean_object* v___x_725_; 
v___x_725_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__50));
v___y_626_ = v___x_725_;
goto v___jp_625_;
}
case 28:
{
lean_object* v___x_726_; 
v___x_726_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__51));
v___y_626_ = v___x_726_;
goto v___jp_625_;
}
case 29:
{
lean_object* v___x_727_; 
v___x_727_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__52));
v___y_626_ = v___x_727_;
goto v___jp_625_;
}
case 30:
{
lean_object* v___x_728_; 
v___x_728_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__53));
v___y_626_ = v___x_728_;
goto v___jp_625_;
}
case 31:
{
lean_object* v___x_729_; 
v___x_729_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__54));
v___y_626_ = v___x_729_;
goto v___jp_625_;
}
case 32:
{
lean_object* v___x_730_; 
v___x_730_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__55));
v___y_626_ = v___x_730_;
goto v___jp_625_;
}
case 33:
{
lean_object* v___x_731_; 
v___x_731_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__56));
v___y_626_ = v___x_731_;
goto v___jp_625_;
}
case 34:
{
lean_object* v___x_732_; 
v___x_732_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__57));
v___y_626_ = v___x_732_;
goto v___jp_625_;
}
case 35:
{
lean_object* v___x_733_; 
v___x_733_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__58));
v___y_626_ = v___x_733_;
goto v___jp_625_;
}
case 36:
{
lean_object* v___x_734_; 
v___x_734_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__59));
v___y_626_ = v___x_734_;
goto v___jp_625_;
}
case 37:
{
lean_object* v___x_735_; 
v___x_735_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__60));
v___y_626_ = v___x_735_;
goto v___jp_625_;
}
case 38:
{
lean_object* v___x_736_; 
v___x_736_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__61));
v___y_626_ = v___x_736_;
goto v___jp_625_;
}
default: 
{
lean_object* v___x_737_; 
v___x_737_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__62));
v___y_626_ = v___x_737_;
goto v___jp_625_;
}
}
v___jp_504_:
{
lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; lean_object* v___x_509_; uint8_t v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; 
v___x_506_ = lean_byte_array_size(v___y_505_);
v___x_507_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__1, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__1_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__1);
v___x_508_ = lean_unsigned_to_nat(0u);
v___x_509_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__2, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__2_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__2);
v___x_510_ = 0;
v___x_511_ = lean_byte_array_copy_slice(v___x_507_, v___x_508_, v___y_505_, v___x_506_, v___x_509_, v___x_510_);
v___x_512_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__3));
v___x_513_ = l_Std_Http_Headers_fold___redArg(v_headers_503_, v___x_511_, v___x_512_);
lean_dec_ref(v_headers_503_);
v___x_514_ = lean_byte_array_size(v___x_513_);
v___x_515_ = lean_byte_array_copy_slice(v___x_507_, v___x_508_, v___x_513_, v___x_514_, v___x_509_, v___x_510_);
return v___x_515_;
}
v___jp_516_:
{
lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; uint8_t v___x_525_; lean_object* v___x_526_; 
v___x_521_ = lean_byte_array_size(v___y_519_);
v___x_522_ = lean_string_to_utf8(v___y_520_);
v___x_523_ = lean_byte_array_size(v___x_522_);
v___x_524_ = lean_byte_array_copy_slice(v___x_522_, v___y_518_, v___y_519_, v___x_521_, v___x_523_, v___y_517_);
lean_dec_ref(v___x_522_);
v___x_525_ = 32;
v___x_526_ = lean_byte_array_push(v___x_524_, v___x_525_);
switch(v_version_501_)
{
case 0:
{
lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; uint8_t v___x_531_; lean_object* v___x_532_; 
v___x_527_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__5, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__5_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__5);
v___x_528_ = lean_unsigned_to_nat(0u);
v___x_529_ = lean_byte_array_size(v___x_526_);
v___x_530_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__6, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__6_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__6);
v___x_531_ = 0;
v___x_532_ = lean_byte_array_copy_slice(v___x_527_, v___x_528_, v___x_526_, v___x_529_, v___x_530_, v___x_531_);
v___y_505_ = v___x_532_;
goto v___jp_504_;
}
case 1:
{
lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; uint8_t v___x_537_; lean_object* v___x_538_; 
v___x_533_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__8, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__8_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__8);
v___x_534_ = lean_unsigned_to_nat(0u);
v___x_535_ = lean_byte_array_size(v___x_526_);
v___x_536_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__9, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__9_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__9);
v___x_537_ = 0;
v___x_538_ = lean_byte_array_copy_slice(v___x_533_, v___x_534_, v___x_526_, v___x_535_, v___x_536_, v___x_537_);
v___y_505_ = v___x_538_;
goto v___jp_504_;
}
case 2:
{
lean_object* v___x_539_; lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; uint8_t v___x_543_; lean_object* v___x_544_; 
v___x_539_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__11, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__11_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__11);
v___x_540_ = lean_unsigned_to_nat(0u);
v___x_541_ = lean_byte_array_size(v___x_526_);
v___x_542_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__12, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__12_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__12);
v___x_543_ = 0;
v___x_544_ = lean_byte_array_copy_slice(v___x_539_, v___x_540_, v___x_526_, v___x_541_, v___x_542_, v___x_543_);
v___y_505_ = v___x_544_;
goto v___jp_504_;
}
default: 
{
lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v___x_547_; lean_object* v___x_548_; uint8_t v___x_549_; lean_object* v___x_550_; 
v___x_545_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__14, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__14_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__14);
v___x_546_ = lean_unsigned_to_nat(0u);
v___x_547_ = lean_byte_array_size(v___x_526_);
v___x_548_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__15, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__15_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__15);
v___x_549_ = 0;
v___x_550_ = lean_byte_array_copy_slice(v___x_545_, v___x_546_, v___x_526_, v___x_547_, v___x_548_, v___x_549_);
v___y_505_ = v___x_550_;
goto v___jp_504_;
}
}
}
v___jp_551_:
{
lean_object* v_queryStr_557_; lean_object* v___x_558_; 
v_queryStr_557_ = l_Std_Http_URI_Query_formatOption(v___y_554_);
v___x_558_ = lean_string_append(v___y_556_, v_queryStr_557_);
lean_dec_ref(v_queryStr_557_);
v___y_517_ = v___y_552_;
v___y_518_ = v___y_553_;
v___y_519_ = v___y_555_;
v___y_520_ = v___x_558_;
goto v___jp_516_;
}
v___jp_559_:
{
uint8_t v___x_568_; lean_object* v_pathPart_569_; lean_object* v_queryPart_570_; lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___x_575_; 
v___x_568_ = 1;
v_pathPart_569_ = l_Std_Http_URI_Path_render(v___y_560_, v___y_567_, v___x_568_);
v_queryPart_570_ = l_Std_Http_URI_Query_formatOption(v___y_563_);
v___x_571_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__16));
v___x_572_ = lean_string_append(v___y_562_, v___x_571_);
v___x_573_ = lean_string_append(v___x_572_, v___y_566_);
lean_dec_ref(v___y_566_);
v___x_574_ = lean_string_append(v___x_573_, v_pathPart_569_);
lean_dec_ref(v_pathPart_569_);
v___x_575_ = lean_string_append(v___x_574_, v_queryPart_570_);
lean_dec_ref(v_queryPart_570_);
v___y_517_ = v___y_561_;
v___y_518_ = v___y_564_;
v___y_519_ = v___y_565_;
v___y_520_ = v___x_575_;
goto v___jp_516_;
}
v___jp_576_:
{
lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; uint8_t v___x_591_; 
lean_dec(v___y_580_);
v___x_588_ = lean_string_append(v___y_581_, v___y_584_);
lean_dec_ref(v___y_584_);
v___x_589_ = lean_string_append(v___x_588_, v___y_587_);
lean_dec_ref(v___y_587_);
lean_inc_ref(v___y_583_);
v___x_590_ = lean_string_append(v___y_583_, v___x_589_);
lean_dec_ref(v___x_589_);
v___x_591_ = 1;
v___y_560_ = v___y_577_;
v___y_561_ = v___y_578_;
v___y_562_ = v___y_579_;
v___y_563_ = v___y_582_;
v___y_564_ = v___y_585_;
v___y_565_ = v___y_586_;
v___y_566_ = v___x_590_;
v___y_567_ = v___x_591_;
goto v___jp_559_;
}
v___jp_592_:
{
switch(lean_obj_tag(v_port_598_))
{
case 0:
{
lean_object* v___x_604_; 
v___x_604_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__17));
v___y_577_ = v___y_593_;
v___y_578_ = v___y_597_;
v___y_579_ = v___y_596_;
v___y_580_ = v___y_595_;
v___y_581_ = v___y_594_;
v___y_582_ = v___y_600_;
v___y_583_ = v___y_599_;
v___y_584_ = v___y_603_;
v___y_585_ = v___y_601_;
v___y_586_ = v___y_602_;
v___y_587_ = v___x_604_;
goto v___jp_576_;
}
case 1:
{
lean_object* v___x_605_; 
v___x_605_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__16));
v___y_577_ = v___y_593_;
v___y_578_ = v___y_597_;
v___y_579_ = v___y_596_;
v___y_580_ = v___y_595_;
v___y_581_ = v___y_594_;
v___y_582_ = v___y_600_;
v___y_583_ = v___y_599_;
v___y_584_ = v___y_603_;
v___y_585_ = v___y_601_;
v___y_586_ = v___y_602_;
v___y_587_ = v___x_605_;
goto v___jp_576_;
}
default: 
{
uint16_t v_port_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; 
v_port_606_ = lean_ctor_get_uint16(v_port_598_, 0);
lean_dec_ref_known(v_port_598_, 0);
v___x_607_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__16));
v___x_608_ = lean_uint16_to_nat(v_port_606_);
v___x_609_ = l_Nat_reprFast(v___x_608_);
v___x_610_ = lean_string_append(v___x_607_, v___x_609_);
lean_dec_ref(v___x_609_);
v___y_577_ = v___y_593_;
v___y_578_ = v___y_597_;
v___y_579_ = v___y_596_;
v___y_580_ = v___y_595_;
v___y_581_ = v___y_594_;
v___y_582_ = v___y_600_;
v___y_583_ = v___y_599_;
v___y_584_ = v___y_603_;
v___y_585_ = v___y_601_;
v___y_586_ = v___y_602_;
v___y_587_ = v___x_610_;
goto v___jp_576_;
}
}
}
v___jp_611_:
{
switch(lean_obj_tag(v___y_615_))
{
case 0:
{
v___y_517_ = v___y_612_;
v___y_518_ = v___y_613_;
v___y_519_ = v___y_614_;
v___y_520_ = v___y_616_;
goto v___jp_516_;
}
case 1:
{
lean_object* v___x_617_; lean_object* v___x_618_; 
v___x_617_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__16));
v___x_618_ = lean_string_append(v___y_616_, v___x_617_);
v___y_517_ = v___y_612_;
v___y_518_ = v___y_613_;
v___y_519_ = v___y_614_;
v___y_520_ = v___x_618_;
goto v___jp_516_;
}
default: 
{
uint16_t v_port_619_; lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; 
v_port_619_ = lean_ctor_get_uint16(v___y_615_, 0);
lean_dec_ref_known(v___y_615_, 0);
v___x_620_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__16));
v___x_621_ = lean_uint16_to_nat(v_port_619_);
v___x_622_ = l_Nat_reprFast(v___x_621_);
v___x_623_ = lean_string_append(v___x_620_, v___x_622_);
lean_dec_ref(v___x_622_);
v___x_624_ = lean_string_append(v___y_616_, v___x_623_);
lean_dec_ref(v___x_623_);
v___y_517_ = v___y_612_;
v___y_518_ = v___y_613_;
v___y_519_ = v___y_614_;
v___y_520_ = v___x_624_;
goto v___jp_516_;
}
}
}
v___jp_625_:
{
lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; uint8_t v___x_631_; lean_object* v___x_632_; uint8_t v___x_633_; lean_object* v___x_634_; 
v___x_627_ = lean_byte_array_size(v_out_498_);
lean_inc_ref(v___y_626_);
v___x_628_ = lean_string_to_utf8(v___y_626_);
v___x_629_ = lean_unsigned_to_nat(0u);
v___x_630_ = lean_byte_array_size(v___x_628_);
v___x_631_ = 0;
v___x_632_ = lean_byte_array_copy_slice(v___x_628_, v___x_629_, v_out_498_, v___x_627_, v___x_630_, v___x_631_);
lean_dec_ref(v___x_628_);
v___x_633_ = 32;
v___x_634_ = lean_byte_array_push(v___x_632_, v___x_633_);
switch(lean_obj_tag(v_uri_502_))
{
case 0:
{
lean_object* v_path_635_; lean_object* v_query_636_; uint8_t v___x_637_; lean_object* v_pathStr_638_; lean_object* v___x_639_; uint8_t v___x_640_; 
v_path_635_ = lean_ctor_get(v_uri_502_, 0);
lean_inc_ref(v_path_635_);
v_query_636_ = lean_ctor_get(v_uri_502_, 1);
lean_inc(v_query_636_);
lean_dec_ref_known(v_uri_502_, 2);
v___x_637_ = 1;
v_pathStr_638_ = l_Std_Http_URI_Path_render(v_path_635_, v___x_637_, v___x_637_);
v___x_639_ = lean_string_utf8_byte_size(v_pathStr_638_);
v___x_640_ = lean_nat_dec_eq(v___x_639_, v___x_629_);
if (v___x_640_ == 0)
{
v___y_552_ = v___x_631_;
v___y_553_ = v___x_629_;
v___y_554_ = v_query_636_;
v___y_555_ = v___x_634_;
v___y_556_ = v_pathStr_638_;
goto v___jp_551_;
}
else
{
lean_object* v___x_641_; 
lean_dec_ref(v_pathStr_638_);
v___x_641_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__18));
v___y_552_ = v___x_631_;
v___y_553_ = v___x_629_;
v___y_554_ = v_query_636_;
v___y_555_ = v___x_634_;
v___y_556_ = v___x_641_;
goto v___jp_551_;
}
}
case 1:
{
lean_object* v_uri_642_; lean_object* v_authority_643_; 
v_uri_642_ = lean_ctor_get(v_uri_502_, 0);
lean_inc_ref(v_uri_642_);
lean_dec_ref_known(v_uri_502_, 1);
v_authority_643_ = lean_ctor_get(v_uri_642_, 1);
lean_inc(v_authority_643_);
if (lean_obj_tag(v_authority_643_) == 0)
{
lean_object* v_scheme_644_; lean_object* v_path_645_; lean_object* v_query_646_; lean_object* v___x_647_; 
v_scheme_644_ = lean_ctor_get(v_uri_642_, 0);
lean_inc_ref(v_scheme_644_);
v_path_645_ = lean_ctor_get(v_uri_642_, 2);
lean_inc_ref(v_path_645_);
v_query_646_ = lean_ctor_get(v_uri_642_, 3);
lean_inc(v_query_646_);
lean_dec_ref(v_uri_642_);
v___x_647_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__17));
v___y_560_ = v_path_645_;
v___y_561_ = v___x_631_;
v___y_562_ = v_scheme_644_;
v___y_563_ = v_query_646_;
v___y_564_ = v___x_629_;
v___y_565_ = v___x_634_;
v___y_566_ = v___x_647_;
v___y_567_ = v___x_631_;
goto v___jp_559_;
}
else
{
lean_object* v_val_648_; lean_object* v___x_650_; uint8_t v_isShared_651_; uint8_t v_isSharedCheck_680_; 
v_val_648_ = lean_ctor_get(v_authority_643_, 0);
v_isSharedCheck_680_ = !lean_is_exclusive(v_authority_643_);
if (v_isSharedCheck_680_ == 0)
{
v___x_650_ = v_authority_643_;
v_isShared_651_ = v_isSharedCheck_680_;
goto v_resetjp_649_;
}
else
{
lean_inc(v_val_648_);
lean_dec(v_authority_643_);
v___x_650_ = lean_box(0);
v_isShared_651_ = v_isSharedCheck_680_;
goto v_resetjp_649_;
}
v_resetjp_649_:
{
lean_object* v_scheme_652_; lean_object* v_path_653_; lean_object* v_query_654_; lean_object* v_host_655_; lean_object* v_port_656_; lean_object* v___x_658_; uint8_t v_isShared_659_; uint8_t v_isSharedCheck_678_; 
v_scheme_652_ = lean_ctor_get(v_uri_642_, 0);
lean_inc_ref(v_scheme_652_);
v_path_653_ = lean_ctor_get(v_uri_642_, 2);
lean_inc_ref(v_path_653_);
v_query_654_ = lean_ctor_get(v_uri_642_, 3);
lean_inc(v_query_654_);
lean_dec_ref(v_uri_642_);
v_host_655_ = lean_ctor_get(v_val_648_, 1);
v_port_656_ = lean_ctor_get(v_val_648_, 2);
v_isSharedCheck_678_ = !lean_is_exclusive(v_val_648_);
if (v_isSharedCheck_678_ == 0)
{
lean_object* v_unused_679_; 
v_unused_679_ = lean_ctor_get(v_val_648_, 0);
lean_dec(v_unused_679_);
v___x_658_ = v_val_648_;
v_isShared_659_ = v_isSharedCheck_678_;
goto v_resetjp_657_;
}
else
{
lean_inc(v_port_656_);
lean_inc(v_host_655_);
lean_dec(v_val_648_);
v___x_658_ = lean_box(0);
v_isShared_659_ = v_isSharedCheck_678_;
goto v_resetjp_657_;
}
v_resetjp_657_:
{
lean_object* v___x_660_; lean_object* v___x_662_; 
v___x_660_ = lean_box(0);
lean_inc(v_port_656_);
lean_inc(v_host_655_);
if (v_isShared_659_ == 0)
{
lean_ctor_set(v___x_658_, 0, v___x_660_);
v___x_662_ = v___x_658_;
goto v_reusejp_661_;
}
else
{
lean_object* v_reuseFailAlloc_677_; 
v_reuseFailAlloc_677_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_677_, 0, v___x_660_);
lean_ctor_set(v_reuseFailAlloc_677_, 1, v_host_655_);
lean_ctor_set(v_reuseFailAlloc_677_, 2, v_port_656_);
v___x_662_ = v_reuseFailAlloc_677_;
goto v_reusejp_661_;
}
v_reusejp_661_:
{
lean_object* v___x_664_; 
if (v_isShared_651_ == 0)
{
lean_ctor_set(v___x_650_, 0, v___x_662_);
v___x_664_ = v___x_650_;
goto v_reusejp_663_;
}
else
{
lean_object* v_reuseFailAlloc_676_; 
v_reuseFailAlloc_676_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_676_, 0, v___x_662_);
v___x_664_ = v_reuseFailAlloc_676_;
goto v_reusejp_663_;
}
v_reusejp_663_:
{
lean_object* v___x_665_; lean_object* v___x_666_; 
v___x_665_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__19));
v___x_666_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__17));
switch(lean_obj_tag(v_host_655_))
{
case 0:
{
lean_object* v_name_667_; 
v_name_667_ = lean_ctor_get(v_host_655_, 0);
lean_inc_ref(v_name_667_);
lean_dec_ref_known(v_host_655_, 1);
v___y_593_ = v_path_653_;
v___y_594_ = v___x_666_;
v___y_595_ = v___x_664_;
v___y_596_ = v_scheme_652_;
v___y_597_ = v___x_631_;
v_port_598_ = v_port_656_;
v___y_599_ = v___x_665_;
v___y_600_ = v_query_654_;
v___y_601_ = v___x_629_;
v___y_602_ = v___x_634_;
v___y_603_ = v_name_667_;
goto v___jp_592_;
}
case 1:
{
lean_object* v_ipv4_668_; lean_object* v___x_669_; 
v_ipv4_668_ = lean_ctor_get(v_host_655_, 0);
lean_inc_ref(v_ipv4_668_);
lean_dec_ref_known(v_host_655_, 1);
v___x_669_ = lean_uv_ntop_v4(v_ipv4_668_);
lean_dec_ref(v_ipv4_668_);
v___y_593_ = v_path_653_;
v___y_594_ = v___x_666_;
v___y_595_ = v___x_664_;
v___y_596_ = v_scheme_652_;
v___y_597_ = v___x_631_;
v_port_598_ = v_port_656_;
v___y_599_ = v___x_665_;
v___y_600_ = v_query_654_;
v___y_601_ = v___x_629_;
v___y_602_ = v___x_634_;
v___y_603_ = v___x_669_;
goto v___jp_592_;
}
case 2:
{
lean_object* v_ipv6_670_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; 
v_ipv6_670_ = lean_ctor_get(v_host_655_, 0);
lean_inc_ref(v_ipv6_670_);
lean_dec_ref_known(v_host_655_, 1);
v___x_671_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__20));
v___x_672_ = lean_uv_ntop_v6(v_ipv6_670_);
lean_dec_ref(v_ipv6_670_);
v___x_673_ = lean_string_append(v___x_671_, v___x_672_);
lean_dec_ref(v___x_672_);
v___x_674_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__21));
v___x_675_ = lean_string_append(v___x_673_, v___x_674_);
v___y_593_ = v_path_653_;
v___y_594_ = v___x_666_;
v___y_595_ = v___x_664_;
v___y_596_ = v_scheme_652_;
v___y_597_ = v___x_631_;
v_port_598_ = v_port_656_;
v___y_599_ = v___x_665_;
v___y_600_ = v_query_654_;
v___y_601_ = v___x_629_;
v___y_602_ = v___x_634_;
v___y_603_ = v___x_675_;
goto v___jp_592_;
}
default: 
{
v___y_593_ = v_path_653_;
v___y_594_ = v___x_666_;
v___y_595_ = v___x_664_;
v___y_596_ = v_scheme_652_;
v___y_597_ = v___x_631_;
v_port_598_ = v_port_656_;
v___y_599_ = v___x_665_;
v___y_600_ = v_query_654_;
v___y_601_ = v___x_629_;
v___y_602_ = v___x_634_;
v___y_603_ = v___x_666_;
goto v___jp_592_;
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
lean_object* v_authority_681_; lean_object* v_host_682_; 
v_authority_681_ = lean_ctor_get(v_uri_502_, 0);
lean_inc_ref(v_authority_681_);
lean_dec_ref_known(v_uri_502_, 1);
v_host_682_ = lean_ctor_get(v_authority_681_, 1);
switch(lean_obj_tag(v_host_682_))
{
case 0:
{
lean_object* v_port_683_; lean_object* v_name_684_; 
lean_inc_ref(v_host_682_);
v_port_683_ = lean_ctor_get(v_authority_681_, 2);
lean_inc(v_port_683_);
lean_dec_ref(v_authority_681_);
v_name_684_ = lean_ctor_get(v_host_682_, 0);
lean_inc_ref(v_name_684_);
lean_dec_ref_known(v_host_682_, 1);
v___y_612_ = v___x_631_;
v___y_613_ = v___x_629_;
v___y_614_ = v___x_634_;
v___y_615_ = v_port_683_;
v___y_616_ = v_name_684_;
goto v___jp_611_;
}
case 1:
{
lean_object* v_port_685_; lean_object* v_ipv4_686_; lean_object* v___x_687_; 
lean_inc_ref(v_host_682_);
v_port_685_ = lean_ctor_get(v_authority_681_, 2);
lean_inc(v_port_685_);
lean_dec_ref(v_authority_681_);
v_ipv4_686_ = lean_ctor_get(v_host_682_, 0);
lean_inc_ref(v_ipv4_686_);
lean_dec_ref_known(v_host_682_, 1);
v___x_687_ = lean_uv_ntop_v4(v_ipv4_686_);
lean_dec_ref(v_ipv4_686_);
v___y_612_ = v___x_631_;
v___y_613_ = v___x_629_;
v___y_614_ = v___x_634_;
v___y_615_ = v_port_685_;
v___y_616_ = v___x_687_;
goto v___jp_611_;
}
case 2:
{
lean_object* v_port_688_; lean_object* v_ipv6_689_; lean_object* v___x_690_; lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v___x_694_; 
lean_inc_ref(v_host_682_);
v_port_688_ = lean_ctor_get(v_authority_681_, 2);
lean_inc(v_port_688_);
lean_dec_ref(v_authority_681_);
v_ipv6_689_ = lean_ctor_get(v_host_682_, 0);
lean_inc_ref(v_ipv6_689_);
lean_dec_ref_known(v_host_682_, 1);
v___x_690_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__20));
v___x_691_ = lean_uv_ntop_v6(v_ipv6_689_);
lean_dec_ref(v_ipv6_689_);
v___x_692_ = lean_string_append(v___x_690_, v___x_691_);
lean_dec_ref(v___x_691_);
v___x_693_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__21));
v___x_694_ = lean_string_append(v___x_692_, v___x_693_);
v___y_612_ = v___x_631_;
v___y_613_ = v___x_629_;
v___y_614_ = v___x_634_;
v___y_615_ = v_port_688_;
v___y_616_ = v___x_694_;
goto v___jp_611_;
}
default: 
{
lean_object* v_port_695_; lean_object* v___x_696_; 
v_port_695_ = lean_ctor_get(v_authority_681_, 2);
lean_inc(v_port_695_);
lean_dec_ref(v_authority_681_);
v___x_696_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__17));
v___y_612_ = v___x_631_;
v___y_613_ = v___x_629_;
v___y_614_ = v___x_634_;
v___y_615_ = v_port_695_;
v___y_616_ = v___x_696_;
goto v___jp_611_;
}
}
}
default: 
{
lean_object* v___x_697_; 
v___x_697_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__22));
v___y_517_ = v___x_631_;
v___y_518_ = v___x_629_;
v___y_519_ = v___x_634_;
v___y_520_ = v___x_697_;
goto v___jp_516_;
}
}
}
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___closed__1(void){
_start:
{
lean_object* v___x_739_; lean_object* v___x_740_; 
v___x_739_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___closed__0));
v___x_740_ = lean_string_to_utf8(v___x_739_);
return v___x_740_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___closed__2(void){
_start:
{
lean_object* v___x_741_; lean_object* v___x_742_; 
v___x_741_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___closed__1, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___closed__1_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___closed__1);
v___x_742_ = lean_byte_array_size(v___x_741_);
return v___x_742_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3(lean_object* v_out_743_, lean_object* v_r_744_){
_start:
{
lean_object* v_status_745_; uint8_t v_version_746_; lean_object* v_headers_747_; lean_object* v___y_749_; lean_object* v___y_761_; 
v_status_745_ = lean_ctor_get(v_r_744_, 0);
v_version_746_ = lean_ctor_get_uint8(v_r_744_, sizeof(void*)*2);
v_headers_747_ = lean_ctor_get(v_r_744_, 1);
switch(v_version_746_)
{
case 0:
{
lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; uint8_t v___x_785_; lean_object* v___x_786_; 
v___x_781_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__5, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__5_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__5);
v___x_782_ = lean_unsigned_to_nat(0u);
v___x_783_ = lean_byte_array_size(v_out_743_);
v___x_784_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__6, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__6_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__6);
v___x_785_ = 0;
v___x_786_ = lean_byte_array_copy_slice(v___x_781_, v___x_782_, v_out_743_, v___x_783_, v___x_784_, v___x_785_);
v___y_761_ = v___x_786_;
goto v___jp_760_;
}
case 1:
{
lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; uint8_t v___x_791_; lean_object* v___x_792_; 
v___x_787_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__8, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__8_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__8);
v___x_788_ = lean_unsigned_to_nat(0u);
v___x_789_ = lean_byte_array_size(v_out_743_);
v___x_790_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__9, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__9_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__9);
v___x_791_ = 0;
v___x_792_ = lean_byte_array_copy_slice(v___x_787_, v___x_788_, v_out_743_, v___x_789_, v___x_790_, v___x_791_);
v___y_761_ = v___x_792_;
goto v___jp_760_;
}
case 2:
{
lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; uint8_t v___x_797_; lean_object* v___x_798_; 
v___x_793_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__11, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__11_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__11);
v___x_794_ = lean_unsigned_to_nat(0u);
v___x_795_ = lean_byte_array_size(v_out_743_);
v___x_796_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__12, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__12_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__12);
v___x_797_ = 0;
v___x_798_ = lean_byte_array_copy_slice(v___x_793_, v___x_794_, v_out_743_, v___x_795_, v___x_796_, v___x_797_);
v___y_761_ = v___x_798_;
goto v___jp_760_;
}
default: 
{
lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; uint8_t v___x_803_; lean_object* v___x_804_; 
v___x_799_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__14, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__14_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__14);
v___x_800_ = lean_unsigned_to_nat(0u);
v___x_801_ = lean_byte_array_size(v_out_743_);
v___x_802_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__15, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__15_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__15);
v___x_803_ = 0;
v___x_804_ = lean_byte_array_copy_slice(v___x_799_, v___x_800_, v_out_743_, v___x_801_, v___x_802_, v___x_803_);
v___y_761_ = v___x_804_;
goto v___jp_760_;
}
}
v___jp_748_:
{
lean_object* v___x_750_; lean_object* v___x_751_; lean_object* v___x_752_; lean_object* v___x_753_; uint8_t v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; 
v___x_750_ = lean_byte_array_size(v___y_749_);
v___x_751_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__1, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__1_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__1);
v___x_752_ = lean_unsigned_to_nat(0u);
v___x_753_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__2, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__2_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__2);
v___x_754_ = 0;
v___x_755_ = lean_byte_array_copy_slice(v___x_751_, v___x_752_, v___y_749_, v___x_750_, v___x_753_, v___x_754_);
v___x_756_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__3));
v___x_757_ = l_Std_Http_Headers_fold___redArg(v_headers_747_, v___x_755_, v___x_756_);
v___x_758_ = lean_byte_array_size(v___x_757_);
v___x_759_ = lean_byte_array_copy_slice(v___x_751_, v___x_752_, v___x_757_, v___x_758_, v___x_753_, v___x_754_);
return v___x_759_;
}
v___jp_760_:
{
uint8_t v___x_762_; lean_object* v___x_763_; 
v___x_762_ = 32;
v___x_763_ = lean_byte_array_push(v___y_761_, v___x_762_);
if (lean_obj_tag(v_status_745_) == 4)
{
lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; uint8_t v___x_768_; lean_object* v___x_769_; 
v___x_764_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___closed__1, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___closed__1_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___closed__1);
v___x_765_ = lean_unsigned_to_nat(0u);
v___x_766_ = lean_byte_array_size(v___x_763_);
v___x_767_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___closed__2, &l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___closed__2_once, _init_l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___closed__2);
v___x_768_ = 0;
v___x_769_ = lean_byte_array_copy_slice(v___x_764_, v___x_765_, v___x_763_, v___x_766_, v___x_767_, v___x_768_);
v___y_749_ = v___x_769_;
goto v___jp_748_;
}
else
{
uint16_t v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; uint8_t v___x_779_; lean_object* v___x_780_; 
v___x_770_ = l_Std_Http_Status_toCode(v_status_745_);
v___x_771_ = lean_uint16_to_nat(v___x_770_);
v___x_772_ = l_Std_Http_Internal_appendNat(v___x_763_, v___x_771_);
v___x_773_ = lean_byte_array_push(v___x_772_, v___x_762_);
v___x_774_ = l_Std_Http_Status_reasonPhrase(v_status_745_);
v___x_775_ = lean_string_to_utf8(v___x_774_);
v___x_776_ = lean_unsigned_to_nat(0u);
v___x_777_ = lean_byte_array_size(v___x_773_);
v___x_778_ = lean_byte_array_size(v___x_775_);
v___x_779_ = 0;
v___x_780_ = lean_byte_array_copy_slice(v___x_775_, v___x_776_, v___x_773_, v___x_777_, v___x_778_, v___x_779_);
lean_dec_ref(v___x_775_);
v___y_749_ = v___x_780_;
goto v___jp_748_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3___boxed(lean_object* v_out_805_, lean_object* v_r_806_){
_start:
{
lean_object* v_res_807_; 
v_res_807_ = l_Std_Http_Protocol_H1_instEncodeV11Head___aux__3(v_out_805_, v_r_806_);
lean_dec_ref(v_r_806_);
return v_res_807_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head(uint8_t v_dir_810_){
_start:
{
if (v_dir_810_ == 0)
{
lean_object* v___x_811_; 
v___x_811_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___closed__0));
return v___x_811_;
}
else
{
lean_object* v___x_812_; 
v___x_812_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___closed__1));
return v___x_812_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instEncodeV11Head___boxed(lean_object* v_dir_813_){
_start:
{
uint8_t v_dir_boxed_814_; lean_object* v_res_815_; 
v_dir_boxed_814_ = lean_unbox(v_dir_813_);
v_res_815_ = l_Std_Http_Protocol_H1_instEncodeV11Head(v_dir_boxed_814_);
return v_res_815_;
}
}
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__0(lean_object* v_s_816_, lean_object* v_p_817_){
_start:
{
lean_object* v___x_818_; uint8_t v_decide_819_; 
v___x_818_ = lean_string_utf8_byte_size(v_s_816_);
v_decide_819_ = lean_nat_dec_eq(v_p_817_, v___x_818_);
if (v_decide_819_ == 0)
{
lean_object* v___y_821_; lean_object* v___y_822_; uint32_t v___y_826_; uint32_t v___x_838_; uint32_t v___x_839_; uint8_t v___x_840_; 
v___x_838_ = lean_string_utf8_get_fast(v_s_816_, v_p_817_);
v___x_839_ = 65;
v___x_840_ = lean_uint32_dec_le(v___x_839_, v___x_838_);
if (v___x_840_ == 0)
{
v___y_826_ = v___x_838_;
goto v___jp_825_;
}
else
{
uint32_t v___x_841_; uint8_t v___x_842_; 
v___x_841_ = 90;
v___x_842_ = lean_uint32_dec_le(v___x_838_, v___x_841_);
if (v___x_842_ == 0)
{
v___y_826_ = v___x_838_;
goto v___jp_825_;
}
else
{
uint32_t v___x_843_; uint32_t v___x_844_; 
v___x_843_ = 32;
v___x_844_ = lean_uint32_add(v___x_838_, v___x_843_);
v___y_826_ = v___x_844_;
goto v___jp_825_;
}
}
v___jp_820_:
{
lean_object* v___x_823_; 
v___x_823_ = lean_nat_add(v_p_817_, v___y_822_);
lean_dec(v_p_817_);
v_s_816_ = v___y_821_;
v_p_817_ = v___x_823_;
goto _start;
}
v___jp_825_:
{
lean_object* v___x_827_; uint32_t v___x_828_; uint8_t v___x_829_; 
lean_inc(v_p_817_);
v___x_827_ = lean_string_utf8_set(v_s_816_, v_p_817_, v___y_826_);
v___x_828_ = 127;
v___x_829_ = lean_uint32_dec_le(v___y_826_, v___x_828_);
if (v___x_829_ == 0)
{
uint32_t v___x_830_; uint8_t v___x_831_; 
v___x_830_ = 2047;
v___x_831_ = lean_uint32_dec_le(v___y_826_, v___x_830_);
if (v___x_831_ == 0)
{
uint32_t v___x_832_; uint8_t v___x_833_; 
v___x_832_ = 65535;
v___x_833_ = lean_uint32_dec_le(v___y_826_, v___x_832_);
if (v___x_833_ == 0)
{
lean_object* v___x_834_; 
v___x_834_ = lean_unsigned_to_nat(4u);
v___y_821_ = v___x_827_;
v___y_822_ = v___x_834_;
goto v___jp_820_;
}
else
{
lean_object* v___x_835_; 
v___x_835_ = lean_unsigned_to_nat(3u);
v___y_821_ = v___x_827_;
v___y_822_ = v___x_835_;
goto v___jp_820_;
}
}
else
{
lean_object* v___x_836_; 
v___x_836_ = lean_unsigned_to_nat(2u);
v___y_821_ = v___x_827_;
v___y_822_ = v___x_836_;
goto v___jp_820_;
}
}
else
{
lean_object* v___x_837_; 
v___x_837_ = lean_unsigned_to_nat(1u);
v___y_821_ = v___x_827_;
v___y_822_ = v___x_837_;
goto v___jp_820_;
}
}
}
else
{
lean_dec(v_p_817_);
return v_s_816_;
}
}
}
LEAN_EXPORT lean_struct_u8_o_u8_u8 l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg___unboxed(lean_object* v___x_846_, lean_object* v___x_847_, lean_object* v_value_848_, lean_object* v_a_849_, uint8_t v_fst_850_, lean_object* v_fst_851_, uint8_t v_fst_852_, uint8_t v_snd_853_){
_start:
{
uint8_t v_decide_854_; 
v_decide_854_ = lean_nat_dec_eq(v_a_849_, v___x_847_);
if (v_decide_854_ == 0)
{
uint32_t v___x_855_; lean_object* v___x_856_; 
v___x_855_ = lean_string_utf8_get_fast(v_value_848_, v_a_849_);
v___x_856_ = lean_string_utf8_next_fast(v_value_848_, v_a_849_);
lean_dec(v_a_849_);
if (v_snd_853_ == 0)
{
uint8_t v___y_858_; uint8_t v___y_859_; uint8_t v___y_863_; uint8_t v___x_866_; uint8_t v___y_868_; 
v___x_866_ = 1;
if (v_fst_852_ == 0)
{
v___y_868_ = v_snd_853_;
goto v___jp_867_;
}
else
{
uint32_t v___x_884_; uint8_t v___x_885_; 
v___x_884_ = 92;
v___x_885_ = lean_uint32_dec_eq(v___x_855_, v___x_884_);
if (v___x_885_ == 0)
{
v___y_868_ = v___x_885_;
goto v___jp_867_;
}
else
{
lean_object* v___x_886_; 
v___x_886_ = lean_string_push(v_fst_851_, v___x_855_);
v_a_849_ = v___x_856_;
v_fst_851_ = v___x_886_;
v_snd_853_ = v___x_866_;
goto _start;
}
}
v___jp_857_:
{
lean_object* v___x_860_; 
v___x_860_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__17));
v_a_849_ = v___x_856_;
v_fst_850_ = v___y_859_;
v_fst_851_ = v___x_860_;
v_fst_852_ = v___y_858_;
v_snd_853_ = v___y_858_;
goto _start;
}
v___jp_862_:
{
lean_object* v___x_864_; 
v___x_864_ = lean_string_push(v_fst_851_, v___x_855_);
v_a_849_ = v___x_856_;
v_fst_851_ = v___x_864_;
v_snd_853_ = v___y_863_;
goto _start;
}
v___jp_867_:
{
uint32_t v___x_869_; uint8_t v___x_870_; 
v___x_869_ = 34;
v___x_870_ = lean_uint32_dec_eq(v___x_855_, v___x_869_);
if (v___x_870_ == 0)
{
uint32_t v___x_871_; uint8_t v___x_872_; 
v___x_871_ = 44;
v___x_872_ = lean_uint32_dec_eq(v___x_855_, v___x_871_);
if (v___x_872_ == 0)
{
v___y_863_ = v_snd_853_;
goto v___jp_862_;
}
else
{
if (v_fst_852_ == 0)
{
if (v_fst_850_ == 0)
{
lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; uint8_t v___x_880_; 
v___x_873_ = lean_unsigned_to_nat(0u);
v___x_874_ = lean_string_utf8_byte_size(v_fst_851_);
v___x_875_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_875_, 0, v_fst_851_);
lean_ctor_set(v___x_875_, 1, v___x_873_);
lean_ctor_set(v___x_875_, 2, v___x_874_);
v___x_876_ = l_String_Slice_trimAscii(v___x_875_);
v___x_877_ = l_String_Slice_toString(v___x_876_);
lean_dec_ref(v___x_876_);
v___x_878_ = l_String_mapAux___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__0(v___x_877_, v___x_873_);
v___x_879_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg___closed__0));
v___x_880_ = lean_string_dec_eq(v___x_878_, v___x_879_);
lean_dec_ref(v___x_878_);
v___y_858_ = v___x_870_;
v___y_859_ = v___x_880_;
goto v___jp_857_;
}
else
{
lean_dec_ref(v_fst_851_);
v___y_858_ = v___x_870_;
v___y_859_ = v___x_866_;
goto v___jp_857_;
}
}
else
{
v___y_863_ = v___x_870_;
goto v___jp_862_;
}
}
}
else
{
lean_object* v___x_881_; 
v___x_881_ = lean_string_push(v_fst_851_, v___x_855_);
if (v_fst_852_ == 0)
{
v_a_849_ = v___x_856_;
v_fst_851_ = v___x_881_;
v_fst_852_ = v___x_870_;
v_snd_853_ = v___y_868_;
goto _start;
}
else
{
v_a_849_ = v___x_856_;
v_fst_851_ = v___x_881_;
v_fst_852_ = v___y_868_;
v_snd_853_ = v___y_868_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_888_; 
v___x_888_ = lean_string_push(v_fst_851_, v___x_855_);
v_a_849_ = v___x_856_;
v_fst_851_ = v___x_888_;
v_snd_853_ = v_decide_854_;
goto _start;
}
}
else
{
lean_struct_u8_o_u8_u8 v___s_890_; 
lean_dec(v_a_849_);
v___s_890_.f0 = v_fst_850_;
v___s_890_.f1 = v_fst_851_;
v___s_890_.f2 = v_fst_852_;
v___s_890_.f3 = v_snd_853_;
return v___s_890_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg(lean_object* v___x_891_, lean_object* v___x_892_, lean_object* v_value_893_, lean_object* v_a_894_, uint8_t v_fst_895_, lean_object* v_fst_896_, uint8_t v_fst_897_, uint8_t v_snd_898_){
_start:
{
lean_struct_u8_o_u8_u8 v___r_899_; uint8_t v___f_900_; lean_object* v___f_901_; uint8_t v___f_902_; uint8_t v___f_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___y_906_; lean_object* v___y_907_; lean_object* v___x_908_; lean_object* v___y_909_; 
v___r_899_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg___unboxed(v___x_891_, v___x_892_, v_value_893_, v_a_894_, v_fst_895_, v_fst_896_, v_fst_897_, v_snd_898_);
v___f_900_ = v___r_899_.f0;
v___f_901_ = v___r_899_.f1;
v___f_902_ = v___r_899_.f2;
v___f_903_ = v___r_899_.f3;
v___x_904_ = lean_box(v___f_902_);
v___x_905_ = lean_box(v___f_903_);
v___y_906_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_906_, 0, v___x_904_);
lean_ctor_set(v___y_906_, 1, v___x_905_);
v___y_907_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_907_, 0, v___f_901_);
lean_ctor_set(v___y_907_, 1, v___y_906_);
v___x_908_ = lean_box(v___f_900_);
v___y_909_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_909_, 0, v___x_908_);
lean_ctor_set(v___y_909_, 1, v___y_907_);
return v___y_909_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg___unboxed___boxed(lean_object* v___x_910_, lean_object* v___x_911_, lean_object* v_value_912_, lean_object* v_a_913_, lean_object* v_fst_914_, lean_object* v_fst_915_, lean_object* v_fst_916_, lean_object* v_snd_917_){
_start:
{
uint8_t v_fst_1830__boxed_918_; uint8_t v_fst_1832__boxed_919_; uint8_t v_snd_1833__boxed_920_; lean_struct_u8_o_u8_u8 v_res_921_; lean_object* v_r_922_; 
v_fst_1830__boxed_918_ = lean_unbox(v_fst_914_);
v_fst_1832__boxed_919_ = lean_unbox(v_fst_916_);
v_snd_1833__boxed_920_ = lean_unbox(v_snd_917_);
v_res_921_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg___unboxed(v___x_910_, v___x_911_, v_value_912_, v_a_913_, v_fst_1830__boxed_918_, v_fst_915_, v_fst_1832__boxed_919_, v_snd_1833__boxed_920_);
lean_dec_ref(v_value_912_);
lean_dec(v___x_911_);
lean_dec_ref(v___x_910_);
v_r_922_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_922_, 0, lean_box(v_res_921_.f0));
lean_ctor_set(v_r_922_, 1, v_res_921_.f1);
lean_ctor_set(v_r_922_, 2, lean_box(v_res_921_.f2));
lean_ctor_set(v_r_922_, 3, lean_box(v_res_921_.f3));
return v_r_922_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg___boxed(lean_object* v___x_923_, lean_object* v___x_924_, lean_object* v_value_925_, lean_object* v_a_926_, lean_object* v_fst_927_, lean_object* v_fst_928_, lean_object* v_fst_929_, lean_object* v_snd_930_){
_start:
{
uint8_t v_fst_1872__boxed_931_; uint8_t v_fst_1874__boxed_932_; uint8_t v_snd_1875__boxed_933_; lean_object* v_res_934_; 
v_fst_1872__boxed_931_ = lean_unbox(v_fst_927_);
v_fst_1874__boxed_932_ = lean_unbox(v_fst_929_);
v_snd_1875__boxed_933_ = lean_unbox(v_snd_930_);
v_res_934_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg(v___x_923_, v___x_924_, v_value_925_, v_a_926_, v_fst_1872__boxed_931_, v_fst_928_, v_fst_1874__boxed_932_, v_snd_1875__boxed_933_);
lean_dec_ref(v_value_925_);
lean_dec(v___x_924_);
lean_dec_ref(v___x_923_);
return v_res_934_;
}
}
LEAN_EXPORT lean_struct_u8_o_u8_u8 l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___flat___redArg___unboxed(lean_object* v___x_935_, lean_object* v___x_936_, lean_object* v_value_937_, lean_object* v_a_938_, uint8_t v_fst_939_, lean_object* v_fst_940_, uint8_t v_fst_941_, uint8_t v_snd_942_){
_start:
{
uint8_t v_decide_943_; 
v_decide_943_ = lean_nat_dec_eq(v_a_938_, v___x_936_);
if (v_decide_943_ == 0)
{
uint32_t v___x_944_; lean_object* v___x_945_; 
v___x_944_ = lean_string_utf8_get_fast(v_value_937_, v_a_938_);
v___x_945_ = lean_string_utf8_next_fast(v_value_937_, v_a_938_);
if (v_snd_942_ == 0)
{
uint8_t v___y_947_; uint8_t v___y_948_; uint8_t v___y_952_; uint8_t v___x_955_; uint8_t v___y_957_; 
v___x_955_ = 1;
if (v_fst_941_ == 0)
{
v___y_957_ = v_snd_942_;
goto v___jp_956_;
}
else
{
uint32_t v___x_973_; uint8_t v___x_974_; 
v___x_973_ = 92;
v___x_974_ = lean_uint32_dec_eq(v___x_944_, v___x_973_);
if (v___x_974_ == 0)
{
v___y_957_ = v___x_974_;
goto v___jp_956_;
}
else
{
lean_object* v___x_975_; lean_struct_u8_o_u8_u8 v___x_976_; 
v___x_975_ = lean_string_push(v_fst_940_, v___x_944_);
v___x_976_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg___unboxed(v___x_935_, v___x_936_, v_value_937_, v___x_945_, v_fst_939_, v___x_975_, v_fst_941_, v___x_955_);
return v___x_976_;
}
}
v___jp_946_:
{
lean_object* v___x_949_; lean_struct_u8_o_u8_u8 v___x_950_; 
v___x_949_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__17));
v___x_950_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg___unboxed(v___x_935_, v___x_936_, v_value_937_, v___x_945_, v___y_948_, v___x_949_, v___y_947_, v___y_947_);
return v___x_950_;
}
v___jp_951_:
{
lean_object* v___x_953_; lean_struct_u8_o_u8_u8 v___x_954_; 
v___x_953_ = lean_string_push(v_fst_940_, v___x_944_);
v___x_954_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg___unboxed(v___x_935_, v___x_936_, v_value_937_, v___x_945_, v_fst_939_, v___x_953_, v_fst_941_, v___y_952_);
return v___x_954_;
}
v___jp_956_:
{
uint32_t v___x_958_; uint8_t v___x_959_; 
v___x_958_ = 34;
v___x_959_ = lean_uint32_dec_eq(v___x_944_, v___x_958_);
if (v___x_959_ == 0)
{
uint32_t v___x_960_; uint8_t v___x_961_; 
v___x_960_ = 44;
v___x_961_ = lean_uint32_dec_eq(v___x_944_, v___x_960_);
if (v___x_961_ == 0)
{
v___y_952_ = v_snd_942_;
goto v___jp_951_;
}
else
{
if (v_fst_941_ == 0)
{
if (v_fst_939_ == 0)
{
lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; uint8_t v___x_969_; 
v___x_962_ = lean_unsigned_to_nat(0u);
v___x_963_ = lean_string_utf8_byte_size(v_fst_940_);
v___x_964_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_964_, 0, v_fst_940_);
lean_ctor_set(v___x_964_, 1, v___x_962_);
lean_ctor_set(v___x_964_, 2, v___x_963_);
v___x_965_ = l_String_Slice_trimAscii(v___x_964_);
v___x_966_ = l_String_Slice_toString(v___x_965_);
lean_dec_ref(v___x_965_);
v___x_967_ = l_String_mapAux___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__0(v___x_966_, v___x_962_);
v___x_968_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg___closed__0));
v___x_969_ = lean_string_dec_eq(v___x_967_, v___x_968_);
lean_dec_ref(v___x_967_);
v___y_947_ = v___x_959_;
v___y_948_ = v___x_969_;
goto v___jp_946_;
}
else
{
lean_dec_ref(v_fst_940_);
v___y_947_ = v___x_959_;
v___y_948_ = v___x_955_;
goto v___jp_946_;
}
}
else
{
v___y_952_ = v___x_959_;
goto v___jp_951_;
}
}
}
else
{
lean_object* v___x_970_; 
v___x_970_ = lean_string_push(v_fst_940_, v___x_944_);
if (v_fst_941_ == 0)
{
lean_struct_u8_o_u8_u8 v___x_971_; 
v___x_971_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg___unboxed(v___x_935_, v___x_936_, v_value_937_, v___x_945_, v_fst_939_, v___x_970_, v___x_959_, v___y_957_);
return v___x_971_;
}
else
{
lean_struct_u8_o_u8_u8 v___x_972_; 
v___x_972_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg___unboxed(v___x_935_, v___x_936_, v_value_937_, v___x_945_, v_fst_939_, v___x_970_, v___y_957_, v___y_957_);
return v___x_972_;
}
}
}
}
else
{
lean_object* v___x_977_; lean_struct_u8_o_u8_u8 v___x_978_; 
v___x_977_ = lean_string_push(v_fst_940_, v___x_944_);
v___x_978_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg___unboxed(v___x_935_, v___x_936_, v_value_937_, v___x_945_, v_fst_939_, v___x_977_, v_fst_941_, v_decide_943_);
return v___x_978_;
}
}
else
{
lean_struct_u8_o_u8_u8 v___s_979_; 
v___s_979_.f0 = v_fst_939_;
v___s_979_.f1 = v_fst_940_;
v___s_979_.f2 = v_fst_941_;
v___s_979_.f3 = v_snd_942_;
return v___s_979_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___flat___redArg(lean_object* v___x_980_, lean_object* v___x_981_, lean_object* v_value_982_, lean_object* v_a_983_, uint8_t v_fst_984_, lean_object* v_fst_985_, uint8_t v_fst_986_, uint8_t v_snd_987_){
_start:
{
lean_struct_u8_o_u8_u8 v___r_988_; uint8_t v___f_989_; lean_object* v___f_990_; uint8_t v___f_991_; uint8_t v___f_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___y_995_; lean_object* v___y_996_; lean_object* v___x_997_; lean_object* v___y_998_; 
v___r_988_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___flat___redArg___unboxed(v___x_980_, v___x_981_, v_value_982_, v_a_983_, v_fst_984_, v_fst_985_, v_fst_986_, v_snd_987_);
v___f_989_ = v___r_988_.f0;
v___f_990_ = v___r_988_.f1;
v___f_991_ = v___r_988_.f2;
v___f_992_ = v___r_988_.f3;
v___x_993_ = lean_box(v___f_991_);
v___x_994_ = lean_box(v___f_992_);
v___y_995_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_995_, 0, v___x_993_);
lean_ctor_set(v___y_995_, 1, v___x_994_);
v___y_996_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_996_, 0, v___f_990_);
lean_ctor_set(v___y_996_, 1, v___y_995_);
v___x_997_ = lean_box(v___f_989_);
v___y_998_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_998_, 0, v___x_997_);
lean_ctor_set(v___y_998_, 1, v___y_996_);
return v___y_998_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___flat___redArg___unboxed___boxed(lean_object* v___x_999_, lean_object* v___x_1000_, lean_object* v_value_1001_, lean_object* v_a_1002_, lean_object* v_fst_1003_, lean_object* v_fst_1004_, lean_object* v_fst_1005_, lean_object* v_snd_1006_){
_start:
{
uint8_t v_fst_1947__boxed_1007_; uint8_t v_fst_1949__boxed_1008_; uint8_t v_snd_1950__boxed_1009_; lean_struct_u8_o_u8_u8 v_res_1010_; lean_object* v_r_1011_; 
v_fst_1947__boxed_1007_ = lean_unbox(v_fst_1003_);
v_fst_1949__boxed_1008_ = lean_unbox(v_fst_1005_);
v_snd_1950__boxed_1009_ = lean_unbox(v_snd_1006_);
v_res_1010_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___flat___redArg___unboxed(v___x_999_, v___x_1000_, v_value_1001_, v_a_1002_, v_fst_1947__boxed_1007_, v_fst_1004_, v_fst_1949__boxed_1008_, v_snd_1950__boxed_1009_);
lean_dec(v_a_1002_);
lean_dec_ref(v_value_1001_);
lean_dec(v___x_1000_);
lean_dec_ref(v___x_999_);
v_r_1011_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_1011_, 0, lean_box(v_res_1010_.f0));
lean_ctor_set(v_r_1011_, 1, v_res_1010_.f1);
lean_ctor_set(v_r_1011_, 2, lean_box(v_res_1010_.f2));
lean_ctor_set(v_r_1011_, 3, lean_box(v_res_1010_.f3));
return v_r_1011_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___flat___redArg___boxed(lean_object* v___x_1012_, lean_object* v___x_1013_, lean_object* v_value_1014_, lean_object* v_a_1015_, lean_object* v_fst_1016_, lean_object* v_fst_1017_, lean_object* v_fst_1018_, lean_object* v_snd_1019_){
_start:
{
uint8_t v_fst_1989__boxed_1020_; uint8_t v_fst_1991__boxed_1021_; uint8_t v_snd_1992__boxed_1022_; lean_object* v_res_1023_; 
v_fst_1989__boxed_1020_ = lean_unbox(v_fst_1016_);
v_fst_1991__boxed_1021_ = lean_unbox(v_fst_1018_);
v_snd_1992__boxed_1022_ = lean_unbox(v_snd_1019_);
v_res_1023_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___flat___redArg(v___x_1012_, v___x_1013_, v_value_1014_, v_a_1015_, v_fst_1989__boxed_1020_, v_fst_1017_, v_fst_1991__boxed_1021_, v_snd_1992__boxed_1022_);
lean_dec(v_a_1015_);
lean_dec_ref(v_value_1014_);
lean_dec(v___x_1013_);
lean_dec_ref(v___x_1012_);
return v_res_1023_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue(lean_object* v_value_1024_){
_start:
{
uint8_t v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; lean_struct_u8_o_u8_u8 v___x_1030_; uint8_t v_fst_1031_; 
v___x_1025_ = 0;
v___x_1026_ = ((lean_object*)(l_Std_Http_Protocol_H1_instEncodeV11Head___aux__1___closed__17));
v___x_1027_ = lean_unsigned_to_nat(0u);
v___x_1028_ = lean_string_utf8_byte_size(v_value_1024_);
lean_inc_ref(v_value_1024_);
v___x_1029_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1029_, 0, v_value_1024_);
lean_ctor_set(v___x_1029_, 1, v___x_1027_);
lean_ctor_set(v___x_1029_, 2, v___x_1028_);
v___x_1030_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___flat___redArg___unboxed(v___x_1029_, v___x_1028_, v_value_1024_, v___x_1027_, v___x_1025_, v___x_1026_, v___x_1025_, v___x_1025_);
lean_dec_ref(v_value_1024_);
lean_dec_ref_known(v___x_1029_, 3);
v_fst_1031_ = v___x_1030_.f0;
if (v_fst_1031_ == 0)
{
lean_object* v_fst_1032_; lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1038_; uint8_t v___x_1039_; 
v_fst_1032_ = v___x_1030_.f1;
v___x_1033_ = lean_string_utf8_byte_size(v_fst_1032_);
v___x_1034_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1034_, 0, v_fst_1032_);
lean_ctor_set(v___x_1034_, 1, v___x_1027_);
lean_ctor_set(v___x_1034_, 2, v___x_1033_);
v___x_1035_ = l_String_Slice_trimAscii(v___x_1034_);
v___x_1036_ = l_String_Slice_toString(v___x_1035_);
lean_dec_ref(v___x_1035_);
v___x_1037_ = l_String_mapAux___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__0(v___x_1036_, v___x_1027_);
v___x_1038_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg___closed__0));
v___x_1039_ = lean_string_dec_eq(v___x_1037_, v___x_1038_);
lean_dec_ref(v___x_1037_);
return v___x_1039_;
}
else
{
lean_dec_ref(v___x_1030_.f1);
return v_fst_1031_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue___boxed(lean_object* v_value_1040_){
_start:
{
uint8_t v_res_1041_; lean_object* v_r_1042_; 
v_res_1041_ = l___private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue(v_value_1040_);
v_r_1042_ = lean_box(v_res_1041_);
return v_r_1042_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___flat(lean_object* v___x_1043_, lean_object* v___x_1044_, lean_object* v_value_1045_, lean_object* v_inst_1046_, lean_object* v_R_1047_, lean_object* v_a_1048_, uint8_t v_fst_1049_, lean_object* v_fst_1050_, uint8_t v_fst_1051_, uint8_t v_snd_1052_, lean_object* v_c_1053_){
_start:
{
lean_object* v___x_1054_; 
v___x_1054_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___flat___redArg(v___x_1043_, v___x_1044_, v_value_1045_, v_a_1048_, v_fst_1049_, v_fst_1050_, v_fst_1051_, v_snd_1052_);
return v___x_1054_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___flat___boxed(lean_object* v___x_1055_, lean_object* v___x_1056_, lean_object* v_value_1057_, lean_object* v_inst_1058_, lean_object* v_R_1059_, lean_object* v_a_1060_, lean_object* v_fst_1061_, lean_object* v_fst_1062_, lean_object* v_fst_1063_, lean_object* v_snd_1064_, lean_object* v_c_1065_){
_start:
{
uint8_t v_fst_2094__boxed_1066_; uint8_t v_fst_2096__boxed_1067_; uint8_t v_snd_2097__boxed_1068_; lean_object* v_res_1069_; 
v_fst_2094__boxed_1066_ = lean_unbox(v_fst_1061_);
v_fst_2096__boxed_1067_ = lean_unbox(v_fst_1063_);
v_snd_2097__boxed_1068_ = lean_unbox(v_snd_1064_);
v_res_1069_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___flat(v___x_1055_, v___x_1056_, v_value_1057_, v_inst_1058_, v_R_1059_, v_a_1060_, v_fst_2094__boxed_1066_, v_fst_1062_, v_fst_2096__boxed_1067_, v_snd_2097__boxed_1068_, v_c_1065_);
lean_dec(v_a_1060_);
lean_dec_ref(v_value_1057_);
lean_dec(v___x_1056_);
lean_dec_ref(v___x_1055_);
return v_res_1069_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1(lean_object* v___x_1070_, lean_object* v___x_1071_, lean_object* v_value_1072_, lean_object* v_inst_1073_, lean_object* v_R_1074_, lean_object* v_a_1075_, lean_object* v_b_1076_, lean_object* v_c_1077_){
_start:
{
lean_object* v___f_1078_; lean_object* v___f_1079_; lean_object* v___f_1080_; lean_object* v___f_1081_; lean_object* v___f_1082_; lean_object* v___f_1083_; uint8_t v___x_1084_; uint8_t v___x_1085_; uint8_t v___x_1086_; lean_object* v___x_1087_; 
v___f_1078_ = lean_ctor_get(v_b_1076_, 1);
lean_inc(v___f_1078_);
v___f_1079_ = lean_ctor_get(v___f_1078_, 1);
lean_inc(v___f_1079_);
v___f_1080_ = lean_ctor_get(v_b_1076_, 0);
lean_inc(v___f_1080_);
lean_dec_ref(v_b_1076_);
v___f_1081_ = lean_ctor_get(v___f_1078_, 0);
lean_inc(v___f_1081_);
lean_dec(v___f_1078_);
v___f_1082_ = lean_ctor_get(v___f_1079_, 0);
lean_inc(v___f_1082_);
v___f_1083_ = lean_ctor_get(v___f_1079_, 1);
lean_inc(v___f_1083_);
lean_dec(v___f_1079_);
v___x_1084_ = lean_unbox(v___f_1080_);
lean_dec(v___f_1080_);
v___x_1085_ = lean_unbox(v___f_1082_);
lean_dec(v___f_1082_);
v___x_1086_ = lean_unbox(v___f_1083_);
lean_dec(v___f_1083_);
v___x_1087_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___flat___redArg(v___x_1070_, v___x_1071_, v_value_1072_, v_a_1075_, v___x_1084_, v___f_1081_, v___x_1085_, v___x_1086_);
return v___x_1087_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1___boxed(lean_object* v___x_1088_, lean_object* v___x_1089_, lean_object* v_value_1090_, lean_object* v_inst_1091_, lean_object* v_R_1092_, lean_object* v_a_1093_, lean_object* v_b_1094_, lean_object* v_c_1095_){
_start:
{
lean_object* v_res_1096_; 
v_res_1096_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1(v___x_1088_, v___x_1089_, v_value_1090_, v_inst_1091_, v_R_1092_, v_a_1093_, v_b_1094_, v_c_1095_);
lean_dec(v_a_1093_);
lean_dec_ref(v_value_1090_);
lean_dec(v___x_1089_);
lean_dec_ref(v___x_1088_);
return v_res_1096_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat(lean_object* v___x_1097_, lean_object* v___x_1098_, lean_object* v_value_1099_, lean_object* v_inst_1100_, lean_object* v_R_1101_, lean_object* v_a_1102_, uint8_t v_fst_1103_, lean_object* v_fst_1104_, uint8_t v_fst_1105_, uint8_t v_snd_1106_, lean_object* v_c_1107_){
_start:
{
lean_object* v___x_1108_; 
v___x_1108_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg(v___x_1097_, v___x_1098_, v_value_1099_, v_a_1102_, v_fst_1103_, v_fst_1104_, v_fst_1105_, v_snd_1106_);
return v___x_1108_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___boxed(lean_object* v___x_1109_, lean_object* v___x_1110_, lean_object* v_value_1111_, lean_object* v_inst_1112_, lean_object* v_R_1113_, lean_object* v_a_1114_, lean_object* v_fst_1115_, lean_object* v_fst_1116_, lean_object* v_fst_1117_, lean_object* v_snd_1118_, lean_object* v_c_1119_){
_start:
{
uint8_t v_fst_2134__boxed_1120_; uint8_t v_fst_2136__boxed_1121_; uint8_t v_snd_2137__boxed_1122_; lean_object* v_res_1123_; 
v_fst_2134__boxed_1120_ = lean_unbox(v_fst_1115_);
v_fst_2136__boxed_1121_ = lean_unbox(v_fst_1117_);
v_snd_2137__boxed_1122_ = lean_unbox(v_snd_1118_);
v_res_1123_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat(v___x_1109_, v___x_1110_, v_value_1111_, v_inst_1112_, v_R_1113_, v_a_1114_, v_fst_2134__boxed_1120_, v_fst_1116_, v_fst_2136__boxed_1121_, v_snd_2137__boxed_1122_, v_c_1119_);
lean_dec_ref(v_value_1111_);
lean_dec(v___x_1110_);
lean_dec_ref(v___x_1109_);
return v_res_1123_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1(lean_object* v___x_1124_, lean_object* v___x_1125_, lean_object* v_value_1126_, lean_object* v_inst_1127_, lean_object* v_R_1128_, lean_object* v_a_1129_, lean_object* v_b_1130_, lean_object* v_c_1131_){
_start:
{
lean_object* v___f_1132_; lean_object* v___f_1133_; lean_object* v___f_1134_; lean_object* v___f_1135_; lean_object* v___f_1136_; lean_object* v___f_1137_; uint8_t v___x_1138_; uint8_t v___x_1139_; uint8_t v___x_1140_; lean_object* v___x_1141_; 
v___f_1132_ = lean_ctor_get(v_b_1130_, 1);
lean_inc(v___f_1132_);
v___f_1133_ = lean_ctor_get(v___f_1132_, 1);
lean_inc(v___f_1133_);
v___f_1134_ = lean_ctor_get(v_b_1130_, 0);
lean_inc(v___f_1134_);
lean_dec_ref(v_b_1130_);
v___f_1135_ = lean_ctor_get(v___f_1132_, 0);
lean_inc(v___f_1135_);
lean_dec(v___f_1132_);
v___f_1136_ = lean_ctor_get(v___f_1133_, 0);
lean_inc(v___f_1136_);
v___f_1137_ = lean_ctor_get(v___f_1133_, 1);
lean_inc(v___f_1137_);
lean_dec(v___f_1133_);
v___x_1138_ = lean_unbox(v___f_1134_);
lean_dec(v___f_1134_);
v___x_1139_ = lean_unbox(v___f_1136_);
lean_dec(v___f_1136_);
v___x_1140_ = lean_unbox(v___f_1137_);
lean_dec(v___f_1137_);
v___x_1141_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___flat___redArg(v___x_1124_, v___x_1125_, v_value_1126_, v_a_1129_, v___x_1138_, v___f_1135_, v___x_1139_, v___x_1140_);
return v___x_1141_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1___boxed(lean_object* v___x_1142_, lean_object* v___x_1143_, lean_object* v_value_1144_, lean_object* v_inst_1145_, lean_object* v_R_1146_, lean_object* v_a_1147_, lean_object* v_b_1148_, lean_object* v_c_1149_){
_start:
{
lean_object* v_res_1150_; 
v_res_1150_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue_spec__1_spec__1(v___x_1142_, v___x_1143_, v_value_1144_, v_inst_1145_, v_R_1146_, v_a_1147_, v_b_1148_, v_c_1149_);
lean_dec_ref(v_value_1144_);
lean_dec(v___x_1143_);
lean_dec_ref(v___x_1142_);
return v_res_1150_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_hasExpectContinue_spec__0(lean_object* v_as_1151_, size_t v_i_1152_, size_t v_stop_1153_){
_start:
{
uint8_t v___x_1154_; 
v___x_1154_ = lean_usize_dec_eq(v_i_1152_, v_stop_1153_);
if (v___x_1154_ == 0)
{
lean_object* v___x_1155_; uint8_t v___x_1156_; 
v___x_1155_ = lean_array_uget_borrowed(v_as_1151_, v_i_1152_);
lean_inc(v___x_1155_);
v___x_1156_ = l___private_Std_Http_Protocol_H1_Message_0__Std_Http_Protocol_H1_listsContinue(v___x_1155_);
if (v___x_1156_ == 0)
{
size_t v___x_1157_; size_t v___x_1158_; 
v___x_1157_ = ((size_t)1ULL);
v___x_1158_ = lean_usize_add(v_i_1152_, v___x_1157_);
v_i_1152_ = v___x_1158_;
goto _start;
}
else
{
return v___x_1156_;
}
}
else
{
uint8_t v___x_1160_; 
v___x_1160_ = 0;
return v___x_1160_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_hasExpectContinue_spec__0___boxed(lean_object* v_as_1161_, lean_object* v_i_1162_, lean_object* v_stop_1163_){
_start:
{
size_t v_i_boxed_1164_; size_t v_stop_boxed_1165_; uint8_t v_res_1166_; lean_object* v_r_1167_; 
v_i_boxed_1164_ = lean_unbox_usize(v_i_1162_);
lean_dec(v_i_1162_);
v_stop_boxed_1165_ = lean_unbox_usize(v_stop_1163_);
lean_dec(v_stop_1163_);
v_res_1166_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_hasExpectContinue_spec__0(v_as_1161_, v_i_boxed_1164_, v_stop_boxed_1165_);
lean_dec_ref(v_as_1161_);
v_r_1167_ = lean_box(v_res_1166_);
return v_r_1167_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_hasExpectContinue_spec__1(lean_object* v_as_1168_, size_t v_i_1169_, size_t v_stop_1170_, lean_object* v_b_1171_){
_start:
{
uint8_t v___x_1172_; 
v___x_1172_ = lean_usize_dec_eq(v_i_1169_, v_stop_1170_);
if (v___x_1172_ == 0)
{
lean_object* v___x_1173_; lean_object* v_fst_1174_; lean_object* v_snd_1175_; lean_object* v___y_1177_; lean_object* v___x_1181_; uint8_t v___x_1182_; 
v___x_1173_ = lean_array_uget_borrowed(v_as_1168_, v_i_1169_);
v_fst_1174_ = lean_ctor_get(v___x_1173_, 0);
v_snd_1175_ = lean_ctor_get(v___x_1173_, 1);
v___x_1181_ = l_Std_Http_Header_Name_expect;
v___x_1182_ = lean_string_dec_eq(v_fst_1174_, v___x_1181_);
if (v___x_1182_ == 0)
{
v___y_1177_ = v_b_1171_;
goto v___jp_1176_;
}
else
{
lean_object* v___x_1183_; 
lean_inc(v_snd_1175_);
v___x_1183_ = lean_array_push(v_b_1171_, v_snd_1175_);
v___y_1177_ = v___x_1183_;
goto v___jp_1176_;
}
v___jp_1176_:
{
size_t v___x_1178_; size_t v___x_1179_; 
v___x_1178_ = ((size_t)1ULL);
v___x_1179_ = lean_usize_add(v_i_1169_, v___x_1178_);
v_i_1169_ = v___x_1179_;
v_b_1171_ = v___y_1177_;
goto _start;
}
}
else
{
return v_b_1171_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_hasExpectContinue_spec__1___boxed(lean_object* v_as_1184_, lean_object* v_i_1185_, lean_object* v_stop_1186_, lean_object* v_b_1187_){
_start:
{
size_t v_i_boxed_1188_; size_t v_stop_boxed_1189_; lean_object* v_res_1190_; 
v_i_boxed_1188_ = lean_unbox_usize(v_i_1185_);
lean_dec(v_i_1185_);
v_stop_boxed_1189_ = lean_unbox_usize(v_stop_1186_);
lean_dec(v_stop_1186_);
v_res_1190_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_hasExpectContinue_spec__1(v_as_1184_, v_i_boxed_1188_, v_stop_boxed_1189_, v_b_1187_);
lean_dec_ref(v_as_1184_);
return v_res_1190_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Message_Head_hasExpectContinue(uint8_t v_dir_1191_, lean_object* v_message_1192_){
_start:
{
uint8_t v___x_1193_; uint8_t v___x_1194_; uint8_t v___x_1195_; 
v___x_1193_ = l_Std_Http_Protocol_H1_Message_Head_version(v_dir_1191_, v_message_1192_);
v___x_1194_ = 1;
v___x_1195_ = l_Std_Http_instBEqVersion_beq(v___x_1193_, v___x_1194_);
if (v___x_1195_ == 0)
{
return v___x_1195_;
}
else
{
uint8_t v___x_1196_; lean_object* v___y_1198_; lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; lean_object* v___x_1212_; uint8_t v___x_1213_; 
v___x_1196_ = 0;
v___x_1209_ = l_Std_Http_Protocol_H1_Message_Head_headers(v_dir_1191_, v_message_1192_);
v___x_1210_ = lean_unsigned_to_nat(0u);
v___x_1211_ = ((lean_object*)(l_Std_Http_Protocol_H1_Message_Head_getSize___closed__3));
v___x_1212_ = lean_array_get_size(v___x_1209_);
v___x_1213_ = lean_nat_dec_lt(v___x_1210_, v___x_1212_);
if (v___x_1213_ == 0)
{
lean_dec_ref(v___x_1209_);
v___y_1198_ = v___x_1211_;
goto v___jp_1197_;
}
else
{
size_t v___x_1214_; size_t v___x_1215_; lean_object* v___x_1216_; 
v___x_1214_ = ((size_t)0ULL);
v___x_1215_ = lean_usize_of_nat(v___x_1212_);
v___x_1216_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Message_Head_hasExpectContinue_spec__1(v___x_1209_, v___x_1214_, v___x_1215_, v___x_1211_);
lean_dec_ref(v___x_1209_);
v___y_1198_ = v___x_1216_;
goto v___jp_1197_;
}
v___jp_1197_:
{
lean_object* v___x_1199_; lean_object* v___x_1200_; uint8_t v___x_1201_; 
v___x_1199_ = lean_array_get_size(v___y_1198_);
v___x_1200_ = lean_unsigned_to_nat(0u);
v___x_1201_ = lean_nat_dec_eq(v___x_1199_, v___x_1200_);
if (v___x_1201_ == 0)
{
uint8_t v___x_1202_; 
v___x_1202_ = lean_nat_dec_lt(v___x_1200_, v___x_1199_);
if (v___x_1202_ == 0)
{
if (v___x_1202_ == 0)
{
lean_dec_ref(v___y_1198_);
return v___x_1202_;
}
else
{
if (v___x_1202_ == 0)
{
lean_dec_ref(v___y_1198_);
return v___x_1202_;
}
else
{
size_t v___x_1203_; size_t v___x_1204_; uint8_t v___x_1205_; 
v___x_1203_ = ((size_t)0ULL);
v___x_1204_ = lean_usize_of_nat(v___x_1199_);
v___x_1205_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_hasExpectContinue_spec__0(v___y_1198_, v___x_1203_, v___x_1204_);
lean_dec_ref(v___y_1198_);
return v___x_1205_;
}
}
}
else
{
size_t v___x_1206_; size_t v___x_1207_; uint8_t v___x_1208_; 
v___x_1206_ = ((size_t)0ULL);
v___x_1207_ = lean_usize_of_nat(v___x_1199_);
v___x_1208_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Message_Head_hasExpectContinue_spec__0(v___y_1198_, v___x_1206_, v___x_1207_);
lean_dec_ref(v___y_1198_);
return v___x_1208_;
}
}
else
{
lean_dec_ref(v___y_1198_);
return v___x_1196_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Message_Head_hasExpectContinue___boxed(lean_object* v_dir_1217_, lean_object* v_message_1218_){
_start:
{
uint8_t v_dir_boxed_1219_; uint8_t v_res_1220_; lean_object* v_r_1221_; 
v_dir_boxed_1219_ = lean_unbox(v_dir_1217_);
v_res_1220_ = l_Std_Http_Protocol_H1_Message_Head_hasExpectContinue(v_dir_boxed_1219_, v_message_1218_);
lean_dec(v_message_1218_);
v_r_1221_ = lean_box(v_res_1220_);
return v_r_1221_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_instEmptyCollectionHead___closed__0(void){
_start:
{
lean_object* v___x_1222_; lean_object* v___x_1223_; uint8_t v___x_1224_; uint8_t v___x_1225_; lean_object* v___x_1226_; 
v___x_1222_ = l_Std_Http_Headers_empty;
v___x_1223_ = lean_box(3);
v___x_1224_ = 1;
v___x_1225_ = 8;
v___x_1226_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_1226_, 0, v___x_1223_);
lean_ctor_set(v___x_1226_, 1, v___x_1222_);
lean_ctor_set_uint8(v___x_1226_, sizeof(void*)*2, v___x_1225_);
lean_ctor_set_uint8(v___x_1226_, sizeof(void*)*2 + 1, v___x_1224_);
return v___x_1226_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_instEmptyCollectionHead___closed__1(void){
_start:
{
lean_object* v___x_1227_; uint8_t v___x_1228_; lean_object* v___x_1229_; lean_object* v___x_1230_; 
v___x_1227_ = l_Std_Http_Headers_empty;
v___x_1228_ = 1;
v___x_1229_ = lean_box(4);
v___x_1230_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1230_, 0, v___x_1229_);
lean_ctor_set(v___x_1230_, 1, v___x_1227_);
lean_ctor_set_uint8(v___x_1230_, sizeof(void*)*2, v___x_1228_);
return v___x_1230_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instEmptyCollectionHead(uint8_t v_dir_1231_){
_start:
{
if (v_dir_1231_ == 0)
{
lean_object* v___x_1232_; 
v___x_1232_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEmptyCollectionHead___closed__0, &l_Std_Http_Protocol_H1_instEmptyCollectionHead___closed__0_once, _init_l_Std_Http_Protocol_H1_instEmptyCollectionHead___closed__0);
return v___x_1232_;
}
else
{
lean_object* v___x_1233_; 
v___x_1233_ = lean_obj_once(&l_Std_Http_Protocol_H1_instEmptyCollectionHead___closed__1, &l_Std_Http_Protocol_H1_instEmptyCollectionHead___closed__1_once, _init_l_Std_Http_Protocol_H1_instEmptyCollectionHead___closed__1);
return v___x_1233_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_instEmptyCollectionHead___boxed(lean_object* v_dir_1234_){
_start:
{
uint8_t v_dir_boxed_1235_; lean_object* v_res_1236_; 
v_dir_boxed_1235_ = lean_unbox(v_dir_1234_);
v_res_1236_ = l_Std_Http_Protocol_H1_instEmptyCollectionHead(v_dir_boxed_1235_);
return v_res_1236_;
}
}
lean_object* runtime_initialize_Init_Data_Array(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Protocol_H1_Message(uint8_t builtin) {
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
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Protocol_H1_Message(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Array(uint8_t builtin);
lean_object* initialize_Std_Http_Data(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Protocol_H1_Message(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Array(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Protocol_H1_Message(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Protocol_H1_Message(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Protocol_H1_Message(builtin);
}
#ifdef __cplusplus
}
#endif
