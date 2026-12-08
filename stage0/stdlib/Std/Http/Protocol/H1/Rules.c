// Lean compiler output
// Module: Std.Http.Protocol.H1.Rules
// Imports: import Init.Data.Array public import Std.Internal.Parsec public import Std.Http.Data public import Std.Http.Protocol.H1.Config public import Std.Http.Protocol.H1.Message public import Std.Http.Protocol.H1.Error public import Std.Http.Protocol.H1.Host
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
extern lean_object* l_Std_Http_Header_Name_contentLength;
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Std_Http_Header_Host_parse(lean_object*);
uint8_t l_Std_Http_URI_instBEqHost_beq(lean_object*, lean_object*);
uint8_t l_Std_Http_URI_instDecidableEqPort_decEq(lean_object*, lean_object*);
uint8_t lean_uint16_dec_eq(uint16_t, uint16_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t l_Std_Http_Protocol_H1_Host_isValid(lean_object*);
lean_object* l_Std_Http_Protocol_H1_Message_Head_headers(uint8_t, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
extern lean_object* l_Std_Http_Header_Name_host;
lean_object* lean_array_push(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
extern lean_object* l_Std_Http_Header_Name_transferEncoding;
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t l_Std_Http_instBEqMethod_beq(uint8_t, uint8_t);
lean_object* l_Std_Http_Protocol_H1_Message_Head_getSize(uint8_t, lean_object*, uint8_t);
uint8_t l_Std_Http_Protocol_H1_Message_Head_version(uint8_t, lean_object*);
uint8_t l_Std_Http_instBEqVersion_beq(uint8_t, uint8_t);
lean_object* l_Std_Http_Header_TransferEncoding_finalCodingIsChunked_x3f(lean_object*);
uint16_t l_Std_Http_Status_toCode(lean_object*);
lean_object* lean_uint16_to_nat(uint16_t);
uint8_t lean_uint16_dec_le(uint16_t, uint16_t);
uint8_t lean_uint16_dec_lt(uint16_t, uint16_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t l_Std_Http_instBEqStatus_beq(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint32_t lean_uint32_add(uint32_t, uint32_t);
lean_object* l_Std_Http_Header_TransferEncoding_parseFieldLines_x3f(lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_fixed_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_fixed_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_chunked_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_chunked_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_eof_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_eof_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_responseMustNotHaveBody(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_responseMustNotHaveBody___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_responseOmitsContent(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_responseOmitsContent___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_isValidRequestTargetForMethod(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_isValidRequestTargetForMethod___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_isDefaultTunnelPort(uint16_t);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_isDefaultTunnelPort___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_hostAuthorityMatchesConnectAuthority(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_hostAuthorityMatchesConnectAuthority___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__0_value;
static const lean_closure_object l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__1 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__1_value;
static const lean_closure_object l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__2 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__2_value;
static const lean_closure_object l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__3 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__3_value;
static const lean_closure_object l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__4 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__4_value;
static const lean_closure_object l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__5 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__5_value;
static const lean_closure_object l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__6 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__6_value;
static const lean_closure_object l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__7 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__7_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__1_value),((lean_object*)&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__2_value)}};
static const lean_object* l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__8 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__8_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__8_value),((lean_object*)&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__3_value),((lean_object*)&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__4_value),((lean_object*)&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__5_value),((lean_object*)&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__6_value)}};
static const lean_object* l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__9 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__9_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__9_value),((lean_object*)&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__7_value)}};
static const lean_object* l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__10 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__10_value;
static lean_once_cell_t l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__11;
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__5(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_mapAux___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__0(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__1(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__2(lean_object*, uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(10) << 1) | 1))}};
static const lean_object* l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__0_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__1 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__1_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(6) << 1) | 1))}};
static const lean_object* l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__2 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__2_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "http"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__3 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__3_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "https"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__4 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__4_value;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_startsTunnel(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_startsTunnel___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_hasFramingHeaders___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_hasFramingHeaders___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_Http_Protocol_H1_Rules_hasFramingHeaders___cold___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Protocol_H1_Rules_hasFramingHeaders___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Protocol_H1_Rules_hasFramingHeaders___cold___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_hasFramingHeaders___cold___closed__0_value;
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_hasFramingHeaders___cold(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_hasFramingHeaders___cold___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_hasFramingHeaders(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_hasFramingHeaders___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_Http_Protocol_H1_Rules_hasCloseDelimitedCoding_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_Http_Protocol_H1_Rules_hasCloseDelimitedCoding_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_hasCloseDelimitedCoding_spec__1(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_hasCloseDelimitedCoding_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_hasCloseDelimitedCoding(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_hasCloseDelimitedCoding___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkSendingMessageHead_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkSendingMessageHead_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Protocol_H1_Rules_checkSendingMessageHead___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_Protocol_H1_Rules_checkSendingMessageHead___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_checkSendingMessageHead___closed__0_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_Rules_checkSendingMessageHead___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Protocol_H1_Rules_checkSendingMessageHead___closed__0_value)}};
static const lean_object* l_Std_Http_Protocol_H1_Rules_checkSendingMessageHead___closed__1 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_checkSendingMessageHead___closed__1_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_Rules_checkSendingMessageHead___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Std_Http_Protocol_H1_Rules_checkSendingMessageHead___closed__2 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_checkSendingMessageHead___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_checkSendingMessageHead(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_checkSendingMessageHead___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_responseForbidsFramingHeaders(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_responseForbidsFramingHeaders___boxed(lean_object*);
static const lean_string_object l_Std_Http_Protocol_H1_Rules_framingMismatchError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "Content-Length or Transfer-Encoding contradicts the body"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_framingMismatchError___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_framingMismatchError___closed__0_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_Rules_framingMismatchError___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 13}, .m_objs = {((lean_object*)&l_Std_Http_Protocol_H1_Rules_framingMismatchError___closed__0_value)}};
static const lean_object* l_Std_Http_Protocol_H1_Rules_framingMismatchError___closed__1 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_framingMismatchError___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Http_Protocol_H1_Rules_framingMismatchError = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_framingMismatchError___closed__1_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "the HTTP/1.1 request has no Host field"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__0_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 13}, .m_objs = {((lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__0_value)}};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__1 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__1_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__1_value)}};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__2 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__2_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "the request has more than one Host field"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__3 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__3_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 13}, .m_objs = {((lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__3_value)}};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__4 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__4_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__4_value)}};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__5 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__5_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "the request target form is not allowed for "};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__6 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__6_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ACL"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__7 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__7_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "BASELINE-CONTROL"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__8 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__8_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "BIND"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__9 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__9_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "CHECKIN"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__10 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__10_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "CHECKOUT"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__11 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__11_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "CONNECT"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__12 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__12_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COPY"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__13 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__13_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "DELETE"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__14 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__14_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "GET"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__15 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__15_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HEAD"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__16 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__16_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "LABEL"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__17 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__17_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LINK"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__18 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__18_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LOCK"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__19 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__19_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "MERGE"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__20 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__20_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "MKACTIVITY"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__21 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__21_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "MKCALENDAR"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__22 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__22_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "MKCOL"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__23 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__23_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "MKREDIRECTREF"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__24 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__24_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "MKWORKSPACE"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__25 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__25_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "MOVE"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__26 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__26_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "OPTIONS"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__27 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__27_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "ORDERPATCH"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__28 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__28_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "PATCH"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__29 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__29_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "POST"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__30 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__30_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "PRI"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__31 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__31_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "PROPFIND"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__32 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__32_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "PROPPATCH"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__33 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__33_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "PUT"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__34 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__34_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "QUERY"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__35 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__35_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "REBIND"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__36 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__36_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "REPORT"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__37 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__37_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "SEARCH"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__38 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__38_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "TRACE"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__39 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__39_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UNBIND"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__40 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__40_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "UNCHECKOUT"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__41 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__41_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UNLINK"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__42 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__42_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UNLOCK"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__43 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__43_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UPDATE"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__44 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__44_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "UPDATEREDIRECTREF"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__45 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__45_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "VERSION-CONTROL"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__46 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__46_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 65, .m_capacity = 65, .m_length = 64, .m_data = "an HTTP/1.1 connection sends only HTTP/1.0 and HTTP/1.1 requests"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__47 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__47_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 13}, .m_objs = {((lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__47_value)}};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__48 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__48_value;
static const lean_ctor_object l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__48_value)}};
static const lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__49 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__49_value;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_errorResponseStatus(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_errorResponseStatus___boxed(lean_object*);
static const lean_string_object l_Std_Http_Protocol_H1_Rules_classifyStartLineHardError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "uri too long"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_classifyStartLineHardError___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_classifyStartLineHardError___closed__0_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_classifyStartLineHardError___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "unrecognized method"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_classifyStartLineHardError___closed__1 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_classifyStartLineHardError___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_classifyStartLineHardError(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_classifyStartLineHardError___boxed(lean_object*);
static const lean_string_object l_Std_Http_Protocol_H1_Rules_classifyFieldLineHardError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "header name too long"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_classifyFieldLineHardError___closed__0 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_classifyFieldLineHardError___closed__0_value;
static const lean_string_object l_Std_Http_Protocol_H1_Rules_classifyFieldLineHardError___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "header value too long"};
static const lean_object* l_Std_Http_Protocol_H1_Rules_classifyFieldLineHardError___closed__1 = (const lean_object*)&l_Std_Http_Protocol_H1_Rules_classifyFieldLineHardError___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_classifyFieldLineHardError(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_classifyFieldLineHardError___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Std_Http_Protocol_H1_Rules_BodyMode_ctorIdx___impl(v_x_3_);
lean_dec(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 0)
{
lean_object* v_n_7_; lean_object* v___x_8_; 
v_n_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_n_7_);
lean_dec_ref_known(v_t_5_, 1);
v___x_8_ = lean_apply_1(v_k_6_, v_n_7_);
return v___x_8_;
}
else
{
lean_dec(v_t_5_);
return v_k_6_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_ctorElim(lean_object* v_motive_9_, lean_object* v_ctorIdx_10_, lean_object* v_t_11_, lean_object* v_h_12_, lean_object* v_k_13_){
_start:
{
lean_object* v___x_14_; 
v___x_14_ = l_Std_Http_Protocol_H1_Rules_BodyMode_ctorElim___redArg(v_t_11_, v_k_13_);
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = l_Std_Http_Protocol_H1_Rules_BodyMode_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_17_, v_h_18_, v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_fixed_elim___redArg(lean_object* v_t_21_, lean_object* v_fixed_22_){
_start:
{
lean_object* v___x_23_; 
v___x_23_ = l_Std_Http_Protocol_H1_Rules_BodyMode_ctorElim___redArg(v_t_21_, v_fixed_22_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_fixed_elim(lean_object* v_motive_24_, lean_object* v_t_25_, lean_object* v_h_26_, lean_object* v_fixed_27_){
_start:
{
lean_object* v___x_28_; 
v___x_28_ = l_Std_Http_Protocol_H1_Rules_BodyMode_ctorElim___redArg(v_t_25_, v_fixed_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_chunked_elim___redArg(lean_object* v_t_29_, lean_object* v_chunked_30_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = l_Std_Http_Protocol_H1_Rules_BodyMode_ctorElim___redArg(v_t_29_, v_chunked_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_chunked_elim(lean_object* v_motive_32_, lean_object* v_t_33_, lean_object* v_h_34_, lean_object* v_chunked_35_){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = l_Std_Http_Protocol_H1_Rules_BodyMode_ctorElim___redArg(v_t_33_, v_chunked_35_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_eof_elim___redArg(lean_object* v_t_37_, lean_object* v_eof_38_){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = l_Std_Http_Protocol_H1_Rules_BodyMode_ctorElim___redArg(v_t_37_, v_eof_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_BodyMode_eof_elim(lean_object* v_motive_40_, lean_object* v_t_41_, lean_object* v_h_42_, lean_object* v_eof_43_){
_start:
{
lean_object* v___x_44_; 
v___x_44_ = l_Std_Http_Protocol_H1_Rules_BodyMode_ctorElim___redArg(v_t_41_, v_eof_43_);
return v___x_44_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_responseMustNotHaveBody(lean_object* v_status_45_){
_start:
{
uint16_t v___x_46_; lean_object* v_code_47_; lean_object* v___x_53_; uint8_t v___x_54_; 
v___x_46_ = l_Std_Http_Status_toCode(v_status_45_);
v_code_47_ = lean_uint16_to_nat(v___x_46_);
v___x_53_ = lean_unsigned_to_nat(100u);
v___x_54_ = lean_nat_dec_le(v___x_53_, v_code_47_);
if (v___x_54_ == 0)
{
goto v___jp_48_;
}
else
{
lean_object* v___x_55_; uint8_t v___x_56_; 
v___x_55_ = lean_unsigned_to_nat(200u);
v___x_56_ = lean_nat_dec_lt(v_code_47_, v___x_55_);
if (v___x_56_ == 0)
{
goto v___jp_48_;
}
else
{
return v___x_56_;
}
}
v___jp_48_:
{
lean_object* v___x_49_; uint8_t v___x_50_; 
v___x_49_ = lean_unsigned_to_nat(204u);
v___x_50_ = lean_nat_dec_eq(v_code_47_, v___x_49_);
if (v___x_50_ == 0)
{
lean_object* v___x_51_; uint8_t v___x_52_; 
v___x_51_ = lean_unsigned_to_nat(304u);
v___x_52_ = lean_nat_dec_eq(v_code_47_, v___x_51_);
return v___x_52_;
}
else
{
return v___x_50_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_responseMustNotHaveBody___boxed(lean_object* v_status_57_){
_start:
{
uint8_t v_res_58_; lean_object* v_r_59_; 
v_res_58_ = l_Std_Http_Protocol_H1_Rules_responseMustNotHaveBody(v_status_57_);
lean_dec(v_status_57_);
v_r_59_ = lean_box(v_res_58_);
return v_r_59_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_responseOmitsContent(lean_object* v_status_60_){
_start:
{
uint16_t v___x_61_; lean_object* v_code_62_; lean_object* v___x_70_; uint8_t v___x_71_; 
v___x_61_ = l_Std_Http_Status_toCode(v_status_60_);
v_code_62_ = lean_uint16_to_nat(v___x_61_);
v___x_70_ = lean_unsigned_to_nat(100u);
v___x_71_ = lean_nat_dec_le(v___x_70_, v_code_62_);
if (v___x_71_ == 0)
{
goto v___jp_63_;
}
else
{
lean_object* v___x_72_; uint8_t v___x_73_; 
v___x_72_ = lean_unsigned_to_nat(200u);
v___x_73_ = lean_nat_dec_lt(v_code_62_, v___x_72_);
if (v___x_73_ == 0)
{
goto v___jp_63_;
}
else
{
return v___x_73_;
}
}
v___jp_63_:
{
lean_object* v___x_64_; uint8_t v___x_65_; 
v___x_64_ = lean_unsigned_to_nat(204u);
v___x_65_ = lean_nat_dec_eq(v_code_62_, v___x_64_);
if (v___x_65_ == 0)
{
lean_object* v___x_66_; uint8_t v___x_67_; 
v___x_66_ = lean_unsigned_to_nat(304u);
v___x_67_ = lean_nat_dec_eq(v_code_62_, v___x_66_);
if (v___x_67_ == 0)
{
lean_object* v___x_68_; uint8_t v___x_69_; 
v___x_68_ = lean_box(9);
v___x_69_ = l_Std_Http_instBEqStatus_beq(v_status_60_, v___x_68_);
return v___x_69_;
}
else
{
return v___x_67_;
}
}
else
{
return v___x_65_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_responseOmitsContent___boxed(lean_object* v_status_74_){
_start:
{
uint8_t v_res_75_; lean_object* v_r_76_; 
v_res_75_ = l_Std_Http_Protocol_H1_Rules_responseOmitsContent(v_status_74_);
lean_dec(v_status_74_);
v_r_76_ = lean_box(v_res_75_);
return v_r_76_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_isValidRequestTargetForMethod(lean_object* v_message_77_){
_start:
{
uint8_t v_method_78_; 
v_method_78_ = lean_ctor_get_uint8(v_message_77_, sizeof(void*)*2);
switch(v_method_78_)
{
case 5:
{
lean_object* v_uri_79_; 
v_uri_79_ = lean_ctor_get(v_message_77_, 0);
if (lean_obj_tag(v_uri_79_) == 2)
{
uint8_t v___x_80_; 
v___x_80_ = 1;
return v___x_80_;
}
else
{
uint8_t v___x_81_; 
v___x_81_ = 0;
return v___x_81_;
}
}
case 20:
{
lean_object* v_uri_82_; 
v_uri_82_ = lean_ctor_get(v_message_77_, 0);
if (lean_obj_tag(v_uri_82_) == 2)
{
uint8_t v___x_83_; 
v___x_83_ = 0;
return v___x_83_;
}
else
{
uint8_t v___x_84_; 
v___x_84_ = 1;
return v___x_84_;
}
}
default: 
{
lean_object* v_uri_85_; 
v_uri_85_ = lean_ctor_get(v_message_77_, 0);
switch(lean_obj_tag(v_uri_85_))
{
case 2:
{
uint8_t v___x_86_; 
v___x_86_ = 0;
return v___x_86_;
}
case 3:
{
uint8_t v___x_87_; 
v___x_87_ = 0;
return v___x_87_;
}
default: 
{
uint8_t v___x_88_; 
v___x_88_ = 1;
return v___x_88_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_isValidRequestTargetForMethod___boxed(lean_object* v_message_89_){
_start:
{
uint8_t v_res_90_; lean_object* v_r_91_; 
v_res_90_ = l_Std_Http_Protocol_H1_Rules_isValidRequestTargetForMethod(v_message_89_);
lean_dec_ref(v_message_89_);
v_r_91_ = lean_box(v_res_90_);
return v_r_91_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_isDefaultTunnelPort(uint16_t v_port_92_){
_start:
{
uint16_t v___x_93_; uint8_t v___x_94_; 
v___x_93_ = 80;
v___x_94_ = lean_uint16_dec_eq(v_port_92_, v___x_93_);
if (v___x_94_ == 0)
{
uint16_t v___x_95_; uint8_t v___x_96_; 
v___x_95_ = 443;
v___x_96_ = lean_uint16_dec_eq(v_port_92_, v___x_95_);
return v___x_96_;
}
else
{
return v___x_94_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_isDefaultTunnelPort___boxed(lean_object* v_port_97_){
_start:
{
uint16_t v_port_boxed_98_; uint8_t v_res_99_; lean_object* v_r_100_; 
v_port_boxed_98_ = lean_unbox(v_port_97_);
v_res_99_ = l_Std_Http_Protocol_H1_Rules_isDefaultTunnelPort(v_port_boxed_98_);
v_r_100_ = lean_box(v_res_99_);
return v_r_100_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_hostAuthorityMatchesConnectAuthority(lean_object* v_authority_101_, lean_object* v_hostHeader_102_){
_start:
{
lean_object* v_host_103_; lean_object* v_port_104_; lean_object* v_host_105_; lean_object* v_port_106_; uint8_t v___x_107_; 
v_host_103_ = lean_ctor_get(v_authority_101_, 1);
v_port_104_ = lean_ctor_get(v_authority_101_, 2);
v_host_105_ = lean_ctor_get(v_hostHeader_102_, 0);
v_port_106_ = lean_ctor_get(v_hostHeader_102_, 1);
v___x_107_ = l_Std_Http_URI_instBEqHost_beq(v_host_103_, v_host_105_);
if (v___x_107_ == 0)
{
return v___x_107_;
}
else
{
uint8_t v___x_108_; 
v___x_108_ = l_Std_Http_URI_instDecidableEqPort_decEq(v_port_104_, v_port_106_);
if (v___x_108_ == 0)
{
if (lean_obj_tag(v_port_104_) == 2)
{
if (lean_obj_tag(v_port_106_) == 0)
{
uint16_t v_port_109_; uint16_t v___x_110_; uint8_t v___x_111_; 
v_port_109_ = lean_ctor_get_uint16(v_port_104_, 0);
v___x_110_ = 80;
v___x_111_ = lean_uint16_dec_eq(v_port_109_, v___x_110_);
if (v___x_111_ == 0)
{
uint16_t v___x_112_; uint8_t v___x_113_; 
v___x_112_ = 443;
v___x_113_ = lean_uint16_dec_eq(v_port_109_, v___x_112_);
return v___x_113_;
}
else
{
return v___x_111_;
}
}
else
{
return v___x_108_;
}
}
else
{
return v___x_108_;
}
}
else
{
return v___x_108_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_hostAuthorityMatchesConnectAuthority___boxed(lean_object* v_authority_114_, lean_object* v_hostHeader_115_){
_start:
{
uint8_t v_res_116_; lean_object* v_r_117_; 
v_res_116_ = l_Std_Http_Protocol_H1_Rules_hostAuthorityMatchesConnectAuthority(v_authority_114_, v_hostHeader_115_);
lean_dec_ref(v_hostHeader_115_);
lean_dec_ref(v_authority_114_);
v_r_117_ = lean_box(v_res_116_);
return v_r_117_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___lam__0(lean_object* v___x_118_, lean_object* v_x1_119_, lean_object* v_x2_120_){
_start:
{
lean_object* v_fst_121_; lean_object* v_snd_122_; uint8_t v___x_123_; 
v_fst_121_ = lean_ctor_get(v_x2_120_, 0);
lean_inc(v_fst_121_);
v_snd_122_ = lean_ctor_get(v_x2_120_, 1);
lean_inc(v_snd_122_);
lean_dec_ref(v_x2_120_);
v___x_123_ = lean_string_dec_eq(v_fst_121_, v___x_118_);
lean_dec(v_fst_121_);
if (v___x_123_ == 0)
{
lean_dec(v_snd_122_);
return v_x1_119_;
}
else
{
lean_object* v___x_124_; 
v___x_124_ = lean_array_push(v_x1_119_, v_snd_122_);
return v___x_124_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___lam__0___boxed(lean_object* v___x_125_, lean_object* v_x1_126_, lean_object* v_x2_127_){
_start:
{
lean_object* v_res_128_; 
v_res_128_ = l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___lam__0(v___x_125_, v_x1_126_, v_x2_127_);
lean_dec_ref(v___x_125_);
return v_res_128_;
}
}
static lean_object* _init_l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__11(void){
_start:
{
lean_object* v___x_150_; lean_object* v___f_151_; 
v___x_150_ = l_Std_Http_Header_Name_host;
v___f_151_ = lean_alloc_closure((void*)(l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___lam__0___boxed), 3, 1);
lean_closure_set(v___f_151_, 0, v___x_150_);
return v___f_151_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader(lean_object* v_message_152_){
_start:
{
lean_object* v___y_154_; uint8_t v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; uint8_t v___x_186_; 
v___x_180_ = 0;
v___x_181_ = l_Std_Http_Protocol_H1_Message_Head_headers(v___x_180_, v_message_152_);
v___x_182_ = lean_unsigned_to_nat(0u);
v___x_183_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__0));
v___x_184_ = lean_array_get_size(v___x_181_);
v___x_185_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__10));
v___x_186_ = lean_nat_dec_lt(v___x_182_, v___x_184_);
if (v___x_186_ == 0)
{
lean_dec_ref(v___x_181_);
v___y_154_ = v___x_183_;
goto v___jp_153_;
}
else
{
lean_object* v___f_187_; size_t v___x_188_; size_t v___x_189_; lean_object* v___x_190_; 
v___f_187_ = lean_obj_once(&l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__11, &l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__11_once, _init_l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__11);
v___x_188_ = ((size_t)0ULL);
v___x_189_ = lean_usize_of_nat(v___x_184_);
v___x_190_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_185_, v___f_187_, v___x_181_, v___x_188_, v___x_189_, v___x_183_);
v___y_154_ = v___x_190_;
goto v___jp_153_;
}
v___jp_153_:
{
lean_object* v___x_155_; lean_object* v___x_156_; uint8_t v___x_157_; 
v___x_155_ = lean_array_get_size(v___y_154_);
v___x_156_ = lean_unsigned_to_nat(0u);
v___x_157_ = lean_nat_dec_eq(v___x_155_, v___x_156_);
if (v___x_157_ == 0)
{
lean_object* v___x_158_; uint8_t v___x_159_; 
v___x_158_ = lean_unsigned_to_nat(1u);
v___x_159_ = lean_nat_dec_eq(v___x_155_, v___x_158_);
if (v___x_159_ == 0)
{
lean_dec_ref(v___y_154_);
return v___x_159_;
}
else
{
lean_object* v_uri_160_; lean_object* v___x_161_; 
v_uri_160_ = lean_ctor_get(v_message_152_, 0);
v___x_161_ = lean_array_fget(v___y_154_, v___x_156_);
lean_dec_ref(v___y_154_);
if (lean_obj_tag(v_uri_160_) == 2)
{
lean_object* v_authority_162_; lean_object* v___x_163_; 
v_authority_162_ = lean_ctor_get(v_uri_160_, 0);
v___x_163_ = l_Std_Http_Header_Host_parse(v___x_161_);
if (lean_obj_tag(v___x_163_) == 0)
{
return v___x_157_;
}
else
{
lean_object* v_val_164_; lean_object* v_host_165_; lean_object* v_port_166_; lean_object* v_host_167_; lean_object* v_port_168_; uint8_t v___x_169_; 
v_val_164_ = lean_ctor_get(v___x_163_, 0);
lean_inc(v_val_164_);
lean_dec_ref_known(v___x_163_, 1);
v_host_165_ = lean_ctor_get(v_authority_162_, 1);
v_port_166_ = lean_ctor_get(v_authority_162_, 2);
v_host_167_ = lean_ctor_get(v_val_164_, 0);
lean_inc(v_host_167_);
v_port_168_ = lean_ctor_get(v_val_164_, 1);
lean_inc(v_port_168_);
lean_dec(v_val_164_);
v___x_169_ = l_Std_Http_URI_instBEqHost_beq(v_host_165_, v_host_167_);
lean_dec(v_host_167_);
if (v___x_169_ == 0)
{
lean_dec(v_port_168_);
return v___x_169_;
}
else
{
uint8_t v___x_170_; 
v___x_170_ = l_Std_Http_URI_instDecidableEqPort_decEq(v_port_166_, v_port_168_);
if (v___x_170_ == 0)
{
if (lean_obj_tag(v_port_166_) == 2)
{
if (lean_obj_tag(v_port_168_) == 0)
{
uint16_t v_port_171_; uint16_t v___x_172_; uint8_t v___x_173_; 
v_port_171_ = lean_ctor_get_uint16(v_port_166_, 0);
v___x_172_ = 80;
v___x_173_ = lean_uint16_dec_eq(v_port_171_, v___x_172_);
if (v___x_173_ == 0)
{
uint16_t v___x_174_; uint8_t v___x_175_; 
v___x_174_ = 443;
v___x_175_ = lean_uint16_dec_eq(v_port_171_, v___x_174_);
return v___x_175_;
}
else
{
return v___x_173_;
}
}
else
{
lean_dec(v_port_168_);
return v___x_170_;
}
}
else
{
lean_dec(v_port_168_);
return v___x_170_;
}
}
else
{
lean_dec(v_port_168_);
return v___x_170_;
}
}
}
}
else
{
lean_object* v___x_176_; uint8_t v___x_177_; 
v___x_176_ = lean_string_utf8_byte_size(v___x_161_);
v___x_177_ = lean_nat_dec_eq(v___x_176_, v___x_156_);
if (v___x_177_ == 0)
{
uint8_t v___x_178_; 
v___x_178_ = l_Std_Http_Protocol_H1_Host_isValid(v___x_161_);
return v___x_178_;
}
else
{
lean_dec(v___x_161_);
return v___x_177_;
}
}
}
}
else
{
uint8_t v___x_179_; 
lean_dec_ref(v___y_154_);
v___x_179_ = 0;
return v___x_179_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___boxed(lean_object* v_message_191_){
_start:
{
uint8_t v_res_192_; lean_object* v_r_193_; 
v_res_192_ = l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader(v_message_191_);
lean_dec_ref(v_message_191_);
v_r_193_ = lean_box(v_res_192_);
return v_r_193_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__3(lean_object* v_as_194_, size_t v_i_195_, size_t v_stop_196_, lean_object* v_b_197_){
_start:
{
uint8_t v___x_198_; 
v___x_198_ = lean_usize_dec_eq(v_i_195_, v_stop_196_);
if (v___x_198_ == 0)
{
lean_object* v___x_199_; lean_object* v_fst_200_; lean_object* v_snd_201_; lean_object* v___y_203_; lean_object* v___x_207_; uint8_t v___x_208_; 
v___x_199_ = lean_array_uget_borrowed(v_as_194_, v_i_195_);
v_fst_200_ = lean_ctor_get(v___x_199_, 0);
v_snd_201_ = lean_ctor_get(v___x_199_, 1);
v___x_207_ = l_Std_Http_Header_Name_transferEncoding;
v___x_208_ = lean_string_dec_eq(v_fst_200_, v___x_207_);
if (v___x_208_ == 0)
{
v___y_203_ = v_b_197_;
goto v___jp_202_;
}
else
{
lean_object* v___x_209_; 
lean_inc(v_snd_201_);
v___x_209_ = lean_array_push(v_b_197_, v_snd_201_);
v___y_203_ = v___x_209_;
goto v___jp_202_;
}
v___jp_202_:
{
size_t v___x_204_; size_t v___x_205_; 
v___x_204_ = ((size_t)1ULL);
v___x_205_ = lean_usize_add(v_i_195_, v___x_204_);
v_i_195_ = v___x_205_;
v_b_197_ = v___y_203_;
goto _start;
}
}
else
{
return v_b_197_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__3___boxed(lean_object* v_as_210_, lean_object* v_i_211_, lean_object* v_stop_212_, lean_object* v_b_213_){
_start:
{
size_t v_i_boxed_214_; size_t v_stop_boxed_215_; lean_object* v_res_216_; 
v_i_boxed_214_ = lean_unbox_usize(v_i_211_);
lean_dec(v_i_211_);
v_stop_boxed_215_ = lean_unbox_usize(v_stop_212_);
lean_dec(v_stop_212_);
v_res_216_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__3(v_as_210_, v_i_boxed_214_, v_stop_boxed_215_, v_b_213_);
lean_dec_ref(v_as_210_);
return v_res_216_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__5(lean_object* v_as_217_, size_t v_i_218_, size_t v_stop_219_){
_start:
{
uint8_t v___x_220_; 
v___x_220_ = lean_usize_dec_eq(v_i_218_, v_stop_219_);
if (v___x_220_ == 0)
{
lean_object* v___x_221_; lean_object* v_fst_222_; lean_object* v___x_223_; uint8_t v___x_224_; 
v___x_221_ = lean_array_uget_borrowed(v_as_217_, v_i_218_);
v_fst_222_ = lean_ctor_get(v___x_221_, 0);
v___x_223_ = l_Std_Http_Header_Name_host;
v___x_224_ = lean_string_dec_eq(v_fst_222_, v___x_223_);
if (v___x_224_ == 0)
{
size_t v___x_225_; size_t v___x_226_; 
v___x_225_ = ((size_t)1ULL);
v___x_226_ = lean_usize_add(v_i_218_, v___x_225_);
v_i_218_ = v___x_226_;
goto _start;
}
else
{
return v___x_224_;
}
}
else
{
uint8_t v___x_228_; 
v___x_228_ = 0;
return v___x_228_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__5___boxed(lean_object* v_as_229_, lean_object* v_i_230_, lean_object* v_stop_231_){
_start:
{
size_t v_i_boxed_232_; size_t v_stop_boxed_233_; uint8_t v_res_234_; lean_object* v_r_235_; 
v_i_boxed_232_ = lean_unbox_usize(v_i_230_);
lean_dec(v_i_230_);
v_stop_boxed_233_ = lean_unbox_usize(v_stop_231_);
lean_dec(v_stop_231_);
v_res_234_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__5(v_as_229_, v_i_boxed_232_, v_stop_boxed_233_);
lean_dec_ref(v_as_229_);
v_r_235_ = lean_box(v_res_234_);
return v_r_235_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__4(lean_object* v_as_236_, size_t v_i_237_, size_t v_stop_238_, lean_object* v_b_239_){
_start:
{
uint8_t v___x_240_; 
v___x_240_ = lean_usize_dec_eq(v_i_237_, v_stop_238_);
if (v___x_240_ == 0)
{
lean_object* v___x_241_; lean_object* v_fst_242_; lean_object* v_snd_243_; lean_object* v___y_245_; lean_object* v___x_249_; uint8_t v___x_250_; 
v___x_241_ = lean_array_uget_borrowed(v_as_236_, v_i_237_);
v_fst_242_ = lean_ctor_get(v___x_241_, 0);
v_snd_243_ = lean_ctor_get(v___x_241_, 1);
v___x_249_ = l_Std_Http_Header_Name_host;
v___x_250_ = lean_string_dec_eq(v_fst_242_, v___x_249_);
if (v___x_250_ == 0)
{
v___y_245_ = v_b_239_;
goto v___jp_244_;
}
else
{
lean_object* v___x_251_; 
lean_inc(v_snd_243_);
v___x_251_ = lean_array_push(v_b_239_, v_snd_243_);
v___y_245_ = v___x_251_;
goto v___jp_244_;
}
v___jp_244_:
{
size_t v___x_246_; size_t v___x_247_; 
v___x_246_ = ((size_t)1ULL);
v___x_247_ = lean_usize_add(v_i_237_, v___x_246_);
v_i_237_ = v___x_247_;
v_b_239_ = v___y_245_;
goto _start;
}
}
else
{
return v_b_239_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__4___boxed(lean_object* v_as_252_, lean_object* v_i_253_, lean_object* v_stop_254_, lean_object* v_b_255_){
_start:
{
size_t v_i_boxed_256_; size_t v_stop_boxed_257_; lean_object* v_res_258_; 
v_i_boxed_256_ = lean_unbox_usize(v_i_253_);
lean_dec(v_i_253_);
v_stop_boxed_257_ = lean_unbox_usize(v_stop_254_);
lean_dec(v_stop_254_);
v_res_258_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__4(v_as_252_, v_i_boxed_256_, v_stop_boxed_257_, v_b_255_);
lean_dec_ref(v_as_252_);
return v_res_258_;
}
}
LEAN_EXPORT lean_object* l_String_mapAux___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__0(lean_object* v_s_259_, lean_object* v_p_260_){
_start:
{
lean_object* v___x_261_; uint8_t v_decide_262_; 
v___x_261_ = lean_string_utf8_byte_size(v_s_259_);
v_decide_262_ = lean_nat_dec_eq(v_p_260_, v___x_261_);
if (v_decide_262_ == 0)
{
lean_object* v___y_264_; lean_object* v___y_265_; uint32_t v___y_269_; uint32_t v___x_281_; uint32_t v___x_282_; uint8_t v___x_283_; 
v___x_281_ = lean_string_utf8_get_fast(v_s_259_, v_p_260_);
v___x_282_ = 65;
v___x_283_ = lean_uint32_dec_le(v___x_282_, v___x_281_);
if (v___x_283_ == 0)
{
v___y_269_ = v___x_281_;
goto v___jp_268_;
}
else
{
uint32_t v___x_284_; uint8_t v___x_285_; 
v___x_284_ = 90;
v___x_285_ = lean_uint32_dec_le(v___x_281_, v___x_284_);
if (v___x_285_ == 0)
{
v___y_269_ = v___x_281_;
goto v___jp_268_;
}
else
{
uint32_t v___x_286_; uint32_t v___x_287_; 
v___x_286_ = 32;
v___x_287_ = lean_uint32_add(v___x_281_, v___x_286_);
v___y_269_ = v___x_287_;
goto v___jp_268_;
}
}
v___jp_263_:
{
lean_object* v___x_266_; 
v___x_266_ = lean_nat_add(v_p_260_, v___y_265_);
lean_dec(v_p_260_);
v_s_259_ = v___y_264_;
v_p_260_ = v___x_266_;
goto _start;
}
v___jp_268_:
{
lean_object* v___x_270_; uint32_t v___x_271_; uint8_t v___x_272_; 
lean_inc(v_p_260_);
v___x_270_ = lean_string_utf8_set(v_s_259_, v_p_260_, v___y_269_);
v___x_271_ = 127;
v___x_272_ = lean_uint32_dec_le(v___y_269_, v___x_271_);
if (v___x_272_ == 0)
{
uint32_t v___x_273_; uint8_t v___x_274_; 
v___x_273_ = 2047;
v___x_274_ = lean_uint32_dec_le(v___y_269_, v___x_273_);
if (v___x_274_ == 0)
{
uint32_t v___x_275_; uint8_t v___x_276_; 
v___x_275_ = 65535;
v___x_276_ = lean_uint32_dec_le(v___y_269_, v___x_275_);
if (v___x_276_ == 0)
{
lean_object* v___x_277_; 
v___x_277_ = lean_unsigned_to_nat(4u);
v___y_264_ = v___x_270_;
v___y_265_ = v___x_277_;
goto v___jp_263_;
}
else
{
lean_object* v___x_278_; 
v___x_278_ = lean_unsigned_to_nat(3u);
v___y_264_ = v___x_270_;
v___y_265_ = v___x_278_;
goto v___jp_263_;
}
}
else
{
lean_object* v___x_279_; 
v___x_279_ = lean_unsigned_to_nat(2u);
v___y_264_ = v___x_270_;
v___y_265_ = v___x_279_;
goto v___jp_263_;
}
}
else
{
lean_object* v___x_280_; 
v___x_280_ = lean_unsigned_to_nat(1u);
v___y_264_ = v___x_270_;
v___y_265_ = v___x_280_;
goto v___jp_263_;
}
}
}
else
{
lean_dec(v_p_260_);
return v_s_259_;
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__1(lean_object* v_v_288_, lean_object* v_as_289_, size_t v_i_290_, size_t v_stop_291_){
_start:
{
uint8_t v___x_292_; 
v___x_292_ = lean_usize_dec_eq(v_i_290_, v_stop_291_);
if (v___x_292_ == 0)
{
lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; uint8_t v___x_296_; 
v___x_293_ = lean_array_uget_borrowed(v_as_289_, v_i_290_);
v___x_294_ = lean_unsigned_to_nat(0u);
lean_inc(v___x_293_);
v___x_295_ = l_String_mapAux___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__0(v___x_293_, v___x_294_);
v___x_296_ = lean_string_dec_eq(v___x_295_, v_v_288_);
lean_dec_ref(v___x_295_);
if (v___x_296_ == 0)
{
size_t v___x_297_; size_t v___x_298_; 
v___x_297_ = ((size_t)1ULL);
v___x_298_ = lean_usize_add(v_i_290_, v___x_297_);
v_i_290_ = v___x_298_;
goto _start;
}
else
{
return v___x_296_;
}
}
else
{
uint8_t v___x_300_; 
v___x_300_ = 0;
return v___x_300_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__1___boxed(lean_object* v_v_301_, lean_object* v_as_302_, lean_object* v_i_303_, lean_object* v_stop_304_){
_start:
{
size_t v_i_boxed_305_; size_t v_stop_boxed_306_; uint8_t v_res_307_; lean_object* v_r_308_; 
v_i_boxed_305_ = lean_unbox_usize(v_i_303_);
lean_dec(v_i_303_);
v_stop_boxed_306_ = lean_unbox_usize(v_stop_304_);
lean_dec(v_stop_304_);
v_res_307_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__1(v_v_301_, v_as_302_, v_i_boxed_305_, v_stop_boxed_306_);
lean_dec_ref(v_as_302_);
lean_dec_ref(v_v_301_);
v_r_308_ = lean_box(v_res_307_);
return v_r_308_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__2(lean_object* v_config_309_, uint8_t v___y_310_, lean_object* v_as_311_, size_t v_i_312_, size_t v_stop_313_){
_start:
{
uint8_t v___x_314_; 
v___x_314_ = lean_usize_dec_eq(v_i_312_, v_stop_313_);
if (v___x_314_ == 0)
{
lean_object* v_acceptedTransferCodings_315_; uint8_t v___x_320_; uint8_t v___y_322_; lean_object* v___x_323_; lean_object* v___x_324_; uint8_t v___x_325_; 
v_acceptedTransferCodings_315_ = lean_ctor_get(v_config_309_, 21);
v___x_320_ = 1;
v___x_323_ = lean_unsigned_to_nat(0u);
v___x_324_ = lean_array_get_size(v_acceptedTransferCodings_315_);
v___x_325_ = lean_nat_dec_lt(v___x_323_, v___x_324_);
if (v___x_325_ == 0)
{
if (v___x_325_ == 0)
{
v___y_322_ = v___y_310_;
goto v___jp_321_;
}
else
{
if (v___x_325_ == 0)
{
v___y_322_ = v___y_310_;
goto v___jp_321_;
}
else
{
lean_object* v___x_326_; size_t v___x_327_; size_t v___x_328_; uint8_t v___x_329_; 
v___x_326_ = lean_array_uget_borrowed(v_as_311_, v_i_312_);
v___x_327_ = ((size_t)0ULL);
v___x_328_ = lean_usize_of_nat(v___x_324_);
v___x_329_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__1(v___x_326_, v_acceptedTransferCodings_315_, v___x_327_, v___x_328_);
if (v___x_329_ == 0)
{
v___y_322_ = v___y_310_;
goto v___jp_321_;
}
else
{
goto v___jp_316_;
}
}
}
}
else
{
lean_object* v___x_330_; size_t v___x_331_; size_t v___x_332_; uint8_t v___x_333_; 
v___x_330_ = lean_array_uget_borrowed(v_as_311_, v_i_312_);
v___x_331_ = ((size_t)0ULL);
v___x_332_ = lean_usize_of_nat(v___x_324_);
v___x_333_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__1(v___x_330_, v_acceptedTransferCodings_315_, v___x_331_, v___x_332_);
if (v___x_333_ == 0)
{
v___y_322_ = v___y_310_;
goto v___jp_321_;
}
else
{
goto v___jp_316_;
}
}
v___jp_316_:
{
size_t v___x_317_; size_t v___x_318_; 
v___x_317_ = ((size_t)1ULL);
v___x_318_ = lean_usize_add(v_i_312_, v___x_317_);
v_i_312_ = v___x_318_;
goto _start;
}
v___jp_321_:
{
if (v___y_322_ == 0)
{
goto v___jp_316_;
}
else
{
return v___x_320_;
}
}
}
else
{
uint8_t v___x_334_; 
v___x_334_ = 0;
return v___x_334_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__2___boxed(lean_object* v_config_335_, lean_object* v___y_336_, lean_object* v_as_337_, lean_object* v_i_338_, lean_object* v_stop_339_){
_start:
{
uint8_t v___y_3601__boxed_340_; size_t v_i_boxed_341_; size_t v_stop_boxed_342_; uint8_t v_res_343_; lean_object* v_r_344_; 
v___y_3601__boxed_340_ = lean_unbox(v___y_336_);
v_i_boxed_341_ = lean_unbox_usize(v_i_338_);
lean_dec(v_i_338_);
v_stop_boxed_342_ = lean_unbox_usize(v_stop_339_);
lean_dec(v_stop_339_);
v_res_343_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__2(v_config_335_, v___y_3601__boxed_340_, v_as_337_, v_i_boxed_341_, v_stop_boxed_342_);
lean_dec_ref(v_as_337_);
lean_dec_ref(v_config_335_);
v_r_344_ = lean_box(v_res_343_);
return v_r_344_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead(lean_object* v_config_353_, lean_object* v_message_354_){
_start:
{
uint8_t v_method_355_; lean_object* v_uri_356_; uint8_t v___y_364_; lean_object* v___y_365_; uint8_t v___y_383_; uint8_t v___y_412_; lean_object* v_authority_413_; uint8_t v___y_420_; uint8_t v___y_429_; uint8_t v___y_430_; uint8_t v___y_432_; lean_object* v___y_433_; uint8_t v___y_458_; uint8_t v___y_469_; 
v_method_355_ = lean_ctor_get_uint8(v_message_354_, sizeof(void*)*2);
v_uri_356_ = lean_ctor_get(v_message_354_, 0);
switch(v_method_355_)
{
case 5:
{
if (lean_obj_tag(v_uri_356_) == 2)
{
uint8_t v___x_481_; 
v___x_481_ = 1;
v___y_469_ = v___x_481_;
goto v___jp_468_;
}
else
{
goto v___jp_417_;
}
}
case 20:
{
if (lean_obj_tag(v_uri_356_) == 2)
{
goto v___jp_417_;
}
else
{
uint8_t v___x_482_; 
v___x_482_ = 1;
v___y_469_ = v___x_482_;
goto v___jp_468_;
}
}
default: 
{
switch(lean_obj_tag(v_uri_356_))
{
case 2:
{
goto v___jp_417_;
}
case 3:
{
goto v___jp_417_;
}
default: 
{
uint8_t v___x_483_; 
v___x_483_ = 1;
v___y_469_ = v___x_483_;
goto v___jp_468_;
}
}
}
}
v___jp_357_:
{
lean_object* v___x_358_; 
v___x_358_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__0));
return v___x_358_;
}
v___jp_359_:
{
lean_object* v___x_360_; 
v___x_360_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__0));
return v___x_360_;
}
v___jp_361_:
{
lean_object* v___x_362_; 
v___x_362_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__1));
return v___x_362_;
}
v___jp_363_:
{
lean_object* v___x_366_; lean_object* v___x_367_; uint8_t v___x_368_; 
v___x_366_ = lean_array_get_size(v___y_365_);
v___x_367_ = lean_unsigned_to_nat(0u);
v___x_368_ = lean_nat_dec_eq(v___x_366_, v___x_367_);
if (v___x_368_ == 0)
{
lean_object* v___x_369_; 
v___x_369_ = l_Std_Http_Header_TransferEncoding_parseFieldLines_x3f(v___y_365_);
lean_dec_ref(v___y_365_);
if (lean_obj_tag(v___x_369_) == 0)
{
goto v___jp_359_;
}
else
{
lean_object* v_val_370_; lean_object* v___x_371_; lean_object* v___x_372_; uint8_t v___x_373_; 
v_val_370_ = lean_ctor_get(v___x_369_, 0);
lean_inc(v_val_370_);
lean_dec_ref_known(v___x_369_, 1);
v___x_371_ = lean_array_pop(v_val_370_);
v___x_372_ = lean_array_get_size(v___x_371_);
v___x_373_ = lean_nat_dec_lt(v___x_367_, v___x_372_);
if (v___x_373_ == 0)
{
if (v___x_373_ == 0)
{
lean_dec_ref(v___x_371_);
goto v___jp_361_;
}
else
{
if (v___x_373_ == 0)
{
lean_dec_ref(v___x_371_);
goto v___jp_361_;
}
else
{
size_t v___x_374_; size_t v___x_375_; uint8_t v___x_376_; 
v___x_374_ = ((size_t)0ULL);
v___x_375_ = lean_usize_of_nat(v___x_372_);
v___x_376_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__2(v_config_353_, v___y_364_, v___x_371_, v___x_374_, v___x_375_);
lean_dec_ref(v___x_371_);
if (v___x_376_ == 0)
{
goto v___jp_361_;
}
else
{
lean_object* v___x_377_; 
v___x_377_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__2));
return v___x_377_;
}
}
}
}
else
{
size_t v___x_378_; size_t v___x_379_; uint8_t v___x_380_; 
v___x_378_ = ((size_t)0ULL);
v___x_379_ = lean_usize_of_nat(v___x_372_);
v___x_380_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__2(v_config_353_, v___y_364_, v___x_371_, v___x_378_, v___x_379_);
lean_dec_ref(v___x_371_);
if (v___x_380_ == 0)
{
goto v___jp_361_;
}
else
{
lean_object* v___x_381_; 
v___x_381_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__2));
return v___x_381_;
}
}
}
}
else
{
lean_dec_ref(v___y_365_);
goto v___jp_359_;
}
}
v___jp_382_:
{
uint8_t v___x_384_; lean_object* v___x_385_; 
v___x_384_ = 0;
v___x_385_ = l_Std_Http_Protocol_H1_Message_Head_getSize(v___x_384_, v_message_354_, v___y_383_);
if (lean_obj_tag(v___x_385_) == 0)
{
lean_object* v___x_386_; 
v___x_386_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__0));
return v___x_386_;
}
else
{
lean_object* v_val_387_; lean_object* v___x_389_; uint8_t v_isShared_390_; uint8_t v_isSharedCheck_410_; 
v_val_387_ = lean_ctor_get(v___x_385_, 0);
v_isSharedCheck_410_ = !lean_is_exclusive(v___x_385_);
if (v_isSharedCheck_410_ == 0)
{
v___x_389_ = v___x_385_;
v_isShared_390_ = v_isSharedCheck_410_;
goto v_resetjp_388_;
}
else
{
lean_inc(v_val_387_);
lean_dec(v___x_385_);
v___x_389_ = lean_box(0);
v_isShared_390_ = v_isSharedCheck_410_;
goto v_resetjp_388_;
}
v_resetjp_388_:
{
if (lean_obj_tag(v_val_387_) == 0)
{
lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; uint8_t v___x_395_; 
lean_del_object(v___x_389_);
v___x_391_ = l_Std_Http_Protocol_H1_Message_Head_headers(v___x_384_, v_message_354_);
v___x_392_ = lean_unsigned_to_nat(0u);
v___x_393_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__0));
v___x_394_ = lean_array_get_size(v___x_391_);
v___x_395_ = lean_nat_dec_lt(v___x_392_, v___x_394_);
if (v___x_395_ == 0)
{
lean_dec_ref(v___x_391_);
v___y_364_ = v___y_383_;
v___y_365_ = v___x_393_;
goto v___jp_363_;
}
else
{
size_t v___x_396_; size_t v___x_397_; lean_object* v___x_398_; 
v___x_396_ = ((size_t)0ULL);
v___x_397_ = lean_usize_of_nat(v___x_394_);
v___x_398_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__3(v___x_391_, v___x_396_, v___x_397_, v___x_393_);
lean_dec_ref(v___x_391_);
v___y_364_ = v___y_383_;
v___y_365_ = v___x_398_;
goto v___jp_363_;
}
}
else
{
lean_object* v_n_399_; lean_object* v___x_401_; uint8_t v_isShared_402_; uint8_t v_isSharedCheck_409_; 
v_n_399_ = lean_ctor_get(v_val_387_, 0);
v_isSharedCheck_409_ = !lean_is_exclusive(v_val_387_);
if (v_isSharedCheck_409_ == 0)
{
v___x_401_ = v_val_387_;
v_isShared_402_ = v_isSharedCheck_409_;
goto v_resetjp_400_;
}
else
{
lean_inc(v_n_399_);
lean_dec(v_val_387_);
v___x_401_ = lean_box(0);
v_isShared_402_ = v_isSharedCheck_409_;
goto v_resetjp_400_;
}
v_resetjp_400_:
{
lean_object* v___x_404_; 
if (v_isShared_402_ == 0)
{
lean_ctor_set_tag(v___x_401_, 0);
v___x_404_ = v___x_401_;
goto v_reusejp_403_;
}
else
{
lean_object* v_reuseFailAlloc_408_; 
v_reuseFailAlloc_408_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_408_, 0, v_n_399_);
v___x_404_ = v_reuseFailAlloc_408_;
goto v_reusejp_403_;
}
v_reusejp_403_:
{
lean_object* v___x_406_; 
if (v_isShared_390_ == 0)
{
lean_ctor_set(v___x_389_, 0, v___x_404_);
v___x_406_ = v___x_389_;
goto v_reusejp_405_;
}
else
{
lean_object* v_reuseFailAlloc_407_; 
v_reuseFailAlloc_407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_407_, 0, v___x_404_);
v___x_406_ = v_reuseFailAlloc_407_;
goto v_reusejp_405_;
}
v_reusejp_405_:
{
return v___x_406_;
}
}
}
}
}
}
}
v___jp_411_:
{
if (lean_obj_tag(v_authority_413_) == 0)
{
v___y_383_ = v___y_412_;
goto v___jp_382_;
}
else
{
lean_object* v_val_414_; lean_object* v_userInfo_415_; 
v_val_414_ = lean_ctor_get(v_authority_413_, 0);
v_userInfo_415_ = lean_ctor_get(v_val_414_, 0);
if (lean_obj_tag(v_userInfo_415_) == 0)
{
v___y_383_ = v___y_412_;
goto v___jp_382_;
}
else
{
lean_object* v___x_416_; 
v___x_416_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__0));
return v___x_416_;
}
}
}
v___jp_417_:
{
lean_object* v___x_418_; 
v___x_418_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__0));
return v___x_418_;
}
v___jp_419_:
{
if (lean_obj_tag(v_uri_356_) == 1)
{
lean_object* v_uri_421_; lean_object* v_scheme_422_; lean_object* v_authority_423_; lean_object* v___x_424_; uint8_t v___x_425_; 
v_uri_421_ = lean_ctor_get(v_uri_356_, 0);
v_scheme_422_ = lean_ctor_get(v_uri_421_, 0);
v_authority_423_ = lean_ctor_get(v_uri_421_, 1);
v___x_424_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__3));
v___x_425_ = lean_string_dec_eq(v_scheme_422_, v___x_424_);
if (v___x_425_ == 0)
{
lean_object* v___x_426_; uint8_t v___x_427_; 
v___x_426_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__4));
v___x_427_ = lean_string_dec_eq(v_scheme_422_, v___x_426_);
if (v___x_427_ == 0)
{
v___y_383_ = v___y_420_;
goto v___jp_382_;
}
else
{
v___y_412_ = v___y_420_;
v_authority_413_ = v_authority_423_;
goto v___jp_411_;
}
}
else
{
v___y_412_ = v___y_420_;
v_authority_413_ = v_authority_423_;
goto v___jp_411_;
}
}
else
{
v___y_383_ = v___y_420_;
goto v___jp_382_;
}
}
v___jp_428_:
{
if (v___y_430_ == 0)
{
goto v___jp_357_;
}
else
{
v___y_420_ = v___y_429_;
goto v___jp_419_;
}
}
v___jp_431_:
{
lean_object* v___x_434_; lean_object* v___x_435_; uint8_t v___x_436_; 
v___x_434_ = lean_array_get_size(v___y_433_);
v___x_435_ = lean_unsigned_to_nat(0u);
v___x_436_ = lean_nat_dec_eq(v___x_434_, v___x_435_);
if (v___x_436_ == 0)
{
lean_object* v___x_437_; uint8_t v___x_438_; 
v___x_437_ = lean_unsigned_to_nat(1u);
v___x_438_ = lean_nat_dec_eq(v___x_434_, v___x_437_);
if (v___x_438_ == 0)
{
lean_dec_ref(v___y_433_);
goto v___jp_357_;
}
else
{
lean_object* v___x_439_; 
v___x_439_ = lean_array_fget(v___y_433_, v___x_435_);
lean_dec_ref(v___y_433_);
if (lean_obj_tag(v_uri_356_) == 2)
{
lean_object* v_authority_440_; lean_object* v___x_441_; 
v_authority_440_ = lean_ctor_get(v_uri_356_, 0);
v___x_441_ = l_Std_Http_Header_Host_parse(v___x_439_);
if (lean_obj_tag(v___x_441_) == 0)
{
goto v___jp_357_;
}
else
{
lean_object* v_val_442_; lean_object* v_host_443_; lean_object* v_port_444_; lean_object* v_host_445_; lean_object* v_port_446_; uint8_t v___x_447_; 
v_val_442_ = lean_ctor_get(v___x_441_, 0);
lean_inc(v_val_442_);
lean_dec_ref_known(v___x_441_, 1);
v_host_443_ = lean_ctor_get(v_authority_440_, 1);
v_port_444_ = lean_ctor_get(v_authority_440_, 2);
v_host_445_ = lean_ctor_get(v_val_442_, 0);
lean_inc(v_host_445_);
v_port_446_ = lean_ctor_get(v_val_442_, 1);
lean_inc(v_port_446_);
lean_dec(v_val_442_);
v___x_447_ = l_Std_Http_URI_instBEqHost_beq(v_host_443_, v_host_445_);
lean_dec(v_host_445_);
if (v___x_447_ == 0)
{
lean_dec(v_port_446_);
goto v___jp_357_;
}
else
{
uint8_t v___x_448_; 
v___x_448_ = l_Std_Http_URI_instDecidableEqPort_decEq(v_port_444_, v_port_446_);
if (v___x_448_ == 0)
{
if (lean_obj_tag(v_port_444_) == 2)
{
if (lean_obj_tag(v_port_446_) == 0)
{
uint16_t v_port_449_; uint16_t v___x_450_; uint8_t v___x_451_; 
v_port_449_ = lean_ctor_get_uint16(v_port_444_, 0);
v___x_450_ = 80;
v___x_451_ = lean_uint16_dec_eq(v_port_449_, v___x_450_);
if (v___x_451_ == 0)
{
uint16_t v___x_452_; uint8_t v___x_453_; 
v___x_452_ = 443;
v___x_453_ = lean_uint16_dec_eq(v_port_449_, v___x_452_);
v___y_429_ = v___y_432_;
v___y_430_ = v___x_453_;
goto v___jp_428_;
}
else
{
v___y_420_ = v___y_432_;
goto v___jp_419_;
}
}
else
{
lean_dec(v_port_446_);
goto v___jp_357_;
}
}
else
{
lean_dec(v_port_446_);
goto v___jp_357_;
}
}
else
{
lean_dec(v_port_446_);
v___y_420_ = v___y_432_;
goto v___jp_419_;
}
}
}
}
else
{
lean_object* v___x_454_; uint8_t v___x_455_; 
v___x_454_ = lean_string_utf8_byte_size(v___x_439_);
v___x_455_ = lean_nat_dec_eq(v___x_454_, v___x_435_);
if (v___x_455_ == 0)
{
uint8_t v___x_456_; 
v___x_456_ = l_Std_Http_Protocol_H1_Host_isValid(v___x_439_);
v___y_429_ = v___y_432_;
v___y_430_ = v___x_456_;
goto v___jp_428_;
}
else
{
lean_dec(v___x_439_);
v___y_420_ = v___y_432_;
goto v___jp_419_;
}
}
}
}
else
{
lean_dec_ref(v___y_433_);
goto v___jp_357_;
}
}
v___jp_457_:
{
uint8_t v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; uint8_t v___x_464_; 
v___x_459_ = 0;
v___x_460_ = l_Std_Http_Protocol_H1_Message_Head_headers(v___x_459_, v_message_354_);
v___x_461_ = lean_unsigned_to_nat(0u);
v___x_462_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__0));
v___x_463_ = lean_array_get_size(v___x_460_);
v___x_464_ = lean_nat_dec_lt(v___x_461_, v___x_463_);
if (v___x_464_ == 0)
{
lean_dec_ref(v___x_460_);
v___y_432_ = v___y_458_;
v___y_433_ = v___x_462_;
goto v___jp_431_;
}
else
{
size_t v___x_465_; size_t v___x_466_; lean_object* v___x_467_; 
v___x_465_ = ((size_t)0ULL);
v___x_466_ = lean_usize_of_nat(v___x_463_);
v___x_467_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__4(v___x_460_, v___x_465_, v___x_466_, v___x_462_);
lean_dec_ref(v___x_460_);
v___y_432_ = v___y_458_;
v___y_433_ = v___x_467_;
goto v___jp_431_;
}
}
v___jp_468_:
{
uint8_t v___x_470_; uint8_t v___x_471_; uint8_t v___x_472_; uint8_t v___x_473_; 
v___x_470_ = 0;
v___x_471_ = l_Std_Http_Protocol_H1_Message_Head_version(v___x_470_, v_message_354_);
v___x_472_ = 1;
v___x_473_ = l_Std_Http_instBEqVersion_beq(v___x_471_, v___x_472_);
if (v___x_473_ == 0)
{
lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; uint8_t v___x_477_; 
v___x_474_ = l_Std_Http_Protocol_H1_Message_Head_headers(v___x_470_, v_message_354_);
v___x_475_ = lean_unsigned_to_nat(0u);
v___x_476_ = lean_array_get_size(v___x_474_);
v___x_477_ = lean_nat_dec_lt(v___x_475_, v___x_476_);
if (v___x_477_ == 0)
{
lean_dec_ref(v___x_474_);
v___y_420_ = v___y_469_;
goto v___jp_419_;
}
else
{
size_t v___x_478_; size_t v___x_479_; uint8_t v___x_480_; 
v___x_478_ = ((size_t)0ULL);
v___x_479_ = lean_usize_of_nat(v___x_476_);
v___x_480_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__5(v___x_474_, v___x_478_, v___x_479_);
lean_dec_ref(v___x_474_);
if (v___x_480_ == 0)
{
v___y_420_ = v___y_469_;
goto v___jp_419_;
}
else
{
v___y_458_ = v___y_469_;
goto v___jp_457_;
}
}
}
else
{
v___y_458_ = v___y_469_;
goto v___jp_457_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___boxed(lean_object* v_config_484_, lean_object* v_message_485_){
_start:
{
lean_object* v_res_486_; 
v_res_486_ = l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead(v_config_484_, v_message_485_);
lean_dec_ref(v_message_485_);
lean_dec_ref(v_config_484_);
return v_res_486_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_startsTunnel(uint8_t v_method_487_, lean_object* v_status_488_){
_start:
{
uint8_t v___x_489_; uint8_t v___x_490_; 
v___x_489_ = 5;
v___x_490_ = l_Std_Http_instBEqMethod_beq(v_method_487_, v___x_489_);
if (v___x_490_ == 0)
{
return v___x_490_;
}
else
{
uint16_t v___x_491_; uint16_t v___x_492_; uint8_t v___x_493_; 
v___x_491_ = 200;
v___x_492_ = l_Std_Http_Status_toCode(v_status_488_);
v___x_493_ = lean_uint16_dec_le(v___x_491_, v___x_492_);
if (v___x_493_ == 0)
{
return v___x_493_;
}
else
{
uint16_t v___x_494_; uint8_t v___x_495_; 
v___x_494_ = 300;
v___x_495_ = lean_uint16_dec_lt(v___x_492_, v___x_494_);
return v___x_495_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_startsTunnel___boxed(lean_object* v_method_496_, lean_object* v_status_497_){
_start:
{
uint8_t v_method_boxed_498_; uint8_t v_res_499_; lean_object* v_r_500_; 
v_method_boxed_498_ = lean_unbox(v_method_496_);
v_res_499_ = l_Std_Http_Protocol_H1_Rules_startsTunnel(v_method_boxed_498_, v_status_497_);
lean_dec(v_status_497_);
v_r_500_ = lean_box(v_res_499_);
return v_r_500_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_hasFramingHeaders___lam__0(lean_object* v_x_501_){
_start:
{
lean_object* v_fst_502_; lean_object* v___x_503_; uint8_t v___x_504_; 
v_fst_502_ = lean_ctor_get(v_x_501_, 0);
v___x_503_ = l_Std_Http_Header_Name_contentLength;
v___x_504_ = lean_string_dec_eq(v_fst_502_, v___x_503_);
if (v___x_504_ == 0)
{
lean_object* v___x_505_; uint8_t v___x_506_; 
v___x_505_ = l_Std_Http_Header_Name_transferEncoding;
v___x_506_ = lean_string_dec_eq(v_fst_502_, v___x_505_);
return v___x_506_;
}
else
{
return v___x_504_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_hasFramingHeaders___lam__0___boxed(lean_object* v_x_507_){
_start:
{
uint8_t v_res_508_; lean_object* v_r_509_; 
v_res_508_ = l_Std_Http_Protocol_H1_Rules_hasFramingHeaders___lam__0(v_x_507_);
lean_dec_ref(v_x_507_);
v_r_509_ = lean_box(v_res_508_);
return v_r_509_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_hasFramingHeaders___cold(uint8_t v_dir_511_, lean_object* v_message_512_){
_start:
{
lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; uint8_t v___x_517_; 
v___x_513_ = l_Std_Http_Protocol_H1_Message_Head_headers(v_dir_511_, v_message_512_);
v___x_514_ = lean_unsigned_to_nat(0u);
v___x_515_ = lean_array_get_size(v___x_513_);
v___x_516_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__10));
v___x_517_ = lean_nat_dec_lt(v___x_514_, v___x_515_);
if (v___x_517_ == 0)
{
lean_dec_ref(v___x_513_);
return v___x_517_;
}
else
{
if (v___x_517_ == 0)
{
lean_dec_ref(v___x_513_);
return v___x_517_;
}
else
{
lean_object* v___f_518_; size_t v___x_519_; size_t v___x_520_; lean_object* v___x_521_; uint8_t v___x_522_; 
v___f_518_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_hasFramingHeaders___cold___closed__0));
v___x_519_ = ((size_t)0ULL);
v___x_520_ = lean_usize_of_nat(v___x_515_);
v___x_521_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_516_, v___f_518_, v___x_513_, v___x_519_, v___x_520_);
v___x_522_ = lean_unbox(v___x_521_);
lean_dec(v___x_521_);
return v___x_522_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_hasFramingHeaders___cold___boxed(lean_object* v_dir_523_, lean_object* v_message_524_){
_start:
{
uint8_t v_dir_boxed_525_; uint8_t v_res_526_; lean_object* v_r_527_; 
v_dir_boxed_525_ = lean_unbox(v_dir_523_);
v_res_526_ = l_Std_Http_Protocol_H1_Rules_hasFramingHeaders___cold(v_dir_boxed_525_, v_message_524_);
lean_dec(v_message_524_);
v_r_527_ = lean_box(v_res_526_);
return v_r_527_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_hasFramingHeaders(uint8_t v_dir_528_, lean_object* v_message_529_){
_start:
{
lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; uint8_t v___x_534_; 
v___x_530_ = l_Std_Http_Protocol_H1_Message_Head_headers(v_dir_528_, v_message_529_);
v___x_531_ = lean_unsigned_to_nat(0u);
v___x_532_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__10));
v___x_533_ = lean_array_get_size(v___x_530_);
v___x_534_ = lean_nat_dec_lt(v___x_531_, v___x_533_);
if (v___x_534_ == 0)
{
uint8_t v___x_535_; 
lean_dec_ref(v___x_530_);
v___x_535_ = l_Std_Http_Protocol_H1_Rules_hasFramingHeaders___cold(v_dir_528_, v_message_529_);
return v___x_535_;
}
else
{
lean_object* v___f_536_; size_t v___x_537_; size_t v___x_538_; lean_object* v___x_539_; uint8_t v___x_540_; 
v___f_536_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_hasFramingHeaders___cold___closed__0));
v___x_537_ = ((size_t)0ULL);
v___x_538_ = lean_usize_of_nat(v___x_533_);
v___x_539_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_532_, v___f_536_, v___x_530_, v___x_537_, v___x_538_);
v___x_540_ = lean_unbox(v___x_539_);
lean_dec(v___x_539_);
return v___x_540_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_hasFramingHeaders___boxed(lean_object* v_dir_541_, lean_object* v_message_542_){
_start:
{
uint8_t v_dir_boxed_543_; uint8_t v_res_544_; lean_object* v_r_545_; 
v_dir_boxed_543_ = lean_unbox(v_dir_541_);
v_res_544_ = l_Std_Http_Protocol_H1_Rules_hasFramingHeaders(v_dir_boxed_543_, v_message_542_);
lean_dec(v_message_542_);
v_r_545_ = lean_box(v_res_544_);
return v_r_545_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_Http_Protocol_H1_Rules_hasCloseDelimitedCoding_spec__0(lean_object* v_x_546_, lean_object* v_x_547_){
_start:
{
if (lean_obj_tag(v_x_546_) == 0)
{
if (lean_obj_tag(v_x_547_) == 0)
{
uint8_t v___x_548_; 
v___x_548_ = 1;
return v___x_548_;
}
else
{
uint8_t v___x_549_; 
v___x_549_ = 0;
return v___x_549_;
}
}
else
{
if (lean_obj_tag(v_x_547_) == 0)
{
uint8_t v___x_550_; 
v___x_550_ = 0;
return v___x_550_;
}
else
{
lean_object* v_val_551_; uint8_t v___x_552_; 
v_val_551_ = lean_ctor_get(v_x_547_, 0);
v___x_552_ = lean_unbox(v_val_551_);
if (v___x_552_ == 0)
{
lean_object* v_val_553_; uint8_t v___x_554_; 
v_val_553_ = lean_ctor_get(v_x_546_, 0);
v___x_554_ = lean_unbox(v_val_553_);
if (v___x_554_ == 0)
{
uint8_t v___x_555_; 
v___x_555_ = 1;
return v___x_555_;
}
else
{
uint8_t v___x_556_; 
v___x_556_ = lean_unbox(v_val_551_);
return v___x_556_;
}
}
else
{
lean_object* v_val_557_; uint8_t v___x_558_; 
v_val_557_ = lean_ctor_get(v_x_546_, 0);
v___x_558_ = lean_unbox(v_val_557_);
return v___x_558_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_Http_Protocol_H1_Rules_hasCloseDelimitedCoding_spec__0___boxed(lean_object* v_x_559_, lean_object* v_x_560_){
_start:
{
uint8_t v_res_561_; lean_object* v_r_562_; 
v_res_561_ = l_instBEqOption_beq___at___00Std_Http_Protocol_H1_Rules_hasCloseDelimitedCoding_spec__0(v_x_559_, v_x_560_);
lean_dec(v_x_560_);
lean_dec(v_x_559_);
v_r_562_ = lean_box(v_res_561_);
return v_r_562_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_hasCloseDelimitedCoding_spec__1(lean_object* v_as_563_, size_t v_i_564_, size_t v_stop_565_){
_start:
{
uint8_t v___x_566_; 
v___x_566_ = lean_usize_dec_eq(v_i_564_, v_stop_565_);
if (v___x_566_ == 0)
{
lean_object* v___x_567_; lean_object* v_fst_568_; lean_object* v___x_569_; uint8_t v___x_570_; 
v___x_567_ = lean_array_uget_borrowed(v_as_563_, v_i_564_);
v_fst_568_ = lean_ctor_get(v___x_567_, 0);
v___x_569_ = l_Std_Http_Header_Name_contentLength;
v___x_570_ = lean_string_dec_eq(v_fst_568_, v___x_569_);
if (v___x_570_ == 0)
{
size_t v___x_571_; size_t v___x_572_; 
v___x_571_ = ((size_t)1ULL);
v___x_572_ = lean_usize_add(v_i_564_, v___x_571_);
v_i_564_ = v___x_572_;
goto _start;
}
else
{
return v___x_570_;
}
}
else
{
uint8_t v___x_574_; 
v___x_574_ = 0;
return v___x_574_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_hasCloseDelimitedCoding_spec__1___boxed(lean_object* v_as_575_, lean_object* v_i_576_, lean_object* v_stop_577_){
_start:
{
size_t v_i_boxed_578_; size_t v_stop_boxed_579_; uint8_t v_res_580_; lean_object* v_r_581_; 
v_i_boxed_578_ = lean_unbox_usize(v_i_576_);
lean_dec(v_i_576_);
v_stop_boxed_579_ = lean_unbox_usize(v_stop_577_);
lean_dec(v_stop_577_);
v_res_580_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_hasCloseDelimitedCoding_spec__1(v_as_575_, v_i_boxed_578_, v_stop_boxed_579_);
lean_dec_ref(v_as_575_);
v_r_581_ = lean_box(v_res_580_);
return v_r_581_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_hasCloseDelimitedCoding(lean_object* v_message_582_){
_start:
{
uint8_t v___x_583_; uint8_t v___x_584_; uint8_t v___x_585_; uint8_t v___x_586_; 
v___x_583_ = 1;
v___x_584_ = l_Std_Http_Protocol_H1_Message_Head_version(v___x_583_, v_message_582_);
v___x_585_ = 1;
v___x_586_ = l_Std_Http_instBEqVersion_beq(v___x_584_, v___x_585_);
if (v___x_586_ == 0)
{
return v___x_586_;
}
else
{
lean_object* v___y_588_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; uint8_t v___x_609_; 
v___x_606_ = l_Std_Http_Protocol_H1_Message_Head_headers(v___x_583_, v_message_582_);
v___x_607_ = lean_unsigned_to_nat(0u);
v___x_608_ = lean_array_get_size(v___x_606_);
v___x_609_ = lean_nat_dec_lt(v___x_607_, v___x_608_);
if (v___x_609_ == 0)
{
lean_dec_ref(v___x_606_);
goto v___jp_597_;
}
else
{
size_t v___x_610_; size_t v___x_611_; uint8_t v___x_612_; 
v___x_610_ = ((size_t)0ULL);
v___x_611_ = lean_usize_of_nat(v___x_608_);
v___x_612_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_hasCloseDelimitedCoding_spec__1(v___x_606_, v___x_610_, v___x_611_);
lean_dec_ref(v___x_606_);
if (v___x_612_ == 0)
{
goto v___jp_597_;
}
else
{
uint8_t v___x_613_; 
v___x_613_ = 0;
return v___x_613_;
}
}
v___jp_587_:
{
lean_object* v___x_589_; lean_object* v___x_590_; uint8_t v___x_591_; 
v___x_589_ = lean_array_get_size(v___y_588_);
v___x_590_ = lean_unsigned_to_nat(0u);
v___x_591_ = lean_nat_dec_eq(v___x_589_, v___x_590_);
if (v___x_591_ == 0)
{
lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; uint8_t v___x_595_; 
v___x_592_ = l_Std_Http_Header_TransferEncoding_finalCodingIsChunked_x3f(v___y_588_);
lean_dec_ref(v___y_588_);
v___x_593_ = lean_box(v___x_591_);
v___x_594_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_594_, 0, v___x_593_);
v___x_595_ = l_instBEqOption_beq___at___00Std_Http_Protocol_H1_Rules_hasCloseDelimitedCoding_spec__0(v___x_592_, v___x_594_);
lean_dec_ref_known(v___x_594_, 1);
lean_dec(v___x_592_);
return v___x_595_;
}
else
{
uint8_t v___x_596_; 
lean_dec_ref(v___y_588_);
v___x_596_ = 0;
return v___x_596_;
}
}
v___jp_597_:
{
lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; uint8_t v___x_602_; 
v___x_598_ = l_Std_Http_Protocol_H1_Message_Head_headers(v___x_583_, v_message_582_);
v___x_599_ = lean_unsigned_to_nat(0u);
v___x_600_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__0));
v___x_601_ = lean_array_get_size(v___x_598_);
v___x_602_ = lean_nat_dec_lt(v___x_599_, v___x_601_);
if (v___x_602_ == 0)
{
lean_dec_ref(v___x_598_);
v___y_588_ = v___x_600_;
goto v___jp_587_;
}
else
{
size_t v___x_603_; size_t v___x_604_; lean_object* v___x_605_; 
v___x_603_ = ((size_t)0ULL);
v___x_604_ = lean_usize_of_nat(v___x_601_);
v___x_605_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__3(v___x_598_, v___x_603_, v___x_604_, v___x_600_);
lean_dec_ref(v___x_598_);
v___y_588_ = v___x_605_;
goto v___jp_587_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_hasCloseDelimitedCoding___boxed(lean_object* v_message_614_){
_start:
{
uint8_t v_res_615_; lean_object* v_r_616_; 
v_res_615_ = l_Std_Http_Protocol_H1_Rules_hasCloseDelimitedCoding(v_message_614_);
lean_dec_ref(v_message_614_);
v_r_616_ = lean_box(v_res_615_);
return v_r_616_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkSendingMessageHead_spec__0(lean_object* v_as_617_, size_t v_i_618_, size_t v_stop_619_){
_start:
{
uint8_t v___x_620_; 
v___x_620_ = lean_usize_dec_eq(v_i_618_, v_stop_619_);
if (v___x_620_ == 0)
{
lean_object* v___x_621_; lean_object* v_fst_622_; uint8_t v___x_623_; lean_object* v___x_624_; uint8_t v___x_625_; 
v___x_621_ = lean_array_uget_borrowed(v_as_617_, v_i_618_);
v_fst_622_ = lean_ctor_get(v___x_621_, 0);
v___x_623_ = 1;
v___x_624_ = l_Std_Http_Header_Name_contentLength;
v___x_625_ = lean_string_dec_eq(v_fst_622_, v___x_624_);
if (v___x_625_ == 0)
{
lean_object* v___x_626_; uint8_t v___x_627_; 
v___x_626_ = l_Std_Http_Header_Name_transferEncoding;
v___x_627_ = lean_string_dec_eq(v_fst_622_, v___x_626_);
if (v___x_627_ == 0)
{
size_t v___x_628_; size_t v___x_629_; 
v___x_628_ = ((size_t)1ULL);
v___x_629_ = lean_usize_add(v_i_618_, v___x_628_);
v_i_618_ = v___x_629_;
goto _start;
}
else
{
return v___x_623_;
}
}
else
{
return v___x_623_;
}
}
else
{
uint8_t v___x_631_; 
v___x_631_ = 0;
return v___x_631_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkSendingMessageHead_spec__0___boxed(lean_object* v_as_632_, lean_object* v_i_633_, lean_object* v_stop_634_){
_start:
{
size_t v_i_boxed_635_; size_t v_stop_boxed_636_; uint8_t v_res_637_; lean_object* v_r_638_; 
v_i_boxed_635_ = lean_unbox_usize(v_i_633_);
lean_dec(v_i_633_);
v_stop_boxed_636_ = lean_unbox_usize(v_stop_634_);
lean_dec(v_stop_634_);
v_res_637_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkSendingMessageHead_spec__0(v_as_632_, v_i_boxed_635_, v_stop_boxed_636_);
lean_dec_ref(v_as_632_);
v_r_638_ = lean_box(v_res_637_);
return v_r_638_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_checkSendingMessageHead(uint8_t v_requestMethod_645_, lean_object* v_message_646_){
_start:
{
uint8_t v___x_649_; uint8_t v___x_650_; 
v___x_649_ = 9;
v___x_650_ = l_Std_Http_instBEqMethod_beq(v_requestMethod_645_, v___x_649_);
if (v___x_650_ == 0)
{
lean_object* v_status_651_; uint8_t v___y_655_; uint16_t v___x_684_; lean_object* v_code_685_; lean_object* v___x_697_; uint8_t v___x_698_; 
v_status_651_ = lean_ctor_get(v_message_646_, 0);
v___x_684_ = l_Std_Http_Status_toCode(v_status_651_);
v_code_685_ = lean_uint16_to_nat(v___x_684_);
v___x_697_ = lean_unsigned_to_nat(100u);
v___x_698_ = lean_nat_dec_le(v___x_697_, v_code_685_);
if (v___x_698_ == 0)
{
goto v___jp_686_;
}
else
{
lean_object* v___x_699_; uint8_t v___x_700_; 
v___x_699_ = lean_unsigned_to_nat(200u);
v___x_700_ = lean_nat_dec_lt(v_code_685_, v___x_699_);
if (v___x_700_ == 0)
{
goto v___jp_686_;
}
else
{
goto v___jp_647_;
}
}
v___jp_652_:
{
lean_object* v___x_653_; 
v___x_653_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_checkSendingMessageHead___closed__2));
return v___x_653_;
}
v___jp_654_:
{
uint8_t v___x_656_; lean_object* v___x_657_; 
v___x_656_ = 1;
v___x_657_ = l_Std_Http_Protocol_H1_Message_Head_getSize(v___x_656_, v_message_646_, v___y_655_);
if (lean_obj_tag(v___x_657_) == 0)
{
lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; uint8_t v___x_661_; 
v___x_658_ = l_Std_Http_Protocol_H1_Message_Head_headers(v___x_656_, v_message_646_);
v___x_659_ = lean_unsigned_to_nat(0u);
v___x_660_ = lean_array_get_size(v___x_658_);
v___x_661_ = lean_nat_dec_lt(v___x_659_, v___x_660_);
if (v___x_661_ == 0)
{
lean_dec_ref(v___x_658_);
goto v___jp_652_;
}
else
{
size_t v___x_662_; size_t v___x_663_; uint8_t v___x_664_; 
v___x_662_ = ((size_t)0ULL);
v___x_663_ = lean_usize_of_nat(v___x_660_);
v___x_664_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Protocol_H1_Rules_checkSendingMessageHead_spec__0(v___x_658_, v___x_662_, v___x_663_);
lean_dec_ref(v___x_658_);
if (v___x_664_ == 0)
{
goto v___jp_652_;
}
else
{
if (v___y_655_ == 0)
{
uint8_t v___x_665_; 
v___x_665_ = l_Std_Http_Protocol_H1_Rules_hasCloseDelimitedCoding(v_message_646_);
if (v___x_665_ == 0)
{
lean_object* v___x_666_; 
v___x_666_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__0));
return v___x_666_;
}
else
{
goto v___jp_652_;
}
}
else
{
goto v___jp_652_;
}
}
}
}
else
{
lean_object* v_val_667_; lean_object* v___x_669_; uint8_t v_isShared_670_; uint8_t v_isSharedCheck_683_; 
v_val_667_ = lean_ctor_get(v___x_657_, 0);
v_isSharedCheck_683_ = !lean_is_exclusive(v___x_657_);
if (v_isSharedCheck_683_ == 0)
{
v___x_669_ = v___x_657_;
v_isShared_670_ = v_isSharedCheck_683_;
goto v_resetjp_668_;
}
else
{
lean_inc(v_val_667_);
lean_dec(v___x_657_);
v___x_669_ = lean_box(0);
v_isShared_670_ = v_isSharedCheck_683_;
goto v_resetjp_668_;
}
v_resetjp_668_:
{
if (lean_obj_tag(v_val_667_) == 0)
{
lean_object* v___x_671_; 
lean_del_object(v___x_669_);
v___x_671_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_checkReceivingMessageHead___closed__1));
return v___x_671_;
}
else
{
lean_object* v_n_672_; lean_object* v___x_674_; uint8_t v_isShared_675_; uint8_t v_isSharedCheck_682_; 
v_n_672_ = lean_ctor_get(v_val_667_, 0);
v_isSharedCheck_682_ = !lean_is_exclusive(v_val_667_);
if (v_isSharedCheck_682_ == 0)
{
v___x_674_ = v_val_667_;
v_isShared_675_ = v_isSharedCheck_682_;
goto v_resetjp_673_;
}
else
{
lean_inc(v_n_672_);
lean_dec(v_val_667_);
v___x_674_ = lean_box(0);
v_isShared_675_ = v_isSharedCheck_682_;
goto v_resetjp_673_;
}
v_resetjp_673_:
{
lean_object* v___x_677_; 
if (v_isShared_675_ == 0)
{
lean_ctor_set_tag(v___x_674_, 0);
v___x_677_ = v___x_674_;
goto v_reusejp_676_;
}
else
{
lean_object* v_reuseFailAlloc_681_; 
v_reuseFailAlloc_681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_681_, 0, v_n_672_);
v___x_677_ = v_reuseFailAlloc_681_;
goto v_reusejp_676_;
}
v_reusejp_676_:
{
lean_object* v___x_679_; 
if (v_isShared_670_ == 0)
{
lean_ctor_set(v___x_669_, 0, v___x_677_);
v___x_679_ = v___x_669_;
goto v_reusejp_678_;
}
else
{
lean_object* v_reuseFailAlloc_680_; 
v_reuseFailAlloc_680_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_680_, 0, v___x_677_);
v___x_679_ = v_reuseFailAlloc_680_;
goto v_reusejp_678_;
}
v_reusejp_678_:
{
return v___x_679_;
}
}
}
}
}
}
}
v___jp_686_:
{
lean_object* v___x_687_; uint8_t v___x_688_; 
v___x_687_ = lean_unsigned_to_nat(204u);
v___x_688_ = lean_nat_dec_eq(v_code_685_, v___x_687_);
if (v___x_688_ == 0)
{
lean_object* v___x_689_; uint8_t v___x_690_; 
v___x_689_ = lean_unsigned_to_nat(304u);
v___x_690_ = lean_nat_dec_eq(v_code_685_, v___x_689_);
if (v___x_690_ == 0)
{
uint8_t v___x_691_; uint8_t v___x_692_; 
v___x_691_ = 5;
v___x_692_ = l_Std_Http_instBEqMethod_beq(v_requestMethod_645_, v___x_691_);
if (v___x_692_ == 0)
{
v___y_655_ = v___x_692_;
goto v___jp_654_;
}
else
{
uint16_t v___x_693_; uint8_t v___x_694_; 
v___x_693_ = 200;
v___x_694_ = lean_uint16_dec_le(v___x_693_, v___x_684_);
if (v___x_694_ == 0)
{
v___y_655_ = v___x_694_;
goto v___jp_654_;
}
else
{
uint16_t v___x_695_; uint8_t v___x_696_; 
v___x_695_ = 300;
v___x_696_ = lean_uint16_dec_lt(v___x_684_, v___x_695_);
if (v___x_696_ == 0)
{
v___y_655_ = v___x_696_;
goto v___jp_654_;
}
else
{
goto v___jp_647_;
}
}
}
}
else
{
goto v___jp_647_;
}
}
else
{
goto v___jp_647_;
}
}
}
else
{
goto v___jp_647_;
}
v___jp_647_:
{
lean_object* v___x_648_; 
v___x_648_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_checkSendingMessageHead___closed__1));
return v___x_648_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_checkSendingMessageHead___boxed(lean_object* v_requestMethod_701_, lean_object* v_message_702_){
_start:
{
uint8_t v_requestMethod_boxed_703_; lean_object* v_res_704_; 
v_requestMethod_boxed_703_ = lean_unbox(v_requestMethod_701_);
v_res_704_ = l_Std_Http_Protocol_H1_Rules_checkSendingMessageHead(v_requestMethod_boxed_703_, v_message_702_);
lean_dec_ref(v_message_702_);
return v_res_704_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Rules_responseForbidsFramingHeaders(lean_object* v_status_705_){
_start:
{
uint16_t v___x_706_; lean_object* v_code_707_; lean_object* v___x_711_; uint8_t v___x_712_; 
v___x_706_ = l_Std_Http_Status_toCode(v_status_705_);
v_code_707_ = lean_uint16_to_nat(v___x_706_);
v___x_711_ = lean_unsigned_to_nat(100u);
v___x_712_ = lean_nat_dec_le(v___x_711_, v_code_707_);
if (v___x_712_ == 0)
{
goto v___jp_708_;
}
else
{
lean_object* v___x_713_; uint8_t v___x_714_; 
v___x_713_ = lean_unsigned_to_nat(200u);
v___x_714_ = lean_nat_dec_lt(v_code_707_, v___x_713_);
if (v___x_714_ == 0)
{
goto v___jp_708_;
}
else
{
return v___x_714_;
}
}
v___jp_708_:
{
lean_object* v___x_709_; uint8_t v___x_710_; 
v___x_709_ = lean_unsigned_to_nat(204u);
v___x_710_ = lean_nat_dec_eq(v_code_707_, v___x_709_);
return v___x_710_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_responseForbidsFramingHeaders___boxed(lean_object* v_status_715_){
_start:
{
uint8_t v_res_716_; lean_object* v_r_717_; 
v_res_716_ = l_Std_Http_Protocol_H1_Rules_responseForbidsFramingHeaders(v_status_715_);
lean_dec(v_status_715_);
v_r_717_ = lean_box(v_res_716_);
return v_r_717_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f(lean_object* v_head_778_){
_start:
{
lean_object* v___y_780_; lean_object* v___y_781_; uint8_t v___y_782_; lean_object* v___y_791_; lean_object* v___y_792_; lean_object* v___y_840_; lean_object* v___y_841_; uint8_t v___y_842_; uint8_t v___x_847_; lean_object* v___y_849_; lean_object* v___y_850_; lean_object* v___y_858_; lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v___x_865_; uint8_t v___x_866_; 
v___x_847_ = 0;
v___x_862_ = l_Std_Http_Protocol_H1_Message_Head_headers(v___x_847_, v_head_778_);
v___x_863_ = lean_unsigned_to_nat(0u);
v___x_864_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_hasSingleAcceptedHostHeader___closed__0));
v___x_865_ = lean_array_get_size(v___x_862_);
v___x_866_ = lean_nat_dec_lt(v___x_863_, v___x_865_);
if (v___x_866_ == 0)
{
lean_dec_ref(v___x_862_);
v___y_858_ = v___x_864_;
goto v___jp_857_;
}
else
{
size_t v___x_867_; size_t v___x_868_; lean_object* v___x_869_; 
v___x_867_ = ((size_t)0ULL);
v___x_868_ = lean_usize_of_nat(v___x_865_);
v___x_869_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Protocol_H1_Rules_checkReceivingMessageHead_spec__4(v___x_862_, v___x_867_, v___x_868_, v___x_864_);
lean_dec_ref(v___x_862_);
v___y_858_ = v___x_869_;
goto v___jp_857_;
}
v___jp_779_:
{
lean_object* v___x_783_; uint8_t v___x_784_; 
v___x_783_ = lean_unsigned_to_nat(1u);
v___x_784_ = lean_nat_dec_lt(v___x_783_, v___y_780_);
if (v___x_784_ == 0)
{
uint8_t v___x_785_; 
v___x_785_ = lean_nat_dec_eq(v___y_780_, v___y_781_);
lean_dec(v___y_781_);
lean_dec(v___y_780_);
if (v___x_785_ == 0)
{
lean_object* v___x_786_; 
v___x_786_ = lean_box(0);
return v___x_786_;
}
else
{
if (v___y_782_ == 0)
{
lean_object* v___x_787_; 
v___x_787_ = lean_box(0);
return v___x_787_;
}
else
{
lean_object* v___x_788_; 
v___x_788_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__2));
return v___x_788_;
}
}
}
else
{
lean_object* v___x_789_; 
lean_dec(v___y_781_);
lean_dec(v___y_780_);
v___x_789_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__5));
return v___x_789_;
}
}
v___jp_790_:
{
lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; 
lean_inc_ref(v___y_791_);
v___x_793_ = lean_string_append(v___y_791_, v___y_792_);
v___x_794_ = lean_alloc_ctor(13, 1, 0);
lean_ctor_set(v___x_794_, 0, v___x_793_);
v___x_795_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_795_, 0, v___x_794_);
return v___x_795_;
}
v___jp_796_:
{
uint8_t v_method_797_; lean_object* v___x_798_; 
v_method_797_ = lean_ctor_get_uint8(v_head_778_, sizeof(void*)*2);
v___x_798_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__6));
switch(v_method_797_)
{
case 0:
{
lean_object* v___x_799_; 
v___x_799_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__7));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_799_;
goto v___jp_790_;
}
case 1:
{
lean_object* v___x_800_; 
v___x_800_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__8));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_800_;
goto v___jp_790_;
}
case 2:
{
lean_object* v___x_801_; 
v___x_801_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__9));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_801_;
goto v___jp_790_;
}
case 3:
{
lean_object* v___x_802_; 
v___x_802_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__10));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_802_;
goto v___jp_790_;
}
case 4:
{
lean_object* v___x_803_; 
v___x_803_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__11));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_803_;
goto v___jp_790_;
}
case 5:
{
lean_object* v___x_804_; 
v___x_804_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__12));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_804_;
goto v___jp_790_;
}
case 6:
{
lean_object* v___x_805_; 
v___x_805_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__13));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_805_;
goto v___jp_790_;
}
case 7:
{
lean_object* v___x_806_; 
v___x_806_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__14));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_806_;
goto v___jp_790_;
}
case 8:
{
lean_object* v___x_807_; 
v___x_807_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__15));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_807_;
goto v___jp_790_;
}
case 9:
{
lean_object* v___x_808_; 
v___x_808_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__16));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_808_;
goto v___jp_790_;
}
case 10:
{
lean_object* v___x_809_; 
v___x_809_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__17));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_809_;
goto v___jp_790_;
}
case 11:
{
lean_object* v___x_810_; 
v___x_810_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__18));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_810_;
goto v___jp_790_;
}
case 12:
{
lean_object* v___x_811_; 
v___x_811_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__19));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_811_;
goto v___jp_790_;
}
case 13:
{
lean_object* v___x_812_; 
v___x_812_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__20));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_812_;
goto v___jp_790_;
}
case 14:
{
lean_object* v___x_813_; 
v___x_813_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__21));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_813_;
goto v___jp_790_;
}
case 15:
{
lean_object* v___x_814_; 
v___x_814_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__22));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_814_;
goto v___jp_790_;
}
case 16:
{
lean_object* v___x_815_; 
v___x_815_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__23));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_815_;
goto v___jp_790_;
}
case 17:
{
lean_object* v___x_816_; 
v___x_816_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__24));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_816_;
goto v___jp_790_;
}
case 18:
{
lean_object* v___x_817_; 
v___x_817_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__25));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_817_;
goto v___jp_790_;
}
case 19:
{
lean_object* v___x_818_; 
v___x_818_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__26));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_818_;
goto v___jp_790_;
}
case 20:
{
lean_object* v___x_819_; 
v___x_819_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__27));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_819_;
goto v___jp_790_;
}
case 21:
{
lean_object* v___x_820_; 
v___x_820_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__28));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_820_;
goto v___jp_790_;
}
case 22:
{
lean_object* v___x_821_; 
v___x_821_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__29));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_821_;
goto v___jp_790_;
}
case 23:
{
lean_object* v___x_822_; 
v___x_822_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__30));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_822_;
goto v___jp_790_;
}
case 24:
{
lean_object* v___x_823_; 
v___x_823_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__31));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_823_;
goto v___jp_790_;
}
case 25:
{
lean_object* v___x_824_; 
v___x_824_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__32));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_824_;
goto v___jp_790_;
}
case 26:
{
lean_object* v___x_825_; 
v___x_825_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__33));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_825_;
goto v___jp_790_;
}
case 27:
{
lean_object* v___x_826_; 
v___x_826_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__34));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_826_;
goto v___jp_790_;
}
case 28:
{
lean_object* v___x_827_; 
v___x_827_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__35));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_827_;
goto v___jp_790_;
}
case 29:
{
lean_object* v___x_828_; 
v___x_828_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__36));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_828_;
goto v___jp_790_;
}
case 30:
{
lean_object* v___x_829_; 
v___x_829_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__37));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_829_;
goto v___jp_790_;
}
case 31:
{
lean_object* v___x_830_; 
v___x_830_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__38));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_830_;
goto v___jp_790_;
}
case 32:
{
lean_object* v___x_831_; 
v___x_831_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__39));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_831_;
goto v___jp_790_;
}
case 33:
{
lean_object* v___x_832_; 
v___x_832_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__40));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_832_;
goto v___jp_790_;
}
case 34:
{
lean_object* v___x_833_; 
v___x_833_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__41));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_833_;
goto v___jp_790_;
}
case 35:
{
lean_object* v___x_834_; 
v___x_834_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__42));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_834_;
goto v___jp_790_;
}
case 36:
{
lean_object* v___x_835_; 
v___x_835_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__43));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_835_;
goto v___jp_790_;
}
case 37:
{
lean_object* v___x_836_; 
v___x_836_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__44));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_836_;
goto v___jp_790_;
}
case 38:
{
lean_object* v___x_837_; 
v___x_837_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__45));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_837_;
goto v___jp_790_;
}
default: 
{
lean_object* v___x_838_; 
v___x_838_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__46));
v___y_791_ = v___x_798_;
v___y_792_ = v___x_838_;
goto v___jp_790_;
}
}
}
v___jp_839_:
{
uint8_t v_method_843_; 
v_method_843_ = lean_ctor_get_uint8(v_head_778_, sizeof(void*)*2);
switch(v_method_843_)
{
case 5:
{
lean_object* v_uri_844_; 
v_uri_844_ = lean_ctor_get(v_head_778_, 0);
if (lean_obj_tag(v_uri_844_) == 2)
{
v___y_780_ = v___y_840_;
v___y_781_ = v___y_841_;
v___y_782_ = v___y_842_;
goto v___jp_779_;
}
else
{
lean_dec(v___y_841_);
lean_dec(v___y_840_);
goto v___jp_796_;
}
}
case 20:
{
lean_object* v_uri_845_; 
v_uri_845_ = lean_ctor_get(v_head_778_, 0);
if (lean_obj_tag(v_uri_845_) == 2)
{
lean_dec(v___y_841_);
lean_dec(v___y_840_);
goto v___jp_796_;
}
else
{
v___y_780_ = v___y_840_;
v___y_781_ = v___y_841_;
v___y_782_ = v___y_842_;
goto v___jp_779_;
}
}
default: 
{
lean_object* v_uri_846_; 
v_uri_846_ = lean_ctor_get(v_head_778_, 0);
switch(lean_obj_tag(v_uri_846_))
{
case 2:
{
lean_dec(v___y_841_);
lean_dec(v___y_840_);
goto v___jp_796_;
}
case 3:
{
lean_dec(v___y_841_);
lean_dec(v___y_840_);
goto v___jp_796_;
}
default: 
{
v___y_780_ = v___y_840_;
v___y_781_ = v___y_841_;
v___y_782_ = v___y_842_;
goto v___jp_779_;
}
}
}
}
}
v___jp_848_:
{
uint8_t v___x_851_; uint8_t v___x_852_; uint8_t v___x_853_; 
v___x_851_ = l_Std_Http_Protocol_H1_Message_Head_version(v___x_847_, v_head_778_);
v___x_852_ = 1;
v___x_853_ = l_Std_Http_instBEqVersion_beq(v___x_851_, v___x_852_);
if (v___x_853_ == 0)
{
uint8_t v___x_854_; uint8_t v___x_855_; 
v___x_854_ = 0;
v___x_855_ = l_Std_Http_instBEqVersion_beq(v___x_851_, v___x_854_);
if (v___x_855_ == 0)
{
lean_object* v___x_856_; 
lean_dec(v___y_850_);
lean_dec(v___y_849_);
v___x_856_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___closed__49));
return v___x_856_;
}
else
{
v___y_840_ = v___y_850_;
v___y_841_ = v___y_849_;
v___y_842_ = v___x_853_;
goto v___jp_839_;
}
}
else
{
v___y_840_ = v___y_850_;
v___y_841_ = v___y_849_;
v___y_842_ = v___x_853_;
goto v___jp_839_;
}
}
v___jp_857_:
{
lean_object* v___x_859_; lean_object* v___x_860_; uint8_t v___x_861_; 
v___x_859_ = lean_array_get_size(v___y_858_);
lean_dec_ref(v___y_858_);
v___x_860_ = lean_unsigned_to_nat(0u);
v___x_861_ = lean_nat_dec_eq(v___x_859_, v___x_860_);
if (v___x_861_ == 0)
{
v___y_849_ = v___x_860_;
v___y_850_ = v___x_859_;
goto v___jp_848_;
}
else
{
v___y_849_ = v___x_860_;
v___y_850_ = v___x_860_;
goto v___jp_848_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f___boxed(lean_object* v_head_870_){
_start:
{
lean_object* v_res_871_; 
v_res_871_ = l_Std_Http_Protocol_H1_Rules_requestHeadError_x3f(v_head_870_);
lean_dec_ref(v_head_870_);
return v_res_871_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_errorResponseStatus(lean_object* v_error_872_){
_start:
{
switch(lean_obj_tag(v_error_872_))
{
case 5:
{
lean_object* v___x_873_; 
v___x_873_ = lean_box(57);
return v___x_873_;
}
case 6:
{
lean_object* v___x_874_; 
v___x_874_ = lean_box(53);
return v___x_874_;
}
case 7:
{
lean_object* v___x_875_; 
v___x_875_ = lean_box(53);
return v___x_875_;
}
case 3:
{
lean_object* v___x_876_; 
v___x_876_ = lean_box(36);
return v___x_876_;
}
case 4:
{
lean_object* v___x_877_; 
v___x_877_ = lean_box(37);
return v___x_877_;
}
case 11:
{
lean_object* v___x_878_; 
v___x_878_ = lean_box(50);
return v___x_878_;
}
case 12:
{
lean_object* v___x_879_; 
v___x_879_ = lean_box(50);
return v___x_879_;
}
default: 
{
lean_object* v___x_880_; 
v___x_880_ = lean_box(23);
return v___x_880_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_errorResponseStatus___boxed(lean_object* v_error_881_){
_start:
{
lean_object* v_res_882_; 
v_res_882_ = l_Std_Http_Protocol_H1_Rules_errorResponseStatus(v_error_881_);
lean_dec(v_error_881_);
return v_res_882_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_classifyStartLineHardError(lean_object* v_x_885_){
_start:
{
if (lean_obj_tag(v_x_885_) == 1)
{
lean_object* v_s_886_; lean_object* v___x_887_; uint8_t v___x_888_; 
v_s_886_ = lean_ctor_get(v_x_885_, 0);
v___x_887_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_classifyStartLineHardError___closed__0));
v___x_888_ = lean_string_dec_eq(v_s_886_, v___x_887_);
if (v___x_888_ == 0)
{
lean_object* v___x_889_; uint8_t v___x_890_; 
v___x_889_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_classifyStartLineHardError___closed__1));
v___x_890_ = lean_string_dec_eq(v_s_886_, v___x_889_);
if (v___x_890_ == 0)
{
lean_object* v___x_891_; 
v___x_891_ = lean_box(10);
return v___x_891_;
}
else
{
lean_object* v___x_892_; 
v___x_892_ = lean_box(7);
return v___x_892_;
}
}
else
{
lean_object* v___x_893_; 
v___x_893_ = lean_box(4);
return v___x_893_;
}
}
else
{
lean_object* v___x_894_; 
v___x_894_ = lean_box(10);
return v___x_894_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_classifyStartLineHardError___boxed(lean_object* v_x_895_){
_start:
{
lean_object* v_res_896_; 
v_res_896_ = l_Std_Http_Protocol_H1_Rules_classifyStartLineHardError(v_x_895_);
lean_dec(v_x_895_);
return v_res_896_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_classifyFieldLineHardError(lean_object* v_x_899_){
_start:
{
if (lean_obj_tag(v_x_899_) == 1)
{
lean_object* v_s_900_; lean_object* v___x_901_; uint8_t v___x_902_; 
v_s_900_ = lean_ctor_get(v_x_899_, 0);
v___x_901_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_classifyFieldLineHardError___closed__0));
v___x_902_ = lean_string_dec_eq(v_s_900_, v___x_901_);
if (v___x_902_ == 0)
{
lean_object* v___x_903_; uint8_t v___x_904_; 
v___x_903_ = ((lean_object*)(l_Std_Http_Protocol_H1_Rules_classifyFieldLineHardError___closed__1));
v___x_904_ = lean_string_dec_eq(v_s_900_, v___x_903_);
if (v___x_904_ == 0)
{
lean_object* v___x_905_; 
v___x_905_ = lean_box(10);
return v___x_905_;
}
else
{
lean_object* v___x_906_; 
v___x_906_ = lean_box(12);
return v___x_906_;
}
}
else
{
lean_object* v___x_907_; 
v___x_907_ = lean_box(12);
return v___x_907_;
}
}
else
{
lean_object* v___x_908_; 
v___x_908_ = lean_box(10);
return v___x_908_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Rules_classifyFieldLineHardError___boxed(lean_object* v_x_909_){
_start:
{
lean_object* v_res_910_; 
v_res_910_ = l_Std_Http_Protocol_H1_Rules_classifyFieldLineHardError(v_x_909_);
lean_dec(v_x_909_);
return v_res_910_;
}
}
lean_object* runtime_initialize_Init_Data_Array(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Parsec(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Protocol_H1_Config(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Protocol_H1_Message(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Protocol_H1_Error(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Protocol_H1_Host(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Protocol_H1_Rules(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Array(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Parsec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Protocol_H1_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Protocol_H1_Message(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Protocol_H1_Error(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Protocol_H1_Host(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Protocol_H1_Rules(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Array(uint8_t builtin);
lean_object* initialize_Std_Internal_Parsec(uint8_t builtin);
lean_object* initialize_Std_Http_Data(uint8_t builtin);
lean_object* initialize_Std_Http_Protocol_H1_Config(uint8_t builtin);
lean_object* initialize_Std_Http_Protocol_H1_Message(uint8_t builtin);
lean_object* initialize_Std_Http_Protocol_H1_Error(uint8_t builtin);
lean_object* initialize_Std_Http_Protocol_H1_Host(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Protocol_H1_Rules(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Array(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_Parsec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Protocol_H1_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Protocol_H1_Message(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Protocol_H1_Error(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Protocol_H1_Host(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Protocol_H1_Rules(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Protocol_H1_Rules(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Protocol_H1_Rules(builtin);
}
#ifdef __cplusplus
}
#endif
