// Lean compiler output
// Module: Std.Http.Data.URI.Parser
// Imports: import Init.While public import Init.Data.String.Basic public import Std.Internal.Parsec public import Std.Internal.Parsec.ByteArray public import Std.Http.Data.URI.Basic public import Std.Http.Data.URI.Config import Init.Data.String.Search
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
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
extern lean_object* l_ByteArray_empty;
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
lean_struct_o_o_u8 l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ByteArray_toByteSlice(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_ByteSlice_toByteArray(lean_object*);
lean_object* l_Std_Http_URI_EncodedSegment_ofByteArray_x3f(lean_object*);
lean_object* l_ByteSlice_size(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* l_Std_Internal_Parsec_ByteArray_skipBytes(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
uint8_t l_Std_Http_URI_isValidDomainLabel(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
uint8_t l_Std_Http_URI_endsInNumber(lean_object*);
lean_object* lean_string_length(lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
lean_object* lean_uv_pton_v4(lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
size_t lean_sarray_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t lean_byte_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* l_Std_Http_URI_EncodedString_ofByteArray_x3f(lean_object*, lean_object*);
lean_object* l_Std_Http_URI_EncodedString_decode___redArg(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_uv_pton_v6(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_ByteArray_Iterator_remainingBytes(lean_object*);
uint16_t lean_uint16_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_uint8_sub(uint8_t, uint8_t);
lean_object* lean_uint8_to_nat(uint8_t);
uint8_t l_ByteArray_isEmpty(lean_object*);
lean_object* l_Std_Http_URI_EncodedUserInfo_ofByteArray_x3f(lean_object*);
uint8_t l_Std_Http_URI_instBEqHost_beq(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Std_Http_URI_Query_empty;
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Std_Http_URI_EncodedQueryParam_fromString_x3f(lean_object*);
lean_object* l_Std_Http_URI_Query_insertEncoded(lean_object*, lean_object*, lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_Std_Http_URI_EncodedFragment_ofByteArray_x3f(lean_object*);
lean_object* l_Std_Http_URI_EncodedString_decodeLossy___redArg(lean_object*);
uint8_t l_Std_Http_Internal_instDecidableIsLowerCase(lean_object*);
lean_object* l_String_toListImpl(lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_List_head_x3f___redArg(lean_object*);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_tryOpt___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_tryOpt(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_peekIs(lean_object*, lean_object*);
static const lean_string_object l_panic___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_panic___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__2___closed__0 = (const lean_object*)&l_panic___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__2(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "condition not satisfied"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__1_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "invalid scheme"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__2 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__2_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__2_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__3 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__3_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Init.Data.String.Basic"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__4 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__4_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "String.fromUTF8!"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__5 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__5_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid UTF-8 string"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__6 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__6_value;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7;
static const lean_closure_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__8 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__8_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "scheme length limit is 0 (no scheme allowed)"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__9 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__9_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__9_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__10 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__10_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber_spec__1___usize(uint8_t, lean_object*, size_t);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber_spec__1(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber_spec__1___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__0_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "port number too large: "};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__1_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "port number too large"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__2 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__2_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__2_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__3 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__3_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "expected a port number"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__4 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__4_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__4_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__5 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__5_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__1(uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__0_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "invalid percent encoding in user info"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__1_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__1_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__2 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0___boxed(lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expected: '91'"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__1_value;
static const lean_closure_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__2 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__2_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "invalid IPv6 address: "};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__3 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__3_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expected: '93'"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__4 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__4_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__4_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__5 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__5_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected at least one char"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__6 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__6_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__6_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__7 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__7_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6(lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___boxed(lean_object*);
static const lean_string_object l_String_dropSuffix_x3f___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_String_dropSuffix_x3f___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__3___redArg___closed__0 = (const lean_object*)&l_String_dropSuffix_x3f___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__3___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___lam__1(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__4___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__4___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__4___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "invalid host"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__1_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "invalid domain name: "};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__2 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__2_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "host too long (limit: "};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__3 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__3_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " bytes)"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__4 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__4_value;
static const lean_closure_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__5 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__5_value;
static const lean_closure_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___lam__1___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__6 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__6_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "invalid port number"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__1_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expected: '58'"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__2_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expected: '64'"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__4_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__5 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__5_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___flat___redArg___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___flat___redArg___lam__0___boxed(lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "too many path segments (limit: "};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__0_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__1_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "path too long (limit: "};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__2_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "invalid percent encoding in path segment"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__3 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__3_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__3_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__4 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__4_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Http_URI_Parser_parsePath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "require '/' in path"};
static const lean_object* l_Std_Http_URI_Parser_parsePath___closed__0 = (const lean_object*)&l_Std_Http_URI_Parser_parsePath___closed__0_value;
static const lean_ctor_object l_Std_Http_URI_Parser_parsePath___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_URI_Parser_parsePath___closed__0_value)}};
static const lean_object* l_Std_Http_URI_Parser_parsePath___closed__1 = (const lean_object*)&l_Std_Http_URI_Parser_parsePath___closed__1_value;
static const lean_string_object l_Std_Http_URI_Parser_parsePath___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "need a path"};
static const lean_object* l_Std_Http_URI_Parser_parsePath___closed__2 = (const lean_object*)&l_Std_Http_URI_Parser_parsePath___closed__2_value;
static const lean_ctor_object l_Std_Http_URI_Parser_parsePath___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_URI_Parser_parsePath___closed__2_value)}};
static const lean_object* l_Std_Http_URI_Parser_parsePath___closed__3 = (const lean_object*)&l_Std_Http_URI_Parser_parsePath___closed__3_value;
static const lean_array_object l_Std_Http_URI_Parser_parsePath___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_URI_Parser_parsePath___closed__4 = (const lean_object*)&l_Std_Http_URI_Parser_parsePath___closed__4_value;
static const lean_ctor_object l_Std_Http_URI_Parser_parsePath___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_URI_Parser_parsePath___closed__4_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Std_Http_URI_Parser_parsePath___closed__5 = (const lean_object*)&l_Std_Http_URI_Parser_parsePath___closed__5_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parsePath(lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parsePath___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___closed__0_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "="};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___closed__1 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__0_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid query string"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__1_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__1_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__2 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__2_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "too many query parameters (limit: "};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__3 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "invalid percent encoding in fragment"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthorityAfterSlashes___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthorityAfterSlashes___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthorityAfterSlashes___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthorityAfterSlashes___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthorityAfterSlashes___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthorityAfterSlashes___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthorityAfterSlashes___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthorityAfterSlashes(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "//"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__0_value;
static lean_once_cell_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__1;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart(lean_object*, lean_object*);
static const lean_string_object l_Std_Http_URI_Parser_parseURI___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expected: '35'"};
static const lean_object* l_Std_Http_URI_Parser_parseURI___closed__0 = (const lean_object*)&l_Std_Http_URI_Parser_parseURI___closed__0_value;
static const lean_ctor_object l_Std_Http_URI_Parser_parseURI___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_URI_Parser_parseURI___closed__0_value)}};
static const lean_object* l_Std_Http_URI_Parser_parseURI___closed__1 = (const lean_object*)&l_Std_Http_URI_Parser_parseURI___closed__1_value;
static const lean_string_object l_Std_Http_URI_Parser_parseURI___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expected: '63'"};
static const lean_object* l_Std_Http_URI_Parser_parseURI___closed__2 = (const lean_object*)&l_Std_Http_URI_Parser_parseURI___closed__2_value;
static const lean_ctor_object l_Std_Http_URI_Parser_parseURI___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_URI_Parser_parseURI___closed__2_value)}};
static const lean_object* l_Std_Http_URI_Parser_parseURI___closed__3 = (const lean_object*)&l_Std_Http_URI_Parser_parseURI___closed__3_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parseURI(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expected: '42'"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk(lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "not origin"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "empty host in an http(s) URI"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost___closed__1_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "http"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost___closed__2 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost___closed__2_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "https"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost___closed__3 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteFromScheme(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "not http absolute uri with path"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__1_value;
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "not http absolute uri"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__2 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__2_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__2_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__3 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absolute(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_authority(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parseRequestTarget(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_uri(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withAuthority___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "invalid authority"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withAuthority___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withAuthority___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withAuthority___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withAuthority___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withAuthority___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withAuthority___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withAuthority(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath_spec__0___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath_spec__0___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "the first segment of a relative path cannot contain ':'"};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath___closed__1 = (const lean_object*)&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parseURIReference(lean_object*, lean_object*);
static const lean_string_object l_Std_Http_URI_Parser_parseHostHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "invalid host header"};
static const lean_object* l_Std_Http_URI_Parser_parseHostHeader___closed__0 = (const lean_object*)&l_Std_Http_URI_Parser_parseHostHeader___closed__0_value;
static const lean_ctor_object l_Std_Http_URI_Parser_parseHostHeader___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_URI_Parser_parseHostHeader___closed__0_value)}};
static const lean_object* l_Std_Http_URI_Parser_parseHostHeader___closed__1 = (const lean_object*)&l_Std_Http_URI_Parser_parseHostHeader___closed__1_value;
static const lean_string_object l_Std_Http_URI_Parser_parseHostHeader___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "invalid host header port"};
static const lean_object* l_Std_Http_URI_Parser_parseHostHeader___closed__2 = (const lean_object*)&l_Std_Http_URI_Parser_parseHostHeader___closed__2_value;
static const lean_ctor_object l_Std_Http_URI_Parser_parseHostHeader___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_URI_Parser_parseHostHeader___closed__2_value)}};
static const lean_object* l_Std_Http_URI_Parser_parseHostHeader___closed__3 = (const lean_object*)&l_Std_Http_URI_Parser_parseHostHeader___closed__3_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parseHostHeader(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_tryOpt___redArg(lean_object* v_p_1_, lean_object* v_a_2_){
_start:
{
lean_object* v___x_3_; 
lean_inc_ref(v_a_2_);
v___x_3_ = lean_apply_1(v_p_1_, v_a_2_);
if (lean_obj_tag(v___x_3_) == 0)
{
lean_object* v_pos_4_; lean_object* v_res_5_; lean_object* v___x_7_; uint8_t v_isShared_8_; uint8_t v_isSharedCheck_13_; 
lean_dec_ref(v_a_2_);
v_pos_4_ = lean_ctor_get(v___x_3_, 0);
v_res_5_ = lean_ctor_get(v___x_3_, 1);
v_isSharedCheck_13_ = !lean_is_exclusive(v___x_3_);
if (v_isSharedCheck_13_ == 0)
{
v___x_7_ = v___x_3_;
v_isShared_8_ = v_isSharedCheck_13_;
goto v_resetjp_6_;
}
else
{
lean_inc(v_res_5_);
lean_inc(v_pos_4_);
lean_dec(v___x_3_);
v___x_7_ = lean_box(0);
v_isShared_8_ = v_isSharedCheck_13_;
goto v_resetjp_6_;
}
v_resetjp_6_:
{
lean_object* v___x_9_; lean_object* v___x_11_; 
v___x_9_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_9_, 0, v_res_5_);
if (v_isShared_8_ == 0)
{
lean_ctor_set(v___x_7_, 1, v___x_9_);
v___x_11_ = v___x_7_;
goto v_reusejp_10_;
}
else
{
lean_object* v_reuseFailAlloc_12_; 
v_reuseFailAlloc_12_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_12_, 0, v_pos_4_);
lean_ctor_set(v_reuseFailAlloc_12_, 1, v___x_9_);
v___x_11_ = v_reuseFailAlloc_12_;
goto v_reusejp_10_;
}
v_reusejp_10_:
{
return v___x_11_;
}
}
}
else
{
lean_object* v_err_14_; lean_object* v___x_16_; uint8_t v_isShared_17_; uint8_t v_isSharedCheck_27_; 
v_err_14_ = lean_ctor_get(v___x_3_, 1);
v_isSharedCheck_27_ = !lean_is_exclusive(v___x_3_);
if (v_isSharedCheck_27_ == 0)
{
lean_object* v_unused_28_; 
v_unused_28_ = lean_ctor_get(v___x_3_, 0);
lean_dec(v_unused_28_);
v___x_16_ = v___x_3_;
v_isShared_17_ = v_isSharedCheck_27_;
goto v_resetjp_15_;
}
else
{
lean_inc(v_err_14_);
lean_dec(v___x_3_);
v___x_16_ = lean_box(0);
v_isShared_17_ = v_isSharedCheck_27_;
goto v_resetjp_15_;
}
v_resetjp_15_:
{
lean_object* v_idx_18_; uint8_t v___x_19_; 
v_idx_18_ = lean_ctor_get(v_a_2_, 1);
v___x_19_ = lean_nat_dec_eq(v_idx_18_, v_idx_18_);
if (v___x_19_ == 0)
{
lean_object* v___x_21_; 
if (v_isShared_17_ == 0)
{
lean_ctor_set(v___x_16_, 0, v_a_2_);
v___x_21_ = v___x_16_;
goto v_reusejp_20_;
}
else
{
lean_object* v_reuseFailAlloc_22_; 
v_reuseFailAlloc_22_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_22_, 0, v_a_2_);
lean_ctor_set(v_reuseFailAlloc_22_, 1, v_err_14_);
v___x_21_ = v_reuseFailAlloc_22_;
goto v_reusejp_20_;
}
v_reusejp_20_:
{
return v___x_21_;
}
}
else
{
lean_object* v___x_23_; lean_object* v___x_25_; 
lean_dec(v_err_14_);
v___x_23_ = lean_box(0);
if (v_isShared_17_ == 0)
{
lean_ctor_set_tag(v___x_16_, 0);
lean_ctor_set(v___x_16_, 1, v___x_23_);
lean_ctor_set(v___x_16_, 0, v_a_2_);
v___x_25_ = v___x_16_;
goto v_reusejp_24_;
}
else
{
lean_object* v_reuseFailAlloc_26_; 
v_reuseFailAlloc_26_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_26_, 0, v_a_2_);
lean_ctor_set(v_reuseFailAlloc_26_, 1, v___x_23_);
v___x_25_ = v_reuseFailAlloc_26_;
goto v_reusejp_24_;
}
v_reusejp_24_:
{
return v___x_25_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_tryOpt(lean_object* v_00_u03b1_29_, lean_object* v_p_30_, lean_object* v_a_31_){
_start:
{
lean_object* v___x_32_; 
lean_inc_ref(v_a_31_);
v___x_32_ = lean_apply_1(v_p_30_, v_a_31_);
if (lean_obj_tag(v___x_32_) == 0)
{
lean_object* v_pos_33_; lean_object* v_res_34_; lean_object* v___x_36_; uint8_t v_isShared_37_; uint8_t v_isSharedCheck_42_; 
lean_dec_ref(v_a_31_);
v_pos_33_ = lean_ctor_get(v___x_32_, 0);
v_res_34_ = lean_ctor_get(v___x_32_, 1);
v_isSharedCheck_42_ = !lean_is_exclusive(v___x_32_);
if (v_isSharedCheck_42_ == 0)
{
v___x_36_ = v___x_32_;
v_isShared_37_ = v_isSharedCheck_42_;
goto v_resetjp_35_;
}
else
{
lean_inc(v_res_34_);
lean_inc(v_pos_33_);
lean_dec(v___x_32_);
v___x_36_ = lean_box(0);
v_isShared_37_ = v_isSharedCheck_42_;
goto v_resetjp_35_;
}
v_resetjp_35_:
{
lean_object* v___x_38_; lean_object* v___x_40_; 
v___x_38_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_38_, 0, v_res_34_);
if (v_isShared_37_ == 0)
{
lean_ctor_set(v___x_36_, 1, v___x_38_);
v___x_40_ = v___x_36_;
goto v_reusejp_39_;
}
else
{
lean_object* v_reuseFailAlloc_41_; 
v_reuseFailAlloc_41_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_41_, 0, v_pos_33_);
lean_ctor_set(v_reuseFailAlloc_41_, 1, v___x_38_);
v___x_40_ = v_reuseFailAlloc_41_;
goto v_reusejp_39_;
}
v_reusejp_39_:
{
return v___x_40_;
}
}
}
else
{
lean_object* v_err_43_; lean_object* v___x_45_; uint8_t v_isShared_46_; uint8_t v_isSharedCheck_56_; 
v_err_43_ = lean_ctor_get(v___x_32_, 1);
v_isSharedCheck_56_ = !lean_is_exclusive(v___x_32_);
if (v_isSharedCheck_56_ == 0)
{
lean_object* v_unused_57_; 
v_unused_57_ = lean_ctor_get(v___x_32_, 0);
lean_dec(v_unused_57_);
v___x_45_ = v___x_32_;
v_isShared_46_ = v_isSharedCheck_56_;
goto v_resetjp_44_;
}
else
{
lean_inc(v_err_43_);
lean_dec(v___x_32_);
v___x_45_ = lean_box(0);
v_isShared_46_ = v_isSharedCheck_56_;
goto v_resetjp_44_;
}
v_resetjp_44_:
{
lean_object* v_idx_47_; uint8_t v___x_48_; 
v_idx_47_ = lean_ctor_get(v_a_31_, 1);
v___x_48_ = lean_nat_dec_eq(v_idx_47_, v_idx_47_);
if (v___x_48_ == 0)
{
lean_object* v___x_50_; 
if (v_isShared_46_ == 0)
{
lean_ctor_set(v___x_45_, 0, v_a_31_);
v___x_50_ = v___x_45_;
goto v_reusejp_49_;
}
else
{
lean_object* v_reuseFailAlloc_51_; 
v_reuseFailAlloc_51_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_51_, 0, v_a_31_);
lean_ctor_set(v_reuseFailAlloc_51_, 1, v_err_43_);
v___x_50_ = v_reuseFailAlloc_51_;
goto v_reusejp_49_;
}
v_reusejp_49_:
{
return v___x_50_;
}
}
else
{
lean_object* v___x_52_; lean_object* v___x_54_; 
lean_dec(v_err_43_);
v___x_52_ = lean_box(0);
if (v_isShared_46_ == 0)
{
lean_ctor_set_tag(v___x_45_, 0);
lean_ctor_set(v___x_45_, 1, v___x_52_);
lean_ctor_set(v___x_45_, 0, v_a_31_);
v___x_54_ = v___x_45_;
goto v_reusejp_53_;
}
else
{
lean_object* v_reuseFailAlloc_55_; 
v_reuseFailAlloc_55_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_55_, 0, v_a_31_);
lean_ctor_set(v_reuseFailAlloc_55_, 1, v___x_52_);
v___x_54_ = v_reuseFailAlloc_55_;
goto v_reusejp_53_;
}
v_reusejp_53_:
{
return v___x_54_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_peekIs(lean_object* v_p_58_, lean_object* v_a_59_){
_start:
{
lean_object* v_array_60_; lean_object* v_idx_61_; lean_object* v_pos_63_; lean_object* v___x_67_; uint8_t v___x_68_; 
v_array_60_ = lean_ctor_get(v_a_59_, 0);
v_idx_61_ = lean_ctor_get(v_a_59_, 1);
v___x_67_ = lean_byte_array_size(v_array_60_);
v___x_68_ = lean_nat_dec_lt(v_idx_61_, v___x_67_);
if (v___x_68_ == 0)
{
lean_dec_ref(v_p_58_);
v_pos_63_ = v_a_59_;
goto v___jp_62_;
}
else
{
uint8_t v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; uint8_t v___x_72_; 
v___x_69_ = lean_byte_array_fget(v_array_60_, v_idx_61_);
v___x_70_ = lean_box(v___x_69_);
v___x_71_ = lean_apply_1(v_p_58_, v___x_70_);
v___x_72_ = lean_unbox(v___x_71_);
if (v___x_72_ == 0)
{
v_pos_63_ = v_a_59_;
goto v___jp_62_;
}
else
{
lean_object* v___x_73_; 
v___x_73_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_73_, 0, v_a_59_);
lean_ctor_set(v___x_73_, 1, v___x_71_);
return v___x_73_;
}
}
v___jp_62_:
{
uint8_t v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_64_ = 0;
v___x_65_ = lean_box(v___x_64_);
v___x_66_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_66_, 0, v_pos_63_);
lean_ctor_set(v___x_66_, 1, v___x_65_);
return v___x_66_;
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__2(lean_object* v_msg_75_){
_start:
{
lean_object* v___x_76_; lean_object* v___x_77_; 
v___x_76_ = ((lean_object*)(l_panic___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__2___closed__0));
v___x_77_ = lean_panic_fn_borrowed(v___x_76_, v_msg_75_);
return v___x_77_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0(uint8_t v_c_78_){
_start:
{
uint8_t v___x_96_; uint8_t v___x_97_; 
v___x_96_ = 48;
v___x_97_ = lean_uint8_dec_le(v___x_96_, v_c_78_);
if (v___x_97_ == 0)
{
goto v___jp_91_;
}
else
{
uint8_t v___x_98_; uint8_t v___x_99_; 
v___x_98_ = 57;
v___x_99_ = lean_uint8_dec_le(v_c_78_, v___x_98_);
if (v___x_99_ == 0)
{
goto v___jp_91_;
}
else
{
return v___x_99_;
}
}
v___jp_79_:
{
uint8_t v___x_80_; uint8_t v___x_81_; 
v___x_80_ = 43;
v___x_81_ = lean_uint8_dec_eq(v_c_78_, v___x_80_);
if (v___x_81_ == 0)
{
uint8_t v___x_82_; uint8_t v___x_83_; 
v___x_82_ = 45;
v___x_83_ = lean_uint8_dec_eq(v_c_78_, v___x_82_);
if (v___x_83_ == 0)
{
uint8_t v___x_84_; uint8_t v___x_85_; 
v___x_84_ = 46;
v___x_85_ = lean_uint8_dec_eq(v_c_78_, v___x_84_);
return v___x_85_;
}
else
{
return v___x_83_;
}
}
else
{
return v___x_81_;
}
}
v___jp_86_:
{
uint8_t v___x_87_; uint8_t v___x_88_; 
v___x_87_ = 65;
v___x_88_ = lean_uint8_dec_le(v___x_87_, v_c_78_);
if (v___x_88_ == 0)
{
goto v___jp_79_;
}
else
{
uint8_t v___x_89_; uint8_t v___x_90_; 
v___x_89_ = 90;
v___x_90_ = lean_uint8_dec_le(v_c_78_, v___x_89_);
if (v___x_90_ == 0)
{
goto v___jp_79_;
}
else
{
return v___x_90_;
}
}
}
v___jp_91_:
{
uint8_t v___x_92_; uint8_t v___x_93_; 
v___x_92_ = 97;
v___x_93_ = lean_uint8_dec_le(v___x_92_, v_c_78_);
if (v___x_93_ == 0)
{
goto v___jp_86_;
}
else
{
uint8_t v___x_94_; uint8_t v___x_95_; 
v___x_94_ = 122;
v___x_95_ = lean_uint8_dec_le(v_c_78_, v___x_94_);
if (v___x_95_ == 0)
{
goto v___jp_86_;
}
else
{
return v___x_95_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0___boxed(lean_object* v_c_100_){
_start:
{
uint8_t v_c_boxed_101_; uint8_t v_res_102_; lean_object* v_r_103_; 
v_c_boxed_101_ = lean_unbox(v_c_100_);
v_res_102_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___lam__0(v_c_boxed_101_);
v_r_103_ = lean_box(v_res_102_);
return v_r_103_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__1(lean_object* v_x_104_){
_start:
{
if (lean_obj_tag(v_x_104_) == 0)
{
uint8_t v___x_105_; 
v___x_105_ = 1;
return v___x_105_;
}
else
{
lean_object* v_head_106_; lean_object* v_tail_107_; uint32_t v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; uint8_t v___x_124_; 
v_head_106_ = lean_ctor_get(v_x_104_, 0);
v_tail_107_ = lean_ctor_get(v_x_104_, 1);
v___x_121_ = lean_unbox_uint32(v_head_106_);
v___x_122_ = lean_uint32_to_nat(v___x_121_);
v___x_123_ = lean_unsigned_to_nat(128u);
v___x_124_ = lean_nat_dec_lt(v___x_122_, v___x_123_);
lean_dec(v___x_122_);
if (v___x_124_ == 0)
{
goto v___jp_108_;
}
else
{
uint32_t v___x_141_; uint32_t v___x_142_; uint8_t v___x_143_; 
v___x_141_ = 48;
v___x_142_ = lean_unbox_uint32(v_head_106_);
v___x_143_ = lean_uint32_dec_le(v___x_141_, v___x_142_);
if (v___x_143_ == 0)
{
goto v___jp_133_;
}
else
{
uint32_t v___x_144_; uint32_t v___x_145_; uint8_t v___x_146_; 
v___x_144_ = 57;
v___x_145_ = lean_unbox_uint32(v_head_106_);
v___x_146_ = lean_uint32_dec_le(v___x_145_, v___x_144_);
if (v___x_146_ == 0)
{
goto v___jp_133_;
}
else
{
v_x_104_ = v_tail_107_;
goto _start;
}
}
v___jp_125_:
{
uint32_t v___x_126_; uint32_t v___x_127_; uint8_t v___x_128_; 
v___x_126_ = 97;
v___x_127_ = lean_unbox_uint32(v_head_106_);
v___x_128_ = lean_uint32_dec_le(v___x_126_, v___x_127_);
if (v___x_128_ == 0)
{
goto v___jp_108_;
}
else
{
uint32_t v___x_129_; uint32_t v___x_130_; uint8_t v___x_131_; 
v___x_129_ = 122;
v___x_130_ = lean_unbox_uint32(v_head_106_);
v___x_131_ = lean_uint32_dec_le(v___x_130_, v___x_129_);
if (v___x_131_ == 0)
{
goto v___jp_108_;
}
else
{
v_x_104_ = v_tail_107_;
goto _start;
}
}
}
v___jp_133_:
{
uint32_t v___x_134_; uint32_t v___x_135_; uint8_t v___x_136_; 
v___x_134_ = 65;
v___x_135_ = lean_unbox_uint32(v_head_106_);
v___x_136_ = lean_uint32_dec_le(v___x_134_, v___x_135_);
if (v___x_136_ == 0)
{
goto v___jp_125_;
}
else
{
uint32_t v___x_137_; uint32_t v___x_138_; uint8_t v___x_139_; 
v___x_137_ = 90;
v___x_138_ = lean_unbox_uint32(v_head_106_);
v___x_139_ = lean_uint32_dec_le(v___x_138_, v___x_137_);
if (v___x_139_ == 0)
{
goto v___jp_125_;
}
else
{
v_x_104_ = v_tail_107_;
goto _start;
}
}
}
}
v___jp_108_:
{
uint32_t v___x_109_; uint32_t v___x_110_; uint8_t v___x_111_; 
v___x_109_ = 43;
v___x_110_ = lean_unbox_uint32(v_head_106_);
v___x_111_ = lean_uint32_dec_eq(v___x_110_, v___x_109_);
if (v___x_111_ == 0)
{
uint32_t v___x_112_; uint32_t v___x_113_; uint8_t v___x_114_; 
v___x_112_ = 45;
v___x_113_ = lean_unbox_uint32(v_head_106_);
v___x_114_ = lean_uint32_dec_eq(v___x_113_, v___x_112_);
if (v___x_114_ == 0)
{
uint32_t v___x_115_; uint32_t v___x_116_; uint8_t v___x_117_; 
v___x_115_ = 46;
v___x_116_ = lean_unbox_uint32(v_head_106_);
v___x_117_ = lean_uint32_dec_eq(v___x_116_, v___x_115_);
if (v___x_117_ == 0)
{
return v___x_117_;
}
else
{
v_x_104_ = v_tail_107_;
goto _start;
}
}
else
{
v_x_104_ = v_tail_107_;
goto _start;
}
}
else
{
v_x_104_ = v_tail_107_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__1___boxed(lean_object* v_x_148_){
_start:
{
uint8_t v_res_149_; lean_object* v_r_150_; 
v_res_149_ = l_List_all___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__1(v_x_148_);
lean_dec(v_x_148_);
v_r_150_ = lean_box(v_res_149_);
return v_r_150_;
}
}
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__0(lean_object* v_s_151_, lean_object* v_p_152_){
_start:
{
lean_object* v___x_153_; uint8_t v_decide_154_; 
v___x_153_ = lean_string_utf8_byte_size(v_s_151_);
v_decide_154_ = lean_nat_dec_eq(v_p_152_, v___x_153_);
if (v_decide_154_ == 0)
{
lean_object* v___y_156_; lean_object* v___y_157_; uint32_t v___y_161_; uint32_t v___x_173_; uint32_t v___x_174_; uint8_t v___x_175_; 
v___x_173_ = lean_string_utf8_get_fast(v_s_151_, v_p_152_);
v___x_174_ = 65;
v___x_175_ = lean_uint32_dec_le(v___x_174_, v___x_173_);
if (v___x_175_ == 0)
{
v___y_161_ = v___x_173_;
goto v___jp_160_;
}
else
{
uint32_t v___x_176_; uint8_t v___x_177_; 
v___x_176_ = 90;
v___x_177_ = lean_uint32_dec_le(v___x_173_, v___x_176_);
if (v___x_177_ == 0)
{
v___y_161_ = v___x_173_;
goto v___jp_160_;
}
else
{
uint32_t v___x_178_; uint32_t v___x_179_; 
v___x_178_ = 32;
v___x_179_ = lean_uint32_add(v___x_173_, v___x_178_);
v___y_161_ = v___x_179_;
goto v___jp_160_;
}
}
v___jp_155_:
{
lean_object* v___x_158_; 
v___x_158_ = lean_nat_add(v_p_152_, v___y_157_);
lean_dec(v_p_152_);
v_s_151_ = v___y_156_;
v_p_152_ = v___x_158_;
goto _start;
}
v___jp_160_:
{
lean_object* v___x_162_; uint32_t v___x_163_; uint8_t v___x_164_; 
lean_inc(v_p_152_);
v___x_162_ = lean_string_utf8_set(v_s_151_, v_p_152_, v___y_161_);
v___x_163_ = 127;
v___x_164_ = lean_uint32_dec_le(v___y_161_, v___x_163_);
if (v___x_164_ == 0)
{
uint32_t v___x_165_; uint8_t v___x_166_; 
v___x_165_ = 2047;
v___x_166_ = lean_uint32_dec_le(v___y_161_, v___x_165_);
if (v___x_166_ == 0)
{
uint32_t v___x_167_; uint8_t v___x_168_; 
v___x_167_ = 65535;
v___x_168_ = lean_uint32_dec_le(v___y_161_, v___x_167_);
if (v___x_168_ == 0)
{
lean_object* v___x_169_; 
v___x_169_ = lean_unsigned_to_nat(4u);
v___y_156_ = v___x_162_;
v___y_157_ = v___x_169_;
goto v___jp_155_;
}
else
{
lean_object* v___x_170_; 
v___x_170_ = lean_unsigned_to_nat(3u);
v___y_156_ = v___x_162_;
v___y_157_ = v___x_170_;
goto v___jp_155_;
}
}
else
{
lean_object* v___x_171_; 
v___x_171_ = lean_unsigned_to_nat(2u);
v___y_156_ = v___x_162_;
v___y_157_ = v___x_171_;
goto v___jp_155_;
}
}
else
{
lean_object* v___x_172_; 
v___x_172_ = lean_unsigned_to_nat(1u);
v___y_156_ = v___x_162_;
v___y_157_ = v___x_172_;
goto v___jp_155_;
}
}
}
else
{
lean_dec(v_p_152_);
return v_s_151_;
}
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7(void){
_start:
{
lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; 
v___x_189_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__6));
v___x_190_ = lean_unsigned_to_nat(46u);
v___x_191_ = lean_unsigned_to_nat(193u);
v___x_192_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__5));
v___x_193_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__4));
v___x_194_ = l_mkPanicMessageWithDecl(v___x_193_, v___x_192_, v___x_191_, v___x_190_, v___x_189_);
return v___x_194_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme(lean_object* v_config_199_, lean_object* v_a_200_){
_start:
{
lean_object* v_maxSchemeLength_201_; lean_object* v___x_202_; uint8_t v___x_203_; 
v_maxSchemeLength_201_ = lean_ctor_get(v_config_199_, 0);
v___x_202_ = lean_unsigned_to_nat(0u);
v___x_203_ = lean_nat_dec_eq(v_maxSchemeLength_201_, v___x_202_);
if (v___x_203_ == 0)
{
lean_object* v_array_204_; lean_object* v_idx_205_; lean_object* v___x_206_; uint8_t v___x_207_; 
v_array_204_ = lean_ctor_get(v_a_200_, 0);
v_idx_205_ = lean_ctor_get(v_a_200_, 1);
v___x_206_ = lean_byte_array_size(v_array_204_);
v___x_207_ = lean_nat_dec_lt(v_idx_205_, v___x_206_);
if (v___x_207_ == 0)
{
lean_object* v___x_208_; lean_object* v___x_209_; 
v___x_208_ = lean_box(0);
v___x_209_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_209_, 0, v_a_200_);
lean_ctor_set(v___x_209_, 1, v___x_208_);
return v___x_209_;
}
else
{
lean_object* v___y_214_; uint32_t v___y_218_; lean_object* v___y_219_; lean_object* v___y_220_; lean_object* v___y_227_; lean_object* v___y_228_; lean_object* v___y_245_; lean_object* v___y_246_; uint8_t v___y_247_; lean_object* v_lower_248_; lean_object* v_upper_249_; lean_object* v___y_262_; lean_object* v___y_263_; lean_object* v___y_264_; lean_object* v___y_265_; uint8_t v___y_266_; lean_object* v___y_267_; lean_object* v___f_269_; lean_object* v_pos_271_; uint8_t v_res_272_; uint8_t v_c_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v_it_x27_286_; uint8_t v___x_292_; uint8_t v___x_293_; 
v___f_269_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__8));
v_c_283_ = lean_byte_array_fget(v_array_204_, v_idx_205_);
v___x_284_ = lean_unsigned_to_nat(1u);
v___x_285_ = lean_nat_add(v_idx_205_, v___x_284_);
lean_inc_ref(v_array_204_);
v_it_x27_286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_286_, 0, v_array_204_);
lean_ctor_set(v_it_x27_286_, 1, v___x_285_);
v___x_292_ = 65;
v___x_293_ = lean_uint8_dec_le(v___x_292_, v_c_283_);
if (v___x_293_ == 0)
{
goto v___jp_287_;
}
else
{
uint8_t v___x_294_; uint8_t v___x_295_; 
v___x_294_ = 90;
v___x_295_ = lean_uint8_dec_le(v_c_283_, v___x_294_);
if (v___x_295_ == 0)
{
goto v___jp_287_;
}
else
{
lean_dec_ref(v_a_200_);
v_pos_271_ = v_it_x27_286_;
v_res_272_ = v_c_283_;
goto v___jp_270_;
}
}
v___jp_210_:
{
lean_object* v___x_211_; lean_object* v___x_212_; 
v___x_211_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__1));
v___x_212_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_212_, 0, v_a_200_);
lean_ctor_set(v___x_212_, 1, v___x_211_);
return v___x_212_;
}
v___jp_213_:
{
lean_object* v___x_215_; lean_object* v___x_216_; 
v___x_215_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__3));
v___x_216_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_216_, 0, v___y_214_);
lean_ctor_set(v___x_216_, 1, v___x_215_);
return v___x_216_;
}
v___jp_217_:
{
uint32_t v___x_221_; uint8_t v___x_222_; 
v___x_221_ = 97;
v___x_222_ = lean_uint32_dec_le(v___x_221_, v___y_218_);
if (v___x_222_ == 0)
{
lean_dec_ref(v___y_219_);
v___y_214_ = v___y_220_;
goto v___jp_213_;
}
else
{
uint32_t v___x_223_; uint8_t v___x_224_; 
v___x_223_ = 122;
v___x_224_ = lean_uint32_dec_le(v___y_218_, v___x_223_);
if (v___x_224_ == 0)
{
lean_dec_ref(v___y_219_);
v___y_214_ = v___y_220_;
goto v___jp_213_;
}
else
{
lean_object* v___x_225_; 
v___x_225_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_225_, 0, v___y_220_);
lean_ctor_set(v___x_225_, 1, v___y_219_);
return v___x_225_;
}
}
}
v___jp_226_:
{
lean_object* v___x_229_; uint8_t v___x_230_; 
v___x_229_ = l_String_mapAux___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__0(v___y_228_, v___x_202_);
lean_inc_ref(v___x_229_);
v___x_230_ = l_Std_Http_Internal_instDecidableIsLowerCase(v___x_229_);
if (v___x_230_ == 0)
{
lean_dec_ref(v___x_229_);
v___y_214_ = v___y_227_;
goto v___jp_213_;
}
else
{
lean_object* v___x_231_; uint8_t v___x_232_; 
lean_inc_ref(v___x_229_);
v___x_231_ = l_String_toListImpl(v___x_229_);
v___x_232_ = l_List_all___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__1(v___x_231_);
if (v___x_232_ == 0)
{
lean_dec(v___x_231_);
lean_dec_ref(v___x_229_);
v___y_214_ = v___y_227_;
goto v___jp_213_;
}
else
{
lean_object* v___x_233_; 
v___x_233_ = l_List_head_x3f___redArg(v___x_231_);
lean_dec(v___x_231_);
if (lean_obj_tag(v___x_233_) == 0)
{
lean_dec_ref(v___x_229_);
v___y_214_ = v___y_227_;
goto v___jp_213_;
}
else
{
lean_object* v_val_234_; uint32_t v___x_235_; uint32_t v___x_236_; uint8_t v___x_237_; 
v_val_234_ = lean_ctor_get(v___x_233_, 0);
lean_inc(v_val_234_);
lean_dec_ref_known(v___x_233_, 1);
v___x_235_ = 65;
v___x_236_ = lean_unbox_uint32(v_val_234_);
v___x_237_ = lean_uint32_dec_le(v___x_235_, v___x_236_);
if (v___x_237_ == 0)
{
uint32_t v___x_238_; 
v___x_238_ = lean_unbox_uint32(v_val_234_);
lean_dec(v_val_234_);
v___y_218_ = v___x_238_;
v___y_219_ = v___x_229_;
v___y_220_ = v___y_227_;
goto v___jp_217_;
}
else
{
uint32_t v___x_239_; uint32_t v___x_240_; uint8_t v___x_241_; 
v___x_239_ = 90;
v___x_240_ = lean_unbox_uint32(v_val_234_);
v___x_241_ = lean_uint32_dec_le(v___x_240_, v___x_239_);
if (v___x_241_ == 0)
{
uint32_t v___x_242_; 
v___x_242_ = lean_unbox_uint32(v_val_234_);
lean_dec(v_val_234_);
v___y_218_ = v___x_242_;
v___y_219_ = v___x_229_;
v___y_220_ = v___y_227_;
goto v___jp_217_;
}
else
{
lean_object* v___x_243_; 
lean_dec(v_val_234_);
v___x_243_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_243_, 0, v___y_227_);
lean_ctor_set(v___x_243_, 1, v___x_229_);
return v___x_243_;
}
}
}
}
}
}
v___jp_244_:
{
lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; uint8_t v___x_257_; 
v___x_250_ = l_ByteArray_toByteSlice(v___y_246_, v_lower_248_, v_upper_249_);
v___x_251_ = l_ByteArray_empty;
v___x_252_ = lean_byte_array_push(v___x_251_, v___y_247_);
v___x_253_ = l_ByteSlice_toByteArray(v___x_250_);
v___x_254_ = lean_byte_array_size(v___x_252_);
v___x_255_ = lean_byte_array_size(v___x_253_);
v___x_256_ = lean_byte_array_copy_slice(v___x_253_, v___x_202_, v___x_252_, v___x_254_, v___x_255_, v___x_203_);
lean_dec_ref(v___x_253_);
v___x_257_ = lean_string_validate_utf8(v___x_256_);
if (v___x_257_ == 0)
{
lean_object* v___x_258_; lean_object* v___x_259_; 
lean_dec_ref(v___x_256_);
v___x_258_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7);
v___x_259_ = l_panic___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__2(v___x_258_);
v___y_227_ = v___y_245_;
v___y_228_ = v___x_259_;
goto v___jp_226_;
}
else
{
lean_object* v___x_260_; 
v___x_260_ = lean_string_from_utf8_unchecked(v___x_256_);
v___y_227_ = v___y_245_;
v___y_228_ = v___x_260_;
goto v___jp_226_;
}
}
v___jp_261_:
{
uint8_t v___x_268_; 
v___x_268_ = lean_nat_dec_le(v___y_265_, v___y_262_);
if (v___x_268_ == 0)
{
lean_dec(v___y_265_);
v___y_245_ = v___y_263_;
v___y_246_ = v___y_264_;
v___y_247_ = v___y_266_;
v_lower_248_ = v___y_267_;
v_upper_249_ = v___y_262_;
goto v___jp_244_;
}
else
{
lean_dec(v___y_262_);
v___y_245_ = v___y_263_;
v___y_246_ = v___y_264_;
v___y_247_ = v___y_266_;
v_lower_248_ = v___y_267_;
v_upper_249_ = v___y_265_;
goto v___jp_244_;
}
}
v___jp_270_:
{
lean_object* v___x_273_; lean_object* v___x_274_; lean_struct_o_o_u8 v___x_275_; lean_object* v_fst_276_; lean_object* v_fst_277_; lean_object* v_array_278_; lean_object* v_idx_279_; lean_object* v___x_280_; lean_object* v___x_281_; uint8_t v___x_282_; 
v___x_273_ = lean_unsigned_to_nat(1u);
v___x_274_ = lean_nat_sub(v_maxSchemeLength_201_, v___x_273_);
lean_inc_ref(v_pos_271_);
v___x_275_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(v___f_269_, v___x_274_, v___x_202_, v_pos_271_);
lean_dec(v___x_274_);
v_fst_276_ = v___x_275_.f0;
v_fst_277_ = v___x_275_.f1;
v_array_278_ = lean_ctor_get(v_pos_271_, 0);
lean_inc_ref(v_array_278_);
v_idx_279_ = lean_ctor_get(v_pos_271_, 1);
lean_inc(v_idx_279_);
lean_dec_ref(v_pos_271_);
v___x_280_ = lean_nat_add(v_idx_279_, v_fst_276_);
lean_dec(v_fst_276_);
v___x_281_ = lean_byte_array_size(v_array_278_);
v___x_282_ = lean_nat_dec_le(v_idx_279_, v___x_202_);
if (v___x_282_ == 0)
{
v___y_262_ = v___x_281_;
v___y_263_ = v_fst_277_;
v___y_264_ = v_array_278_;
v___y_265_ = v___x_280_;
v___y_266_ = v_res_272_;
v___y_267_ = v_idx_279_;
goto v___jp_261_;
}
else
{
lean_dec(v_idx_279_);
v___y_262_ = v___x_281_;
v___y_263_ = v_fst_277_;
v___y_264_ = v_array_278_;
v___y_265_ = v___x_280_;
v___y_266_ = v_res_272_;
v___y_267_ = v___x_202_;
goto v___jp_261_;
}
}
v___jp_287_:
{
uint8_t v___x_288_; uint8_t v___x_289_; 
v___x_288_ = 97;
v___x_289_ = lean_uint8_dec_le(v___x_288_, v_c_283_);
if (v___x_289_ == 0)
{
lean_dec_ref_known(v_it_x27_286_, 2);
goto v___jp_210_;
}
else
{
uint8_t v___x_290_; uint8_t v___x_291_; 
v___x_290_ = 122;
v___x_291_ = lean_uint8_dec_le(v_c_283_, v___x_290_);
if (v___x_291_ == 0)
{
lean_dec_ref_known(v_it_x27_286_, 2);
goto v___jp_210_;
}
else
{
lean_dec_ref(v_a_200_);
v_pos_271_ = v_it_x27_286_;
v_res_272_ = v_c_283_;
goto v___jp_270_;
}
}
}
}
}
else
{
lean_object* v___x_296_; lean_object* v___x_297_; 
v___x_296_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__10));
v___x_297_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_297_, 0, v_a_200_);
lean_ctor_set(v___x_297_, 1, v___x_296_);
return v___x_297_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___boxed(lean_object* v_config_298_, lean_object* v_a_299_){
_start:
{
lean_object* v_res_300_; 
v_res_300_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme(v_config_298_, v_a_299_);
lean_dec_ref(v_config_298_);
return v_res_300_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___lam__0(uint8_t v___y_301_){
_start:
{
uint8_t v___x_302_; uint8_t v___x_303_; 
v___x_302_ = 48;
v___x_303_ = lean_uint8_dec_le(v___x_302_, v___y_301_);
if (v___x_303_ == 0)
{
return v___x_303_;
}
else
{
uint8_t v___x_304_; uint8_t v___x_305_; 
v___x_304_ = 57;
v___x_305_ = lean_uint8_dec_le(v___y_301_, v___x_304_);
return v___x_305_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___lam__0___boxed(lean_object* v___y_306_){
_start:
{
uint8_t v___y_1152__boxed_307_; uint8_t v_res_308_; lean_object* v_r_309_; 
v___y_1152__boxed_307_ = lean_unbox(v___y_306_);
v_res_308_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___lam__0(v___y_1152__boxed_307_);
v_r_309_ = lean_box(v_res_308_);
return v_r_309_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber_spec__1___usize(uint8_t v___x_310_, lean_object* v_a_311_, size_t v_i_312_){
_start:
{
lean_object* v_i_313_; size_t v___x_314_; uint8_t v___x_315_; 
v_i_313_ = lean_usize_to_nat(v_i_312_);
v___x_314_ = lean_sarray_size(v_a_311_);
v___x_315_ = lean_usize_dec_lt(v_i_312_, v___x_314_);
if (v___x_315_ == 0)
{
lean_object* v___x_316_; 
lean_dec(v_i_313_);
v___x_316_ = lean_box(0);
return v___x_316_;
}
else
{
uint8_t v___x_317_; uint8_t v___x_318_; uint8_t v___x_319_; 
v___x_317_ = lean_byte_array_uget(v_a_311_, v_i_312_);
v___x_318_ = 48;
v___x_319_ = lean_uint8_dec_eq(v___x_317_, v___x_318_);
if (v___x_319_ == 0)
{
lean_object* v___x_320_; 
v___x_320_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_320_, 0, v_i_313_);
return v___x_320_;
}
else
{
if (v___x_310_ == 0)
{
size_t v___x_321_; size_t v___x_322_; 
lean_dec(v_i_313_);
v___x_321_ = ((size_t)1ULL);
v___x_322_ = lean_usize_add(v_i_312_, v___x_321_);
v_i_312_ = v___x_322_;
goto _start;
}
else
{
lean_object* v___x_324_; 
v___x_324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_324_, 0, v_i_313_);
return v___x_324_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber_spec__1(uint8_t v___x_325_, lean_object* v_a_326_, lean_object* v_i_327_){
_start:
{
uint8_t v___x_328_; 
v___x_328_ = lean_is_scalar(v_i_327_);
if (v___x_328_ == 0)
{
lean_object* v___x_329_; uint8_t v___x_330_; 
v___x_329_ = lean_byte_array_size(v_a_326_);
v___x_330_ = lean_nat_dec_lt(v_i_327_, v___x_329_);
if (v___x_330_ == 0)
{
lean_object* v___x_331_; 
lean_dec(v_i_327_);
v___x_331_ = lean_box(0);
return v___x_331_;
}
else
{
uint8_t v___x_332_; uint8_t v___x_333_; uint8_t v___x_334_; 
v___x_332_ = lean_byte_array_fget(v_a_326_, v_i_327_);
v___x_333_ = 48;
v___x_334_ = lean_uint8_dec_eq(v___x_332_, v___x_333_);
if (v___x_334_ == 0)
{
lean_object* v___x_335_; 
v___x_335_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_335_, 0, v_i_327_);
return v___x_335_;
}
else
{
if (v___x_325_ == 0)
{
lean_object* v___x_336_; lean_object* v___x_337_; 
v___x_336_ = lean_unsigned_to_nat(1u);
v___x_337_ = lean_nat_add(v_i_327_, v___x_336_);
lean_dec(v_i_327_);
v_i_327_ = v___x_337_;
goto _start;
}
else
{
lean_object* v___x_339_; 
v___x_339_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_339_, 0, v_i_327_);
return v___x_339_;
}
}
}
}
else
{
size_t v___x_340_; lean_object* v___x_341_; 
v___x_340_ = lean_usize_of_nat(v_i_327_);
lean_dec(v_i_327_);
v___x_341_ = l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber_spec__1___usize(v___x_325_, v_a_326_, v___x_340_);
return v___x_341_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber_spec__1___usize___boxed(lean_object* v___x_342_, lean_object* v_a_343_, lean_object* v_i_344_){
_start:
{
uint8_t v___x_1193__boxed_345_; size_t v_i_boxed_346_; lean_object* v_res_347_; 
v___x_1193__boxed_345_ = lean_unbox(v___x_342_);
v_i_boxed_346_ = lean_unbox_usize(v_i_344_);
lean_dec(v_i_344_);
v_res_347_ = l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber_spec__1___usize(v___x_1193__boxed_345_, v_a_343_, v_i_boxed_346_);
lean_dec_ref(v_a_343_);
return v_res_347_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber_spec__1___boxed(lean_object* v___x_348_, lean_object* v_a_349_, lean_object* v_i_350_){
_start:
{
uint8_t v___x_1205__boxed_351_; lean_object* v_res_352_; 
v___x_1205__boxed_351_ = lean_unbox(v___x_348_);
v_res_352_ = l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber_spec__1(v___x_1205__boxed_351_, v_a_349_, v_i_350_);
lean_dec_ref(v_a_349_);
return v_res_352_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber_spec__0(lean_object* v_as_353_, size_t v_i_354_, size_t v_stop_355_, lean_object* v_b_356_){
_start:
{
uint8_t v___x_357_; 
v___x_357_ = lean_usize_dec_eq(v_i_354_, v_stop_355_);
if (v___x_357_ == 0)
{
uint8_t v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; uint8_t v___x_361_; uint8_t v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; size_t v___x_365_; size_t v___x_366_; 
v___x_358_ = lean_byte_array_uget(v_as_353_, v_i_354_);
v___x_359_ = lean_unsigned_to_nat(10u);
v___x_360_ = lean_nat_mul(v_b_356_, v___x_359_);
lean_dec(v_b_356_);
v___x_361_ = 48;
v___x_362_ = lean_uint8_sub(v___x_358_, v___x_361_);
v___x_363_ = lean_uint8_to_nat(v___x_362_);
v___x_364_ = lean_nat_add(v___x_360_, v___x_363_);
lean_dec(v___x_360_);
v___x_365_ = ((size_t)1ULL);
v___x_366_ = lean_usize_add(v_i_354_, v___x_365_);
v_i_354_ = v___x_366_;
v_b_356_ = v___x_364_;
goto _start;
}
else
{
return v_b_356_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber_spec__0___boxed(lean_object* v_as_368_, lean_object* v_i_369_, lean_object* v_stop_370_, lean_object* v_b_371_){
_start:
{
size_t v_i_boxed_372_; size_t v_stop_boxed_373_; lean_object* v_res_374_; 
v_i_boxed_372_ = lean_unbox_usize(v_i_369_);
lean_dec(v_i_369_);
v_stop_boxed_373_ = lean_unbox_usize(v_stop_370_);
lean_dec(v_stop_370_);
v_res_374_ = l_ByteArray_foldlMUnsafe_fold___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber_spec__0(v_as_368_, v_i_boxed_372_, v_stop_boxed_373_, v_b_371_);
lean_dec_ref(v_as_368_);
return v_res_374_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber(lean_object* v_a_383_){
_start:
{
lean_object* v___f_384_; lean_object* v___x_385_; lean_object* v___x_386_; lean_struct_o_o_u8 v___x_387_; lean_object* v_fst_388_; lean_object* v_fst_389_; lean_object* v_array_390_; lean_object* v_idx_391_; lean_object* v___x_393_; uint8_t v_isShared_394_; uint8_t v_isSharedCheck_441_; 
v___f_384_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__0));
v___x_385_ = l_ByteArray_Iterator_remainingBytes(v_a_383_);
v___x_386_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_383_);
v___x_387_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(v___f_384_, v___x_385_, v___x_386_, v_a_383_);
lean_dec(v___x_385_);
v_fst_388_ = v___x_387_.f0;
v_fst_389_ = v___x_387_.f1;
v_array_390_ = lean_ctor_get(v_a_383_, 0);
v_idx_391_ = lean_ctor_get(v_a_383_, 1);
v_isSharedCheck_441_ = !lean_is_exclusive(v_a_383_);
if (v_isSharedCheck_441_ == 0)
{
v___x_393_ = v_a_383_;
v_isShared_394_ = v_isSharedCheck_441_;
goto v_resetjp_392_;
}
else
{
lean_inc(v_idx_391_);
lean_inc(v_array_390_);
lean_dec(v_a_383_);
v___x_393_ = lean_box(0);
v_isShared_394_ = v_isSharedCheck_441_;
goto v_resetjp_392_;
}
v_resetjp_392_:
{
lean_object* v___y_396_; lean_object* v___y_412_; lean_object* v___y_413_; lean_object* v_lower_425_; lean_object* v_upper_426_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___y_438_; uint8_t v___x_440_; 
v___x_435_ = lean_nat_add(v_idx_391_, v_fst_388_);
lean_dec(v_fst_388_);
v___x_436_ = lean_byte_array_size(v_array_390_);
v___x_440_ = lean_nat_dec_le(v_idx_391_, v___x_386_);
if (v___x_440_ == 0)
{
v___y_438_ = v_idx_391_;
goto v___jp_437_;
}
else
{
lean_dec(v_idx_391_);
v___y_438_ = v___x_386_;
goto v___jp_437_;
}
v___jp_395_:
{
lean_object* v___x_397_; uint8_t v___x_398_; 
v___x_397_ = lean_unsigned_to_nat(65535u);
v___x_398_ = lean_nat_dec_lt(v___x_397_, v___y_396_);
if (v___x_398_ == 0)
{
uint16_t v___x_399_; lean_object* v___x_400_; lean_object* v___x_402_; 
v___x_399_ = lean_uint16_of_nat(v___y_396_);
lean_dec(v___y_396_);
v___x_400_ = lean_box(v___x_399_);
if (v_isShared_394_ == 0)
{
lean_ctor_set(v___x_393_, 1, v___x_400_);
lean_ctor_set(v___x_393_, 0, v_fst_389_);
v___x_402_ = v___x_393_;
goto v_reusejp_401_;
}
else
{
lean_object* v_reuseFailAlloc_403_; 
v_reuseFailAlloc_403_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_403_, 0, v_fst_389_);
lean_ctor_set(v_reuseFailAlloc_403_, 1, v___x_400_);
v___x_402_ = v_reuseFailAlloc_403_;
goto v_reusejp_401_;
}
v_reusejp_401_:
{
return v___x_402_;
}
}
else
{
lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_409_; 
v___x_404_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__1));
v___x_405_ = l_Nat_reprFast(v___y_396_);
v___x_406_ = lean_string_append(v___x_404_, v___x_405_);
lean_dec_ref(v___x_405_);
v___x_407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_407_, 0, v___x_406_);
if (v_isShared_394_ == 0)
{
lean_ctor_set_tag(v___x_393_, 1);
lean_ctor_set(v___x_393_, 1, v___x_407_);
lean_ctor_set(v___x_393_, 0, v_fst_389_);
v___x_409_ = v___x_393_;
goto v_reusejp_408_;
}
else
{
lean_object* v_reuseFailAlloc_410_; 
v_reuseFailAlloc_410_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_410_, 0, v_fst_389_);
lean_ctor_set(v_reuseFailAlloc_410_, 1, v___x_407_);
v___x_409_ = v_reuseFailAlloc_410_;
goto v_reusejp_408_;
}
v_reusejp_408_:
{
return v___x_409_;
}
}
}
v___jp_411_:
{
lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; uint8_t v___x_417_; 
v___x_414_ = lean_unsigned_to_nat(5u);
v___x_415_ = lean_byte_array_size(v___y_412_);
v___x_416_ = lean_nat_sub(v___x_415_, v___y_413_);
v___x_417_ = lean_nat_dec_lt(v___x_414_, v___x_416_);
lean_dec(v___x_416_);
if (v___x_417_ == 0)
{
uint8_t v___x_418_; 
v___x_418_ = lean_nat_dec_lt(v___y_413_, v___x_415_);
if (v___x_418_ == 0)
{
lean_dec(v___y_413_);
lean_dec_ref(v___y_412_);
v___y_396_ = v___x_386_;
goto v___jp_395_;
}
else
{
size_t v___x_419_; size_t v___x_420_; lean_object* v___x_421_; 
v___x_419_ = lean_usize_of_nat(v___y_413_);
lean_dec(v___y_413_);
v___x_420_ = lean_usize_of_nat(v___x_415_);
v___x_421_ = l_ByteArray_foldlMUnsafe_fold___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber_spec__0(v___y_412_, v___x_419_, v___x_420_, v___x_386_);
lean_dec_ref(v___y_412_);
v___y_396_ = v___x_421_;
goto v___jp_395_;
}
}
else
{
lean_object* v___x_422_; lean_object* v___x_423_; 
lean_dec(v___y_413_);
lean_dec_ref(v___y_412_);
lean_del_object(v___x_393_);
v___x_422_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__3));
v___x_423_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_423_, 0, v_fst_389_);
lean_ctor_set(v___x_423_, 1, v___x_422_);
return v___x_423_;
}
}
v___jp_424_:
{
lean_object* v___x_427_; lean_object* v___x_428_; uint8_t v___x_429_; 
v___x_427_ = l_ByteArray_toByteSlice(v_array_390_, v_lower_425_, v_upper_426_);
v___x_428_ = l_ByteSlice_toByteArray(v___x_427_);
v___x_429_ = l_ByteArray_isEmpty(v___x_428_);
if (v___x_429_ == 0)
{
lean_object* v___x_430_; 
v___x_430_ = l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber_spec__1(v___x_429_, v___x_428_, v___x_386_);
if (lean_obj_tag(v___x_430_) == 0)
{
lean_object* v___x_431_; 
v___x_431_ = lean_byte_array_size(v___x_428_);
v___y_412_ = v___x_428_;
v___y_413_ = v___x_431_;
goto v___jp_411_;
}
else
{
lean_object* v_val_432_; 
v_val_432_ = lean_ctor_get(v___x_430_, 0);
lean_inc(v_val_432_);
lean_dec_ref_known(v___x_430_, 1);
v___y_412_ = v___x_428_;
v___y_413_ = v_val_432_;
goto v___jp_411_;
}
}
else
{
lean_object* v___x_433_; lean_object* v___x_434_; 
lean_dec_ref(v___x_428_);
lean_del_object(v___x_393_);
v___x_433_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber___closed__5));
v___x_434_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_434_, 0, v_fst_389_);
lean_ctor_set(v___x_434_, 1, v___x_433_);
return v___x_434_;
}
}
v___jp_437_:
{
uint8_t v___x_439_; 
v___x_439_ = lean_nat_dec_le(v___x_435_, v___x_436_);
if (v___x_439_ == 0)
{
lean_dec(v___x_435_);
v_lower_425_ = v___y_438_;
v_upper_426_ = v___x_436_;
goto v___jp_424_;
}
else
{
v_lower_425_ = v___y_438_;
v_upper_426_ = v___x_435_;
goto v___jp_424_;
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0(uint8_t v_x_442_){
_start:
{
uint8_t v___x_443_; uint8_t v___x_444_; 
v___x_443_ = 58;
v___x_444_ = lean_uint8_dec_eq(v_x_442_, v___x_443_);
if (v___x_444_ == 0)
{
uint8_t v___x_488_; uint8_t v___x_489_; 
v___x_488_ = 48;
v___x_489_ = lean_uint8_dec_le(v___x_488_, v_x_442_);
if (v___x_489_ == 0)
{
goto v___jp_483_;
}
else
{
uint8_t v___x_490_; uint8_t v___x_491_; 
v___x_490_ = 57;
v___x_491_ = lean_uint8_dec_le(v_x_442_, v___x_490_);
if (v___x_491_ == 0)
{
goto v___jp_483_;
}
else
{
return v___x_491_;
}
}
v___jp_445_:
{
uint8_t v___x_446_; uint8_t v___x_447_; 
v___x_446_ = 45;
v___x_447_ = lean_uint8_dec_eq(v_x_442_, v___x_446_);
if (v___x_447_ == 0)
{
uint8_t v___x_448_; uint8_t v___x_449_; 
v___x_448_ = 46;
v___x_449_ = lean_uint8_dec_eq(v_x_442_, v___x_448_);
if (v___x_449_ == 0)
{
uint8_t v___x_450_; uint8_t v___x_451_; 
v___x_450_ = 95;
v___x_451_ = lean_uint8_dec_eq(v_x_442_, v___x_450_);
if (v___x_451_ == 0)
{
uint8_t v___x_452_; uint8_t v___x_453_; 
v___x_452_ = 126;
v___x_453_ = lean_uint8_dec_eq(v_x_442_, v___x_452_);
if (v___x_453_ == 0)
{
uint8_t v___x_454_; uint8_t v___x_455_; 
v___x_454_ = 33;
v___x_455_ = lean_uint8_dec_eq(v_x_442_, v___x_454_);
if (v___x_455_ == 0)
{
uint8_t v___x_456_; uint8_t v___x_457_; 
v___x_456_ = 36;
v___x_457_ = lean_uint8_dec_eq(v_x_442_, v___x_456_);
if (v___x_457_ == 0)
{
uint8_t v___x_458_; uint8_t v___x_459_; 
v___x_458_ = 38;
v___x_459_ = lean_uint8_dec_eq(v_x_442_, v___x_458_);
if (v___x_459_ == 0)
{
uint8_t v___x_460_; uint8_t v___x_461_; 
v___x_460_ = 39;
v___x_461_ = lean_uint8_dec_eq(v_x_442_, v___x_460_);
if (v___x_461_ == 0)
{
uint8_t v___x_462_; uint8_t v___x_463_; 
v___x_462_ = 40;
v___x_463_ = lean_uint8_dec_eq(v_x_442_, v___x_462_);
if (v___x_463_ == 0)
{
uint8_t v___x_464_; uint8_t v___x_465_; 
v___x_464_ = 41;
v___x_465_ = lean_uint8_dec_eq(v_x_442_, v___x_464_);
if (v___x_465_ == 0)
{
uint8_t v___x_466_; uint8_t v___x_467_; 
v___x_466_ = 42;
v___x_467_ = lean_uint8_dec_eq(v_x_442_, v___x_466_);
if (v___x_467_ == 0)
{
uint8_t v___x_468_; uint8_t v___x_469_; 
v___x_468_ = 43;
v___x_469_ = lean_uint8_dec_eq(v_x_442_, v___x_468_);
if (v___x_469_ == 0)
{
uint8_t v___x_470_; uint8_t v___x_471_; 
v___x_470_ = 44;
v___x_471_ = lean_uint8_dec_eq(v_x_442_, v___x_470_);
if (v___x_471_ == 0)
{
uint8_t v___x_472_; uint8_t v___x_473_; 
v___x_472_ = 59;
v___x_473_ = lean_uint8_dec_eq(v_x_442_, v___x_472_);
if (v___x_473_ == 0)
{
uint8_t v___x_474_; uint8_t v___x_475_; 
v___x_474_ = 61;
v___x_475_ = lean_uint8_dec_eq(v_x_442_, v___x_474_);
if (v___x_475_ == 0)
{
if (v___x_444_ == 0)
{
uint8_t v___x_476_; uint8_t v___x_477_; 
v___x_476_ = 37;
v___x_477_ = lean_uint8_dec_eq(v_x_442_, v___x_476_);
return v___x_477_;
}
else
{
return v___x_444_;
}
}
else
{
return v___x_475_;
}
}
else
{
return v___x_473_;
}
}
else
{
return v___x_471_;
}
}
else
{
return v___x_469_;
}
}
else
{
return v___x_467_;
}
}
else
{
return v___x_465_;
}
}
else
{
return v___x_463_;
}
}
else
{
return v___x_461_;
}
}
else
{
return v___x_459_;
}
}
else
{
return v___x_457_;
}
}
else
{
return v___x_455_;
}
}
else
{
return v___x_453_;
}
}
else
{
return v___x_451_;
}
}
else
{
return v___x_449_;
}
}
else
{
return v___x_447_;
}
}
v___jp_478_:
{
uint8_t v___x_479_; uint8_t v___x_480_; 
v___x_479_ = 65;
v___x_480_ = lean_uint8_dec_le(v___x_479_, v_x_442_);
if (v___x_480_ == 0)
{
goto v___jp_445_;
}
else
{
uint8_t v___x_481_; uint8_t v___x_482_; 
v___x_481_ = 90;
v___x_482_ = lean_uint8_dec_le(v_x_442_, v___x_481_);
if (v___x_482_ == 0)
{
goto v___jp_445_;
}
else
{
return v___x_482_;
}
}
}
v___jp_483_:
{
uint8_t v___x_484_; uint8_t v___x_485_; 
v___x_484_ = 97;
v___x_485_ = lean_uint8_dec_le(v___x_484_, v_x_442_);
if (v___x_485_ == 0)
{
goto v___jp_478_;
}
else
{
uint8_t v___x_486_; uint8_t v___x_487_; 
v___x_486_ = 122;
v___x_487_ = lean_uint8_dec_le(v_x_442_, v___x_486_);
if (v___x_487_ == 0)
{
goto v___jp_478_;
}
else
{
return v___x_487_;
}
}
}
}
else
{
uint8_t v___x_492_; 
v___x_492_ = 0;
return v___x_492_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0___boxed(lean_object* v_x_493_){
_start:
{
uint8_t v_x_boxed_494_; uint8_t v_res_495_; lean_object* v_r_496_; 
v_x_boxed_494_ = lean_unbox(v_x_493_);
v_res_495_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__0(v_x_boxed_494_);
v_r_496_ = lean_box(v_res_495_);
return v_r_496_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__1(uint8_t v___x_497_, uint8_t v___x_498_, uint8_t v_x_499_){
_start:
{
uint8_t v___x_544_; uint8_t v___x_545_; 
v___x_544_ = 48;
v___x_545_ = lean_uint8_dec_le(v___x_544_, v_x_499_);
if (v___x_545_ == 0)
{
goto v___jp_539_;
}
else
{
uint8_t v___x_546_; uint8_t v___x_547_; 
v___x_546_ = 57;
v___x_547_ = lean_uint8_dec_le(v_x_499_, v___x_546_);
if (v___x_547_ == 0)
{
goto v___jp_539_;
}
else
{
return v___x_498_;
}
}
v___jp_500_:
{
uint8_t v___x_501_; uint8_t v___x_502_; 
v___x_501_ = 45;
v___x_502_ = lean_uint8_dec_eq(v_x_499_, v___x_501_);
if (v___x_502_ == 0)
{
uint8_t v___x_503_; uint8_t v___x_504_; 
v___x_503_ = 46;
v___x_504_ = lean_uint8_dec_eq(v_x_499_, v___x_503_);
if (v___x_504_ == 0)
{
uint8_t v___x_505_; uint8_t v___x_506_; 
v___x_505_ = 95;
v___x_506_ = lean_uint8_dec_eq(v_x_499_, v___x_505_);
if (v___x_506_ == 0)
{
uint8_t v___x_507_; uint8_t v___x_508_; 
v___x_507_ = 126;
v___x_508_ = lean_uint8_dec_eq(v_x_499_, v___x_507_);
if (v___x_508_ == 0)
{
uint8_t v___x_509_; uint8_t v___x_510_; 
v___x_509_ = 33;
v___x_510_ = lean_uint8_dec_eq(v_x_499_, v___x_509_);
if (v___x_510_ == 0)
{
uint8_t v___x_511_; uint8_t v___x_512_; 
v___x_511_ = 36;
v___x_512_ = lean_uint8_dec_eq(v_x_499_, v___x_511_);
if (v___x_512_ == 0)
{
uint8_t v___x_513_; uint8_t v___x_514_; 
v___x_513_ = 38;
v___x_514_ = lean_uint8_dec_eq(v_x_499_, v___x_513_);
if (v___x_514_ == 0)
{
uint8_t v___x_515_; uint8_t v___x_516_; 
v___x_515_ = 39;
v___x_516_ = lean_uint8_dec_eq(v_x_499_, v___x_515_);
if (v___x_516_ == 0)
{
uint8_t v___x_517_; uint8_t v___x_518_; 
v___x_517_ = 40;
v___x_518_ = lean_uint8_dec_eq(v_x_499_, v___x_517_);
if (v___x_518_ == 0)
{
uint8_t v___x_519_; uint8_t v___x_520_; 
v___x_519_ = 41;
v___x_520_ = lean_uint8_dec_eq(v_x_499_, v___x_519_);
if (v___x_520_ == 0)
{
uint8_t v___x_521_; uint8_t v___x_522_; 
v___x_521_ = 42;
v___x_522_ = lean_uint8_dec_eq(v_x_499_, v___x_521_);
if (v___x_522_ == 0)
{
uint8_t v___x_523_; uint8_t v___x_524_; 
v___x_523_ = 43;
v___x_524_ = lean_uint8_dec_eq(v_x_499_, v___x_523_);
if (v___x_524_ == 0)
{
uint8_t v___x_525_; uint8_t v___x_526_; 
v___x_525_ = 44;
v___x_526_ = lean_uint8_dec_eq(v_x_499_, v___x_525_);
if (v___x_526_ == 0)
{
uint8_t v___x_527_; uint8_t v___x_528_; 
v___x_527_ = 59;
v___x_528_ = lean_uint8_dec_eq(v_x_499_, v___x_527_);
if (v___x_528_ == 0)
{
uint8_t v___x_529_; uint8_t v___x_530_; 
v___x_529_ = 61;
v___x_530_ = lean_uint8_dec_eq(v_x_499_, v___x_529_);
if (v___x_530_ == 0)
{
uint8_t v___x_531_; 
v___x_531_ = lean_uint8_dec_eq(v_x_499_, v___x_497_);
if (v___x_531_ == 0)
{
uint8_t v___x_532_; uint8_t v___x_533_; 
v___x_532_ = 37;
v___x_533_ = lean_uint8_dec_eq(v_x_499_, v___x_532_);
return v___x_533_;
}
else
{
return v___x_498_;
}
}
else
{
return v___x_498_;
}
}
else
{
return v___x_498_;
}
}
else
{
return v___x_498_;
}
}
else
{
return v___x_498_;
}
}
else
{
return v___x_498_;
}
}
else
{
return v___x_498_;
}
}
else
{
return v___x_498_;
}
}
else
{
return v___x_498_;
}
}
else
{
return v___x_498_;
}
}
else
{
return v___x_498_;
}
}
else
{
return v___x_498_;
}
}
else
{
return v___x_498_;
}
}
else
{
return v___x_498_;
}
}
else
{
return v___x_498_;
}
}
else
{
return v___x_498_;
}
}
v___jp_534_:
{
uint8_t v___x_535_; uint8_t v___x_536_; 
v___x_535_ = 65;
v___x_536_ = lean_uint8_dec_le(v___x_535_, v_x_499_);
if (v___x_536_ == 0)
{
goto v___jp_500_;
}
else
{
uint8_t v___x_537_; uint8_t v___x_538_; 
v___x_537_ = 90;
v___x_538_ = lean_uint8_dec_le(v_x_499_, v___x_537_);
if (v___x_538_ == 0)
{
goto v___jp_500_;
}
else
{
return v___x_498_;
}
}
}
v___jp_539_:
{
uint8_t v___x_540_; uint8_t v___x_541_; 
v___x_540_ = 97;
v___x_541_ = lean_uint8_dec_le(v___x_540_, v_x_499_);
if (v___x_541_ == 0)
{
goto v___jp_534_;
}
else
{
uint8_t v___x_542_; uint8_t v___x_543_; 
v___x_542_ = 122;
v___x_543_ = lean_uint8_dec_le(v_x_499_, v___x_542_);
if (v___x_543_ == 0)
{
goto v___jp_534_;
}
else
{
return v___x_498_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__1___boxed(lean_object* v___x_548_, lean_object* v___x_549_, lean_object* v_x_550_){
_start:
{
uint8_t v___x_4634__boxed_551_; uint8_t v___x_4635__boxed_552_; uint8_t v_x_boxed_553_; uint8_t v_res_554_; lean_object* v_r_555_; 
v___x_4634__boxed_551_ = lean_unbox(v___x_548_);
v___x_4635__boxed_552_ = lean_unbox(v___x_549_);
v_x_boxed_553_ = lean_unbox(v_x_550_);
v_res_554_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__1(v___x_4634__boxed_551_, v___x_4635__boxed_552_, v_x_boxed_553_);
v_r_555_ = lean_box(v_res_554_);
return v_r_555_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo(lean_object* v_config_560_, lean_object* v_a_561_){
_start:
{
lean_object* v_maxUserInfoLength_562_; lean_object* v___f_563_; lean_object* v___x_564_; lean_struct_o_o_u8 v___x_565_; lean_object* v_fst_566_; lean_object* v_fst_567_; lean_object* v_array_568_; lean_object* v_idx_569_; lean_object* v___x_571_; uint8_t v_isShared_572_; uint8_t v_isSharedCheck_645_; 
v_maxUserInfoLength_562_ = lean_ctor_get(v_config_560_, 2);
v___f_563_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__0));
v___x_564_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_561_);
v___x_565_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(v___f_563_, v_maxUserInfoLength_562_, v___x_564_, v_a_561_);
v_fst_566_ = v___x_565_.f0;
v_fst_567_ = v___x_565_.f1;
v_array_568_ = lean_ctor_get(v_a_561_, 0);
v_idx_569_ = lean_ctor_get(v_a_561_, 1);
v_isSharedCheck_645_ = !lean_is_exclusive(v_a_561_);
if (v_isSharedCheck_645_ == 0)
{
v___x_571_ = v_a_561_;
v_isShared_572_ = v_isSharedCheck_645_;
goto v_resetjp_570_;
}
else
{
lean_inc(v_idx_569_);
lean_inc(v_array_568_);
lean_dec(v_a_561_);
v___x_571_ = lean_box(0);
v_isShared_572_ = v_isSharedCheck_645_;
goto v_resetjp_570_;
}
v_resetjp_570_:
{
lean_object* v___y_574_; lean_object* v_userPassEncoded_575_; lean_object* v___y_576_; lean_object* v___y_582_; lean_object* v___y_583_; lean_object* v___y_584_; lean_object* v_lower_585_; lean_object* v_upper_586_; lean_object* v___y_593_; lean_object* v___y_594_; lean_object* v___y_595_; lean_object* v___y_596_; lean_object* v___y_597_; lean_object* v___y_598_; lean_object* v___y_601_; lean_object* v_pos_602_; lean_object* v_lower_605_; lean_object* v_upper_606_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___y_642_; uint8_t v___x_644_; 
v___x_639_ = lean_nat_add(v_idx_569_, v_fst_566_);
lean_dec(v_fst_566_);
v___x_640_ = lean_byte_array_size(v_array_568_);
v___x_644_ = lean_nat_dec_le(v_idx_569_, v___x_564_);
if (v___x_644_ == 0)
{
v___y_642_ = v_idx_569_;
goto v___jp_641_;
}
else
{
lean_dec(v_idx_569_);
v___y_642_ = v___x_564_;
goto v___jp_641_;
}
v___jp_573_:
{
lean_object* v___x_578_; 
if (v_isShared_572_ == 0)
{
lean_ctor_set(v___x_571_, 1, v_userPassEncoded_575_);
lean_ctor_set(v___x_571_, 0, v___y_574_);
v___x_578_ = v___x_571_;
goto v_reusejp_577_;
}
else
{
lean_object* v_reuseFailAlloc_580_; 
v_reuseFailAlloc_580_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_580_, 0, v___y_574_);
lean_ctor_set(v_reuseFailAlloc_580_, 1, v_userPassEncoded_575_);
v___x_578_ = v_reuseFailAlloc_580_;
goto v_reusejp_577_;
}
v_reusejp_577_:
{
lean_object* v___x_579_; 
v___x_579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_579_, 0, v___y_576_);
lean_ctor_set(v___x_579_, 1, v___x_578_);
return v___x_579_;
}
}
v___jp_581_:
{
lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; 
v___x_587_ = l_ByteArray_toByteSlice(v___y_582_, v_lower_585_, v_upper_586_);
v___x_588_ = l_ByteSlice_toByteArray(v___x_587_);
v___x_589_ = l_Std_Http_URI_EncodedUserInfo_ofByteArray_x3f(v___x_588_);
if (lean_obj_tag(v___x_589_) == 1)
{
v___y_574_ = v___y_584_;
v_userPassEncoded_575_ = v___x_589_;
v___y_576_ = v___y_583_;
goto v___jp_573_;
}
else
{
lean_object* v___x_590_; lean_object* v___x_591_; 
lean_dec(v___x_589_);
lean_dec_ref(v___y_584_);
lean_del_object(v___x_571_);
v___x_590_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__2));
v___x_591_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_591_, 0, v___y_583_);
lean_ctor_set(v___x_591_, 1, v___x_590_);
return v___x_591_;
}
}
v___jp_592_:
{
uint8_t v___x_599_; 
v___x_599_ = lean_nat_dec_le(v___y_597_, v___y_593_);
if (v___x_599_ == 0)
{
lean_dec(v___y_597_);
v___y_582_ = v___y_594_;
v___y_583_ = v___y_595_;
v___y_584_ = v___y_596_;
v_lower_585_ = v___y_598_;
v_upper_586_ = v___y_593_;
goto v___jp_581_;
}
else
{
lean_dec(v___y_593_);
v___y_582_ = v___y_594_;
v___y_583_ = v___y_595_;
v___y_584_ = v___y_596_;
v_lower_585_ = v___y_598_;
v_upper_586_ = v___y_597_;
goto v___jp_581_;
}
}
v___jp_600_:
{
lean_object* v___x_603_; 
v___x_603_ = lean_box(0);
v___y_574_ = v___y_601_;
v_userPassEncoded_575_ = v___x_603_;
v___y_576_ = v_pos_602_;
goto v___jp_573_;
}
v___jp_604_:
{
lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; 
v___x_607_ = l_ByteArray_toByteSlice(v_array_568_, v_lower_605_, v_upper_606_);
v___x_608_ = l_ByteSlice_toByteArray(v___x_607_);
v___x_609_ = l_Std_Http_URI_EncodedUserInfo_ofByteArray_x3f(v___x_608_);
if (lean_obj_tag(v___x_609_) == 1)
{
lean_object* v_val_610_; lean_object* v_array_611_; lean_object* v_idx_612_; lean_object* v___x_613_; uint8_t v___x_614_; 
v_val_610_ = lean_ctor_get(v___x_609_, 0);
lean_inc(v_val_610_);
lean_dec_ref_known(v___x_609_, 1);
v_array_611_ = lean_ctor_get(v_fst_567_, 0);
v_idx_612_ = lean_ctor_get(v_fst_567_, 1);
v___x_613_ = lean_byte_array_size(v_array_611_);
v___x_614_ = lean_nat_dec_lt(v_idx_612_, v___x_613_);
if (v___x_614_ == 0)
{
v___y_601_ = v_val_610_;
v_pos_602_ = v_fst_567_;
goto v___jp_600_;
}
else
{
uint8_t v___x_615_; uint8_t v___x_616_; uint8_t v___x_617_; 
v___x_615_ = lean_byte_array_fget(v_array_611_, v_idx_612_);
v___x_616_ = 58;
v___x_617_ = lean_uint8_dec_eq(v___x_615_, v___x_616_);
if (v___x_617_ == 0)
{
v___y_601_ = v_val_610_;
v_pos_602_ = v_fst_567_;
goto v___jp_600_;
}
else
{
lean_object* v___x_619_; uint8_t v_isShared_620_; uint8_t v_isSharedCheck_634_; 
lean_inc(v_idx_612_);
lean_inc_ref(v_array_611_);
v_isSharedCheck_634_ = !lean_is_exclusive(v_fst_567_);
if (v_isSharedCheck_634_ == 0)
{
lean_object* v_unused_635_; lean_object* v_unused_636_; 
v_unused_635_ = lean_ctor_get(v_fst_567_, 1);
lean_dec(v_unused_635_);
v_unused_636_ = lean_ctor_get(v_fst_567_, 0);
lean_dec(v_unused_636_);
v___x_619_ = v_fst_567_;
v_isShared_620_ = v_isSharedCheck_634_;
goto v_resetjp_618_;
}
else
{
lean_dec(v_fst_567_);
v___x_619_ = lean_box(0);
v_isShared_620_ = v_isSharedCheck_634_;
goto v_resetjp_618_;
}
v_resetjp_618_:
{
lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___f_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_627_; 
v___x_621_ = lean_box(v___x_616_);
v___x_622_ = lean_box(v___x_614_);
v___f_623_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___lam__1___boxed), 3, 2);
lean_closure_set(v___f_623_, 0, v___x_621_);
lean_closure_set(v___f_623_, 1, v___x_622_);
v___x_624_ = lean_unsigned_to_nat(1u);
v___x_625_ = lean_nat_add(v_idx_612_, v___x_624_);
lean_dec(v_idx_612_);
lean_inc(v___x_625_);
lean_inc_ref(v_array_611_);
if (v_isShared_620_ == 0)
{
lean_ctor_set(v___x_619_, 1, v___x_625_);
v___x_627_ = v___x_619_;
goto v_reusejp_626_;
}
else
{
lean_object* v_reuseFailAlloc_633_; 
v_reuseFailAlloc_633_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_633_, 0, v_array_611_);
lean_ctor_set(v_reuseFailAlloc_633_, 1, v___x_625_);
v___x_627_ = v_reuseFailAlloc_633_;
goto v_reusejp_626_;
}
v_reusejp_626_:
{
lean_struct_o_o_u8 v___x_628_; lean_object* v_fst_629_; lean_object* v_fst_630_; lean_object* v___x_631_; uint8_t v___x_632_; 
v___x_628_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(v___f_623_, v_maxUserInfoLength_562_, v___x_564_, v___x_627_);
v_fst_629_ = v___x_628_.f0;
v_fst_630_ = v___x_628_.f1;
v___x_631_ = lean_nat_add(v___x_625_, v_fst_629_);
lean_dec(v_fst_629_);
v___x_632_ = lean_nat_dec_le(v___x_625_, v___x_564_);
if (v___x_632_ == 0)
{
v___y_593_ = v___x_613_;
v___y_594_ = v_array_611_;
v___y_595_ = v_fst_630_;
v___y_596_ = v_val_610_;
v___y_597_ = v___x_631_;
v___y_598_ = v___x_625_;
goto v___jp_592_;
}
else
{
lean_dec(v___x_625_);
v___y_593_ = v___x_613_;
v___y_594_ = v_array_611_;
v___y_595_ = v_fst_630_;
v___y_596_ = v_val_610_;
v___y_597_ = v___x_631_;
v___y_598_ = v___x_564_;
goto v___jp_592_;
}
}
}
}
}
}
else
{
lean_object* v___x_637_; lean_object* v___x_638_; 
lean_dec(v___x_609_);
lean_del_object(v___x_571_);
v___x_637_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___closed__2));
v___x_638_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_638_, 0, v_fst_567_);
lean_ctor_set(v___x_638_, 1, v___x_637_);
return v___x_638_;
}
}
v___jp_641_:
{
uint8_t v___x_643_; 
v___x_643_ = lean_nat_dec_le(v___x_639_, v___x_640_);
if (v___x_643_ == 0)
{
lean_dec(v___x_639_);
v_lower_605_ = v___y_642_;
v_upper_606_ = v___x_640_;
goto v___jp_604_;
}
else
{
v_lower_605_ = v___y_642_;
v_upper_606_ = v___x_639_;
goto v___jp_604_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo___boxed(lean_object* v_config_646_, lean_object* v_a_647_){
_start:
{
lean_object* v_res_648_; 
v_res_648_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo(v_config_646_, v_a_647_);
lean_dec_ref(v_config_646_);
return v_res_648_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0(uint8_t v_x_649_){
_start:
{
uint8_t v___x_650_; uint8_t v___x_651_; 
v___x_650_ = 58;
v___x_651_ = lean_uint8_dec_eq(v_x_649_, v___x_650_);
if (v___x_651_ == 0)
{
uint8_t v___x_652_; uint8_t v___x_653_; 
v___x_652_ = 46;
v___x_653_ = lean_uint8_dec_eq(v_x_649_, v___x_652_);
if (v___x_653_ == 0)
{
uint8_t v___x_664_; uint8_t v___x_665_; 
v___x_664_ = 48;
v___x_665_ = lean_uint8_dec_le(v___x_664_, v_x_649_);
if (v___x_665_ == 0)
{
goto v___jp_659_;
}
else
{
uint8_t v___x_666_; uint8_t v___x_667_; 
v___x_666_ = 57;
v___x_667_ = lean_uint8_dec_le(v_x_649_, v___x_666_);
if (v___x_667_ == 0)
{
goto v___jp_659_;
}
else
{
return v___x_667_;
}
}
v___jp_654_:
{
uint8_t v___x_655_; uint8_t v___x_656_; 
v___x_655_ = 65;
v___x_656_ = lean_uint8_dec_le(v___x_655_, v_x_649_);
if (v___x_656_ == 0)
{
return v___x_656_;
}
else
{
uint8_t v___x_657_; uint8_t v___x_658_; 
v___x_657_ = 70;
v___x_658_ = lean_uint8_dec_le(v_x_649_, v___x_657_);
return v___x_658_;
}
}
v___jp_659_:
{
uint8_t v___x_660_; uint8_t v___x_661_; 
v___x_660_ = 97;
v___x_661_ = lean_uint8_dec_le(v___x_660_, v_x_649_);
if (v___x_661_ == 0)
{
goto v___jp_654_;
}
else
{
uint8_t v___x_662_; uint8_t v___x_663_; 
v___x_662_ = 102;
v___x_663_ = lean_uint8_dec_le(v_x_649_, v___x_662_);
if (v___x_663_ == 0)
{
goto v___jp_654_;
}
else
{
return v___x_663_;
}
}
}
}
else
{
return v___x_653_;
}
}
else
{
return v___x_651_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0___boxed(lean_object* v_x_668_){
_start:
{
uint8_t v_x_boxed_669_; uint8_t v_res_670_; lean_object* v_r_671_; 
v_x_boxed_669_ = lean_unbox(v_x_668_);
v_res_670_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___lam__0(v_x_boxed_669_);
v_r_671_ = lean_box(v_res_670_);
return v_r_671_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6(lean_object* v_a_683_){
_start:
{
lean_object* v_array_684_; lean_object* v_idx_685_; lean_object* v___x_686_; uint8_t v___x_687_; 
v_array_684_ = lean_ctor_get(v_a_683_, 0);
v_idx_685_ = lean_ctor_get(v_a_683_, 1);
v___x_686_ = lean_byte_array_size(v_array_684_);
v___x_687_ = lean_nat_dec_lt(v_idx_685_, v___x_686_);
if (v___x_687_ == 0)
{
lean_object* v___x_688_; lean_object* v___x_689_; 
v___x_688_ = lean_box(0);
v___x_689_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_689_, 0, v_a_683_);
lean_ctor_set(v___x_689_, 1, v___x_688_);
return v___x_689_;
}
else
{
uint8_t v___x_690_; uint8_t v_got_691_; uint8_t v___x_692_; 
v___x_690_ = 91;
v_got_691_ = lean_byte_array_fget(v_array_684_, v_idx_685_);
v___x_692_ = lean_uint8_dec_eq(v_got_691_, v___x_690_);
if (v___x_692_ == 0)
{
lean_object* v___x_693_; lean_object* v___x_694_; 
v___x_693_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__1));
v___x_694_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_694_, 0, v_a_683_);
lean_ctor_set(v___x_694_, 1, v___x_693_);
return v___x_694_;
}
else
{
lean_object* v___x_696_; uint8_t v_isShared_697_; uint8_t v_isSharedCheck_760_; 
lean_inc(v_idx_685_);
lean_inc_ref(v_array_684_);
v_isSharedCheck_760_ = !lean_is_exclusive(v_a_683_);
if (v_isSharedCheck_760_ == 0)
{
lean_object* v_unused_761_; lean_object* v_unused_762_; 
v_unused_761_ = lean_ctor_get(v_a_683_, 1);
lean_dec(v_unused_761_);
v_unused_762_ = lean_ctor_get(v_a_683_, 0);
lean_dec(v_unused_762_);
v___x_696_ = v_a_683_;
v_isShared_697_ = v_isSharedCheck_760_;
goto v_resetjp_695_;
}
else
{
lean_dec(v_a_683_);
v___x_696_ = lean_box(0);
v_isShared_697_ = v_isSharedCheck_760_;
goto v_resetjp_695_;
}
v_resetjp_695_:
{
lean_object* v___f_698_; lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_702_; 
v___f_698_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__2));
v___x_699_ = lean_unsigned_to_nat(1u);
v___x_700_ = lean_nat_add(v_idx_685_, v___x_699_);
lean_dec(v_idx_685_);
lean_inc(v___x_700_);
lean_inc_ref(v_array_684_);
if (v_isShared_697_ == 0)
{
lean_ctor_set(v___x_696_, 1, v___x_700_);
v___x_702_ = v___x_696_;
goto v_reusejp_701_;
}
else
{
lean_object* v_reuseFailAlloc_759_; 
v_reuseFailAlloc_759_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_759_, 0, v_array_684_);
lean_ctor_set(v_reuseFailAlloc_759_, 1, v___x_700_);
v___x_702_ = v_reuseFailAlloc_759_;
goto v_reusejp_701_;
}
v_reusejp_701_:
{
lean_object* v___x_703_; lean_object* v___x_704_; lean_struct_o_o_u8 v___x_705_; lean_object* v_fst_706_; lean_object* v_fst_707_; uint8_t v___x_708_; 
v___x_703_ = lean_unsigned_to_nat(256u);
v___x_704_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v___x_702_);
v___x_705_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(v___f_698_, v___x_703_, v___x_704_, v___x_702_);
v_fst_706_ = v___x_705_.f0;
v_fst_707_ = v___x_705_.f1;
v___x_708_ = lean_nat_dec_eq(v_fst_706_, v___x_704_);
if (v___x_708_ == 0)
{
lean_object* v___y_710_; lean_object* v___y_711_; lean_object* v___y_720_; lean_object* v___x_750_; lean_object* v___y_752_; uint8_t v___x_756_; 
lean_dec_ref(v___x_702_);
v___x_750_ = lean_nat_add(v___x_700_, v_fst_706_);
lean_dec(v_fst_706_);
v___x_756_ = lean_nat_dec_le(v___x_700_, v___x_704_);
if (v___x_756_ == 0)
{
v___y_752_ = v___x_700_;
goto v___jp_751_;
}
else
{
lean_dec(v___x_700_);
v___y_752_ = v___x_704_;
goto v___jp_751_;
}
v___jp_709_:
{
lean_object* v___x_712_; 
v___x_712_ = lean_uv_pton_v6(v___y_711_);
if (lean_obj_tag(v___x_712_) == 1)
{
lean_object* v_val_713_; lean_object* v___x_714_; 
lean_dec_ref(v___y_711_);
v_val_713_ = lean_ctor_get(v___x_712_, 0);
lean_inc(v_val_713_);
lean_dec_ref_known(v___x_712_, 1);
v___x_714_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_714_, 0, v___y_710_);
lean_ctor_set(v___x_714_, 1, v_val_713_);
return v___x_714_;
}
else
{
lean_object* v___x_715_; lean_object* v___x_716_; lean_object* v___x_717_; lean_object* v___x_718_; 
lean_dec(v___x_712_);
v___x_715_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__3));
v___x_716_ = lean_string_append(v___x_715_, v___y_711_);
lean_dec_ref(v___y_711_);
v___x_717_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_717_, 0, v___x_716_);
v___x_718_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_718_, 0, v___y_710_);
lean_ctor_set(v___x_718_, 1, v___x_717_);
return v___x_718_;
}
}
v___jp_719_:
{
lean_object* v_array_721_; lean_object* v_idx_722_; lean_object* v___x_723_; uint8_t v___x_724_; 
v_array_721_ = lean_ctor_get(v_fst_707_, 0);
v_idx_722_ = lean_ctor_get(v_fst_707_, 1);
v___x_723_ = lean_byte_array_size(v_array_721_);
v___x_724_ = lean_nat_dec_lt(v_idx_722_, v___x_723_);
if (v___x_724_ == 0)
{
lean_object* v___x_725_; lean_object* v___x_726_; 
lean_dec_ref(v___y_720_);
lean_dec_ref(v_array_684_);
v___x_725_ = lean_box(0);
v___x_726_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_726_, 0, v_fst_707_);
lean_ctor_set(v___x_726_, 1, v___x_725_);
return v___x_726_;
}
else
{
uint8_t v___x_727_; uint8_t v_got_728_; uint8_t v___x_729_; 
v___x_727_ = 93;
v_got_728_ = lean_byte_array_fget(v_array_721_, v_idx_722_);
v___x_729_ = lean_uint8_dec_eq(v_got_728_, v___x_727_);
if (v___x_729_ == 0)
{
lean_object* v___x_730_; lean_object* v___x_731_; 
lean_dec_ref(v___y_720_);
lean_dec_ref(v_array_684_);
v___x_730_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__5));
v___x_731_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_731_, 0, v_fst_707_);
lean_ctor_set(v___x_731_, 1, v___x_730_);
return v___x_731_;
}
else
{
lean_object* v___x_733_; uint8_t v_isShared_734_; uint8_t v_isSharedCheck_747_; 
lean_inc(v_idx_722_);
lean_inc_ref(v_array_721_);
v_isSharedCheck_747_ = !lean_is_exclusive(v_fst_707_);
if (v_isSharedCheck_747_ == 0)
{
lean_object* v_unused_748_; lean_object* v_unused_749_; 
v_unused_748_ = lean_ctor_get(v_fst_707_, 1);
lean_dec(v_unused_748_);
v_unused_749_ = lean_ctor_get(v_fst_707_, 0);
lean_dec(v_unused_749_);
v___x_733_ = v_fst_707_;
v_isShared_734_ = v_isSharedCheck_747_;
goto v_resetjp_732_;
}
else
{
lean_dec(v_fst_707_);
v___x_733_ = lean_box(0);
v_isShared_734_ = v_isSharedCheck_747_;
goto v_resetjp_732_;
}
v_resetjp_732_:
{
lean_object* v_lower_735_; lean_object* v_upper_736_; lean_object* v___x_737_; lean_object* v___x_738_; lean_object* v___x_740_; 
v_lower_735_ = lean_ctor_get(v___y_720_, 0);
lean_inc(v_lower_735_);
v_upper_736_ = lean_ctor_get(v___y_720_, 1);
lean_inc(v_upper_736_);
lean_dec_ref(v___y_720_);
v___x_737_ = l_ByteArray_toByteSlice(v_array_684_, v_lower_735_, v_upper_736_);
v___x_738_ = lean_nat_add(v_idx_722_, v___x_699_);
lean_dec(v_idx_722_);
if (v_isShared_734_ == 0)
{
lean_ctor_set(v___x_733_, 1, v___x_738_);
v___x_740_ = v___x_733_;
goto v_reusejp_739_;
}
else
{
lean_object* v_reuseFailAlloc_746_; 
v_reuseFailAlloc_746_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_746_, 0, v_array_721_);
lean_ctor_set(v_reuseFailAlloc_746_, 1, v___x_738_);
v___x_740_ = v_reuseFailAlloc_746_;
goto v_reusejp_739_;
}
v_reusejp_739_:
{
lean_object* v___x_741_; uint8_t v___x_742_; 
v___x_741_ = l_ByteSlice_toByteArray(v___x_737_);
v___x_742_ = lean_string_validate_utf8(v___x_741_);
if (v___x_742_ == 0)
{
lean_object* v___x_743_; lean_object* v___x_744_; 
lean_dec_ref(v___x_741_);
v___x_743_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme___closed__7);
v___x_744_ = l_panic___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__2(v___x_743_);
v___y_710_ = v___x_740_;
v___y_711_ = v___x_744_;
goto v___jp_709_;
}
else
{
lean_object* v___x_745_; 
v___x_745_ = lean_string_from_utf8_unchecked(v___x_741_);
v___y_710_ = v___x_740_;
v___y_711_ = v___x_745_;
goto v___jp_709_;
}
}
}
}
}
}
v___jp_751_:
{
uint8_t v___x_753_; 
v___x_753_ = lean_nat_dec_le(v___x_750_, v___x_686_);
if (v___x_753_ == 0)
{
lean_object* v___x_754_; 
lean_dec(v___x_750_);
v___x_754_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_754_, 0, v___y_752_);
lean_ctor_set(v___x_754_, 1, v___x_686_);
v___y_720_ = v___x_754_;
goto v___jp_719_;
}
else
{
lean_object* v___x_755_; 
v___x_755_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_755_, 0, v___y_752_);
lean_ctor_set(v___x_755_, 1, v___x_750_);
v___y_720_ = v___x_755_;
goto v___jp_719_;
}
}
}
else
{
lean_object* v___x_757_; lean_object* v___x_758_; 
lean_dec_ref(v_fst_707_);
lean_dec(v_fst_706_);
lean_dec(v___x_700_);
lean_dec_ref(v_array_684_);
v___x_757_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__7));
v___x_758_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_758_, 0, v___x_702_);
lean_ctor_set(v___x_758_, 1, v___x_757_);
return v___x_758_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg(){
_start:
{
lean_object* v___x_766_; 
v___x_766_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg___closed__0));
return v___x_766_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg___boxed(lean_object* v___dummy_767_){
_start:
{
lean_object* v_res_768_; 
v_res_768_ = l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg();
return v_res_768_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0(void){
_start:
{
lean_object* v___x_769_; 
v___x_769_ = l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg();
return v___x_769_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0(lean_object* v_s_770_){
_start:
{
lean_object* v___x_771_; 
v___x_771_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0);
return v___x_771_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___boxed(lean_object* v_s_772_){
_start:
{
lean_object* v_res_773_; 
v_res_773_ = l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0(v_s_772_);
lean_dec_ref(v_s_772_);
return v_res_773_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__3___redArg(lean_object* v_s_775_){
_start:
{
lean_object* v___x_776_; lean_object* v___x_777_; uint8_t v___x_778_; 
v___x_776_ = lean_string_utf8_byte_size(v_s_775_);
v___x_777_ = lean_unsigned_to_nat(1u);
v___x_778_ = lean_nat_dec_le(v___x_777_, v___x_776_);
if (v___x_778_ == 0)
{
lean_object* v___x_779_; 
lean_dec_ref(v_s_775_);
v___x_779_ = lean_box(0);
return v___x_779_;
}
else
{
lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; uint8_t v___x_783_; 
v___x_780_ = ((lean_object*)(l_String_dropSuffix_x3f___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__3___redArg___closed__0));
v___x_781_ = lean_unsigned_to_nat(0u);
v___x_782_ = lean_nat_sub(v___x_776_, v___x_777_);
v___x_783_ = lean_string_memcmp(v_s_775_, v___x_780_, v___x_782_, v___x_781_, v___x_777_);
if (v___x_783_ == 0)
{
lean_object* v___x_784_; 
lean_dec(v___x_782_);
lean_dec_ref(v_s_775_);
v___x_784_ = lean_box(0);
return v___x_784_;
}
else
{
lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; 
lean_inc_ref(v_s_775_);
v___x_785_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_785_, 0, v_s_775_);
lean_ctor_set(v___x_785_, 1, v___x_781_);
lean_ctor_set(v___x_785_, 2, v___x_776_);
v___x_786_ = l_String_Slice_pos_x21(v___x_785_, v___x_782_);
lean_dec(v___x_782_);
lean_dec_ref_known(v___x_785_, 3);
v___x_787_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_787_, 0, v_s_775_);
lean_ctor_set(v___x_787_, 1, v___x_781_);
lean_ctor_set(v___x_787_, 2, v___x_786_);
v___x_788_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_788_, 0, v___x_787_);
return v___x_788_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__3(lean_object* v_s_789_, lean_object* v_pat_790_){
_start:
{
lean_object* v___x_791_; 
v___x_791_ = l_String_dropSuffix_x3f___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__3___redArg(v_s_789_);
return v___x_791_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__3___boxed(lean_object* v_s_792_, lean_object* v_pat_793_){
_start:
{
lean_object* v_res_794_; 
v_res_794_ = l_String_dropSuffix_x3f___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__3(v_s_792_, v_pat_793_);
lean_dec_ref(v_pat_793_);
return v_res_794_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___lam__0(uint8_t v___y_795_){
_start:
{
uint8_t v___x_815_; uint8_t v___x_816_; 
v___x_815_ = 48;
v___x_816_ = lean_uint8_dec_le(v___x_815_, v___y_795_);
if (v___x_816_ == 0)
{
goto v___jp_810_;
}
else
{
uint8_t v___x_817_; uint8_t v___x_818_; 
v___x_817_ = 57;
v___x_818_ = lean_uint8_dec_le(v___y_795_, v___x_817_);
if (v___x_818_ == 0)
{
goto v___jp_810_;
}
else
{
return v___x_818_;
}
}
v___jp_796_:
{
uint8_t v___x_797_; uint8_t v___x_798_; 
v___x_797_ = 45;
v___x_798_ = lean_uint8_dec_eq(v___y_795_, v___x_797_);
if (v___x_798_ == 0)
{
uint8_t v___x_799_; uint8_t v___x_800_; 
v___x_799_ = 46;
v___x_800_ = lean_uint8_dec_eq(v___y_795_, v___x_799_);
if (v___x_800_ == 0)
{
uint8_t v___x_801_; uint8_t v___x_802_; 
v___x_801_ = 95;
v___x_802_ = lean_uint8_dec_eq(v___y_795_, v___x_801_);
if (v___x_802_ == 0)
{
uint8_t v___x_803_; uint8_t v___x_804_; 
v___x_803_ = 126;
v___x_804_ = lean_uint8_dec_eq(v___y_795_, v___x_803_);
return v___x_804_;
}
else
{
return v___x_802_;
}
}
else
{
return v___x_800_;
}
}
else
{
return v___x_798_;
}
}
v___jp_805_:
{
uint8_t v___x_806_; uint8_t v___x_807_; 
v___x_806_ = 65;
v___x_807_ = lean_uint8_dec_le(v___x_806_, v___y_795_);
if (v___x_807_ == 0)
{
goto v___jp_796_;
}
else
{
uint8_t v___x_808_; uint8_t v___x_809_; 
v___x_808_ = 90;
v___x_809_ = lean_uint8_dec_le(v___y_795_, v___x_808_);
if (v___x_809_ == 0)
{
goto v___jp_796_;
}
else
{
return v___x_809_;
}
}
}
v___jp_810_:
{
uint8_t v___x_811_; uint8_t v___x_812_; 
v___x_811_ = 97;
v___x_812_ = lean_uint8_dec_le(v___x_811_, v___y_795_);
if (v___x_812_ == 0)
{
goto v___jp_805_;
}
else
{
uint8_t v___x_813_; uint8_t v___x_814_; 
v___x_813_ = 122;
v___x_814_ = lean_uint8_dec_le(v___y_795_, v___x_813_);
if (v___x_814_ == 0)
{
goto v___jp_805_;
}
else
{
return v___x_814_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___lam__0___boxed(lean_object* v___y_819_){
_start:
{
uint8_t v___y_13020__boxed_820_; uint8_t v_res_821_; lean_object* v_r_822_; 
v___y_13020__boxed_820_ = lean_unbox(v___y_819_);
v_res_821_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___lam__0(v___y_13020__boxed_820_);
v_r_822_ = lean_box(v_res_821_);
return v_r_822_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___lam__1(uint8_t v___x_823_, uint8_t v_x_824_){
_start:
{
uint8_t v___x_846_; uint8_t v___x_847_; 
v___x_846_ = 48;
v___x_847_ = lean_uint8_dec_le(v___x_846_, v_x_824_);
if (v___x_847_ == 0)
{
goto v___jp_841_;
}
else
{
uint8_t v___x_848_; uint8_t v___x_849_; 
v___x_848_ = 57;
v___x_849_ = lean_uint8_dec_le(v_x_824_, v___x_848_);
if (v___x_849_ == 0)
{
goto v___jp_841_;
}
else
{
return v___x_823_;
}
}
v___jp_825_:
{
uint8_t v___x_826_; uint8_t v___x_827_; 
v___x_826_ = 45;
v___x_827_ = lean_uint8_dec_eq(v_x_824_, v___x_826_);
if (v___x_827_ == 0)
{
uint8_t v___x_828_; uint8_t v___x_829_; 
v___x_828_ = 46;
v___x_829_ = lean_uint8_dec_eq(v_x_824_, v___x_828_);
if (v___x_829_ == 0)
{
uint8_t v___x_830_; uint8_t v___x_831_; 
v___x_830_ = 95;
v___x_831_ = lean_uint8_dec_eq(v_x_824_, v___x_830_);
if (v___x_831_ == 0)
{
uint8_t v___x_832_; uint8_t v___x_833_; 
v___x_832_ = 126;
v___x_833_ = lean_uint8_dec_eq(v_x_824_, v___x_832_);
if (v___x_833_ == 0)
{
uint8_t v___x_834_; uint8_t v___x_835_; 
v___x_834_ = 37;
v___x_835_ = lean_uint8_dec_eq(v_x_824_, v___x_834_);
return v___x_835_;
}
else
{
return v___x_823_;
}
}
else
{
return v___x_823_;
}
}
else
{
return v___x_823_;
}
}
else
{
return v___x_823_;
}
}
v___jp_836_:
{
uint8_t v___x_837_; uint8_t v___x_838_; 
v___x_837_ = 65;
v___x_838_ = lean_uint8_dec_le(v___x_837_, v_x_824_);
if (v___x_838_ == 0)
{
goto v___jp_825_;
}
else
{
uint8_t v___x_839_; uint8_t v___x_840_; 
v___x_839_ = 90;
v___x_840_ = lean_uint8_dec_le(v_x_824_, v___x_839_);
if (v___x_840_ == 0)
{
goto v___jp_825_;
}
else
{
return v___x_823_;
}
}
}
v___jp_841_:
{
uint8_t v___x_842_; uint8_t v___x_843_; 
v___x_842_ = 97;
v___x_843_ = lean_uint8_dec_le(v___x_842_, v_x_824_);
if (v___x_843_ == 0)
{
goto v___jp_836_;
}
else
{
uint8_t v___x_844_; uint8_t v___x_845_; 
v___x_844_ = 122;
v___x_845_ = lean_uint8_dec_le(v_x_824_, v___x_844_);
if (v___x_845_ == 0)
{
goto v___jp_836_;
}
else
{
return v___x_823_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___lam__1___boxed(lean_object* v___x_850_, lean_object* v_x_851_){
_start:
{
uint8_t v___x_13069__boxed_852_; uint8_t v_x_boxed_853_; uint8_t v_res_854_; lean_object* v_r_855_; 
v___x_13069__boxed_852_ = lean_unbox(v___x_850_);
v_x_boxed_853_ = lean_unbox(v_x_851_);
v_res_854_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___lam__1(v___x_13069__boxed_852_, v_x_boxed_853_);
v_r_855_ = lean_box(v_res_854_);
return v_r_855_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1___redArg(lean_object* v_fst_856_, lean_object* v___y_857_, lean_object* v___x_858_, lean_object* v_a_859_, uint8_t v_b_860_){
_start:
{
if (lean_obj_tag(v_a_859_) == 0)
{
lean_object* v_currPos_861_; lean_object* v_searcher_862_; lean_object* v___x_864_; uint8_t v_isShared_865_; uint8_t v_isSharedCheck_877_; 
v_currPos_861_ = lean_ctor_get(v_a_859_, 0);
v_searcher_862_ = lean_ctor_get(v_a_859_, 1);
v_isSharedCheck_877_ = !lean_is_exclusive(v_a_859_);
if (v_isSharedCheck_877_ == 0)
{
v___x_864_ = v_a_859_;
v_isShared_865_ = v_isSharedCheck_877_;
goto v_resetjp_863_;
}
else
{
lean_inc(v_searcher_862_);
lean_inc(v_currPos_861_);
lean_dec(v_a_859_);
v___x_864_ = lean_box(0);
v_isShared_865_ = v_isSharedCheck_877_;
goto v_resetjp_863_;
}
v_resetjp_863_:
{
lean_object* v___x_866_; uint8_t v___x_867_; uint8_t v_decide_868_; 
v___x_866_ = lean_unsigned_to_nat(0u);
v___x_867_ = lean_nat_dec_eq(v_fst_856_, v___x_866_);
v_decide_868_ = lean_nat_dec_eq(v_searcher_862_, v___x_858_);
if (v_decide_868_ == 0)
{
uint32_t v___x_869_; uint32_t v___x_870_; uint8_t v___x_871_; 
v___x_869_ = 46;
v___x_870_ = lean_string_utf8_get_fast(v___y_857_, v_searcher_862_);
v___x_871_ = lean_uint32_dec_eq(v___x_870_, v___x_869_);
if (v___x_871_ == 0)
{
lean_object* v___x_872_; lean_object* v___x_874_; 
v___x_872_ = lean_string_utf8_next_fast(v___y_857_, v_searcher_862_);
lean_dec(v_searcher_862_);
if (v_isShared_865_ == 0)
{
lean_ctor_set(v___x_864_, 1, v___x_872_);
v___x_874_ = v___x_864_;
goto v_reusejp_873_;
}
else
{
lean_object* v_reuseFailAlloc_876_; 
v_reuseFailAlloc_876_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_876_, 0, v_currPos_861_);
lean_ctor_set(v_reuseFailAlloc_876_, 1, v___x_872_);
v___x_874_ = v_reuseFailAlloc_876_;
goto v_reusejp_873_;
}
v_reusejp_873_:
{
v_a_859_ = v___x_874_;
goto _start;
}
}
else
{
lean_del_object(v___x_864_);
lean_dec(v_searcher_862_);
lean_dec(v_currPos_861_);
return v___x_867_;
}
}
else
{
lean_del_object(v___x_864_);
lean_dec(v_searcher_862_);
lean_dec(v_currPos_861_);
return v___x_867_;
}
}
}
else
{
return v_b_860_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1___redArg___boxed(lean_object* v_fst_878_, lean_object* v___y_879_, lean_object* v___x_880_, lean_object* v_a_881_, lean_object* v_b_882_){
_start:
{
uint8_t v_b_boxed_883_; uint8_t v_res_884_; lean_object* v_r_885_; 
v_b_boxed_883_ = lean_unbox(v_b_882_);
v_res_884_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1___redArg(v_fst_878_, v___y_879_, v___x_880_, v_a_881_, v_b_boxed_883_);
lean_dec(v___x_880_);
lean_dec_ref(v___y_879_);
lean_dec(v_fst_878_);
v_r_885_ = lean_box(v_res_884_);
return v_r_885_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2___redArg(uint8_t v___x_886_, lean_object* v___y_887_, lean_object* v___x_888_, lean_object* v___x_889_, lean_object* v_a_890_, uint8_t v_b_891_){
_start:
{
uint8_t v___y_893_; lean_object* v_it_894_; lean_object* v_startInclusive_895_; lean_object* v_endExclusive_896_; uint8_t v___y_901_; 
if (v___x_886_ == 0)
{
uint8_t v___x_927_; 
v___x_927_ = 1;
v___y_901_ = v___x_927_;
goto v___jp_900_;
}
else
{
uint8_t v___x_928_; 
v___x_928_ = 0;
v___y_901_ = v___x_928_;
goto v___jp_900_;
}
v___jp_892_:
{
lean_object* v___x_897_; uint8_t v___x_898_; 
v___x_897_ = lean_string_utf8_extract_fast(v___y_887_, v_startInclusive_895_, v_endExclusive_896_);
lean_dec(v_endExclusive_896_);
lean_dec(v_startInclusive_895_);
v___x_898_ = l_Std_Http_URI_isValidDomainLabel(v___x_897_);
if (v___x_898_ == 0)
{
lean_dec(v_it_894_);
lean_dec(v___x_889_);
return v___x_898_;
}
else
{
v_a_890_ = v_it_894_;
v_b_891_ = v___y_893_;
goto _start;
}
}
v___jp_900_:
{
if (lean_obj_tag(v_a_890_) == 0)
{
lean_object* v_currPos_902_; lean_object* v_searcher_903_; lean_object* v___x_905_; uint8_t v_isShared_906_; uint8_t v_isSharedCheck_926_; 
v_currPos_902_ = lean_ctor_get(v_a_890_, 0);
v_searcher_903_ = lean_ctor_get(v_a_890_, 1);
v_isSharedCheck_926_ = !lean_is_exclusive(v_a_890_);
if (v_isSharedCheck_926_ == 0)
{
v___x_905_ = v_a_890_;
v_isShared_906_ = v_isSharedCheck_926_;
goto v_resetjp_904_;
}
else
{
lean_inc(v_searcher_903_);
lean_inc(v_currPos_902_);
lean_dec(v_a_890_);
v___x_905_ = lean_box(0);
v_isShared_906_ = v_isSharedCheck_926_;
goto v_resetjp_904_;
}
v_resetjp_904_:
{
uint8_t v_decide_907_; 
v_decide_907_ = lean_nat_dec_eq(v_searcher_903_, v___x_889_);
if (v_decide_907_ == 0)
{
uint32_t v___x_908_; uint32_t v___x_909_; uint8_t v___x_910_; 
v___x_908_ = 46;
v___x_909_ = lean_string_utf8_get_fast(v___y_887_, v_searcher_903_);
v___x_910_ = lean_uint32_dec_eq(v___x_909_, v___x_908_);
if (v___x_910_ == 0)
{
lean_object* v___x_911_; lean_object* v___x_913_; 
v___x_911_ = lean_string_utf8_next_fast(v___y_887_, v_searcher_903_);
lean_dec(v_searcher_903_);
if (v_isShared_906_ == 0)
{
lean_ctor_set(v___x_905_, 1, v___x_911_);
v___x_913_ = v___x_905_;
goto v_reusejp_912_;
}
else
{
lean_object* v_reuseFailAlloc_915_; 
v_reuseFailAlloc_915_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_915_, 0, v_currPos_902_);
lean_ctor_set(v_reuseFailAlloc_915_, 1, v___x_911_);
v___x_913_ = v_reuseFailAlloc_915_;
goto v_reusejp_912_;
}
v_reusejp_912_:
{
v_a_890_ = v___x_913_;
goto _start;
}
}
else
{
lean_object* v___x_916_; lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v_slice_919_; lean_object* v_nextIt_921_; 
v___x_916_ = lean_string_utf8_next_fast(v___y_887_, v_searcher_903_);
v___x_917_ = lean_nat_sub(v___x_916_, v_searcher_903_);
v___x_918_ = lean_nat_add(v_searcher_903_, v___x_917_);
lean_dec(v___x_917_);
v_slice_919_ = l_String_Slice_subslice_x21(v___x_888_, v_currPos_902_, v_searcher_903_);
lean_inc(v___x_918_);
if (v_isShared_906_ == 0)
{
lean_ctor_set(v___x_905_, 1, v___x_918_);
lean_ctor_set(v___x_905_, 0, v___x_918_);
v_nextIt_921_ = v___x_905_;
goto v_reusejp_920_;
}
else
{
lean_object* v_reuseFailAlloc_924_; 
v_reuseFailAlloc_924_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_924_, 0, v___x_918_);
lean_ctor_set(v_reuseFailAlloc_924_, 1, v___x_918_);
v_nextIt_921_ = v_reuseFailAlloc_924_;
goto v_reusejp_920_;
}
v_reusejp_920_:
{
lean_object* v_startInclusive_922_; lean_object* v_endExclusive_923_; 
v_startInclusive_922_ = lean_ctor_get(v_slice_919_, 0);
lean_inc(v_startInclusive_922_);
v_endExclusive_923_ = lean_ctor_get(v_slice_919_, 1);
lean_inc(v_endExclusive_923_);
lean_dec_ref(v_slice_919_);
v___y_893_ = v___y_901_;
v_it_894_ = v_nextIt_921_;
v_startInclusive_895_ = v_startInclusive_922_;
v_endExclusive_896_ = v_endExclusive_923_;
goto v___jp_892_;
}
}
}
else
{
lean_object* v___x_925_; 
lean_del_object(v___x_905_);
lean_dec(v_searcher_903_);
v___x_925_ = lean_box(1);
lean_inc(v___x_889_);
v___y_893_ = v___y_901_;
v_it_894_ = v___x_925_;
v_startInclusive_895_ = v_currPos_902_;
v_endExclusive_896_ = v___x_889_;
goto v___jp_892_;
}
}
}
else
{
lean_dec(v___x_889_);
return v_b_891_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2___redArg___boxed(lean_object* v___x_929_, lean_object* v___y_930_, lean_object* v___x_931_, lean_object* v___x_932_, lean_object* v_a_933_, lean_object* v_b_934_){
_start:
{
uint8_t v___x_13165__boxed_935_; uint8_t v_b_boxed_936_; uint8_t v_res_937_; lean_object* v_r_938_; 
v___x_13165__boxed_935_ = lean_unbox(v___x_929_);
v_b_boxed_936_ = lean_unbox(v_b_934_);
v_res_937_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2___redArg(v___x_13165__boxed_935_, v___y_930_, v___x_931_, v___x_932_, v_a_933_, v_b_boxed_936_);
lean_dec_ref(v___x_931_);
lean_dec_ref(v___y_930_);
v_r_938_ = lean_box(v_res_937_);
return v_r_938_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__4___usize(lean_object* v_a_939_, size_t v_i_940_){
_start:
{
lean_object* v_i_941_; size_t v___x_942_; uint8_t v___x_943_; 
v_i_941_ = lean_usize_to_nat(v_i_940_);
v___x_942_ = lean_sarray_size(v_a_939_);
v___x_943_ = lean_usize_dec_lt(v_i_940_, v___x_942_);
if (v___x_943_ == 0)
{
lean_object* v___x_944_; 
lean_dec(v_i_941_);
v___x_944_ = lean_box(0);
return v___x_944_;
}
else
{
uint8_t v___x_945_; uint8_t v___x_946_; uint8_t v___x_947_; 
v___x_945_ = lean_byte_array_uget(v_a_939_, v_i_940_);
v___x_946_ = 37;
v___x_947_ = lean_uint8_dec_eq(v___x_945_, v___x_946_);
if (v___x_947_ == 0)
{
size_t v___x_948_; size_t v___x_949_; 
lean_dec(v_i_941_);
v___x_948_ = ((size_t)1ULL);
v___x_949_ = lean_usize_add(v_i_940_, v___x_948_);
v_i_940_ = v___x_949_;
goto _start;
}
else
{
lean_object* v___x_951_; 
v___x_951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_951_, 0, v_i_941_);
return v___x_951_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__4(lean_object* v_a_952_, lean_object* v_i_953_){
_start:
{
uint8_t v___x_954_; 
v___x_954_ = lean_is_scalar(v_i_953_);
if (v___x_954_ == 0)
{
lean_object* v___x_955_; uint8_t v___x_956_; 
v___x_955_ = lean_byte_array_size(v_a_952_);
v___x_956_ = lean_nat_dec_lt(v_i_953_, v___x_955_);
if (v___x_956_ == 0)
{
lean_object* v___x_957_; 
lean_dec(v_i_953_);
v___x_957_ = lean_box(0);
return v___x_957_;
}
else
{
uint8_t v___x_958_; uint8_t v___x_959_; uint8_t v___x_960_; 
v___x_958_ = lean_byte_array_fget(v_a_952_, v_i_953_);
v___x_959_ = 37;
v___x_960_ = lean_uint8_dec_eq(v___x_958_, v___x_959_);
if (v___x_960_ == 0)
{
lean_object* v___x_961_; lean_object* v___x_962_; 
v___x_961_ = lean_unsigned_to_nat(1u);
v___x_962_ = lean_nat_add(v_i_953_, v___x_961_);
lean_dec(v_i_953_);
v_i_953_ = v___x_962_;
goto _start;
}
else
{
lean_object* v___x_964_; 
v___x_964_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_964_, 0, v_i_953_);
return v___x_964_;
}
}
}
else
{
size_t v___x_965_; lean_object* v___x_966_; 
v___x_965_ = lean_usize_of_nat(v_i_953_);
lean_dec(v_i_953_);
v___x_966_ = l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__4___usize(v_a_952_, v___x_965_);
return v___x_966_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__4___usize___boxed(lean_object* v_a_967_, lean_object* v_i_968_){
_start:
{
size_t v_i_boxed_969_; lean_object* v_res_970_; 
v_i_boxed_969_ = lean_unbox_usize(v_i_968_);
lean_dec(v_i_968_);
v_res_970_ = l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__4___usize(v_a_967_, v_i_boxed_969_);
lean_dec_ref(v_a_967_);
return v_res_970_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__4___boxed(lean_object* v_a_971_, lean_object* v_i_972_){
_start:
{
lean_object* v_res_973_; 
v_res_973_ = l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__4(v_a_971_, v_i_972_);
lean_dec_ref(v_a_971_);
return v_res_973_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost(lean_object* v_config_984_, lean_object* v_a_985_){
_start:
{
lean_object* v_array_986_; lean_object* v_idx_987_; lean_object* v___y_989_; lean_object* v___y_993_; lean_object* v___y_994_; lean_object* v___y_1000_; uint8_t v___y_1001_; uint8_t v___y_1002_; lean_object* v___y_1003_; lean_object* v___y_1004_; lean_object* v___y_1005_; lean_object* v___y_1006_; lean_object* v___y_1020_; uint8_t v___y_1021_; lean_object* v___y_1022_; lean_object* v___y_1023_; lean_object* v___y_1024_; lean_object* v___y_1025_; lean_object* v___y_1026_; uint8_t v___y_1038_; lean_object* v___y_1039_; lean_object* v___y_1040_; lean_object* v___y_1041_; lean_object* v___y_1042_; uint8_t v___y_1051_; lean_object* v___y_1052_; lean_object* v___y_1053_; lean_object* v___y_1054_; lean_object* v___y_1055_; uint32_t v___y_1056_; uint8_t v___y_1072_; lean_object* v___y_1073_; lean_object* v___y_1074_; lean_object* v___y_1075_; lean_object* v___y_1076_; lean_object* v___y_1077_; lean_object* v___y_1078_; uint8_t v___y_1094_; lean_object* v___y_1095_; lean_object* v___y_1096_; lean_object* v___y_1097_; lean_object* v___y_1098_; lean_object* v___y_1099_; uint8_t v___y_1102_; lean_object* v___y_1103_; lean_object* v___y_1104_; lean_object* v___y_1105_; lean_object* v___y_1106_; lean_object* v___y_1107_; lean_object* v_val_1108_; lean_object* v___f_1114_; uint8_t v___y_1116_; lean_object* v___y_1117_; lean_object* v___y_1118_; lean_object* v___y_1119_; lean_object* v___y_1120_; lean_object* v___y_1121_; lean_object* v___y_1122_; lean_object* v_lower_1123_; lean_object* v_upper_1124_; lean_object* v___y_1135_; uint8_t v___y_1136_; lean_object* v___y_1137_; lean_object* v___y_1138_; lean_object* v___y_1139_; lean_object* v___y_1140_; lean_object* v___y_1141_; lean_object* v___y_1142_; lean_object* v___y_1143_; lean_object* v___y_1144_; lean_object* v_pos_1147_; lean_object* v___x_1167_; uint8_t v___x_1168_; 
v_array_986_ = lean_ctor_get(v_a_985_, 0);
v_idx_987_ = lean_ctor_get(v_a_985_, 1);
v___f_1114_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__5));
v___x_1167_ = lean_byte_array_size(v_array_986_);
v___x_1168_ = lean_nat_dec_lt(v_idx_987_, v___x_1167_);
if (v___x_1168_ == 0)
{
v_pos_1147_ = v_a_985_;
goto v___jp_1146_;
}
else
{
uint8_t v___x_1169_; uint8_t v___x_1170_; uint8_t v___x_1171_; 
v___x_1169_ = lean_byte_array_fget(v_array_986_, v_idx_987_);
v___x_1170_ = 91;
v___x_1171_ = lean_uint8_dec_eq(v___x_1169_, v___x_1170_);
if (v___x_1171_ == 0)
{
v_pos_1147_ = v_a_985_;
goto v___jp_1146_;
}
else
{
lean_object* v___x_1172_; 
lean_dec_ref(v_config_984_);
v___x_1172_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6(v_a_985_);
if (lean_obj_tag(v___x_1172_) == 0)
{
lean_object* v_pos_1173_; lean_object* v_res_1174_; lean_object* v___x_1176_; uint8_t v_isShared_1177_; uint8_t v_isSharedCheck_1182_; 
v_pos_1173_ = lean_ctor_get(v___x_1172_, 0);
v_res_1174_ = lean_ctor_get(v___x_1172_, 1);
v_isSharedCheck_1182_ = !lean_is_exclusive(v___x_1172_);
if (v_isSharedCheck_1182_ == 0)
{
v___x_1176_ = v___x_1172_;
v_isShared_1177_ = v_isSharedCheck_1182_;
goto v_resetjp_1175_;
}
else
{
lean_inc(v_res_1174_);
lean_inc(v_pos_1173_);
lean_dec(v___x_1172_);
v___x_1176_ = lean_box(0);
v_isShared_1177_ = v_isSharedCheck_1182_;
goto v_resetjp_1175_;
}
v_resetjp_1175_:
{
lean_object* v___x_1178_; lean_object* v___x_1180_; 
v___x_1178_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1178_, 0, v_res_1174_);
if (v_isShared_1177_ == 0)
{
lean_ctor_set(v___x_1176_, 1, v___x_1178_);
v___x_1180_ = v___x_1176_;
goto v_reusejp_1179_;
}
else
{
lean_object* v_reuseFailAlloc_1181_; 
v_reuseFailAlloc_1181_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1181_, 0, v_pos_1173_);
lean_ctor_set(v_reuseFailAlloc_1181_, 1, v___x_1178_);
v___x_1180_ = v_reuseFailAlloc_1181_;
goto v_reusejp_1179_;
}
v_reusejp_1179_:
{
return v___x_1180_;
}
}
}
else
{
lean_object* v_pos_1183_; lean_object* v_err_1184_; lean_object* v___x_1186_; uint8_t v_isShared_1187_; uint8_t v_isSharedCheck_1191_; 
v_pos_1183_ = lean_ctor_get(v___x_1172_, 0);
v_err_1184_ = lean_ctor_get(v___x_1172_, 1);
v_isSharedCheck_1191_ = !lean_is_exclusive(v___x_1172_);
if (v_isSharedCheck_1191_ == 0)
{
v___x_1186_ = v___x_1172_;
v_isShared_1187_ = v_isSharedCheck_1191_;
goto v_resetjp_1185_;
}
else
{
lean_inc(v_err_1184_);
lean_inc(v_pos_1183_);
lean_dec(v___x_1172_);
v___x_1186_ = lean_box(0);
v_isShared_1187_ = v_isSharedCheck_1191_;
goto v_resetjp_1185_;
}
v_resetjp_1185_:
{
lean_object* v___x_1189_; 
if (v_isShared_1187_ == 0)
{
v___x_1189_ = v___x_1186_;
goto v_reusejp_1188_;
}
else
{
lean_object* v_reuseFailAlloc_1190_; 
v_reuseFailAlloc_1190_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1190_, 0, v_pos_1183_);
lean_ctor_set(v_reuseFailAlloc_1190_, 1, v_err_1184_);
v___x_1189_ = v_reuseFailAlloc_1190_;
goto v_reusejp_1188_;
}
v_reusejp_1188_:
{
return v___x_1189_;
}
}
}
}
}
v___jp_988_:
{
lean_object* v___x_990_; lean_object* v___x_991_; 
v___x_990_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__1));
v___x_991_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_991_, 0, v___y_989_);
lean_ctor_set(v___x_991_, 1, v___x_990_);
return v___x_991_;
}
v___jp_992_:
{
lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; 
v___x_995_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__2));
v___x_996_ = lean_string_append(v___x_995_, v___y_993_);
lean_dec_ref(v___y_993_);
v___x_997_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_997_, 0, v___x_996_);
v___x_998_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_998_, 0, v___y_994_);
lean_ctor_set(v___x_998_, 1, v___x_997_);
return v___x_998_;
}
v___jp_999_:
{
lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; uint8_t v___x_1010_; 
v___x_1007_ = lean_string_utf8_byte_size(v___y_1006_);
lean_inc(v___y_1004_);
lean_inc_ref(v___y_1006_);
v___x_1008_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1008_, 0, v___y_1006_);
lean_ctor_set(v___x_1008_, 1, v___y_1004_);
lean_ctor_set(v___x_1008_, 2, v___x_1007_);
v___x_1009_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0);
v___x_1010_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2___redArg(v___y_1001_, v___y_1006_, v___x_1008_, v___x_1007_, v___x_1009_, v___y_1002_);
lean_dec_ref_known(v___x_1008_, 3);
lean_dec_ref(v___y_1006_);
if (v___x_1010_ == 0)
{
lean_dec(v___y_1004_);
lean_dec_ref(v___y_1000_);
v___y_993_ = v___y_1003_;
v___y_994_ = v___y_1005_;
goto v___jp_992_;
}
else
{
uint8_t v___x_1011_; 
lean_inc_ref(v___y_1000_);
v___x_1011_ = l_Std_Http_URI_endsInNumber(v___y_1000_);
if (v___x_1011_ == 0)
{
lean_object* v___x_1012_; lean_object* v___x_1013_; uint8_t v___x_1014_; 
v___x_1012_ = lean_string_length(v___y_1000_);
v___x_1013_ = lean_unsigned_to_nat(255u);
v___x_1014_ = lean_nat_dec_le(v___x_1012_, v___x_1013_);
if (v___x_1014_ == 0)
{
lean_dec(v___y_1004_);
lean_dec_ref(v___y_1000_);
v___y_993_ = v___y_1003_;
v___y_994_ = v___y_1005_;
goto v___jp_992_;
}
else
{
lean_object* v___x_1015_; uint8_t v___x_1016_; 
v___x_1015_ = lean_string_utf8_byte_size(v___y_1000_);
v___x_1016_ = lean_nat_dec_eq(v___x_1015_, v___y_1004_);
lean_dec(v___y_1004_);
if (v___x_1016_ == 0)
{
lean_object* v___x_1017_; lean_object* v___x_1018_; 
lean_dec_ref(v___y_1003_);
v___x_1017_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1017_, 0, v___y_1000_);
v___x_1018_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1018_, 0, v___y_1005_);
lean_ctor_set(v___x_1018_, 1, v___x_1017_);
return v___x_1018_;
}
else
{
lean_dec_ref(v___y_1000_);
v___y_993_ = v___y_1003_;
v___y_994_ = v___y_1005_;
goto v___jp_992_;
}
}
}
else
{
lean_dec(v___y_1004_);
lean_dec_ref(v___y_1000_);
v___y_993_ = v___y_1003_;
v___y_994_ = v___y_1005_;
goto v___jp_992_;
}
}
}
v___jp_1019_:
{
lean_object* v___x_1027_; lean_object* v___x_1028_; uint8_t v___x_1029_; 
v___x_1027_ = lean_string_utf8_byte_size(v___y_1026_);
v___x_1028_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___closed__0);
v___x_1029_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1___redArg(v___y_1025_, v___y_1026_, v___x_1027_, v___x_1028_, v___y_1021_);
lean_dec_ref(v___y_1026_);
lean_dec(v___y_1025_);
if (v___x_1029_ == 0)
{
uint8_t v___x_1030_; lean_object* v___x_1031_; 
v___x_1030_ = 1;
lean_inc_ref(v___y_1020_);
v___x_1031_ = l_String_dropSuffix_x3f___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__3___redArg(v___y_1020_);
if (lean_obj_tag(v___x_1031_) == 0)
{
lean_inc_ref(v___y_1020_);
v___y_1000_ = v___y_1020_;
v___y_1001_ = v___x_1029_;
v___y_1002_ = v___x_1030_;
v___y_1003_ = v___y_1022_;
v___y_1004_ = v___y_1023_;
v___y_1005_ = v___y_1024_;
v___y_1006_ = v___y_1020_;
goto v___jp_999_;
}
else
{
lean_object* v_val_1032_; lean_object* v_str_1033_; lean_object* v_endExclusive_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; 
v_val_1032_ = lean_ctor_get(v___x_1031_, 0);
lean_inc(v_val_1032_);
lean_dec_ref_known(v___x_1031_, 1);
v_str_1033_ = lean_ctor_get(v_val_1032_, 0);
lean_inc_ref(v_str_1033_);
v_endExclusive_1034_ = lean_ctor_get(v_val_1032_, 2);
lean_inc(v_endExclusive_1034_);
lean_dec(v_val_1032_);
v___x_1035_ = lean_unsigned_to_nat(0u);
v___x_1036_ = lean_string_utf8_extract_fast(v_str_1033_, v___x_1035_, v_endExclusive_1034_);
lean_dec(v_endExclusive_1034_);
lean_dec_ref(v_str_1033_);
v___y_1000_ = v___y_1020_;
v___y_1001_ = v___x_1029_;
v___y_1002_ = v___x_1030_;
v___y_1003_ = v___y_1022_;
v___y_1004_ = v___y_1023_;
v___y_1005_ = v___y_1024_;
v___y_1006_ = v___x_1036_;
goto v___jp_999_;
}
}
else
{
lean_dec(v___y_1023_);
lean_dec_ref(v___y_1020_);
v___y_993_ = v___y_1022_;
v___y_994_ = v___y_1024_;
goto v___jp_992_;
}
}
v___jp_1037_:
{
lean_object* v___x_1043_; lean_object* v___x_1044_; 
lean_inc(v___y_1040_);
lean_inc_ref(v___y_1039_);
v___x_1043_ = l_String_mapAux___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme_spec__0(v___y_1039_, v___y_1040_);
lean_inc_ref(v___x_1043_);
v___x_1044_ = l_String_dropSuffix_x3f___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__3___redArg(v___x_1043_);
if (lean_obj_tag(v___x_1044_) == 0)
{
lean_inc_ref(v___x_1043_);
v___y_1020_ = v___x_1043_;
v___y_1021_ = v___y_1038_;
v___y_1022_ = v___y_1039_;
v___y_1023_ = v___y_1040_;
v___y_1024_ = v___y_1042_;
v___y_1025_ = v___y_1041_;
v___y_1026_ = v___x_1043_;
goto v___jp_1019_;
}
else
{
lean_object* v_val_1045_; lean_object* v_str_1046_; lean_object* v_endExclusive_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; 
v_val_1045_ = lean_ctor_get(v___x_1044_, 0);
lean_inc(v_val_1045_);
lean_dec_ref_known(v___x_1044_, 1);
v_str_1046_ = lean_ctor_get(v_val_1045_, 0);
lean_inc_ref(v_str_1046_);
v_endExclusive_1047_ = lean_ctor_get(v_val_1045_, 2);
lean_inc(v_endExclusive_1047_);
lean_dec(v_val_1045_);
v___x_1048_ = lean_unsigned_to_nat(0u);
v___x_1049_ = lean_string_utf8_extract_fast(v_str_1046_, v___x_1048_, v_endExclusive_1047_);
lean_dec(v_endExclusive_1047_);
lean_dec_ref(v_str_1046_);
v___y_1020_ = v___x_1043_;
v___y_1021_ = v___y_1038_;
v___y_1022_ = v___y_1039_;
v___y_1023_ = v___y_1040_;
v___y_1024_ = v___y_1042_;
v___y_1025_ = v___y_1041_;
v___y_1026_ = v___x_1049_;
goto v___jp_1019_;
}
}
v___jp_1050_:
{
uint32_t v___x_1057_; uint8_t v___x_1058_; 
v___x_1057_ = 48;
v___x_1058_ = lean_uint32_dec_le(v___x_1057_, v___y_1056_);
if (v___x_1058_ == 0)
{
v___y_1038_ = v___y_1051_;
v___y_1039_ = v___y_1052_;
v___y_1040_ = v___y_1053_;
v___y_1041_ = v___y_1055_;
v___y_1042_ = v___y_1054_;
goto v___jp_1037_;
}
else
{
uint32_t v___x_1059_; uint8_t v___x_1060_; 
v___x_1059_ = 57;
v___x_1060_ = lean_uint32_dec_le(v___y_1056_, v___x_1059_);
if (v___x_1060_ == 0)
{
v___y_1038_ = v___y_1051_;
v___y_1039_ = v___y_1052_;
v___y_1040_ = v___y_1053_;
v___y_1041_ = v___y_1055_;
v___y_1042_ = v___y_1054_;
goto v___jp_1037_;
}
else
{
lean_object* v___x_1061_; 
v___x_1061_ = lean_uv_pton_v4(v___y_1052_);
if (lean_obj_tag(v___x_1061_) == 1)
{
lean_object* v_val_1062_; lean_object* v___x_1064_; uint8_t v_isShared_1065_; uint8_t v_isSharedCheck_1070_; 
lean_dec(v___y_1055_);
lean_dec(v___y_1053_);
lean_dec_ref(v___y_1052_);
v_val_1062_ = lean_ctor_get(v___x_1061_, 0);
v_isSharedCheck_1070_ = !lean_is_exclusive(v___x_1061_);
if (v_isSharedCheck_1070_ == 0)
{
v___x_1064_ = v___x_1061_;
v_isShared_1065_ = v_isSharedCheck_1070_;
goto v_resetjp_1063_;
}
else
{
lean_inc(v_val_1062_);
lean_dec(v___x_1061_);
v___x_1064_ = lean_box(0);
v_isShared_1065_ = v_isSharedCheck_1070_;
goto v_resetjp_1063_;
}
v_resetjp_1063_:
{
lean_object* v___x_1067_; 
if (v_isShared_1065_ == 0)
{
v___x_1067_ = v___x_1064_;
goto v_reusejp_1066_;
}
else
{
lean_object* v_reuseFailAlloc_1069_; 
v_reuseFailAlloc_1069_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1069_, 0, v_val_1062_);
v___x_1067_ = v_reuseFailAlloc_1069_;
goto v_reusejp_1066_;
}
v_reusejp_1066_:
{
lean_object* v___x_1068_; 
v___x_1068_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1068_, 0, v___y_1054_);
lean_ctor_set(v___x_1068_, 1, v___x_1067_);
return v___x_1068_;
}
}
}
else
{
lean_dec(v___x_1061_);
v___y_1038_ = v___y_1051_;
v___y_1039_ = v___y_1052_;
v___y_1040_ = v___y_1053_;
v___y_1041_ = v___y_1055_;
v___y_1042_ = v___y_1054_;
goto v___jp_1037_;
}
}
}
}
v___jp_1071_:
{
uint8_t v___x_1079_; 
v___x_1079_ = lean_nat_dec_lt(v___y_1075_, v___y_1078_);
lean_dec(v___y_1078_);
if (v___x_1079_ == 0)
{
lean_object* v___x_1080_; lean_object* v___x_1081_; lean_object* v___x_1082_; 
lean_dec(v___y_1075_);
v___x_1080_ = lean_string_utf8_byte_size(v___y_1073_);
lean_inc(v___y_1074_);
lean_inc_ref(v___y_1073_);
v___x_1081_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1081_, 0, v___y_1073_);
lean_ctor_set(v___x_1081_, 1, v___y_1074_);
lean_ctor_set(v___x_1081_, 2, v___x_1080_);
v___x_1082_ = l_String_Slice_Pos_get_x3f(v___x_1081_, v___y_1074_);
lean_dec_ref_known(v___x_1081_, 3);
if (lean_obj_tag(v___x_1082_) == 0)
{
uint32_t v___x_1083_; 
v___x_1083_ = 65;
v___y_1051_ = v___y_1072_;
v___y_1052_ = v___y_1073_;
v___y_1053_ = v___y_1074_;
v___y_1054_ = v___y_1076_;
v___y_1055_ = v___y_1077_;
v___y_1056_ = v___x_1083_;
goto v___jp_1050_;
}
else
{
lean_object* v_val_1084_; uint32_t v___x_1085_; 
v_val_1084_ = lean_ctor_get(v___x_1082_, 0);
lean_inc(v_val_1084_);
lean_dec_ref_known(v___x_1082_, 1);
v___x_1085_ = lean_unbox_uint32(v_val_1084_);
lean_dec(v_val_1084_);
v___y_1051_ = v___y_1072_;
v___y_1052_ = v___y_1073_;
v___y_1053_ = v___y_1074_;
v___y_1054_ = v___y_1076_;
v___y_1055_ = v___y_1077_;
v___y_1056_ = v___x_1085_;
goto v___jp_1050_;
}
}
else
{
lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; 
lean_dec(v___y_1077_);
lean_dec(v___y_1074_);
lean_dec_ref(v___y_1073_);
v___x_1086_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__3));
v___x_1087_ = l_Nat_reprFast(v___y_1075_);
v___x_1088_ = lean_string_append(v___x_1086_, v___x_1087_);
lean_dec_ref(v___x_1087_);
v___x_1089_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__4));
v___x_1090_ = lean_string_append(v___x_1088_, v___x_1089_);
v___x_1091_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1091_, 0, v___x_1090_);
v___x_1092_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1092_, 0, v___y_1076_);
lean_ctor_set(v___x_1092_, 1, v___x_1091_);
return v___x_1092_;
}
}
v___jp_1093_:
{
lean_object* v___x_1100_; 
v___x_1100_ = lean_string_utf8_byte_size(v___y_1095_);
v___y_1072_ = v___y_1094_;
v___y_1073_ = v___y_1095_;
v___y_1074_ = v___y_1096_;
v___y_1075_ = v___y_1097_;
v___y_1076_ = v___y_1098_;
v___y_1077_ = v___y_1099_;
v___y_1078_ = v___x_1100_;
goto v___jp_1071_;
}
v___jp_1101_:
{
lean_object* v___x_1109_; uint8_t v___x_1110_; 
v___x_1109_ = lean_string_utf8_byte_size(v_val_1108_);
v___x_1110_ = lean_nat_dec_le(v___y_1104_, v___x_1109_);
if (v___x_1110_ == 0)
{
v___y_1094_ = v___y_1102_;
v___y_1095_ = v_val_1108_;
v___y_1096_ = v___y_1103_;
v___y_1097_ = v___y_1105_;
v___y_1098_ = v___y_1106_;
v___y_1099_ = v___y_1107_;
goto v___jp_1093_;
}
else
{
lean_object* v___x_1111_; lean_object* v___x_1112_; uint8_t v___x_1113_; 
v___x_1111_ = ((lean_object*)(l_String_dropSuffix_x3f___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__3___redArg___closed__0));
v___x_1112_ = lean_nat_sub(v___x_1109_, v___y_1104_);
v___x_1113_ = lean_string_memcmp(v_val_1108_, v___x_1111_, v___x_1112_, v___y_1103_, v___y_1104_);
if (v___x_1113_ == 0)
{
lean_dec(v___x_1112_);
v___y_1094_ = v___y_1102_;
v___y_1095_ = v_val_1108_;
v___y_1096_ = v___y_1103_;
v___y_1097_ = v___y_1105_;
v___y_1098_ = v___y_1106_;
v___y_1099_ = v___y_1107_;
goto v___jp_1093_;
}
else
{
v___y_1072_ = v___y_1102_;
v___y_1073_ = v_val_1108_;
v___y_1074_ = v___y_1103_;
v___y_1075_ = v___y_1105_;
v___y_1076_ = v___y_1106_;
v___y_1077_ = v___y_1107_;
v___y_1078_ = v___x_1112_;
goto v___jp_1071_;
}
}
}
v___jp_1115_:
{
lean_object* v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; 
v___x_1125_ = l_ByteArray_toByteSlice(v___y_1120_, v_lower_1123_, v_upper_1124_);
v___x_1126_ = l_ByteSlice_toByteArray(v___x_1125_);
lean_inc(v___y_1117_);
v___x_1127_ = l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__4(v___x_1126_, v___y_1117_);
if (lean_obj_tag(v___x_1127_) == 0)
{
uint8_t v___x_1128_; 
v___x_1128_ = lean_string_validate_utf8(v___x_1126_);
if (v___x_1128_ == 0)
{
lean_dec_ref(v___x_1126_);
lean_dec(v___y_1122_);
lean_dec(v___y_1118_);
lean_dec(v___y_1117_);
v___y_989_ = v___y_1121_;
goto v___jp_988_;
}
else
{
lean_object* v___x_1129_; 
v___x_1129_ = lean_string_from_utf8_unchecked(v___x_1126_);
v___y_1102_ = v___y_1116_;
v___y_1103_ = v___y_1117_;
v___y_1104_ = v___y_1119_;
v___y_1105_ = v___y_1118_;
v___y_1106_ = v___y_1121_;
v___y_1107_ = v___y_1122_;
v_val_1108_ = v___x_1129_;
goto v___jp_1101_;
}
}
else
{
lean_object* v___x_1130_; 
lean_dec_ref_known(v___x_1127_, 1);
v___x_1130_ = l_Std_Http_URI_EncodedString_ofByteArray_x3f(v___f_1114_, v___x_1126_);
if (lean_obj_tag(v___x_1130_) == 0)
{
lean_dec(v___y_1122_);
lean_dec(v___y_1118_);
lean_dec(v___y_1117_);
v___y_989_ = v___y_1121_;
goto v___jp_988_;
}
else
{
lean_object* v_val_1131_; lean_object* v___x_1132_; 
v_val_1131_ = lean_ctor_get(v___x_1130_, 0);
lean_inc(v_val_1131_);
lean_dec_ref_known(v___x_1130_, 1);
v___x_1132_ = l_Std_Http_URI_EncodedString_decode___redArg(v_val_1131_);
lean_dec(v_val_1131_);
if (lean_obj_tag(v___x_1132_) == 1)
{
lean_object* v_val_1133_; 
v_val_1133_ = lean_ctor_get(v___x_1132_, 0);
lean_inc(v_val_1133_);
lean_dec_ref_known(v___x_1132_, 1);
v___y_1102_ = v___y_1116_;
v___y_1103_ = v___y_1117_;
v___y_1104_ = v___y_1119_;
v___y_1105_ = v___y_1118_;
v___y_1106_ = v___y_1121_;
v___y_1107_ = v___y_1122_;
v_val_1108_ = v_val_1133_;
goto v___jp_1101_;
}
else
{
lean_dec(v___x_1132_);
lean_dec(v___y_1122_);
lean_dec(v___y_1118_);
lean_dec(v___y_1117_);
v___y_989_ = v___y_1121_;
goto v___jp_988_;
}
}
}
}
v___jp_1134_:
{
uint8_t v___x_1145_; 
v___x_1145_ = lean_nat_dec_le(v___y_1135_, v___y_1143_);
if (v___x_1145_ == 0)
{
lean_dec(v___y_1135_);
v___y_1116_ = v___y_1136_;
v___y_1117_ = v___y_1137_;
v___y_1118_ = v___y_1139_;
v___y_1119_ = v___y_1138_;
v___y_1120_ = v___y_1140_;
v___y_1121_ = v___y_1141_;
v___y_1122_ = v___y_1142_;
v_lower_1123_ = v___y_1144_;
v_upper_1124_ = v___y_1143_;
goto v___jp_1115_;
}
else
{
lean_dec(v___y_1143_);
v___y_1116_ = v___y_1136_;
v___y_1117_ = v___y_1137_;
v___y_1118_ = v___y_1139_;
v___y_1119_ = v___y_1138_;
v___y_1120_ = v___y_1140_;
v___y_1121_ = v___y_1141_;
v___y_1122_ = v___y_1142_;
v_lower_1123_ = v___y_1144_;
v_upper_1124_ = v___y_1135_;
goto v___jp_1115_;
}
}
v___jp_1146_:
{
lean_object* v_maxHostLength_1148_; uint8_t v___x_1149_; lean_object* v___f_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; lean_struct_o_o_u8 v___x_1156_; lean_object* v_fst_1157_; lean_object* v_fst_1158_; uint8_t v___x_1159_; 
v_maxHostLength_1148_ = lean_ctor_get(v_config_984_, 1);
lean_inc(v_maxHostLength_1148_);
lean_dec_ref(v_config_984_);
v___x_1149_ = 1;
v___f_1150_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__6));
v___x_1151_ = lean_unsigned_to_nat(3u);
v___x_1152_ = lean_unsigned_to_nat(1u);
v___x_1153_ = lean_nat_add(v_maxHostLength_1148_, v___x_1152_);
v___x_1154_ = lean_nat_mul(v___x_1151_, v___x_1153_);
lean_dec(v___x_1153_);
v___x_1155_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_pos_1147_);
v___x_1156_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(v___f_1150_, v___x_1154_, v___x_1155_, v_pos_1147_);
lean_dec(v___x_1154_);
v_fst_1157_ = v___x_1156_.f0;
v_fst_1158_ = v___x_1156_.f1;
v___x_1159_ = lean_nat_dec_eq(v_fst_1157_, v___x_1155_);
if (v___x_1159_ == 0)
{
lean_object* v_array_1160_; lean_object* v_idx_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; uint8_t v___x_1164_; 
v_array_1160_ = lean_ctor_get(v_pos_1147_, 0);
lean_inc_ref(v_array_1160_);
v_idx_1161_ = lean_ctor_get(v_pos_1147_, 1);
lean_inc(v_idx_1161_);
lean_dec_ref(v_pos_1147_);
v___x_1162_ = lean_nat_add(v_idx_1161_, v_fst_1157_);
v___x_1163_ = lean_byte_array_size(v_array_1160_);
v___x_1164_ = lean_nat_dec_le(v_idx_1161_, v___x_1155_);
if (v___x_1164_ == 0)
{
v___y_1135_ = v___x_1162_;
v___y_1136_ = v___x_1149_;
v___y_1137_ = v___x_1155_;
v___y_1138_ = v___x_1152_;
v___y_1139_ = v_maxHostLength_1148_;
v___y_1140_ = v_array_1160_;
v___y_1141_ = v_fst_1158_;
v___y_1142_ = v_fst_1157_;
v___y_1143_ = v___x_1163_;
v___y_1144_ = v_idx_1161_;
goto v___jp_1134_;
}
else
{
lean_dec(v_idx_1161_);
v___y_1135_ = v___x_1162_;
v___y_1136_ = v___x_1149_;
v___y_1137_ = v___x_1155_;
v___y_1138_ = v___x_1152_;
v___y_1139_ = v_maxHostLength_1148_;
v___y_1140_ = v_array_1160_;
v___y_1141_ = v_fst_1158_;
v___y_1142_ = v_fst_1157_;
v___y_1143_ = v___x_1163_;
v___y_1144_ = v___x_1155_;
goto v___jp_1134_;
}
}
else
{
lean_object* v___x_1165_; lean_object* v___x_1166_; 
lean_dec_ref(v_fst_1158_);
lean_dec(v_fst_1157_);
lean_dec(v_maxHostLength_1148_);
v___x_1165_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseIPv6___closed__7));
v___x_1166_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1166_, 0, v_pos_1147_);
lean_ctor_set(v___x_1166_, 1, v___x_1165_);
return v___x_1166_;
}
}
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1(lean_object* v_fst_1192_, lean_object* v___y_1193_, lean_object* v___x_1194_, lean_object* v___x_1195_, lean_object* v_inst_1196_, lean_object* v_R_1197_, lean_object* v_a_1198_, uint8_t v_b_1199_, lean_object* v_c_1200_){
_start:
{
uint8_t v___x_1201_; 
v___x_1201_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1___redArg(v_fst_1192_, v___y_1193_, v___x_1195_, v_a_1198_, v_b_1199_);
return v___x_1201_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1___boxed(lean_object* v_fst_1202_, lean_object* v___y_1203_, lean_object* v___x_1204_, lean_object* v___x_1205_, lean_object* v_inst_1206_, lean_object* v_R_1207_, lean_object* v_a_1208_, lean_object* v_b_1209_, lean_object* v_c_1210_){
_start:
{
uint8_t v_b_boxed_1211_; uint8_t v_res_1212_; lean_object* v_r_1213_; 
v_b_boxed_1211_ = lean_unbox(v_b_1209_);
v_res_1212_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__1(v_fst_1202_, v___y_1203_, v___x_1204_, v___x_1205_, v_inst_1206_, v_R_1207_, v_a_1208_, v_b_boxed_1211_, v_c_1210_);
lean_dec(v___x_1205_);
lean_dec_ref(v___x_1204_);
lean_dec_ref(v___y_1203_);
lean_dec(v_fst_1202_);
v_r_1213_ = lean_box(v_res_1212_);
return v_r_1213_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2(uint8_t v___x_1214_, lean_object* v___y_1215_, lean_object* v___x_1216_, lean_object* v___x_1217_, lean_object* v_inst_1218_, lean_object* v_R_1219_, lean_object* v_a_1220_, uint8_t v_b_1221_, lean_object* v_c_1222_){
_start:
{
uint8_t v___x_1223_; 
v___x_1223_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2___redArg(v___x_1214_, v___y_1215_, v___x_1216_, v___x_1217_, v_a_1220_, v_b_1221_);
return v___x_1223_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2___boxed(lean_object* v___x_1224_, lean_object* v___y_1225_, lean_object* v___x_1226_, lean_object* v___x_1227_, lean_object* v_inst_1228_, lean_object* v_R_1229_, lean_object* v_a_1230_, lean_object* v_b_1231_, lean_object* v_c_1232_){
_start:
{
uint8_t v___x_13764__boxed_1233_; uint8_t v_b_boxed_1234_; uint8_t v_res_1235_; lean_object* v_r_1236_; 
v___x_13764__boxed_1233_ = lean_unbox(v___x_1224_);
v_b_boxed_1234_ = lean_unbox(v_b_1231_);
v_res_1235_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__2(v___x_13764__boxed_1233_, v___y_1225_, v___x_1226_, v___x_1227_, v_inst_1228_, v_R_1229_, v_a_1230_, v_b_boxed_1234_, v_c_1232_);
lean_dec_ref(v___x_1226_);
lean_dec_ref(v___y_1225_);
v_r_1236_ = lean_box(v_res_1235_);
return v_r_1236_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority(lean_object* v_config_1246_, lean_object* v_a_1247_){
_start:
{
lean_object* v___y_1249_; lean_object* v___y_1250_; lean_object* v_port_1251_; lean_object* v___y_1252_; lean_object* v___y_1256_; lean_object* v___y_1260_; lean_object* v___y_1261_; lean_object* v___y_1262_; lean_object* v___y_1265_; lean_object* v___y_1266_; uint8_t v_val_1267_; lean_object* v___y_1268_; lean_object* v___y_1276_; lean_object* v___y_1277_; uint8_t v___y_1278_; lean_object* v_pos_1279_; lean_object* v_array_1280_; lean_object* v_idx_1281_; lean_object* v_res_1282_; lean_object* v___y_1287_; lean_object* v___y_1288_; lean_object* v___y_1289_; lean_object* v___y_1290_; uint8_t v___y_1291_; lean_object* v___y_1292_; lean_object* v___y_1295_; lean_object* v___y_1296_; lean_object* v_pos_1297_; lean_object* v_pos_1300_; lean_object* v_res_1301_; lean_object* v_err_1398_; lean_object* v___x_1403_; 
lean_inc_ref(v_a_1247_);
v___x_1403_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseUserInfo(v_config_1246_, v_a_1247_);
if (lean_obj_tag(v___x_1403_) == 0)
{
lean_object* v_pos_1404_; lean_object* v_res_1405_; lean_object* v_array_1406_; lean_object* v_idx_1407_; lean_object* v___x_1409_; uint8_t v_isShared_1410_; uint8_t v_isSharedCheck_1424_; 
v_pos_1404_ = lean_ctor_get(v___x_1403_, 0);
lean_inc(v_pos_1404_);
v_res_1405_ = lean_ctor_get(v___x_1403_, 1);
lean_inc(v_res_1405_);
lean_dec_ref_known(v___x_1403_, 2);
v_array_1406_ = lean_ctor_get(v_pos_1404_, 0);
v_idx_1407_ = lean_ctor_get(v_pos_1404_, 1);
v_isSharedCheck_1424_ = !lean_is_exclusive(v_pos_1404_);
if (v_isSharedCheck_1424_ == 0)
{
v___x_1409_ = v_pos_1404_;
v_isShared_1410_ = v_isSharedCheck_1424_;
goto v_resetjp_1408_;
}
else
{
lean_inc(v_idx_1407_);
lean_inc(v_array_1406_);
lean_dec(v_pos_1404_);
v___x_1409_ = lean_box(0);
v_isShared_1410_ = v_isSharedCheck_1424_;
goto v_resetjp_1408_;
}
v_resetjp_1408_:
{
lean_object* v___x_1411_; uint8_t v___x_1412_; 
v___x_1411_ = lean_byte_array_size(v_array_1406_);
v___x_1412_ = lean_nat_dec_lt(v_idx_1407_, v___x_1411_);
if (v___x_1412_ == 0)
{
lean_object* v___x_1413_; 
lean_del_object(v___x_1409_);
lean_dec(v_idx_1407_);
lean_dec_ref(v_array_1406_);
lean_dec(v_res_1405_);
v___x_1413_ = lean_box(0);
v_err_1398_ = v___x_1413_;
goto v___jp_1397_;
}
else
{
uint8_t v___x_1414_; uint8_t v_got_1415_; uint8_t v___x_1416_; 
v___x_1414_ = 64;
v_got_1415_ = lean_byte_array_fget(v_array_1406_, v_idx_1407_);
v___x_1416_ = lean_uint8_dec_eq(v_got_1415_, v___x_1414_);
if (v___x_1416_ == 0)
{
lean_object* v___x_1417_; 
lean_del_object(v___x_1409_);
lean_dec(v_idx_1407_);
lean_dec_ref(v_array_1406_);
lean_dec(v_res_1405_);
v___x_1417_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__5));
v_err_1398_ = v___x_1417_;
goto v___jp_1397_;
}
else
{
lean_object* v___x_1418_; lean_object* v___x_1419_; lean_object* v___x_1421_; 
lean_dec_ref(v_a_1247_);
v___x_1418_ = lean_unsigned_to_nat(1u);
v___x_1419_ = lean_nat_add(v_idx_1407_, v___x_1418_);
lean_dec(v_idx_1407_);
if (v_isShared_1410_ == 0)
{
lean_ctor_set(v___x_1409_, 1, v___x_1419_);
v___x_1421_ = v___x_1409_;
goto v_reusejp_1420_;
}
else
{
lean_object* v_reuseFailAlloc_1423_; 
v_reuseFailAlloc_1423_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1423_, 0, v_array_1406_);
lean_ctor_set(v_reuseFailAlloc_1423_, 1, v___x_1419_);
v___x_1421_ = v_reuseFailAlloc_1423_;
goto v_reusejp_1420_;
}
v_reusejp_1420_:
{
lean_object* v___x_1422_; 
v___x_1422_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1422_, 0, v_res_1405_);
v_pos_1300_ = v___x_1421_;
v_res_1301_ = v___x_1422_;
goto v___jp_1299_;
}
}
}
}
}
else
{
lean_object* v_err_1425_; 
v_err_1425_ = lean_ctor_get(v___x_1403_, 1);
lean_inc(v_err_1425_);
lean_dec_ref_known(v___x_1403_, 2);
v_err_1398_ = v_err_1425_;
goto v___jp_1397_;
}
v___jp_1248_:
{
lean_object* v___x_1253_; lean_object* v___x_1254_; 
v___x_1253_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1253_, 0, v___y_1250_);
lean_ctor_set(v___x_1253_, 1, v___y_1249_);
lean_ctor_set(v___x_1253_, 2, v_port_1251_);
v___x_1254_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1254_, 0, v___y_1252_);
lean_ctor_set(v___x_1254_, 1, v___x_1253_);
return v___x_1254_;
}
v___jp_1255_:
{
lean_object* v___x_1257_; lean_object* v___x_1258_; 
v___x_1257_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__1));
v___x_1258_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1258_, 0, v___y_1256_);
lean_ctor_set(v___x_1258_, 1, v___x_1257_);
return v___x_1258_;
}
v___jp_1259_:
{
lean_object* v___x_1263_; 
v___x_1263_ = lean_box(1);
v___y_1249_ = v___y_1260_;
v___y_1250_ = v___y_1262_;
v_port_1251_ = v___x_1263_;
v___y_1252_ = v___y_1261_;
goto v___jp_1248_;
}
v___jp_1264_:
{
uint8_t v___x_1269_; uint8_t v___x_1270_; 
v___x_1269_ = 47;
v___x_1270_ = lean_uint8_dec_eq(v_val_1267_, v___x_1269_);
if (v___x_1270_ == 0)
{
uint8_t v___x_1271_; uint8_t v___x_1272_; 
v___x_1271_ = 63;
v___x_1272_ = lean_uint8_dec_eq(v_val_1267_, v___x_1271_);
if (v___x_1272_ == 0)
{
uint8_t v___x_1273_; uint8_t v___x_1274_; 
v___x_1273_ = 35;
v___x_1274_ = lean_uint8_dec_eq(v_val_1267_, v___x_1273_);
if (v___x_1274_ == 0)
{
lean_dec(v___y_1268_);
lean_dec(v___y_1265_);
v___y_1256_ = v___y_1266_;
goto v___jp_1255_;
}
else
{
v___y_1260_ = v___y_1265_;
v___y_1261_ = v___y_1266_;
v___y_1262_ = v___y_1268_;
goto v___jp_1259_;
}
}
else
{
v___y_1260_ = v___y_1265_;
v___y_1261_ = v___y_1266_;
v___y_1262_ = v___y_1268_;
goto v___jp_1259_;
}
}
else
{
v___y_1260_ = v___y_1265_;
v___y_1261_ = v___y_1266_;
v___y_1262_ = v___y_1268_;
goto v___jp_1259_;
}
}
v___jp_1275_:
{
lean_object* v___x_1283_; uint8_t v___x_1284_; 
v___x_1283_ = lean_byte_array_size(v_array_1280_);
v___x_1284_ = lean_nat_dec_lt(v_idx_1281_, v___x_1283_);
if (v___x_1284_ == 0)
{
lean_dec(v_idx_1281_);
lean_dec_ref(v_array_1280_);
if (v___y_1278_ == 0)
{
lean_dec(v___y_1277_);
lean_dec(v___y_1276_);
v___y_1256_ = v_pos_1279_;
goto v___jp_1255_;
}
else
{
v___y_1260_ = v___y_1276_;
v___y_1261_ = v_pos_1279_;
v___y_1262_ = v___y_1277_;
goto v___jp_1259_;
}
}
else
{
uint8_t v___x_1285_; 
v___x_1285_ = lean_byte_array_fget(v_array_1280_, v_idx_1281_);
lean_dec(v_idx_1281_);
lean_dec_ref(v_array_1280_);
v___y_1265_ = v___y_1276_;
v___y_1266_ = v_pos_1279_;
v_val_1267_ = v___x_1285_;
v___y_1268_ = v___y_1277_;
goto v___jp_1264_;
}
}
v___jp_1286_:
{
lean_object* v___x_1293_; 
v___x_1293_ = lean_box(0);
v___y_1276_ = v___y_1287_;
v___y_1277_ = v___y_1292_;
v___y_1278_ = v___y_1291_;
v_pos_1279_ = v___y_1289_;
v_array_1280_ = v___y_1290_;
v_idx_1281_ = v___y_1288_;
v_res_1282_ = v___x_1293_;
goto v___jp_1275_;
}
v___jp_1294_:
{
lean_object* v___x_1298_; 
v___x_1298_ = lean_box(0);
v___y_1249_ = v___y_1295_;
v___y_1250_ = v___y_1296_;
v_port_1251_ = v___x_1298_;
v___y_1252_ = v_pos_1297_;
goto v___jp_1248_;
}
v___jp_1299_:
{
lean_object* v___x_1302_; 
v___x_1302_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost(v_config_1246_, v_pos_1300_);
if (lean_obj_tag(v___x_1302_) == 0)
{
lean_object* v_pos_1303_; lean_object* v_res_1304_; lean_object* v___x_1306_; uint8_t v_isShared_1307_; uint8_t v_isSharedCheck_1387_; 
v_pos_1303_ = lean_ctor_get(v___x_1302_, 0);
v_res_1304_ = lean_ctor_get(v___x_1302_, 1);
v_isSharedCheck_1387_ = !lean_is_exclusive(v___x_1302_);
if (v_isSharedCheck_1387_ == 0)
{
v___x_1306_ = v___x_1302_;
v_isShared_1307_ = v_isSharedCheck_1387_;
goto v_resetjp_1305_;
}
else
{
lean_inc(v_res_1304_);
lean_inc(v_pos_1303_);
lean_dec(v___x_1302_);
v___x_1306_ = lean_box(0);
v_isShared_1307_ = v_isSharedCheck_1387_;
goto v_resetjp_1305_;
}
v_resetjp_1305_:
{
lean_object* v_array_1308_; lean_object* v_idx_1309_; lean_object* v___x_1310_; uint8_t v___x_1311_; 
v_array_1308_ = lean_ctor_get(v_pos_1303_, 0);
v_idx_1309_ = lean_ctor_get(v_pos_1303_, 1);
v___x_1310_ = lean_byte_array_size(v_array_1308_);
v___x_1311_ = lean_nat_dec_lt(v_idx_1309_, v___x_1310_);
if (v___x_1311_ == 0)
{
lean_del_object(v___x_1306_);
v___y_1295_ = v_res_1304_;
v___y_1296_ = v_res_1301_;
v_pos_1297_ = v_pos_1303_;
goto v___jp_1294_;
}
else
{
uint8_t v___x_1312_; uint8_t v___x_1313_; uint8_t v___x_1314_; 
v___x_1312_ = lean_byte_array_fget(v_array_1308_, v_idx_1309_);
v___x_1313_ = 58;
v___x_1314_ = lean_uint8_dec_eq(v___x_1312_, v___x_1313_);
if (v___x_1314_ == 0)
{
lean_del_object(v___x_1306_);
v___y_1295_ = v_res_1304_;
v___y_1296_ = v_res_1301_;
v_pos_1297_ = v_pos_1303_;
goto v___jp_1294_;
}
else
{
lean_object* v___x_1315_; lean_object* v___x_1316_; uint8_t v___x_1317_; 
v___x_1315_ = lean_unsigned_to_nat(1u);
v___x_1316_ = lean_nat_add(v_idx_1309_, v___x_1315_);
v___x_1317_ = lean_nat_dec_lt(v___x_1316_, v___x_1310_);
if (v___x_1317_ == 0)
{
if (v___x_1311_ == 0)
{
lean_object* v___x_1318_; lean_object* v___x_1320_; 
lean_dec(v___x_1316_);
lean_dec(v_res_1304_);
lean_dec(v_res_1301_);
v___x_1318_ = lean_box(0);
if (v_isShared_1307_ == 0)
{
lean_ctor_set_tag(v___x_1306_, 1);
lean_ctor_set(v___x_1306_, 1, v___x_1318_);
v___x_1320_ = v___x_1306_;
goto v_reusejp_1319_;
}
else
{
lean_object* v_reuseFailAlloc_1321_; 
v_reuseFailAlloc_1321_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1321_, 0, v_pos_1303_);
lean_ctor_set(v_reuseFailAlloc_1321_, 1, v___x_1318_);
v___x_1320_ = v_reuseFailAlloc_1321_;
goto v_reusejp_1319_;
}
v_reusejp_1319_:
{
return v___x_1320_;
}
}
else
{
if (v___x_1314_ == 0)
{
lean_object* v___x_1322_; lean_object* v___x_1324_; 
lean_dec(v___x_1316_);
lean_dec(v_res_1304_);
lean_dec(v_res_1301_);
v___x_1322_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3));
if (v_isShared_1307_ == 0)
{
lean_ctor_set_tag(v___x_1306_, 1);
lean_ctor_set(v___x_1306_, 1, v___x_1322_);
v___x_1324_ = v___x_1306_;
goto v_reusejp_1323_;
}
else
{
lean_object* v_reuseFailAlloc_1325_; 
v_reuseFailAlloc_1325_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1325_, 0, v_pos_1303_);
lean_ctor_set(v_reuseFailAlloc_1325_, 1, v___x_1322_);
v___x_1324_ = v_reuseFailAlloc_1325_;
goto v_reusejp_1323_;
}
v_reusejp_1323_:
{
return v___x_1324_;
}
}
else
{
lean_object* v___x_1327_; uint8_t v_isShared_1328_; uint8_t v_isSharedCheck_1352_; 
lean_inc_ref(v_array_1308_);
lean_del_object(v___x_1306_);
v_isSharedCheck_1352_ = !lean_is_exclusive(v_pos_1303_);
if (v_isSharedCheck_1352_ == 0)
{
lean_object* v_unused_1353_; lean_object* v_unused_1354_; 
v_unused_1353_ = lean_ctor_get(v_pos_1303_, 1);
lean_dec(v_unused_1353_);
v_unused_1354_ = lean_ctor_get(v_pos_1303_, 0);
lean_dec(v_unused_1354_);
v___x_1327_ = v_pos_1303_;
v_isShared_1328_ = v_isSharedCheck_1352_;
goto v_resetjp_1326_;
}
else
{
lean_dec(v_pos_1303_);
v___x_1327_ = lean_box(0);
v_isShared_1328_ = v_isSharedCheck_1352_;
goto v_resetjp_1326_;
}
v_resetjp_1326_:
{
lean_object* v___x_1330_; 
lean_inc(v___x_1316_);
lean_inc_ref(v_array_1308_);
if (v_isShared_1328_ == 0)
{
lean_ctor_set(v___x_1327_, 1, v___x_1316_);
v___x_1330_ = v___x_1327_;
goto v_reusejp_1329_;
}
else
{
lean_object* v_reuseFailAlloc_1351_; 
v_reuseFailAlloc_1351_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1351_, 0, v_array_1308_);
lean_ctor_set(v_reuseFailAlloc_1351_, 1, v___x_1316_);
v___x_1330_ = v_reuseFailAlloc_1351_;
goto v_reusejp_1329_;
}
v_reusejp_1329_:
{
if (v___x_1317_ == 0)
{
lean_object* v___x_1331_; 
v___x_1331_ = lean_box(0);
v___y_1276_ = v_res_1304_;
v___y_1277_ = v_res_1301_;
v___y_1278_ = v___x_1314_;
v_pos_1279_ = v___x_1330_;
v_array_1280_ = v_array_1308_;
v_idx_1281_ = v___x_1316_;
v_res_1282_ = v___x_1331_;
goto v___jp_1275_;
}
else
{
uint8_t v___x_1332_; uint8_t v___x_1333_; uint8_t v___x_1334_; 
v___x_1332_ = lean_byte_array_fget(v_array_1308_, v___x_1316_);
v___x_1333_ = 48;
v___x_1334_ = lean_uint8_dec_le(v___x_1333_, v___x_1332_);
if (v___x_1334_ == 0)
{
v___y_1287_ = v_res_1304_;
v___y_1288_ = v___x_1316_;
v___y_1289_ = v___x_1330_;
v___y_1290_ = v_array_1308_;
v___y_1291_ = v___x_1314_;
v___y_1292_ = v_res_1301_;
goto v___jp_1286_;
}
else
{
uint8_t v___x_1335_; uint8_t v___x_1336_; 
v___x_1335_ = 57;
v___x_1336_ = lean_uint8_dec_le(v___x_1332_, v___x_1335_);
if (v___x_1336_ == 0)
{
v___y_1287_ = v_res_1304_;
v___y_1288_ = v___x_1316_;
v___y_1289_ = v___x_1330_;
v___y_1290_ = v_array_1308_;
v___y_1291_ = v___x_1314_;
v___y_1292_ = v_res_1301_;
goto v___jp_1286_;
}
else
{
lean_object* v___x_1337_; 
lean_dec(v___x_1316_);
lean_dec_ref(v_array_1308_);
v___x_1337_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber(v___x_1330_);
if (lean_obj_tag(v___x_1337_) == 0)
{
lean_object* v_pos_1338_; lean_object* v_res_1339_; lean_object* v___x_1340_; uint16_t v___x_1341_; 
v_pos_1338_ = lean_ctor_get(v___x_1337_, 0);
lean_inc(v_pos_1338_);
v_res_1339_ = lean_ctor_get(v___x_1337_, 1);
lean_inc(v_res_1339_);
lean_dec_ref_known(v___x_1337_, 2);
v___x_1340_ = lean_alloc_ctor(2, 0, 2);
v___x_1341_ = lean_unbox(v_res_1339_);
lean_dec(v_res_1339_);
lean_ctor_set_uint16(v___x_1340_, 0, v___x_1341_);
v___y_1249_ = v_res_1304_;
v___y_1250_ = v_res_1301_;
v_port_1251_ = v___x_1340_;
v___y_1252_ = v_pos_1338_;
goto v___jp_1248_;
}
else
{
lean_object* v_pos_1342_; lean_object* v_err_1343_; lean_object* v___x_1345_; uint8_t v_isShared_1346_; uint8_t v_isSharedCheck_1350_; 
lean_dec(v_res_1304_);
lean_dec(v_res_1301_);
v_pos_1342_ = lean_ctor_get(v___x_1337_, 0);
v_err_1343_ = lean_ctor_get(v___x_1337_, 1);
v_isSharedCheck_1350_ = !lean_is_exclusive(v___x_1337_);
if (v_isSharedCheck_1350_ == 0)
{
v___x_1345_ = v___x_1337_;
v_isShared_1346_ = v_isSharedCheck_1350_;
goto v_resetjp_1344_;
}
else
{
lean_inc(v_err_1343_);
lean_inc(v_pos_1342_);
lean_dec(v___x_1337_);
v___x_1345_ = lean_box(0);
v_isShared_1346_ = v_isSharedCheck_1350_;
goto v_resetjp_1344_;
}
v_resetjp_1344_:
{
lean_object* v___x_1348_; 
if (v_isShared_1346_ == 0)
{
v___x_1348_ = v___x_1345_;
goto v_reusejp_1347_;
}
else
{
lean_object* v_reuseFailAlloc_1349_; 
v_reuseFailAlloc_1349_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1349_, 0, v_pos_1342_);
lean_ctor_set(v_reuseFailAlloc_1349_, 1, v_err_1343_);
v___x_1348_ = v_reuseFailAlloc_1349_;
goto v_reusejp_1347_;
}
v_reusejp_1347_:
{
return v___x_1348_;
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
}
else
{
if (v___x_1314_ == 0)
{
lean_object* v___x_1355_; lean_object* v___x_1357_; 
lean_dec(v___x_1316_);
lean_dec(v_res_1304_);
lean_dec(v_res_1301_);
v___x_1355_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3));
if (v_isShared_1307_ == 0)
{
lean_ctor_set_tag(v___x_1306_, 1);
lean_ctor_set(v___x_1306_, 1, v___x_1355_);
v___x_1357_ = v___x_1306_;
goto v_reusejp_1356_;
}
else
{
lean_object* v_reuseFailAlloc_1358_; 
v_reuseFailAlloc_1358_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1358_, 0, v_pos_1303_);
lean_ctor_set(v_reuseFailAlloc_1358_, 1, v___x_1355_);
v___x_1357_ = v_reuseFailAlloc_1358_;
goto v_reusejp_1356_;
}
v_reusejp_1356_:
{
return v___x_1357_;
}
}
else
{
lean_object* v___x_1360_; uint8_t v_isShared_1361_; uint8_t v_isSharedCheck_1384_; 
lean_inc_ref(v_array_1308_);
lean_del_object(v___x_1306_);
v_isSharedCheck_1384_ = !lean_is_exclusive(v_pos_1303_);
if (v_isSharedCheck_1384_ == 0)
{
lean_object* v_unused_1385_; lean_object* v_unused_1386_; 
v_unused_1385_ = lean_ctor_get(v_pos_1303_, 1);
lean_dec(v_unused_1385_);
v_unused_1386_ = lean_ctor_get(v_pos_1303_, 0);
lean_dec(v_unused_1386_);
v___x_1360_ = v_pos_1303_;
v_isShared_1361_ = v_isSharedCheck_1384_;
goto v_resetjp_1359_;
}
else
{
lean_dec(v_pos_1303_);
v___x_1360_ = lean_box(0);
v_isShared_1361_ = v_isSharedCheck_1384_;
goto v_resetjp_1359_;
}
v_resetjp_1359_:
{
lean_object* v___x_1363_; 
lean_inc(v___x_1316_);
lean_inc_ref(v_array_1308_);
if (v_isShared_1361_ == 0)
{
lean_ctor_set(v___x_1360_, 1, v___x_1316_);
v___x_1363_ = v___x_1360_;
goto v_reusejp_1362_;
}
else
{
lean_object* v_reuseFailAlloc_1383_; 
v_reuseFailAlloc_1383_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1383_, 0, v_array_1308_);
lean_ctor_set(v_reuseFailAlloc_1383_, 1, v___x_1316_);
v___x_1363_ = v_reuseFailAlloc_1383_;
goto v_reusejp_1362_;
}
v_reusejp_1362_:
{
uint8_t v___x_1364_; uint8_t v___x_1365_; uint8_t v___x_1366_; 
v___x_1364_ = lean_byte_array_fget(v_array_1308_, v___x_1316_);
v___x_1365_ = 48;
v___x_1366_ = lean_uint8_dec_le(v___x_1365_, v___x_1364_);
if (v___x_1366_ == 0)
{
v___y_1287_ = v_res_1304_;
v___y_1288_ = v___x_1316_;
v___y_1289_ = v___x_1363_;
v___y_1290_ = v_array_1308_;
v___y_1291_ = v___x_1314_;
v___y_1292_ = v_res_1301_;
goto v___jp_1286_;
}
else
{
uint8_t v___x_1367_; uint8_t v___x_1368_; 
v___x_1367_ = 57;
v___x_1368_ = lean_uint8_dec_le(v___x_1364_, v___x_1367_);
if (v___x_1368_ == 0)
{
v___y_1287_ = v_res_1304_;
v___y_1288_ = v___x_1316_;
v___y_1289_ = v___x_1363_;
v___y_1290_ = v_array_1308_;
v___y_1291_ = v___x_1314_;
v___y_1292_ = v_res_1301_;
goto v___jp_1286_;
}
else
{
lean_object* v___x_1369_; 
lean_dec(v___x_1316_);
lean_dec_ref(v_array_1308_);
v___x_1369_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber(v___x_1363_);
if (lean_obj_tag(v___x_1369_) == 0)
{
lean_object* v_pos_1370_; lean_object* v_res_1371_; lean_object* v___x_1372_; uint16_t v___x_1373_; 
v_pos_1370_ = lean_ctor_get(v___x_1369_, 0);
lean_inc(v_pos_1370_);
v_res_1371_ = lean_ctor_get(v___x_1369_, 1);
lean_inc(v_res_1371_);
lean_dec_ref_known(v___x_1369_, 2);
v___x_1372_ = lean_alloc_ctor(2, 0, 2);
v___x_1373_ = lean_unbox(v_res_1371_);
lean_dec(v_res_1371_);
lean_ctor_set_uint16(v___x_1372_, 0, v___x_1373_);
v___y_1249_ = v_res_1304_;
v___y_1250_ = v_res_1301_;
v_port_1251_ = v___x_1372_;
v___y_1252_ = v_pos_1370_;
goto v___jp_1248_;
}
else
{
lean_object* v_pos_1374_; lean_object* v_err_1375_; lean_object* v___x_1377_; uint8_t v_isShared_1378_; uint8_t v_isSharedCheck_1382_; 
lean_dec(v_res_1304_);
lean_dec(v_res_1301_);
v_pos_1374_ = lean_ctor_get(v___x_1369_, 0);
v_err_1375_ = lean_ctor_get(v___x_1369_, 1);
v_isSharedCheck_1382_ = !lean_is_exclusive(v___x_1369_);
if (v_isSharedCheck_1382_ == 0)
{
v___x_1377_ = v___x_1369_;
v_isShared_1378_ = v_isSharedCheck_1382_;
goto v_resetjp_1376_;
}
else
{
lean_inc(v_err_1375_);
lean_inc(v_pos_1374_);
lean_dec(v___x_1369_);
v___x_1377_ = lean_box(0);
v_isShared_1378_ = v_isSharedCheck_1382_;
goto v_resetjp_1376_;
}
v_resetjp_1376_:
{
lean_object* v___x_1380_; 
if (v_isShared_1378_ == 0)
{
v___x_1380_ = v___x_1377_;
goto v_reusejp_1379_;
}
else
{
lean_object* v_reuseFailAlloc_1381_; 
v_reuseFailAlloc_1381_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1381_, 0, v_pos_1374_);
lean_ctor_set(v_reuseFailAlloc_1381_, 1, v_err_1375_);
v___x_1380_ = v_reuseFailAlloc_1381_;
goto v_reusejp_1379_;
}
v_reusejp_1379_:
{
return v___x_1380_;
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
}
}
}
else
{
lean_object* v_pos_1388_; lean_object* v_err_1389_; lean_object* v___x_1391_; uint8_t v_isShared_1392_; uint8_t v_isSharedCheck_1396_; 
lean_dec(v_res_1301_);
v_pos_1388_ = lean_ctor_get(v___x_1302_, 0);
v_err_1389_ = lean_ctor_get(v___x_1302_, 1);
v_isSharedCheck_1396_ = !lean_is_exclusive(v___x_1302_);
if (v_isSharedCheck_1396_ == 0)
{
v___x_1391_ = v___x_1302_;
v_isShared_1392_ = v_isSharedCheck_1396_;
goto v_resetjp_1390_;
}
else
{
lean_inc(v_err_1389_);
lean_inc(v_pos_1388_);
lean_dec(v___x_1302_);
v___x_1391_ = lean_box(0);
v_isShared_1392_ = v_isSharedCheck_1396_;
goto v_resetjp_1390_;
}
v_resetjp_1390_:
{
lean_object* v___x_1394_; 
if (v_isShared_1392_ == 0)
{
v___x_1394_ = v___x_1391_;
goto v_reusejp_1393_;
}
else
{
lean_object* v_reuseFailAlloc_1395_; 
v_reuseFailAlloc_1395_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1395_, 0, v_pos_1388_);
lean_ctor_set(v_reuseFailAlloc_1395_, 1, v_err_1389_);
v___x_1394_ = v_reuseFailAlloc_1395_;
goto v_reusejp_1393_;
}
v_reusejp_1393_:
{
return v___x_1394_;
}
}
}
}
v___jp_1397_:
{
lean_object* v_idx_1399_; uint8_t v___x_1400_; 
v_idx_1399_ = lean_ctor_get(v_a_1247_, 1);
v___x_1400_ = lean_nat_dec_eq(v_idx_1399_, v_idx_1399_);
if (v___x_1400_ == 0)
{
lean_object* v___x_1401_; 
lean_dec_ref(v_config_1246_);
v___x_1401_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1401_, 0, v_a_1247_);
lean_ctor_set(v___x_1401_, 1, v_err_1398_);
return v___x_1401_;
}
else
{
lean_object* v___x_1402_; 
lean_dec(v_err_1398_);
v___x_1402_ = lean_box(0);
v_pos_1300_ = v_a_1247_;
v_res_1301_ = v___x_1402_;
goto v___jp_1299_;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___lam__0(uint8_t v_c_1426_){
_start:
{
uint8_t v___x_1474_; uint8_t v___x_1475_; 
v___x_1474_ = 48;
v___x_1475_ = lean_uint8_dec_le(v___x_1474_, v_c_1426_);
if (v___x_1475_ == 0)
{
goto v___jp_1469_;
}
else
{
uint8_t v___x_1476_; uint8_t v___x_1477_; 
v___x_1476_ = 57;
v___x_1477_ = lean_uint8_dec_le(v_c_1426_, v___x_1476_);
if (v___x_1477_ == 0)
{
goto v___jp_1469_;
}
else
{
return v___x_1477_;
}
}
v___jp_1427_:
{
uint8_t v___x_1428_; uint8_t v___x_1429_; 
v___x_1428_ = 45;
v___x_1429_ = lean_uint8_dec_eq(v_c_1426_, v___x_1428_);
if (v___x_1429_ == 0)
{
uint8_t v___x_1430_; uint8_t v___x_1431_; 
v___x_1430_ = 46;
v___x_1431_ = lean_uint8_dec_eq(v_c_1426_, v___x_1430_);
if (v___x_1431_ == 0)
{
uint8_t v___x_1432_; uint8_t v___x_1433_; 
v___x_1432_ = 95;
v___x_1433_ = lean_uint8_dec_eq(v_c_1426_, v___x_1432_);
if (v___x_1433_ == 0)
{
uint8_t v___x_1434_; uint8_t v___x_1435_; 
v___x_1434_ = 126;
v___x_1435_ = lean_uint8_dec_eq(v_c_1426_, v___x_1434_);
if (v___x_1435_ == 0)
{
uint8_t v___x_1436_; uint8_t v___x_1437_; 
v___x_1436_ = 33;
v___x_1437_ = lean_uint8_dec_eq(v_c_1426_, v___x_1436_);
if (v___x_1437_ == 0)
{
uint8_t v___x_1438_; uint8_t v___x_1439_; 
v___x_1438_ = 36;
v___x_1439_ = lean_uint8_dec_eq(v_c_1426_, v___x_1438_);
if (v___x_1439_ == 0)
{
uint8_t v___x_1440_; uint8_t v___x_1441_; 
v___x_1440_ = 38;
v___x_1441_ = lean_uint8_dec_eq(v_c_1426_, v___x_1440_);
if (v___x_1441_ == 0)
{
uint8_t v___x_1442_; uint8_t v___x_1443_; 
v___x_1442_ = 39;
v___x_1443_ = lean_uint8_dec_eq(v_c_1426_, v___x_1442_);
if (v___x_1443_ == 0)
{
uint8_t v___x_1444_; uint8_t v___x_1445_; 
v___x_1444_ = 40;
v___x_1445_ = lean_uint8_dec_eq(v_c_1426_, v___x_1444_);
if (v___x_1445_ == 0)
{
uint8_t v___x_1446_; uint8_t v___x_1447_; 
v___x_1446_ = 41;
v___x_1447_ = lean_uint8_dec_eq(v_c_1426_, v___x_1446_);
if (v___x_1447_ == 0)
{
uint8_t v___x_1448_; uint8_t v___x_1449_; 
v___x_1448_ = 42;
v___x_1449_ = lean_uint8_dec_eq(v_c_1426_, v___x_1448_);
if (v___x_1449_ == 0)
{
uint8_t v___x_1450_; uint8_t v___x_1451_; 
v___x_1450_ = 43;
v___x_1451_ = lean_uint8_dec_eq(v_c_1426_, v___x_1450_);
if (v___x_1451_ == 0)
{
uint8_t v___x_1452_; uint8_t v___x_1453_; 
v___x_1452_ = 44;
v___x_1453_ = lean_uint8_dec_eq(v_c_1426_, v___x_1452_);
if (v___x_1453_ == 0)
{
uint8_t v___x_1454_; uint8_t v___x_1455_; 
v___x_1454_ = 59;
v___x_1455_ = lean_uint8_dec_eq(v_c_1426_, v___x_1454_);
if (v___x_1455_ == 0)
{
uint8_t v___x_1456_; uint8_t v___x_1457_; 
v___x_1456_ = 61;
v___x_1457_ = lean_uint8_dec_eq(v_c_1426_, v___x_1456_);
if (v___x_1457_ == 0)
{
uint8_t v___x_1458_; uint8_t v___x_1459_; 
v___x_1458_ = 58;
v___x_1459_ = lean_uint8_dec_eq(v_c_1426_, v___x_1458_);
if (v___x_1459_ == 0)
{
uint8_t v___x_1460_; uint8_t v___x_1461_; 
v___x_1460_ = 64;
v___x_1461_ = lean_uint8_dec_eq(v_c_1426_, v___x_1460_);
if (v___x_1461_ == 0)
{
uint8_t v___x_1462_; uint8_t v___x_1463_; 
v___x_1462_ = 37;
v___x_1463_ = lean_uint8_dec_eq(v_c_1426_, v___x_1462_);
return v___x_1463_;
}
else
{
return v___x_1461_;
}
}
else
{
return v___x_1459_;
}
}
else
{
return v___x_1457_;
}
}
else
{
return v___x_1455_;
}
}
else
{
return v___x_1453_;
}
}
else
{
return v___x_1451_;
}
}
else
{
return v___x_1449_;
}
}
else
{
return v___x_1447_;
}
}
else
{
return v___x_1445_;
}
}
else
{
return v___x_1443_;
}
}
else
{
return v___x_1441_;
}
}
else
{
return v___x_1439_;
}
}
else
{
return v___x_1437_;
}
}
else
{
return v___x_1435_;
}
}
else
{
return v___x_1433_;
}
}
else
{
return v___x_1431_;
}
}
else
{
return v___x_1429_;
}
}
v___jp_1464_:
{
uint8_t v___x_1465_; uint8_t v___x_1466_; 
v___x_1465_ = 65;
v___x_1466_ = lean_uint8_dec_le(v___x_1465_, v_c_1426_);
if (v___x_1466_ == 0)
{
goto v___jp_1427_;
}
else
{
uint8_t v___x_1467_; uint8_t v___x_1468_; 
v___x_1467_ = 90;
v___x_1468_ = lean_uint8_dec_le(v_c_1426_, v___x_1467_);
if (v___x_1468_ == 0)
{
goto v___jp_1427_;
}
else
{
return v___x_1468_;
}
}
}
v___jp_1469_:
{
uint8_t v___x_1470_; uint8_t v___x_1471_; 
v___x_1470_ = 97;
v___x_1471_ = lean_uint8_dec_le(v___x_1470_, v_c_1426_);
if (v___x_1471_ == 0)
{
goto v___jp_1464_;
}
else
{
uint8_t v___x_1472_; uint8_t v___x_1473_; 
v___x_1472_ = 122;
v___x_1473_ = lean_uint8_dec_le(v_c_1426_, v___x_1472_);
if (v___x_1473_ == 0)
{
goto v___jp_1464_;
}
else
{
return v___x_1473_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___lam__0___boxed(lean_object* v_c_1478_){
_start:
{
uint8_t v_c_boxed_1479_; uint8_t v_res_1480_; lean_object* v_r_1481_; 
v_c_boxed_1479_ = lean_unbox(v_c_1478_);
v_res_1480_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___lam__0(v_c_boxed_1479_);
v_r_1481_ = lean_box(v_res_1480_);
return v_r_1481_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment(lean_object* v_config_1483_, lean_object* v_a_1484_){
_start:
{
lean_object* v_maxSegmentLength_1485_; lean_object* v___f_1486_; lean_object* v___x_1487_; lean_struct_o_o_u8 v___x_1488_; lean_object* v_fst_1489_; lean_object* v_fst_1490_; lean_object* v_array_1491_; lean_object* v_idx_1492_; lean_object* v___x_1494_; uint8_t v_isShared_1495_; uint8_t v_isSharedCheck_1509_; 
v_maxSegmentLength_1485_ = lean_ctor_get(v_config_1483_, 3);
v___f_1486_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___closed__0));
v___x_1487_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_1484_);
v___x_1488_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(v___f_1486_, v_maxSegmentLength_1485_, v___x_1487_, v_a_1484_);
v_fst_1489_ = v___x_1488_.f0;
v_fst_1490_ = v___x_1488_.f1;
v_array_1491_ = lean_ctor_get(v_a_1484_, 0);
v_idx_1492_ = lean_ctor_get(v_a_1484_, 1);
v_isSharedCheck_1509_ = !lean_is_exclusive(v_a_1484_);
if (v_isSharedCheck_1509_ == 0)
{
v___x_1494_ = v_a_1484_;
v_isShared_1495_ = v_isSharedCheck_1509_;
goto v_resetjp_1493_;
}
else
{
lean_inc(v_idx_1492_);
lean_inc(v_array_1491_);
lean_dec(v_a_1484_);
v___x_1494_ = lean_box(0);
v_isShared_1495_ = v_isSharedCheck_1509_;
goto v_resetjp_1493_;
}
v_resetjp_1493_:
{
lean_object* v_lower_1497_; lean_object* v_upper_1498_; lean_object* v___x_1503_; lean_object* v___x_1504_; lean_object* v___y_1506_; uint8_t v___x_1508_; 
v___x_1503_ = lean_nat_add(v_idx_1492_, v_fst_1489_);
lean_dec(v_fst_1489_);
v___x_1504_ = lean_byte_array_size(v_array_1491_);
v___x_1508_ = lean_nat_dec_le(v_idx_1492_, v___x_1487_);
if (v___x_1508_ == 0)
{
v___y_1506_ = v_idx_1492_;
goto v___jp_1505_;
}
else
{
lean_dec(v_idx_1492_);
v___y_1506_ = v___x_1487_;
goto v___jp_1505_;
}
v___jp_1496_:
{
lean_object* v___x_1499_; lean_object* v___x_1501_; 
v___x_1499_ = l_ByteArray_toByteSlice(v_array_1491_, v_lower_1497_, v_upper_1498_);
if (v_isShared_1495_ == 0)
{
lean_ctor_set(v___x_1494_, 1, v___x_1499_);
lean_ctor_set(v___x_1494_, 0, v_fst_1490_);
v___x_1501_ = v___x_1494_;
goto v_reusejp_1500_;
}
else
{
lean_object* v_reuseFailAlloc_1502_; 
v_reuseFailAlloc_1502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1502_, 0, v_fst_1490_);
lean_ctor_set(v_reuseFailAlloc_1502_, 1, v___x_1499_);
v___x_1501_ = v_reuseFailAlloc_1502_;
goto v_reusejp_1500_;
}
v_reusejp_1500_:
{
return v___x_1501_;
}
}
v___jp_1505_:
{
uint8_t v___x_1507_; 
v___x_1507_ = lean_nat_dec_le(v___x_1503_, v___x_1504_);
if (v___x_1507_ == 0)
{
lean_dec(v___x_1503_);
v_lower_1497_ = v___y_1506_;
v_upper_1498_ = v___x_1504_;
goto v___jp_1496_;
}
else
{
v_lower_1497_ = v___y_1506_;
v_upper_1498_ = v___x_1503_;
goto v___jp_1496_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment___boxed(lean_object* v_config_1510_, lean_object* v_a_1511_){
_start:
{
lean_object* v_res_1512_; 
v_res_1512_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment(v_config_1510_, v_a_1511_);
lean_dec_ref(v_config_1510_);
return v_res_1512_;
}
}
LEAN_EXPORT uint8_t l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___flat___redArg___lam__0(uint8_t v_c_1513_){
_start:
{
uint8_t v___x_1514_; uint8_t v___x_1515_; 
v___x_1514_ = 63;
v___x_1515_ = lean_uint8_dec_eq(v_c_1513_, v___x_1514_);
if (v___x_1515_ == 0)
{
uint8_t v___x_1516_; uint8_t v___x_1517_; 
v___x_1516_ = 35;
v___x_1517_ = lean_uint8_dec_eq(v_c_1513_, v___x_1516_);
return v___x_1517_;
}
else
{
return v___x_1515_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___flat___redArg___lam__0___boxed(lean_object* v_c_1518_){
_start:
{
uint8_t v_c_boxed_1519_; uint8_t v_res_1520_; lean_object* v_r_1521_; 
v_c_boxed_1519_ = lean_unbox(v_c_1518_);
v_res_1520_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___flat___redArg___lam__0(v_c_boxed_1519_);
v_r_1521_ = lean_box(v_res_1520_);
return v_r_1521_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg(lean_object* v_config_1528_, lean_object* v_fst_1529_, lean_object* v_snd_1530_, lean_object* v___y_1531_){
_start:
{
lean_object* v_array_1532_; lean_object* v_idx_1533_; lean_object* v___x_1534_; uint8_t v___x_1535_; 
v_array_1532_ = lean_ctor_get(v___y_1531_, 0);
v_idx_1533_ = lean_ctor_get(v___y_1531_, 1);
v___x_1534_ = lean_byte_array_size(v_array_1532_);
v___x_1535_ = lean_nat_dec_lt(v_idx_1533_, v___x_1534_);
if (v___x_1535_ == 0)
{
lean_object* v___x_1536_; lean_object* v___x_1537_; 
lean_dec_ref(v_config_1528_);
v___x_1536_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1536_, 0, v_fst_1529_);
lean_ctor_set(v___x_1536_, 1, v_snd_1530_);
v___x_1537_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1537_, 0, v___y_1531_);
lean_ctor_set(v___x_1537_, 1, v___x_1536_);
return v___x_1537_;
}
else
{
uint8_t v___x_1538_; uint8_t v___x_1539_; 
v___x_1538_ = lean_byte_array_fget(v_array_1532_, v_idx_1533_);
v___x_1539_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___flat___redArg___lam__0(v___x_1538_);
if (v___x_1539_ == 0)
{
lean_object* v___y_1541_; lean_object* v___y_1542_; lean_object* v___y_1543_; lean_object* v___y_1544_; lean_object* v___y_1558_; lean_object* v___y_1559_; lean_object* v___y_1560_; lean_object* v___y_1564_; lean_object* v___y_1565_; lean_object* v___y_1566_; lean_object* v_pos_1567_; uint8_t v_val_1568_; uint8_t v___x_1672_; uint8_t v___x_1673_; 
v___x_1672_ = 47;
v___x_1673_ = lean_uint8_dec_eq(v___x_1538_, v___x_1672_);
if (v___x_1673_ == 0)
{
uint8_t v___x_1723_; uint8_t v___x_1724_; 
v___x_1723_ = 48;
v___x_1724_ = lean_uint8_dec_le(v___x_1723_, v___x_1538_);
if (v___x_1724_ == 0)
{
goto v___jp_1718_;
}
else
{
uint8_t v___x_1725_; uint8_t v___x_1726_; 
v___x_1725_ = 57;
v___x_1726_ = lean_uint8_dec_le(v___x_1538_, v___x_1725_);
if (v___x_1726_ == 0)
{
goto v___jp_1718_;
}
else
{
goto v___jp_1571_;
}
}
v___jp_1674_:
{
uint8_t v___x_1675_; uint8_t v___x_1676_; 
v___x_1675_ = 45;
v___x_1676_ = lean_uint8_dec_eq(v___x_1538_, v___x_1675_);
if (v___x_1676_ == 0)
{
uint8_t v___x_1677_; uint8_t v___x_1678_; 
v___x_1677_ = 46;
v___x_1678_ = lean_uint8_dec_eq(v___x_1538_, v___x_1677_);
if (v___x_1678_ == 0)
{
uint8_t v___x_1679_; uint8_t v___x_1680_; 
v___x_1679_ = 95;
v___x_1680_ = lean_uint8_dec_eq(v___x_1538_, v___x_1679_);
if (v___x_1680_ == 0)
{
uint8_t v___x_1681_; uint8_t v___x_1682_; 
v___x_1681_ = 126;
v___x_1682_ = lean_uint8_dec_eq(v___x_1538_, v___x_1681_);
if (v___x_1682_ == 0)
{
uint8_t v___x_1683_; uint8_t v___x_1684_; 
v___x_1683_ = 33;
v___x_1684_ = lean_uint8_dec_eq(v___x_1538_, v___x_1683_);
if (v___x_1684_ == 0)
{
uint8_t v___x_1685_; uint8_t v___x_1686_; 
v___x_1685_ = 36;
v___x_1686_ = lean_uint8_dec_eq(v___x_1538_, v___x_1685_);
if (v___x_1686_ == 0)
{
uint8_t v___x_1687_; uint8_t v___x_1688_; 
v___x_1687_ = 38;
v___x_1688_ = lean_uint8_dec_eq(v___x_1538_, v___x_1687_);
if (v___x_1688_ == 0)
{
uint8_t v___x_1689_; uint8_t v___x_1690_; 
v___x_1689_ = 39;
v___x_1690_ = lean_uint8_dec_eq(v___x_1538_, v___x_1689_);
if (v___x_1690_ == 0)
{
uint8_t v___x_1691_; uint8_t v___x_1692_; 
v___x_1691_ = 40;
v___x_1692_ = lean_uint8_dec_eq(v___x_1538_, v___x_1691_);
if (v___x_1692_ == 0)
{
uint8_t v___x_1693_; uint8_t v___x_1694_; 
v___x_1693_ = 41;
v___x_1694_ = lean_uint8_dec_eq(v___x_1538_, v___x_1693_);
if (v___x_1694_ == 0)
{
uint8_t v___x_1695_; uint8_t v___x_1696_; 
v___x_1695_ = 42;
v___x_1696_ = lean_uint8_dec_eq(v___x_1538_, v___x_1695_);
if (v___x_1696_ == 0)
{
uint8_t v___x_1697_; uint8_t v___x_1698_; 
v___x_1697_ = 43;
v___x_1698_ = lean_uint8_dec_eq(v___x_1538_, v___x_1697_);
if (v___x_1698_ == 0)
{
uint8_t v___x_1699_; uint8_t v___x_1700_; 
v___x_1699_ = 44;
v___x_1700_ = lean_uint8_dec_eq(v___x_1538_, v___x_1699_);
if (v___x_1700_ == 0)
{
uint8_t v___x_1701_; uint8_t v___x_1702_; 
v___x_1701_ = 59;
v___x_1702_ = lean_uint8_dec_eq(v___x_1538_, v___x_1701_);
if (v___x_1702_ == 0)
{
uint8_t v___x_1703_; uint8_t v___x_1704_; 
v___x_1703_ = 61;
v___x_1704_ = lean_uint8_dec_eq(v___x_1538_, v___x_1703_);
if (v___x_1704_ == 0)
{
uint8_t v___x_1705_; uint8_t v___x_1706_; 
v___x_1705_ = 58;
v___x_1706_ = lean_uint8_dec_eq(v___x_1538_, v___x_1705_);
if (v___x_1706_ == 0)
{
uint8_t v___x_1707_; uint8_t v___x_1708_; 
v___x_1707_ = 64;
v___x_1708_ = lean_uint8_dec_eq(v___x_1538_, v___x_1707_);
if (v___x_1708_ == 0)
{
uint8_t v___x_1709_; uint8_t v___x_1710_; 
v___x_1709_ = 37;
v___x_1710_ = lean_uint8_dec_eq(v___x_1538_, v___x_1709_);
if (v___x_1710_ == 0)
{
lean_object* v___x_1711_; lean_object* v___x_1712_; 
lean_dec_ref(v_config_1528_);
v___x_1711_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1711_, 0, v_fst_1529_);
lean_ctor_set(v___x_1711_, 1, v_snd_1530_);
v___x_1712_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1712_, 0, v___y_1531_);
lean_ctor_set(v___x_1712_, 1, v___x_1711_);
return v___x_1712_;
}
else
{
goto v___jp_1571_;
}
}
else
{
goto v___jp_1571_;
}
}
else
{
goto v___jp_1571_;
}
}
else
{
goto v___jp_1571_;
}
}
else
{
goto v___jp_1571_;
}
}
else
{
goto v___jp_1571_;
}
}
else
{
goto v___jp_1571_;
}
}
else
{
goto v___jp_1571_;
}
}
else
{
goto v___jp_1571_;
}
}
else
{
goto v___jp_1571_;
}
}
else
{
goto v___jp_1571_;
}
}
else
{
goto v___jp_1571_;
}
}
else
{
goto v___jp_1571_;
}
}
else
{
goto v___jp_1571_;
}
}
else
{
goto v___jp_1571_;
}
}
else
{
goto v___jp_1571_;
}
}
else
{
goto v___jp_1571_;
}
}
else
{
goto v___jp_1571_;
}
}
v___jp_1713_:
{
uint8_t v___x_1714_; uint8_t v___x_1715_; 
v___x_1714_ = 65;
v___x_1715_ = lean_uint8_dec_le(v___x_1714_, v___x_1538_);
if (v___x_1715_ == 0)
{
goto v___jp_1674_;
}
else
{
uint8_t v___x_1716_; uint8_t v___x_1717_; 
v___x_1716_ = 90;
v___x_1717_ = lean_uint8_dec_le(v___x_1538_, v___x_1716_);
if (v___x_1717_ == 0)
{
goto v___jp_1674_;
}
else
{
goto v___jp_1571_;
}
}
}
v___jp_1718_:
{
uint8_t v___x_1719_; uint8_t v___x_1720_; 
v___x_1719_ = 97;
v___x_1720_ = lean_uint8_dec_le(v___x_1719_, v___x_1538_);
if (v___x_1720_ == 0)
{
goto v___jp_1713_;
}
else
{
uint8_t v___x_1721_; uint8_t v___x_1722_; 
v___x_1721_ = 122;
v___x_1722_ = lean_uint8_dec_le(v___x_1538_, v___x_1721_);
if (v___x_1722_ == 0)
{
goto v___jp_1713_;
}
else
{
goto v___jp_1571_;
}
}
}
}
else
{
goto v___jp_1571_;
}
v___jp_1540_:
{
lean_object* v___x_1545_; uint8_t v___x_1546_; 
v___x_1545_ = lean_array_get_size(v___y_1544_);
v___x_1546_ = lean_nat_dec_le(v___y_1543_, v___x_1545_);
if (v___x_1546_ == 0)
{
lean_object* v___x_1547_; lean_object* v___x_1548_; 
lean_dec(v___y_1543_);
v___x_1547_ = l_ByteArray_empty;
v___x_1548_ = lean_array_push(v___y_1544_, v___x_1547_);
v_fst_1529_ = v___x_1548_;
v_snd_1530_ = v___y_1541_;
v___y_1531_ = v___y_1542_;
goto _start;
}
else
{
lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; 
lean_dec_ref(v___y_1544_);
lean_dec(v___y_1541_);
lean_dec_ref(v_config_1528_);
v___x_1550_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__0));
v___x_1551_ = l_Nat_reprFast(v___y_1543_);
v___x_1552_ = lean_string_append(v___x_1550_, v___x_1551_);
lean_dec_ref(v___x_1551_);
v___x_1553_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__1));
v___x_1554_ = lean_string_append(v___x_1552_, v___x_1553_);
v___x_1555_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1555_, 0, v___x_1554_);
v___x_1556_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1556_, 0, v___y_1542_);
lean_ctor_set(v___x_1556_, 1, v___x_1555_);
return v___x_1556_;
}
}
v___jp_1557_:
{
lean_object* v___x_1561_; lean_object* v___x_1562_; 
v___x_1561_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1561_, 0, v___y_1560_);
lean_ctor_set(v___x_1561_, 1, v___y_1558_);
v___x_1562_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1562_, 0, v___y_1559_);
lean_ctor_set(v___x_1562_, 1, v___x_1561_);
return v___x_1562_;
}
v___jp_1563_:
{
uint8_t v___x_1569_; 
v___x_1569_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___flat___redArg___lam__0(v_val_1568_);
if (v___x_1569_ == 0)
{
lean_dec(v___y_1565_);
v_fst_1529_ = v___y_1566_;
v_snd_1530_ = v___y_1564_;
v___y_1531_ = v_pos_1567_;
goto _start;
}
else
{
v___y_1541_ = v___y_1564_;
v___y_1542_ = v_pos_1567_;
v___y_1543_ = v___y_1565_;
v___y_1544_ = v___y_1566_;
goto v___jp_1540_;
}
}
v___jp_1571_:
{
lean_object* v_maxPathSegments_1572_; lean_object* v_maxTotalPathLength_1573_; lean_object* v___x_1574_; uint8_t v___x_1575_; 
v_maxPathSegments_1572_ = lean_ctor_get(v_config_1528_, 6);
v_maxTotalPathLength_1573_ = lean_ctor_get(v_config_1528_, 7);
v___x_1574_ = lean_array_get_size(v_fst_1529_);
v___x_1575_ = lean_nat_dec_le(v_maxPathSegments_1572_, v___x_1574_);
if (v___x_1575_ == 0)
{
lean_object* v___x_1576_; 
v___x_1576_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment(v_config_1528_, v___y_1531_);
if (lean_obj_tag(v___x_1576_) == 0)
{
lean_object* v_pos_1577_; lean_object* v_res_1578_; lean_object* v___x_1580_; uint8_t v_isShared_1581_; uint8_t v_isSharedCheck_1655_; 
v_pos_1577_ = lean_ctor_get(v___x_1576_, 0);
v_res_1578_ = lean_ctor_get(v___x_1576_, 1);
v_isSharedCheck_1655_ = !lean_is_exclusive(v___x_1576_);
if (v_isSharedCheck_1655_ == 0)
{
v___x_1580_ = v___x_1576_;
v_isShared_1581_ = v_isSharedCheck_1655_;
goto v_resetjp_1579_;
}
else
{
lean_inc(v_res_1578_);
lean_inc(v_pos_1577_);
lean_dec(v___x_1576_);
v___x_1580_ = lean_box(0);
v_isShared_1581_ = v_isSharedCheck_1655_;
goto v_resetjp_1579_;
}
v_resetjp_1579_:
{
lean_object* v___x_1582_; lean_object* v___x_1583_; 
lean_inc(v_res_1578_);
v___x_1582_ = l_ByteSlice_toByteArray(v_res_1578_);
v___x_1583_ = l_Std_Http_URI_EncodedSegment_ofByteArray_x3f(v___x_1582_);
if (lean_obj_tag(v___x_1583_) == 1)
{
lean_object* v_val_1584_; lean_object* v___x_1586_; uint8_t v_isShared_1587_; uint8_t v_isSharedCheck_1650_; 
v_val_1584_ = lean_ctor_get(v___x_1583_, 0);
v_isSharedCheck_1650_ = !lean_is_exclusive(v___x_1583_);
if (v_isSharedCheck_1650_ == 0)
{
v___x_1586_ = v___x_1583_;
v_isShared_1587_ = v_isSharedCheck_1650_;
goto v_resetjp_1585_;
}
else
{
lean_inc(v_val_1584_);
lean_dec(v___x_1583_);
v___x_1586_ = lean_box(0);
v_isShared_1587_ = v_isSharedCheck_1650_;
goto v_resetjp_1585_;
}
v_resetjp_1585_:
{
lean_object* v___x_1588_; lean_object* v___x_1589_; uint8_t v___x_1590_; 
v___x_1588_ = l_ByteSlice_size(v_res_1578_);
lean_dec(v_res_1578_);
v___x_1589_ = lean_nat_add(v_snd_1530_, v___x_1588_);
lean_dec(v___x_1588_);
lean_dec(v_snd_1530_);
v___x_1590_ = lean_nat_dec_lt(v_maxTotalPathLength_1573_, v___x_1589_);
if (v___x_1590_ == 0)
{
lean_object* v_array_1591_; lean_object* v_idx_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; uint8_t v___x_1595_; 
v_array_1591_ = lean_ctor_get(v_pos_1577_, 0);
v_idx_1592_ = lean_ctor_get(v_pos_1577_, 1);
v___x_1593_ = lean_array_push(v_fst_1529_, v_val_1584_);
v___x_1594_ = lean_byte_array_size(v_array_1591_);
v___x_1595_ = lean_nat_dec_lt(v_idx_1592_, v___x_1594_);
if (v___x_1595_ == 0)
{
lean_del_object(v___x_1586_);
lean_del_object(v___x_1580_);
lean_dec_ref(v_config_1528_);
v___y_1558_ = v___x_1589_;
v___y_1559_ = v_pos_1577_;
v___y_1560_ = v___x_1593_;
goto v___jp_1557_;
}
else
{
uint8_t v___x_1596_; uint8_t v___x_1597_; uint8_t v___x_1598_; 
v___x_1596_ = lean_byte_array_fget(v_array_1591_, v_idx_1592_);
v___x_1597_ = 47;
v___x_1598_ = lean_uint8_dec_eq(v___x_1596_, v___x_1597_);
if (v___x_1598_ == 0)
{
lean_del_object(v___x_1586_);
lean_del_object(v___x_1580_);
lean_dec_ref(v_config_1528_);
v___y_1558_ = v___x_1589_;
v___y_1559_ = v_pos_1577_;
v___y_1560_ = v___x_1593_;
goto v___jp_1557_;
}
else
{
lean_object* v___x_1599_; lean_object* v___x_1600_; uint8_t v___x_1601_; 
v___x_1599_ = lean_unsigned_to_nat(1u);
v___x_1600_ = lean_nat_add(v___x_1589_, v___x_1599_);
lean_dec(v___x_1589_);
v___x_1601_ = lean_nat_dec_lt(v_maxTotalPathLength_1573_, v___x_1600_);
if (v___x_1601_ == 0)
{
lean_object* v___x_1602_; uint8_t v___x_1603_; 
lean_del_object(v___x_1586_);
v___x_1602_ = lean_nat_add(v_idx_1592_, v___x_1599_);
v___x_1603_ = lean_nat_dec_lt(v___x_1602_, v___x_1594_);
if (v___x_1603_ == 0)
{
if (v___x_1595_ == 0)
{
lean_object* v___x_1604_; lean_object* v___x_1606_; 
lean_dec(v___x_1602_);
lean_dec(v___x_1600_);
lean_dec_ref(v___x_1593_);
lean_dec_ref(v_config_1528_);
v___x_1604_ = lean_box(0);
if (v_isShared_1581_ == 0)
{
lean_ctor_set_tag(v___x_1580_, 1);
lean_ctor_set(v___x_1580_, 1, v___x_1604_);
v___x_1606_ = v___x_1580_;
goto v_reusejp_1605_;
}
else
{
lean_object* v_reuseFailAlloc_1607_; 
v_reuseFailAlloc_1607_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1607_, 0, v_pos_1577_);
lean_ctor_set(v_reuseFailAlloc_1607_, 1, v___x_1604_);
v___x_1606_ = v_reuseFailAlloc_1607_;
goto v_reusejp_1605_;
}
v_reusejp_1605_:
{
return v___x_1606_;
}
}
else
{
lean_object* v___x_1609_; uint8_t v_isShared_1610_; uint8_t v_isSharedCheck_1615_; 
lean_inc_ref(v_array_1591_);
lean_del_object(v___x_1580_);
v_isSharedCheck_1615_ = !lean_is_exclusive(v_pos_1577_);
if (v_isSharedCheck_1615_ == 0)
{
lean_object* v_unused_1616_; lean_object* v_unused_1617_; 
v_unused_1616_ = lean_ctor_get(v_pos_1577_, 1);
lean_dec(v_unused_1616_);
v_unused_1617_ = lean_ctor_get(v_pos_1577_, 0);
lean_dec(v_unused_1617_);
v___x_1609_ = v_pos_1577_;
v_isShared_1610_ = v_isSharedCheck_1615_;
goto v_resetjp_1608_;
}
else
{
lean_dec(v_pos_1577_);
v___x_1609_ = lean_box(0);
v_isShared_1610_ = v_isSharedCheck_1615_;
goto v_resetjp_1608_;
}
v_resetjp_1608_:
{
lean_object* v___x_1612_; 
lean_inc(v___x_1602_);
lean_inc_ref(v_array_1591_);
if (v_isShared_1610_ == 0)
{
lean_ctor_set(v___x_1609_, 1, v___x_1602_);
v___x_1612_ = v___x_1609_;
goto v_reusejp_1611_;
}
else
{
lean_object* v_reuseFailAlloc_1614_; 
v_reuseFailAlloc_1614_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1614_, 0, v_array_1591_);
lean_ctor_set(v_reuseFailAlloc_1614_, 1, v___x_1602_);
v___x_1612_ = v_reuseFailAlloc_1614_;
goto v_reusejp_1611_;
}
v_reusejp_1611_:
{
if (v___x_1603_ == 0)
{
lean_dec(v___x_1602_);
lean_dec_ref(v_array_1591_);
lean_inc(v_maxPathSegments_1572_);
v___y_1541_ = v___x_1600_;
v___y_1542_ = v___x_1612_;
v___y_1543_ = v_maxPathSegments_1572_;
v___y_1544_ = v___x_1593_;
goto v___jp_1540_;
}
else
{
uint8_t v___x_1613_; 
v___x_1613_ = lean_byte_array_fget(v_array_1591_, v___x_1602_);
lean_dec(v___x_1602_);
lean_dec_ref(v_array_1591_);
lean_inc(v_maxPathSegments_1572_);
v___y_1564_ = v___x_1600_;
v___y_1565_ = v_maxPathSegments_1572_;
v___y_1566_ = v___x_1593_;
v_pos_1567_ = v___x_1612_;
v_val_1568_ = v___x_1613_;
goto v___jp_1563_;
}
}
}
}
}
else
{
lean_object* v___x_1619_; uint8_t v_isShared_1620_; uint8_t v_isSharedCheck_1625_; 
lean_inc_ref(v_array_1591_);
lean_del_object(v___x_1580_);
v_isSharedCheck_1625_ = !lean_is_exclusive(v_pos_1577_);
if (v_isSharedCheck_1625_ == 0)
{
lean_object* v_unused_1626_; lean_object* v_unused_1627_; 
v_unused_1626_ = lean_ctor_get(v_pos_1577_, 1);
lean_dec(v_unused_1626_);
v_unused_1627_ = lean_ctor_get(v_pos_1577_, 0);
lean_dec(v_unused_1627_);
v___x_1619_ = v_pos_1577_;
v_isShared_1620_ = v_isSharedCheck_1625_;
goto v_resetjp_1618_;
}
else
{
lean_dec(v_pos_1577_);
v___x_1619_ = lean_box(0);
v_isShared_1620_ = v_isSharedCheck_1625_;
goto v_resetjp_1618_;
}
v_resetjp_1618_:
{
lean_object* v___x_1622_; 
lean_inc(v___x_1602_);
lean_inc_ref(v_array_1591_);
if (v_isShared_1620_ == 0)
{
lean_ctor_set(v___x_1619_, 1, v___x_1602_);
v___x_1622_ = v___x_1619_;
goto v_reusejp_1621_;
}
else
{
lean_object* v_reuseFailAlloc_1624_; 
v_reuseFailAlloc_1624_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1624_, 0, v_array_1591_);
lean_ctor_set(v_reuseFailAlloc_1624_, 1, v___x_1602_);
v___x_1622_ = v_reuseFailAlloc_1624_;
goto v_reusejp_1621_;
}
v_reusejp_1621_:
{
uint8_t v___x_1623_; 
v___x_1623_ = lean_byte_array_fget(v_array_1591_, v___x_1602_);
lean_dec(v___x_1602_);
lean_dec_ref(v_array_1591_);
lean_inc(v_maxPathSegments_1572_);
v___y_1564_ = v___x_1600_;
v___y_1565_ = v_maxPathSegments_1572_;
v___y_1566_ = v___x_1593_;
v_pos_1567_ = v___x_1622_;
v_val_1568_ = v___x_1623_;
goto v___jp_1563_;
}
}
}
}
else
{
lean_object* v___x_1628_; lean_object* v___x_1629_; lean_object* v___x_1630_; lean_object* v___x_1631_; lean_object* v___x_1632_; lean_object* v___x_1634_; 
lean_inc(v_maxTotalPathLength_1573_);
lean_dec(v___x_1600_);
lean_dec_ref(v___x_1593_);
lean_dec_ref(v_config_1528_);
v___x_1628_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__2));
v___x_1629_ = l_Nat_reprFast(v_maxTotalPathLength_1573_);
v___x_1630_ = lean_string_append(v___x_1628_, v___x_1629_);
lean_dec_ref(v___x_1629_);
v___x_1631_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__4));
v___x_1632_ = lean_string_append(v___x_1630_, v___x_1631_);
if (v_isShared_1587_ == 0)
{
lean_ctor_set(v___x_1586_, 0, v___x_1632_);
v___x_1634_ = v___x_1586_;
goto v_reusejp_1633_;
}
else
{
lean_object* v_reuseFailAlloc_1638_; 
v_reuseFailAlloc_1638_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1638_, 0, v___x_1632_);
v___x_1634_ = v_reuseFailAlloc_1638_;
goto v_reusejp_1633_;
}
v_reusejp_1633_:
{
lean_object* v___x_1636_; 
if (v_isShared_1581_ == 0)
{
lean_ctor_set_tag(v___x_1580_, 1);
lean_ctor_set(v___x_1580_, 1, v___x_1634_);
v___x_1636_ = v___x_1580_;
goto v_reusejp_1635_;
}
else
{
lean_object* v_reuseFailAlloc_1637_; 
v_reuseFailAlloc_1637_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1637_, 0, v_pos_1577_);
lean_ctor_set(v_reuseFailAlloc_1637_, 1, v___x_1634_);
v___x_1636_ = v_reuseFailAlloc_1637_;
goto v_reusejp_1635_;
}
v_reusejp_1635_:
{
return v___x_1636_;
}
}
}
}
}
}
else
{
lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1642_; lean_object* v___x_1643_; lean_object* v___x_1645_; 
lean_inc(v_maxTotalPathLength_1573_);
lean_dec(v___x_1589_);
lean_dec(v_val_1584_);
lean_dec_ref(v_fst_1529_);
lean_dec_ref(v_config_1528_);
v___x_1639_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__2));
v___x_1640_ = l_Nat_reprFast(v_maxTotalPathLength_1573_);
v___x_1641_ = lean_string_append(v___x_1639_, v___x_1640_);
lean_dec_ref(v___x_1640_);
v___x_1642_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__4));
v___x_1643_ = lean_string_append(v___x_1641_, v___x_1642_);
if (v_isShared_1587_ == 0)
{
lean_ctor_set(v___x_1586_, 0, v___x_1643_);
v___x_1645_ = v___x_1586_;
goto v_reusejp_1644_;
}
else
{
lean_object* v_reuseFailAlloc_1649_; 
v_reuseFailAlloc_1649_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1649_, 0, v___x_1643_);
v___x_1645_ = v_reuseFailAlloc_1649_;
goto v_reusejp_1644_;
}
v_reusejp_1644_:
{
lean_object* v___x_1647_; 
if (v_isShared_1581_ == 0)
{
lean_ctor_set_tag(v___x_1580_, 1);
lean_ctor_set(v___x_1580_, 1, v___x_1645_);
v___x_1647_ = v___x_1580_;
goto v_reusejp_1646_;
}
else
{
lean_object* v_reuseFailAlloc_1648_; 
v_reuseFailAlloc_1648_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1648_, 0, v_pos_1577_);
lean_ctor_set(v_reuseFailAlloc_1648_, 1, v___x_1645_);
v___x_1647_ = v_reuseFailAlloc_1648_;
goto v_reusejp_1646_;
}
v_reusejp_1646_:
{
return v___x_1647_;
}
}
}
}
}
else
{
lean_object* v___x_1651_; lean_object* v___x_1653_; 
lean_dec(v___x_1583_);
lean_dec(v_res_1578_);
lean_dec(v_snd_1530_);
lean_dec_ref(v_fst_1529_);
lean_dec_ref(v_config_1528_);
v___x_1651_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__4));
if (v_isShared_1581_ == 0)
{
lean_ctor_set_tag(v___x_1580_, 1);
lean_ctor_set(v___x_1580_, 1, v___x_1651_);
v___x_1653_ = v___x_1580_;
goto v_reusejp_1652_;
}
else
{
lean_object* v_reuseFailAlloc_1654_; 
v_reuseFailAlloc_1654_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1654_, 0, v_pos_1577_);
lean_ctor_set(v_reuseFailAlloc_1654_, 1, v___x_1651_);
v___x_1653_ = v_reuseFailAlloc_1654_;
goto v_reusejp_1652_;
}
v_reusejp_1652_:
{
return v___x_1653_;
}
}
}
}
else
{
lean_object* v_pos_1656_; lean_object* v_err_1657_; lean_object* v___x_1659_; uint8_t v_isShared_1660_; uint8_t v_isSharedCheck_1664_; 
lean_dec(v_snd_1530_);
lean_dec_ref(v_fst_1529_);
lean_dec_ref(v_config_1528_);
v_pos_1656_ = lean_ctor_get(v___x_1576_, 0);
v_err_1657_ = lean_ctor_get(v___x_1576_, 1);
v_isSharedCheck_1664_ = !lean_is_exclusive(v___x_1576_);
if (v_isSharedCheck_1664_ == 0)
{
v___x_1659_ = v___x_1576_;
v_isShared_1660_ = v_isSharedCheck_1664_;
goto v_resetjp_1658_;
}
else
{
lean_inc(v_err_1657_);
lean_inc(v_pos_1656_);
lean_dec(v___x_1576_);
v___x_1659_ = lean_box(0);
v_isShared_1660_ = v_isSharedCheck_1664_;
goto v_resetjp_1658_;
}
v_resetjp_1658_:
{
lean_object* v___x_1662_; 
if (v_isShared_1660_ == 0)
{
v___x_1662_ = v___x_1659_;
goto v_reusejp_1661_;
}
else
{
lean_object* v_reuseFailAlloc_1663_; 
v_reuseFailAlloc_1663_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1663_, 0, v_pos_1656_);
lean_ctor_set(v_reuseFailAlloc_1663_, 1, v_err_1657_);
v___x_1662_ = v_reuseFailAlloc_1663_;
goto v_reusejp_1661_;
}
v_reusejp_1661_:
{
return v___x_1662_;
}
}
}
}
else
{
lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; 
lean_inc(v_maxPathSegments_1572_);
lean_dec(v_snd_1530_);
lean_dec_ref(v_fst_1529_);
lean_dec_ref(v_config_1528_);
v___x_1665_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__0));
v___x_1666_ = l_Nat_reprFast(v_maxPathSegments_1572_);
v___x_1667_ = lean_string_append(v___x_1665_, v___x_1666_);
lean_dec_ref(v___x_1666_);
v___x_1668_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__1));
v___x_1669_ = lean_string_append(v___x_1667_, v___x_1668_);
v___x_1670_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1670_, 0, v___x_1669_);
v___x_1671_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1671_, 0, v___y_1531_);
lean_ctor_set(v___x_1671_, 1, v___x_1670_);
return v___x_1671_;
}
}
}
else
{
lean_object* v___x_1727_; lean_object* v___x_1728_; 
lean_dec_ref(v_config_1528_);
v___x_1727_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1727_, 0, v_fst_1529_);
lean_ctor_set(v___x_1727_, 1, v_snd_1530_);
v___x_1728_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1728_, 0, v___y_1531_);
lean_ctor_set(v___x_1728_, 1, v___x_1727_);
return v___x_1728_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___flat___redArg(lean_object* v_config_1729_, lean_object* v_fst_1730_, lean_object* v_snd_1731_, lean_object* v___y_1732_){
_start:
{
lean_object* v_array_1733_; lean_object* v_idx_1734_; lean_object* v___x_1735_; uint8_t v___x_1736_; 
v_array_1733_ = lean_ctor_get(v___y_1732_, 0);
v_idx_1734_ = lean_ctor_get(v___y_1732_, 1);
v___x_1735_ = lean_byte_array_size(v_array_1733_);
v___x_1736_ = lean_nat_dec_lt(v_idx_1734_, v___x_1735_);
if (v___x_1736_ == 0)
{
lean_object* v___x_1737_; lean_object* v___x_1738_; 
lean_dec_ref(v_config_1729_);
v___x_1737_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1737_, 0, v_fst_1730_);
lean_ctor_set(v___x_1737_, 1, v_snd_1731_);
v___x_1738_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1738_, 0, v___y_1732_);
lean_ctor_set(v___x_1738_, 1, v___x_1737_);
return v___x_1738_;
}
else
{
uint8_t v___x_1739_; uint8_t v___x_1740_; 
v___x_1739_ = lean_byte_array_fget(v_array_1733_, v_idx_1734_);
v___x_1740_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___flat___redArg___lam__0(v___x_1739_);
if (v___x_1740_ == 0)
{
lean_object* v___y_1742_; lean_object* v___y_1743_; lean_object* v___y_1744_; lean_object* v___y_1745_; lean_object* v___y_1759_; lean_object* v___y_1760_; lean_object* v___y_1761_; lean_object* v___y_1765_; lean_object* v___y_1766_; lean_object* v___y_1767_; lean_object* v_pos_1768_; uint8_t v_val_1769_; uint8_t v___x_1873_; uint8_t v___x_1874_; 
v___x_1873_ = 47;
v___x_1874_ = lean_uint8_dec_eq(v___x_1739_, v___x_1873_);
if (v___x_1874_ == 0)
{
uint8_t v___x_1924_; uint8_t v___x_1925_; 
v___x_1924_ = 48;
v___x_1925_ = lean_uint8_dec_le(v___x_1924_, v___x_1739_);
if (v___x_1925_ == 0)
{
goto v___jp_1919_;
}
else
{
uint8_t v___x_1926_; uint8_t v___x_1927_; 
v___x_1926_ = 57;
v___x_1927_ = lean_uint8_dec_le(v___x_1739_, v___x_1926_);
if (v___x_1927_ == 0)
{
goto v___jp_1919_;
}
else
{
goto v___jp_1772_;
}
}
v___jp_1875_:
{
uint8_t v___x_1876_; uint8_t v___x_1877_; 
v___x_1876_ = 45;
v___x_1877_ = lean_uint8_dec_eq(v___x_1739_, v___x_1876_);
if (v___x_1877_ == 0)
{
uint8_t v___x_1878_; uint8_t v___x_1879_; 
v___x_1878_ = 46;
v___x_1879_ = lean_uint8_dec_eq(v___x_1739_, v___x_1878_);
if (v___x_1879_ == 0)
{
uint8_t v___x_1880_; uint8_t v___x_1881_; 
v___x_1880_ = 95;
v___x_1881_ = lean_uint8_dec_eq(v___x_1739_, v___x_1880_);
if (v___x_1881_ == 0)
{
uint8_t v___x_1882_; uint8_t v___x_1883_; 
v___x_1882_ = 126;
v___x_1883_ = lean_uint8_dec_eq(v___x_1739_, v___x_1882_);
if (v___x_1883_ == 0)
{
uint8_t v___x_1884_; uint8_t v___x_1885_; 
v___x_1884_ = 33;
v___x_1885_ = lean_uint8_dec_eq(v___x_1739_, v___x_1884_);
if (v___x_1885_ == 0)
{
uint8_t v___x_1886_; uint8_t v___x_1887_; 
v___x_1886_ = 36;
v___x_1887_ = lean_uint8_dec_eq(v___x_1739_, v___x_1886_);
if (v___x_1887_ == 0)
{
uint8_t v___x_1888_; uint8_t v___x_1889_; 
v___x_1888_ = 38;
v___x_1889_ = lean_uint8_dec_eq(v___x_1739_, v___x_1888_);
if (v___x_1889_ == 0)
{
uint8_t v___x_1890_; uint8_t v___x_1891_; 
v___x_1890_ = 39;
v___x_1891_ = lean_uint8_dec_eq(v___x_1739_, v___x_1890_);
if (v___x_1891_ == 0)
{
uint8_t v___x_1892_; uint8_t v___x_1893_; 
v___x_1892_ = 40;
v___x_1893_ = lean_uint8_dec_eq(v___x_1739_, v___x_1892_);
if (v___x_1893_ == 0)
{
uint8_t v___x_1894_; uint8_t v___x_1895_; 
v___x_1894_ = 41;
v___x_1895_ = lean_uint8_dec_eq(v___x_1739_, v___x_1894_);
if (v___x_1895_ == 0)
{
uint8_t v___x_1896_; uint8_t v___x_1897_; 
v___x_1896_ = 42;
v___x_1897_ = lean_uint8_dec_eq(v___x_1739_, v___x_1896_);
if (v___x_1897_ == 0)
{
uint8_t v___x_1898_; uint8_t v___x_1899_; 
v___x_1898_ = 43;
v___x_1899_ = lean_uint8_dec_eq(v___x_1739_, v___x_1898_);
if (v___x_1899_ == 0)
{
uint8_t v___x_1900_; uint8_t v___x_1901_; 
v___x_1900_ = 44;
v___x_1901_ = lean_uint8_dec_eq(v___x_1739_, v___x_1900_);
if (v___x_1901_ == 0)
{
uint8_t v___x_1902_; uint8_t v___x_1903_; 
v___x_1902_ = 59;
v___x_1903_ = lean_uint8_dec_eq(v___x_1739_, v___x_1902_);
if (v___x_1903_ == 0)
{
uint8_t v___x_1904_; uint8_t v___x_1905_; 
v___x_1904_ = 61;
v___x_1905_ = lean_uint8_dec_eq(v___x_1739_, v___x_1904_);
if (v___x_1905_ == 0)
{
uint8_t v___x_1906_; uint8_t v___x_1907_; 
v___x_1906_ = 58;
v___x_1907_ = lean_uint8_dec_eq(v___x_1739_, v___x_1906_);
if (v___x_1907_ == 0)
{
uint8_t v___x_1908_; uint8_t v___x_1909_; 
v___x_1908_ = 64;
v___x_1909_ = lean_uint8_dec_eq(v___x_1739_, v___x_1908_);
if (v___x_1909_ == 0)
{
uint8_t v___x_1910_; uint8_t v___x_1911_; 
v___x_1910_ = 37;
v___x_1911_ = lean_uint8_dec_eq(v___x_1739_, v___x_1910_);
if (v___x_1911_ == 0)
{
lean_object* v___x_1912_; lean_object* v___x_1913_; 
lean_dec_ref(v_config_1729_);
v___x_1912_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1912_, 0, v_fst_1730_);
lean_ctor_set(v___x_1912_, 1, v_snd_1731_);
v___x_1913_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1913_, 0, v___y_1732_);
lean_ctor_set(v___x_1913_, 1, v___x_1912_);
return v___x_1913_;
}
else
{
goto v___jp_1772_;
}
}
else
{
goto v___jp_1772_;
}
}
else
{
goto v___jp_1772_;
}
}
else
{
goto v___jp_1772_;
}
}
else
{
goto v___jp_1772_;
}
}
else
{
goto v___jp_1772_;
}
}
else
{
goto v___jp_1772_;
}
}
else
{
goto v___jp_1772_;
}
}
else
{
goto v___jp_1772_;
}
}
else
{
goto v___jp_1772_;
}
}
else
{
goto v___jp_1772_;
}
}
else
{
goto v___jp_1772_;
}
}
else
{
goto v___jp_1772_;
}
}
else
{
goto v___jp_1772_;
}
}
else
{
goto v___jp_1772_;
}
}
else
{
goto v___jp_1772_;
}
}
else
{
goto v___jp_1772_;
}
}
else
{
goto v___jp_1772_;
}
}
v___jp_1914_:
{
uint8_t v___x_1915_; uint8_t v___x_1916_; 
v___x_1915_ = 65;
v___x_1916_ = lean_uint8_dec_le(v___x_1915_, v___x_1739_);
if (v___x_1916_ == 0)
{
goto v___jp_1875_;
}
else
{
uint8_t v___x_1917_; uint8_t v___x_1918_; 
v___x_1917_ = 90;
v___x_1918_ = lean_uint8_dec_le(v___x_1739_, v___x_1917_);
if (v___x_1918_ == 0)
{
goto v___jp_1875_;
}
else
{
goto v___jp_1772_;
}
}
}
v___jp_1919_:
{
uint8_t v___x_1920_; uint8_t v___x_1921_; 
v___x_1920_ = 97;
v___x_1921_ = lean_uint8_dec_le(v___x_1920_, v___x_1739_);
if (v___x_1921_ == 0)
{
goto v___jp_1914_;
}
else
{
uint8_t v___x_1922_; uint8_t v___x_1923_; 
v___x_1922_ = 122;
v___x_1923_ = lean_uint8_dec_le(v___x_1739_, v___x_1922_);
if (v___x_1923_ == 0)
{
goto v___jp_1914_;
}
else
{
goto v___jp_1772_;
}
}
}
}
else
{
goto v___jp_1772_;
}
v___jp_1741_:
{
lean_object* v___x_1746_; uint8_t v___x_1747_; 
v___x_1746_ = lean_array_get_size(v___y_1744_);
v___x_1747_ = lean_nat_dec_le(v___y_1743_, v___x_1746_);
if (v___x_1747_ == 0)
{
lean_object* v___x_1748_; lean_object* v___x_1749_; lean_object* v___x_1750_; 
lean_dec(v___y_1743_);
v___x_1748_ = l_ByteArray_empty;
v___x_1749_ = lean_array_push(v___y_1744_, v___x_1748_);
v___x_1750_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg(v_config_1729_, v___x_1749_, v___y_1742_, v___y_1745_);
return v___x_1750_;
}
else
{
lean_object* v___x_1751_; lean_object* v___x_1752_; lean_object* v___x_1753_; lean_object* v___x_1754_; lean_object* v___x_1755_; lean_object* v___x_1756_; lean_object* v___x_1757_; 
lean_dec_ref(v___y_1744_);
lean_dec(v___y_1742_);
lean_dec_ref(v_config_1729_);
v___x_1751_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__0));
v___x_1752_ = l_Nat_reprFast(v___y_1743_);
v___x_1753_ = lean_string_append(v___x_1751_, v___x_1752_);
lean_dec_ref(v___x_1752_);
v___x_1754_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__1));
v___x_1755_ = lean_string_append(v___x_1753_, v___x_1754_);
v___x_1756_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1756_, 0, v___x_1755_);
v___x_1757_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1757_, 0, v___y_1745_);
lean_ctor_set(v___x_1757_, 1, v___x_1756_);
return v___x_1757_;
}
}
v___jp_1758_:
{
lean_object* v___x_1762_; lean_object* v___x_1763_; 
v___x_1762_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1762_, 0, v___y_1760_);
lean_ctor_set(v___x_1762_, 1, v___y_1759_);
v___x_1763_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1763_, 0, v___y_1761_);
lean_ctor_set(v___x_1763_, 1, v___x_1762_);
return v___x_1763_;
}
v___jp_1764_:
{
uint8_t v___x_1770_; 
v___x_1770_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___flat___redArg___lam__0(v_val_1769_);
if (v___x_1770_ == 0)
{
lean_object* v___x_1771_; 
lean_dec(v___y_1765_);
v___x_1771_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg(v_config_1729_, v___y_1767_, v___y_1766_, v_pos_1768_);
return v___x_1771_;
}
else
{
v___y_1742_ = v___y_1766_;
v___y_1743_ = v___y_1765_;
v___y_1744_ = v___y_1767_;
v___y_1745_ = v_pos_1768_;
goto v___jp_1741_;
}
}
v___jp_1772_:
{
lean_object* v_maxPathSegments_1773_; lean_object* v_maxTotalPathLength_1774_; lean_object* v___x_1775_; uint8_t v___x_1776_; 
v_maxPathSegments_1773_ = lean_ctor_get(v_config_1729_, 6);
v_maxTotalPathLength_1774_ = lean_ctor_get(v_config_1729_, 7);
v___x_1775_ = lean_array_get_size(v_fst_1730_);
v___x_1776_ = lean_nat_dec_le(v_maxPathSegments_1773_, v___x_1775_);
if (v___x_1776_ == 0)
{
lean_object* v___x_1777_; 
v___x_1777_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseSegment(v_config_1729_, v___y_1732_);
if (lean_obj_tag(v___x_1777_) == 0)
{
lean_object* v_pos_1778_; lean_object* v_res_1779_; lean_object* v___x_1781_; uint8_t v_isShared_1782_; uint8_t v_isSharedCheck_1856_; 
v_pos_1778_ = lean_ctor_get(v___x_1777_, 0);
v_res_1779_ = lean_ctor_get(v___x_1777_, 1);
v_isSharedCheck_1856_ = !lean_is_exclusive(v___x_1777_);
if (v_isSharedCheck_1856_ == 0)
{
v___x_1781_ = v___x_1777_;
v_isShared_1782_ = v_isSharedCheck_1856_;
goto v_resetjp_1780_;
}
else
{
lean_inc(v_res_1779_);
lean_inc(v_pos_1778_);
lean_dec(v___x_1777_);
v___x_1781_ = lean_box(0);
v_isShared_1782_ = v_isSharedCheck_1856_;
goto v_resetjp_1780_;
}
v_resetjp_1780_:
{
lean_object* v___x_1783_; lean_object* v___x_1784_; 
lean_inc(v_res_1779_);
v___x_1783_ = l_ByteSlice_toByteArray(v_res_1779_);
v___x_1784_ = l_Std_Http_URI_EncodedSegment_ofByteArray_x3f(v___x_1783_);
if (lean_obj_tag(v___x_1784_) == 1)
{
lean_object* v_val_1785_; lean_object* v___x_1787_; uint8_t v_isShared_1788_; uint8_t v_isSharedCheck_1851_; 
v_val_1785_ = lean_ctor_get(v___x_1784_, 0);
v_isSharedCheck_1851_ = !lean_is_exclusive(v___x_1784_);
if (v_isSharedCheck_1851_ == 0)
{
v___x_1787_ = v___x_1784_;
v_isShared_1788_ = v_isSharedCheck_1851_;
goto v_resetjp_1786_;
}
else
{
lean_inc(v_val_1785_);
lean_dec(v___x_1784_);
v___x_1787_ = lean_box(0);
v_isShared_1788_ = v_isSharedCheck_1851_;
goto v_resetjp_1786_;
}
v_resetjp_1786_:
{
lean_object* v___x_1789_; lean_object* v___x_1790_; uint8_t v___x_1791_; 
v___x_1789_ = l_ByteSlice_size(v_res_1779_);
lean_dec(v_res_1779_);
v___x_1790_ = lean_nat_add(v_snd_1731_, v___x_1789_);
lean_dec(v___x_1789_);
lean_dec(v_snd_1731_);
v___x_1791_ = lean_nat_dec_lt(v_maxTotalPathLength_1774_, v___x_1790_);
if (v___x_1791_ == 0)
{
lean_object* v_array_1792_; lean_object* v_idx_1793_; lean_object* v___x_1794_; lean_object* v___x_1795_; uint8_t v___x_1796_; 
v_array_1792_ = lean_ctor_get(v_pos_1778_, 0);
v_idx_1793_ = lean_ctor_get(v_pos_1778_, 1);
v___x_1794_ = lean_array_push(v_fst_1730_, v_val_1785_);
v___x_1795_ = lean_byte_array_size(v_array_1792_);
v___x_1796_ = lean_nat_dec_lt(v_idx_1793_, v___x_1795_);
if (v___x_1796_ == 0)
{
lean_del_object(v___x_1787_);
lean_del_object(v___x_1781_);
lean_dec_ref(v_config_1729_);
v___y_1759_ = v___x_1790_;
v___y_1760_ = v___x_1794_;
v___y_1761_ = v_pos_1778_;
goto v___jp_1758_;
}
else
{
uint8_t v___x_1797_; uint8_t v___x_1798_; uint8_t v___x_1799_; 
v___x_1797_ = lean_byte_array_fget(v_array_1792_, v_idx_1793_);
v___x_1798_ = 47;
v___x_1799_ = lean_uint8_dec_eq(v___x_1797_, v___x_1798_);
if (v___x_1799_ == 0)
{
lean_del_object(v___x_1787_);
lean_del_object(v___x_1781_);
lean_dec_ref(v_config_1729_);
v___y_1759_ = v___x_1790_;
v___y_1760_ = v___x_1794_;
v___y_1761_ = v_pos_1778_;
goto v___jp_1758_;
}
else
{
lean_object* v___x_1800_; lean_object* v___x_1801_; uint8_t v___x_1802_; 
v___x_1800_ = lean_unsigned_to_nat(1u);
v___x_1801_ = lean_nat_add(v___x_1790_, v___x_1800_);
lean_dec(v___x_1790_);
v___x_1802_ = lean_nat_dec_lt(v_maxTotalPathLength_1774_, v___x_1801_);
if (v___x_1802_ == 0)
{
lean_object* v___x_1803_; uint8_t v___x_1804_; 
lean_del_object(v___x_1787_);
v___x_1803_ = lean_nat_add(v_idx_1793_, v___x_1800_);
v___x_1804_ = lean_nat_dec_lt(v___x_1803_, v___x_1795_);
if (v___x_1804_ == 0)
{
if (v___x_1796_ == 0)
{
lean_object* v___x_1805_; lean_object* v___x_1807_; 
lean_dec(v___x_1803_);
lean_dec(v___x_1801_);
lean_dec_ref(v___x_1794_);
lean_dec_ref(v_config_1729_);
v___x_1805_ = lean_box(0);
if (v_isShared_1782_ == 0)
{
lean_ctor_set_tag(v___x_1781_, 1);
lean_ctor_set(v___x_1781_, 1, v___x_1805_);
v___x_1807_ = v___x_1781_;
goto v_reusejp_1806_;
}
else
{
lean_object* v_reuseFailAlloc_1808_; 
v_reuseFailAlloc_1808_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1808_, 0, v_pos_1778_);
lean_ctor_set(v_reuseFailAlloc_1808_, 1, v___x_1805_);
v___x_1807_ = v_reuseFailAlloc_1808_;
goto v_reusejp_1806_;
}
v_reusejp_1806_:
{
return v___x_1807_;
}
}
else
{
lean_object* v___x_1810_; uint8_t v_isShared_1811_; uint8_t v_isSharedCheck_1816_; 
lean_inc_ref(v_array_1792_);
lean_del_object(v___x_1781_);
v_isSharedCheck_1816_ = !lean_is_exclusive(v_pos_1778_);
if (v_isSharedCheck_1816_ == 0)
{
lean_object* v_unused_1817_; lean_object* v_unused_1818_; 
v_unused_1817_ = lean_ctor_get(v_pos_1778_, 1);
lean_dec(v_unused_1817_);
v_unused_1818_ = lean_ctor_get(v_pos_1778_, 0);
lean_dec(v_unused_1818_);
v___x_1810_ = v_pos_1778_;
v_isShared_1811_ = v_isSharedCheck_1816_;
goto v_resetjp_1809_;
}
else
{
lean_dec(v_pos_1778_);
v___x_1810_ = lean_box(0);
v_isShared_1811_ = v_isSharedCheck_1816_;
goto v_resetjp_1809_;
}
v_resetjp_1809_:
{
lean_object* v___x_1813_; 
lean_inc(v___x_1803_);
lean_inc_ref(v_array_1792_);
if (v_isShared_1811_ == 0)
{
lean_ctor_set(v___x_1810_, 1, v___x_1803_);
v___x_1813_ = v___x_1810_;
goto v_reusejp_1812_;
}
else
{
lean_object* v_reuseFailAlloc_1815_; 
v_reuseFailAlloc_1815_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1815_, 0, v_array_1792_);
lean_ctor_set(v_reuseFailAlloc_1815_, 1, v___x_1803_);
v___x_1813_ = v_reuseFailAlloc_1815_;
goto v_reusejp_1812_;
}
v_reusejp_1812_:
{
if (v___x_1804_ == 0)
{
lean_dec(v___x_1803_);
lean_dec_ref(v_array_1792_);
lean_inc(v_maxPathSegments_1773_);
v___y_1742_ = v___x_1801_;
v___y_1743_ = v_maxPathSegments_1773_;
v___y_1744_ = v___x_1794_;
v___y_1745_ = v___x_1813_;
goto v___jp_1741_;
}
else
{
uint8_t v___x_1814_; 
v___x_1814_ = lean_byte_array_fget(v_array_1792_, v___x_1803_);
lean_dec(v___x_1803_);
lean_dec_ref(v_array_1792_);
lean_inc(v_maxPathSegments_1773_);
v___y_1765_ = v_maxPathSegments_1773_;
v___y_1766_ = v___x_1801_;
v___y_1767_ = v___x_1794_;
v_pos_1768_ = v___x_1813_;
v_val_1769_ = v___x_1814_;
goto v___jp_1764_;
}
}
}
}
}
else
{
lean_object* v___x_1820_; uint8_t v_isShared_1821_; uint8_t v_isSharedCheck_1826_; 
lean_inc_ref(v_array_1792_);
lean_del_object(v___x_1781_);
v_isSharedCheck_1826_ = !lean_is_exclusive(v_pos_1778_);
if (v_isSharedCheck_1826_ == 0)
{
lean_object* v_unused_1827_; lean_object* v_unused_1828_; 
v_unused_1827_ = lean_ctor_get(v_pos_1778_, 1);
lean_dec(v_unused_1827_);
v_unused_1828_ = lean_ctor_get(v_pos_1778_, 0);
lean_dec(v_unused_1828_);
v___x_1820_ = v_pos_1778_;
v_isShared_1821_ = v_isSharedCheck_1826_;
goto v_resetjp_1819_;
}
else
{
lean_dec(v_pos_1778_);
v___x_1820_ = lean_box(0);
v_isShared_1821_ = v_isSharedCheck_1826_;
goto v_resetjp_1819_;
}
v_resetjp_1819_:
{
lean_object* v___x_1823_; 
lean_inc(v___x_1803_);
lean_inc_ref(v_array_1792_);
if (v_isShared_1821_ == 0)
{
lean_ctor_set(v___x_1820_, 1, v___x_1803_);
v___x_1823_ = v___x_1820_;
goto v_reusejp_1822_;
}
else
{
lean_object* v_reuseFailAlloc_1825_; 
v_reuseFailAlloc_1825_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1825_, 0, v_array_1792_);
lean_ctor_set(v_reuseFailAlloc_1825_, 1, v___x_1803_);
v___x_1823_ = v_reuseFailAlloc_1825_;
goto v_reusejp_1822_;
}
v_reusejp_1822_:
{
uint8_t v___x_1824_; 
v___x_1824_ = lean_byte_array_fget(v_array_1792_, v___x_1803_);
lean_dec(v___x_1803_);
lean_dec_ref(v_array_1792_);
lean_inc(v_maxPathSegments_1773_);
v___y_1765_ = v_maxPathSegments_1773_;
v___y_1766_ = v___x_1801_;
v___y_1767_ = v___x_1794_;
v_pos_1768_ = v___x_1823_;
v_val_1769_ = v___x_1824_;
goto v___jp_1764_;
}
}
}
}
else
{
lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1835_; 
lean_inc(v_maxTotalPathLength_1774_);
lean_dec(v___x_1801_);
lean_dec_ref(v___x_1794_);
lean_dec_ref(v_config_1729_);
v___x_1829_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__2));
v___x_1830_ = l_Nat_reprFast(v_maxTotalPathLength_1774_);
v___x_1831_ = lean_string_append(v___x_1829_, v___x_1830_);
lean_dec_ref(v___x_1830_);
v___x_1832_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__4));
v___x_1833_ = lean_string_append(v___x_1831_, v___x_1832_);
if (v_isShared_1788_ == 0)
{
lean_ctor_set(v___x_1787_, 0, v___x_1833_);
v___x_1835_ = v___x_1787_;
goto v_reusejp_1834_;
}
else
{
lean_object* v_reuseFailAlloc_1839_; 
v_reuseFailAlloc_1839_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1839_, 0, v___x_1833_);
v___x_1835_ = v_reuseFailAlloc_1839_;
goto v_reusejp_1834_;
}
v_reusejp_1834_:
{
lean_object* v___x_1837_; 
if (v_isShared_1782_ == 0)
{
lean_ctor_set_tag(v___x_1781_, 1);
lean_ctor_set(v___x_1781_, 1, v___x_1835_);
v___x_1837_ = v___x_1781_;
goto v_reusejp_1836_;
}
else
{
lean_object* v_reuseFailAlloc_1838_; 
v_reuseFailAlloc_1838_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1838_, 0, v_pos_1778_);
lean_ctor_set(v_reuseFailAlloc_1838_, 1, v___x_1835_);
v___x_1837_ = v_reuseFailAlloc_1838_;
goto v_reusejp_1836_;
}
v_reusejp_1836_:
{
return v___x_1837_;
}
}
}
}
}
}
else
{
lean_object* v___x_1840_; lean_object* v___x_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; lean_object* v___x_1846_; 
lean_inc(v_maxTotalPathLength_1774_);
lean_dec(v___x_1790_);
lean_dec(v_val_1785_);
lean_dec_ref(v_fst_1730_);
lean_dec_ref(v_config_1729_);
v___x_1840_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__2));
v___x_1841_ = l_Nat_reprFast(v_maxTotalPathLength_1774_);
v___x_1842_ = lean_string_append(v___x_1840_, v___x_1841_);
lean_dec_ref(v___x_1841_);
v___x_1843_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost___closed__4));
v___x_1844_ = lean_string_append(v___x_1842_, v___x_1843_);
if (v_isShared_1788_ == 0)
{
lean_ctor_set(v___x_1787_, 0, v___x_1844_);
v___x_1846_ = v___x_1787_;
goto v_reusejp_1845_;
}
else
{
lean_object* v_reuseFailAlloc_1850_; 
v_reuseFailAlloc_1850_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1850_, 0, v___x_1844_);
v___x_1846_ = v_reuseFailAlloc_1850_;
goto v_reusejp_1845_;
}
v_reusejp_1845_:
{
lean_object* v___x_1848_; 
if (v_isShared_1782_ == 0)
{
lean_ctor_set_tag(v___x_1781_, 1);
lean_ctor_set(v___x_1781_, 1, v___x_1846_);
v___x_1848_ = v___x_1781_;
goto v_reusejp_1847_;
}
else
{
lean_object* v_reuseFailAlloc_1849_; 
v_reuseFailAlloc_1849_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1849_, 0, v_pos_1778_);
lean_ctor_set(v_reuseFailAlloc_1849_, 1, v___x_1846_);
v___x_1848_ = v_reuseFailAlloc_1849_;
goto v_reusejp_1847_;
}
v_reusejp_1847_:
{
return v___x_1848_;
}
}
}
}
}
else
{
lean_object* v___x_1852_; lean_object* v___x_1854_; 
lean_dec(v___x_1784_);
lean_dec(v_res_1779_);
lean_dec(v_snd_1731_);
lean_dec_ref(v_fst_1730_);
lean_dec_ref(v_config_1729_);
v___x_1852_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__4));
if (v_isShared_1782_ == 0)
{
lean_ctor_set_tag(v___x_1781_, 1);
lean_ctor_set(v___x_1781_, 1, v___x_1852_);
v___x_1854_ = v___x_1781_;
goto v_reusejp_1853_;
}
else
{
lean_object* v_reuseFailAlloc_1855_; 
v_reuseFailAlloc_1855_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1855_, 0, v_pos_1778_);
lean_ctor_set(v_reuseFailAlloc_1855_, 1, v___x_1852_);
v___x_1854_ = v_reuseFailAlloc_1855_;
goto v_reusejp_1853_;
}
v_reusejp_1853_:
{
return v___x_1854_;
}
}
}
}
else
{
lean_object* v_pos_1857_; lean_object* v_err_1858_; lean_object* v___x_1860_; uint8_t v_isShared_1861_; uint8_t v_isSharedCheck_1865_; 
lean_dec(v_snd_1731_);
lean_dec_ref(v_fst_1730_);
lean_dec_ref(v_config_1729_);
v_pos_1857_ = lean_ctor_get(v___x_1777_, 0);
v_err_1858_ = lean_ctor_get(v___x_1777_, 1);
v_isSharedCheck_1865_ = !lean_is_exclusive(v___x_1777_);
if (v_isSharedCheck_1865_ == 0)
{
v___x_1860_ = v___x_1777_;
v_isShared_1861_ = v_isSharedCheck_1865_;
goto v_resetjp_1859_;
}
else
{
lean_inc(v_err_1858_);
lean_inc(v_pos_1857_);
lean_dec(v___x_1777_);
v___x_1860_ = lean_box(0);
v_isShared_1861_ = v_isSharedCheck_1865_;
goto v_resetjp_1859_;
}
v_resetjp_1859_:
{
lean_object* v___x_1863_; 
if (v_isShared_1861_ == 0)
{
v___x_1863_ = v___x_1860_;
goto v_reusejp_1862_;
}
else
{
lean_object* v_reuseFailAlloc_1864_; 
v_reuseFailAlloc_1864_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1864_, 0, v_pos_1857_);
lean_ctor_set(v_reuseFailAlloc_1864_, 1, v_err_1858_);
v___x_1863_ = v_reuseFailAlloc_1864_;
goto v_reusejp_1862_;
}
v_reusejp_1862_:
{
return v___x_1863_;
}
}
}
}
else
{
lean_object* v___x_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; 
lean_inc(v_maxPathSegments_1773_);
lean_dec(v_snd_1731_);
lean_dec_ref(v_fst_1730_);
lean_dec_ref(v_config_1729_);
v___x_1866_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__0));
v___x_1867_ = l_Nat_reprFast(v_maxPathSegments_1773_);
v___x_1868_ = lean_string_append(v___x_1866_, v___x_1867_);
lean_dec_ref(v___x_1867_);
v___x_1869_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__1));
v___x_1870_ = lean_string_append(v___x_1868_, v___x_1869_);
v___x_1871_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1871_, 0, v___x_1870_);
v___x_1872_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1872_, 0, v___y_1732_);
lean_ctor_set(v___x_1872_, 1, v___x_1871_);
return v___x_1872_;
}
}
}
else
{
lean_object* v___x_1928_; lean_object* v___x_1929_; 
lean_dec_ref(v_config_1729_);
v___x_1928_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1928_, 0, v_fst_1730_);
lean_ctor_set(v___x_1928_, 1, v_snd_1731_);
v___x_1929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1929_, 0, v___y_1732_);
lean_ctor_set(v___x_1929_, 1, v___x_1928_);
return v___x_1929_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parsePath(lean_object* v_config_1941_, uint8_t v_forceAbsolute_1942_, uint8_t v_allowEmpty_1943_, lean_object* v_a_1944_){
_start:
{
lean_object* v_array_1945_; lean_object* v_idx_1946_; lean_object* v___y_1948_; lean_object* v___y_1952_; uint8_t v_isAbsolute_1955_; lean_object* v___x_1956_; lean_object* v_segments_1957_; uint8_t v_isAbsolute_1959_; lean_object* v_totalLength_1960_; lean_object* v___y_1961_; lean_object* v_pos_1984_; lean_object* v_array_1985_; lean_object* v_idx_1986_; lean_object* v___y_1995_; uint8_t v___y_1999_; lean_object* v_pos_2000_; uint8_t v_res_2001_; uint8_t v___y_2003_; lean_object* v_pos_2004_; uint8_t v_res_2005_; uint8_t v___y_2013_; lean_object* v___y_2014_; uint8_t v___y_2015_; uint8_t v___y_2024_; lean_object* v_pos_2025_; uint8_t v_res_2026_; lean_object* v_pos_2028_; lean_object* v_array_2029_; lean_object* v_idx_2030_; uint8_t v_res_2031_; lean_object* v___x_2035_; uint8_t v___x_2036_; 
v_array_1945_ = lean_ctor_get(v_a_1944_, 0);
lean_inc_ref(v_array_1945_);
v_idx_1946_ = lean_ctor_get(v_a_1944_, 1);
lean_inc(v_idx_1946_);
v_isAbsolute_1955_ = 0;
v___x_1956_ = lean_unsigned_to_nat(0u);
v_segments_1957_ = ((lean_object*)(l_Std_Http_URI_Parser_parsePath___closed__4));
v___x_2035_ = lean_byte_array_size(v_array_1945_);
v___x_2036_ = lean_nat_dec_lt(v_idx_1946_, v___x_2035_);
if (v___x_2036_ == 0)
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v_isAbsolute_1955_;
goto v___jp_2027_;
}
else
{
uint8_t v___x_2037_; uint8_t v___x_2087_; uint8_t v___x_2088_; 
v___x_2037_ = lean_byte_array_fget(v_array_1945_, v_idx_1946_);
v___x_2087_ = 48;
v___x_2088_ = lean_uint8_dec_le(v___x_2087_, v___x_2037_);
if (v___x_2088_ == 0)
{
goto v___jp_2082_;
}
else
{
uint8_t v___x_2089_; uint8_t v___x_2090_; 
v___x_2089_ = 57;
v___x_2090_ = lean_uint8_dec_le(v___x_2037_, v___x_2089_);
if (v___x_2090_ == 0)
{
goto v___jp_2082_;
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2090_;
goto v___jp_2027_;
}
}
v___jp_2038_:
{
uint8_t v___x_2039_; uint8_t v___x_2040_; 
v___x_2039_ = 45;
v___x_2040_ = lean_uint8_dec_eq(v___x_2037_, v___x_2039_);
if (v___x_2040_ == 0)
{
uint8_t v___x_2041_; uint8_t v___x_2042_; 
v___x_2041_ = 46;
v___x_2042_ = lean_uint8_dec_eq(v___x_2037_, v___x_2041_);
if (v___x_2042_ == 0)
{
uint8_t v___x_2043_; uint8_t v___x_2044_; 
v___x_2043_ = 95;
v___x_2044_ = lean_uint8_dec_eq(v___x_2037_, v___x_2043_);
if (v___x_2044_ == 0)
{
uint8_t v___x_2045_; uint8_t v___x_2046_; 
v___x_2045_ = 126;
v___x_2046_ = lean_uint8_dec_eq(v___x_2037_, v___x_2045_);
if (v___x_2046_ == 0)
{
uint8_t v___x_2047_; uint8_t v___x_2048_; 
v___x_2047_ = 33;
v___x_2048_ = lean_uint8_dec_eq(v___x_2037_, v___x_2047_);
if (v___x_2048_ == 0)
{
uint8_t v___x_2049_; uint8_t v___x_2050_; 
v___x_2049_ = 36;
v___x_2050_ = lean_uint8_dec_eq(v___x_2037_, v___x_2049_);
if (v___x_2050_ == 0)
{
uint8_t v___x_2051_; uint8_t v___x_2052_; 
v___x_2051_ = 38;
v___x_2052_ = lean_uint8_dec_eq(v___x_2037_, v___x_2051_);
if (v___x_2052_ == 0)
{
uint8_t v___x_2053_; uint8_t v___x_2054_; 
v___x_2053_ = 39;
v___x_2054_ = lean_uint8_dec_eq(v___x_2037_, v___x_2053_);
if (v___x_2054_ == 0)
{
uint8_t v___x_2055_; uint8_t v___x_2056_; 
v___x_2055_ = 40;
v___x_2056_ = lean_uint8_dec_eq(v___x_2037_, v___x_2055_);
if (v___x_2056_ == 0)
{
uint8_t v___x_2057_; uint8_t v___x_2058_; 
v___x_2057_ = 41;
v___x_2058_ = lean_uint8_dec_eq(v___x_2037_, v___x_2057_);
if (v___x_2058_ == 0)
{
uint8_t v___x_2059_; uint8_t v___x_2060_; 
v___x_2059_ = 42;
v___x_2060_ = lean_uint8_dec_eq(v___x_2037_, v___x_2059_);
if (v___x_2060_ == 0)
{
uint8_t v___x_2061_; uint8_t v___x_2062_; 
v___x_2061_ = 43;
v___x_2062_ = lean_uint8_dec_eq(v___x_2037_, v___x_2061_);
if (v___x_2062_ == 0)
{
uint8_t v___x_2063_; uint8_t v___x_2064_; 
v___x_2063_ = 44;
v___x_2064_ = lean_uint8_dec_eq(v___x_2037_, v___x_2063_);
if (v___x_2064_ == 0)
{
uint8_t v___x_2065_; uint8_t v___x_2066_; 
v___x_2065_ = 59;
v___x_2066_ = lean_uint8_dec_eq(v___x_2037_, v___x_2065_);
if (v___x_2066_ == 0)
{
uint8_t v___x_2067_; uint8_t v___x_2068_; 
v___x_2067_ = 61;
v___x_2068_ = lean_uint8_dec_eq(v___x_2037_, v___x_2067_);
if (v___x_2068_ == 0)
{
uint8_t v___x_2069_; uint8_t v___x_2070_; 
v___x_2069_ = 58;
v___x_2070_ = lean_uint8_dec_eq(v___x_2037_, v___x_2069_);
if (v___x_2070_ == 0)
{
uint8_t v___x_2071_; uint8_t v___x_2072_; 
v___x_2071_ = 64;
v___x_2072_ = lean_uint8_dec_eq(v___x_2037_, v___x_2071_);
if (v___x_2072_ == 0)
{
uint8_t v___x_2073_; uint8_t v___x_2074_; 
v___x_2073_ = 37;
v___x_2074_ = lean_uint8_dec_eq(v___x_2037_, v___x_2073_);
if (v___x_2074_ == 0)
{
uint8_t v___x_2075_; uint8_t v___x_2076_; 
v___x_2075_ = 47;
v___x_2076_ = lean_uint8_dec_eq(v___x_2037_, v___x_2075_);
if (v___x_2076_ == 0)
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v_isAbsolute_1955_;
goto v___jp_2027_;
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2076_;
goto v___jp_2027_;
}
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2074_;
goto v___jp_2027_;
}
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2072_;
goto v___jp_2027_;
}
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2070_;
goto v___jp_2027_;
}
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2068_;
goto v___jp_2027_;
}
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2066_;
goto v___jp_2027_;
}
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2064_;
goto v___jp_2027_;
}
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2062_;
goto v___jp_2027_;
}
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2060_;
goto v___jp_2027_;
}
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2058_;
goto v___jp_2027_;
}
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2056_;
goto v___jp_2027_;
}
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2054_;
goto v___jp_2027_;
}
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2052_;
goto v___jp_2027_;
}
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2050_;
goto v___jp_2027_;
}
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2048_;
goto v___jp_2027_;
}
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2046_;
goto v___jp_2027_;
}
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2044_;
goto v___jp_2027_;
}
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2042_;
goto v___jp_2027_;
}
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2040_;
goto v___jp_2027_;
}
}
v___jp_2077_:
{
uint8_t v___x_2078_; uint8_t v___x_2079_; 
v___x_2078_ = 65;
v___x_2079_ = lean_uint8_dec_le(v___x_2078_, v___x_2037_);
if (v___x_2079_ == 0)
{
goto v___jp_2038_;
}
else
{
uint8_t v___x_2080_; uint8_t v___x_2081_; 
v___x_2080_ = 90;
v___x_2081_ = lean_uint8_dec_le(v___x_2037_, v___x_2080_);
if (v___x_2081_ == 0)
{
goto v___jp_2038_;
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2081_;
goto v___jp_2027_;
}
}
}
v___jp_2082_:
{
uint8_t v___x_2083_; uint8_t v___x_2084_; 
v___x_2083_ = 97;
v___x_2084_ = lean_uint8_dec_le(v___x_2083_, v___x_2037_);
if (v___x_2084_ == 0)
{
goto v___jp_2077_;
}
else
{
uint8_t v___x_2085_; uint8_t v___x_2086_; 
v___x_2085_ = 122;
v___x_2086_ = lean_uint8_dec_le(v___x_2037_, v___x_2085_);
if (v___x_2086_ == 0)
{
goto v___jp_2077_;
}
else
{
v_pos_2028_ = v_a_1944_;
v_array_2029_ = v_array_1945_;
v_idx_2030_ = v_idx_1946_;
v_res_2031_ = v___x_2086_;
goto v___jp_2027_;
}
}
}
}
v___jp_1947_:
{
lean_object* v___x_1949_; lean_object* v___x_1950_; 
v___x_1949_ = ((lean_object*)(l_Std_Http_URI_Parser_parsePath___closed__1));
v___x_1950_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1950_, 0, v___y_1948_);
lean_ctor_set(v___x_1950_, 1, v___x_1949_);
return v___x_1950_;
}
v___jp_1951_:
{
lean_object* v___x_1953_; lean_object* v___x_1954_; 
v___x_1953_ = ((lean_object*)(l_Std_Http_URI_Parser_parsePath___closed__3));
v___x_1954_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1954_, 0, v___y_1952_);
lean_ctor_set(v___x_1954_, 1, v___x_1953_);
return v___x_1954_;
}
v___jp_1958_:
{
lean_object* v___x_1962_; 
v___x_1962_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___flat___redArg(v_config_1941_, v_segments_1957_, v_totalLength_1960_, v___y_1961_);
if (lean_obj_tag(v___x_1962_) == 0)
{
lean_object* v_res_1963_; lean_object* v_pos_1964_; lean_object* v___x_1966_; uint8_t v_isShared_1967_; uint8_t v_isSharedCheck_1973_; 
v_res_1963_ = lean_ctor_get(v___x_1962_, 1);
v_pos_1964_ = lean_ctor_get(v___x_1962_, 0);
v_isSharedCheck_1973_ = !lean_is_exclusive(v___x_1962_);
if (v_isSharedCheck_1973_ == 0)
{
v___x_1966_ = v___x_1962_;
v_isShared_1967_ = v_isSharedCheck_1973_;
goto v_resetjp_1965_;
}
else
{
lean_inc(v_res_1963_);
lean_inc(v_pos_1964_);
lean_dec(v___x_1962_);
v___x_1966_ = lean_box(0);
v_isShared_1967_ = v_isSharedCheck_1973_;
goto v_resetjp_1965_;
}
v_resetjp_1965_:
{
lean_object* v_fst_1968_; lean_object* v___x_1969_; lean_object* v___x_1971_; 
v_fst_1968_ = lean_ctor_get(v_res_1963_, 0);
lean_inc(v_fst_1968_);
lean_dec(v_res_1963_);
v___x_1969_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1969_, 0, v_fst_1968_);
lean_ctor_set_uint8(v___x_1969_, sizeof(void*)*1, v_isAbsolute_1959_);
if (v_isShared_1967_ == 0)
{
lean_ctor_set(v___x_1966_, 1, v___x_1969_);
v___x_1971_ = v___x_1966_;
goto v_reusejp_1970_;
}
else
{
lean_object* v_reuseFailAlloc_1972_; 
v_reuseFailAlloc_1972_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1972_, 0, v_pos_1964_);
lean_ctor_set(v_reuseFailAlloc_1972_, 1, v___x_1969_);
v___x_1971_ = v_reuseFailAlloc_1972_;
goto v_reusejp_1970_;
}
v_reusejp_1970_:
{
return v___x_1971_;
}
}
}
else
{
lean_object* v_pos_1974_; lean_object* v_err_1975_; lean_object* v___x_1977_; uint8_t v_isShared_1978_; uint8_t v_isSharedCheck_1982_; 
v_pos_1974_ = lean_ctor_get(v___x_1962_, 0);
v_err_1975_ = lean_ctor_get(v___x_1962_, 1);
v_isSharedCheck_1982_ = !lean_is_exclusive(v___x_1962_);
if (v_isSharedCheck_1982_ == 0)
{
v___x_1977_ = v___x_1962_;
v_isShared_1978_ = v_isSharedCheck_1982_;
goto v_resetjp_1976_;
}
else
{
lean_inc(v_err_1975_);
lean_inc(v_pos_1974_);
lean_dec(v___x_1962_);
v___x_1977_ = lean_box(0);
v_isShared_1978_ = v_isSharedCheck_1982_;
goto v_resetjp_1976_;
}
v_resetjp_1976_:
{
lean_object* v___x_1980_; 
if (v_isShared_1978_ == 0)
{
v___x_1980_ = v___x_1977_;
goto v_reusejp_1979_;
}
else
{
lean_object* v_reuseFailAlloc_1981_; 
v_reuseFailAlloc_1981_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1981_, 0, v_pos_1974_);
lean_ctor_set(v_reuseFailAlloc_1981_, 1, v_err_1975_);
v___x_1980_ = v_reuseFailAlloc_1981_;
goto v_reusejp_1979_;
}
v_reusejp_1979_:
{
return v___x_1980_;
}
}
}
}
v___jp_1983_:
{
lean_object* v___x_1987_; uint8_t v___x_1988_; 
v___x_1987_ = lean_byte_array_size(v_array_1985_);
v___x_1988_ = lean_nat_dec_lt(v_idx_1986_, v___x_1987_);
if (v___x_1988_ == 0)
{
lean_object* v___x_1989_; lean_object* v___x_1990_; 
lean_dec(v_idx_1986_);
lean_dec_ref(v_array_1985_);
lean_dec_ref(v_config_1941_);
v___x_1989_ = lean_box(0);
v___x_1990_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1990_, 0, v_pos_1984_);
lean_ctor_set(v___x_1990_, 1, v___x_1989_);
return v___x_1990_;
}
else
{
lean_object* v___x_1991_; lean_object* v___x_1992_; lean_object* v___x_1993_; 
lean_dec_ref(v_pos_1984_);
v___x_1991_ = lean_unsigned_to_nat(1u);
v___x_1992_ = lean_nat_add(v_idx_1986_, v___x_1991_);
lean_dec(v_idx_1986_);
v___x_1993_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1993_, 0, v_array_1985_);
lean_ctor_set(v___x_1993_, 1, v___x_1992_);
v_isAbsolute_1959_ = v___x_1988_;
v_totalLength_1960_ = v___x_1991_;
v___y_1961_ = v___x_1993_;
goto v___jp_1958_;
}
}
v___jp_1994_:
{
lean_object* v___x_1996_; lean_object* v___x_1997_; 
v___x_1996_ = ((lean_object*)(l_Std_Http_URI_Parser_parsePath___closed__5));
v___x_1997_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1997_, 0, v___y_1995_);
lean_ctor_set(v___x_1997_, 1, v___x_1996_);
return v___x_1997_;
}
v___jp_1998_:
{
if (v_allowEmpty_1943_ == 0)
{
v___y_1948_ = v_pos_2000_;
goto v___jp_1947_;
}
else
{
if (v_res_2001_ == 0)
{
if (v___y_1999_ == 0)
{
v___y_1995_ = v_pos_2000_;
goto v___jp_1994_;
}
else
{
v___y_1948_ = v_pos_2000_;
goto v___jp_1947_;
}
}
else
{
v___y_1995_ = v_pos_2000_;
goto v___jp_1994_;
}
}
}
v___jp_2002_:
{
if (v_res_2005_ == 0)
{
if (v_forceAbsolute_1942_ == 0)
{
v_isAbsolute_1959_ = v_isAbsolute_1955_;
v_totalLength_1960_ = v___x_1956_;
v___y_1961_ = v_pos_2004_;
goto v___jp_1958_;
}
else
{
lean_object* v_array_2006_; lean_object* v_idx_2007_; lean_object* v___x_2008_; uint8_t v___x_2009_; 
lean_dec_ref(v_config_1941_);
v_array_2006_ = lean_ctor_get(v_pos_2004_, 0);
v_idx_2007_ = lean_ctor_get(v_pos_2004_, 1);
v___x_2008_ = lean_byte_array_size(v_array_2006_);
v___x_2009_ = lean_nat_dec_lt(v_idx_2007_, v___x_2008_);
if (v___x_2009_ == 0)
{
v___y_1999_ = v___y_2003_;
v_pos_2000_ = v_pos_2004_;
v_res_2001_ = v_forceAbsolute_1942_;
goto v___jp_1998_;
}
else
{
v___y_1999_ = v___y_2003_;
v_pos_2000_ = v_pos_2004_;
v_res_2001_ = v_res_2005_;
goto v___jp_1998_;
}
}
}
else
{
lean_object* v_array_2010_; lean_object* v_idx_2011_; 
v_array_2010_ = lean_ctor_get(v_pos_2004_, 0);
lean_inc_ref(v_array_2010_);
v_idx_2011_ = lean_ctor_get(v_pos_2004_, 1);
lean_inc(v_idx_2011_);
v_pos_1984_ = v_pos_2004_;
v_array_1985_ = v_array_2010_;
v_idx_1986_ = v_idx_2011_;
goto v___jp_1983_;
}
}
v___jp_2012_:
{
lean_object* v_array_2016_; lean_object* v_idx_2017_; lean_object* v___x_2018_; uint8_t v___x_2019_; 
v_array_2016_ = lean_ctor_get(v___y_2014_, 0);
v_idx_2017_ = lean_ctor_get(v___y_2014_, 1);
v___x_2018_ = lean_byte_array_size(v_array_2016_);
v___x_2019_ = lean_nat_dec_lt(v_idx_2017_, v___x_2018_);
if (v___x_2019_ == 0)
{
v___y_2003_ = v___y_2013_;
v_pos_2004_ = v___y_2014_;
v_res_2005_ = v___y_2015_;
goto v___jp_2002_;
}
else
{
uint8_t v___x_2020_; uint8_t v___x_2021_; uint8_t v___x_2022_; 
v___x_2020_ = lean_byte_array_fget(v_array_2016_, v_idx_2017_);
v___x_2021_ = 47;
v___x_2022_ = lean_uint8_dec_eq(v___x_2020_, v___x_2021_);
if (v___x_2022_ == 0)
{
v___y_2003_ = v___y_2013_;
v_pos_2004_ = v___y_2014_;
v_res_2005_ = v___y_2015_;
goto v___jp_2002_;
}
else
{
lean_inc(v_idx_2017_);
lean_inc_ref(v_array_2016_);
v_pos_1984_ = v___y_2014_;
v_array_1985_ = v_array_2016_;
v_idx_1986_ = v_idx_2017_;
goto v___jp_1983_;
}
}
}
v___jp_2023_:
{
if (v_allowEmpty_1943_ == 0)
{
if (v_res_2026_ == 0)
{
if (v___y_2024_ == 0)
{
lean_dec_ref(v_config_1941_);
v___y_1952_ = v_pos_2025_;
goto v___jp_1951_;
}
else
{
v___y_2013_ = v___y_2024_;
v___y_2014_ = v_pos_2025_;
v___y_2015_ = v_res_2026_;
goto v___jp_2012_;
}
}
else
{
lean_dec_ref(v_config_1941_);
v___y_1952_ = v_pos_2025_;
goto v___jp_1951_;
}
}
else
{
v___y_2013_ = v___y_2024_;
v___y_2014_ = v_pos_2025_;
v___y_2015_ = v_isAbsolute_1955_;
goto v___jp_2012_;
}
}
v___jp_2027_:
{
lean_object* v___x_2032_; uint8_t v___x_2033_; 
v___x_2032_ = lean_byte_array_size(v_array_2029_);
lean_dec_ref(v_array_2029_);
v___x_2033_ = lean_nat_dec_lt(v_idx_2030_, v___x_2032_);
lean_dec(v_idx_2030_);
if (v___x_2033_ == 0)
{
uint8_t v___x_2034_; 
v___x_2034_ = 1;
v___y_2024_ = v_res_2031_;
v_pos_2025_ = v_pos_2028_;
v_res_2026_ = v___x_2034_;
goto v___jp_2023_;
}
else
{
v___y_2024_ = v_res_2031_;
v_pos_2025_ = v_pos_2028_;
v_res_2026_ = v_isAbsolute_1955_;
goto v___jp_2023_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parsePath___boxed(lean_object* v_config_2091_, lean_object* v_forceAbsolute_2092_, lean_object* v_allowEmpty_2093_, lean_object* v_a_2094_){
_start:
{
uint8_t v_forceAbsolute_boxed_2095_; uint8_t v_allowEmpty_boxed_2096_; lean_object* v_res_2097_; 
v_forceAbsolute_boxed_2095_ = lean_unbox(v_forceAbsolute_2092_);
v_allowEmpty_boxed_2096_ = lean_unbox(v_allowEmpty_2093_);
v_res_2097_ = l_Std_Http_URI_Parser_parsePath(v_config_2091_, v_forceAbsolute_boxed_2095_, v_allowEmpty_boxed_2096_, v_a_2094_);
return v_res_2097_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___flat(lean_object* v_config_2098_, lean_object* v_inst_2099_, lean_object* v_fst_2100_, lean_object* v_snd_2101_, lean_object* v___y_2102_){
_start:
{
lean_object* v___x_2103_; 
v___x_2103_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___flat___redArg(v_config_2098_, v_fst_2100_, v_snd_2101_, v___y_2102_);
return v___x_2103_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0(lean_object* v_config_2104_, lean_object* v_inst_2105_, lean_object* v_a_2106_, lean_object* v___y_2107_){
_start:
{
lean_object* v___f_2108_; lean_object* v___f_2109_; lean_object* v___x_2110_; 
v___f_2108_ = lean_ctor_get(v_a_2106_, 0);
lean_inc(v___f_2108_);
v___f_2109_ = lean_ctor_get(v_a_2106_, 1);
lean_inc(v___f_2109_);
lean_dec_ref(v_a_2106_);
v___x_2110_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0___flat___redArg(v_config_2104_, v___f_2108_, v___f_2109_, v___y_2107_);
return v___x_2110_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat(lean_object* v_config_2111_, lean_object* v_inst_2112_, lean_object* v_fst_2113_, lean_object* v_snd_2114_, lean_object* v___y_2115_){
_start:
{
lean_object* v___x_2116_; 
v___x_2116_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg(v_config_2111_, v_fst_2113_, v_snd_2114_, v___y_2115_);
return v___x_2116_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0(lean_object* v_config_2117_, lean_object* v_inst_2118_, lean_object* v_a_2119_, lean_object* v___y_2120_){
_start:
{
lean_object* v___f_2121_; lean_object* v___f_2122_; lean_object* v___x_2123_; 
v___f_2121_ = lean_ctor_get(v_a_2119_, 0);
lean_inc(v___f_2121_);
v___f_2122_ = lean_ctor_get(v_a_2119_, 1);
lean_inc(v___f_2122_);
lean_dec_ref(v_a_2119_);
v___x_2123_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg(v_config_2117_, v___f_2121_, v___f_2122_, v___y_2120_);
return v___x_2123_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___redArg(){
_start:
{
lean_object* v___x_2125_; 
v___x_2125_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg___closed__0));
return v___x_2125_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___redArg___boxed(lean_object* v___dummy_2126_){
_start:
{
lean_object* v_res_2127_; 
v_res_2127_ = l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___redArg();
return v_res_2127_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___closed__0(void){
_start:
{
lean_object* v___x_2128_; 
v___x_2128_ = l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___redArg();
return v___x_2128_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0(lean_object* v_s_2129_){
_start:
{
lean_object* v___x_2130_; 
v___x_2130_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___closed__0);
return v___x_2130_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___boxed(lean_object* v_s_2131_){
_start:
{
lean_object* v_res_2132_; 
v_res_2132_ = l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0(v_s_2131_);
lean_dec_ref(v_s_2131_);
return v_res_2132_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___redArg(){
_start:
{
lean_object* v___x_2134_; 
v___x_2134_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost_spec__0___redArg___closed__0));
return v___x_2134_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___redArg___boxed(lean_object* v___dummy_2135_){
_start:
{
lean_object* v_res_2136_; 
v_res_2136_ = l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___redArg();
return v_res_2136_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0(void){
_start:
{
lean_object* v___x_2137_; 
v___x_2137_ = l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___redArg();
return v___x_2137_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2(lean_object* v_s_2138_){
_start:
{
lean_object* v___x_2139_; 
v___x_2139_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0);
return v___x_2139_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___boxed(lean_object* v_s_2140_){
_start:
{
lean_object* v_res_2141_; 
v_res_2141_ = l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2(v_s_2140_);
lean_dec_ref(v_s_2140_);
return v_res_2141_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___lam__0(uint8_t v_c_2142_){
_start:
{
uint8_t v___x_2194_; uint8_t v___x_2195_; 
v___x_2194_ = 48;
v___x_2195_ = lean_uint8_dec_le(v___x_2194_, v_c_2142_);
if (v___x_2195_ == 0)
{
goto v___jp_2189_;
}
else
{
uint8_t v___x_2196_; uint8_t v___x_2197_; 
v___x_2196_ = 57;
v___x_2197_ = lean_uint8_dec_le(v_c_2142_, v___x_2196_);
if (v___x_2197_ == 0)
{
goto v___jp_2189_;
}
else
{
return v___x_2197_;
}
}
v___jp_2143_:
{
uint8_t v___x_2144_; uint8_t v___x_2145_; 
v___x_2144_ = 45;
v___x_2145_ = lean_uint8_dec_eq(v_c_2142_, v___x_2144_);
if (v___x_2145_ == 0)
{
uint8_t v___x_2146_; uint8_t v___x_2147_; 
v___x_2146_ = 46;
v___x_2147_ = lean_uint8_dec_eq(v_c_2142_, v___x_2146_);
if (v___x_2147_ == 0)
{
uint8_t v___x_2148_; uint8_t v___x_2149_; 
v___x_2148_ = 95;
v___x_2149_ = lean_uint8_dec_eq(v_c_2142_, v___x_2148_);
if (v___x_2149_ == 0)
{
uint8_t v___x_2150_; uint8_t v___x_2151_; 
v___x_2150_ = 126;
v___x_2151_ = lean_uint8_dec_eq(v_c_2142_, v___x_2150_);
if (v___x_2151_ == 0)
{
uint8_t v___x_2152_; uint8_t v___x_2153_; 
v___x_2152_ = 33;
v___x_2153_ = lean_uint8_dec_eq(v_c_2142_, v___x_2152_);
if (v___x_2153_ == 0)
{
uint8_t v___x_2154_; uint8_t v___x_2155_; 
v___x_2154_ = 36;
v___x_2155_ = lean_uint8_dec_eq(v_c_2142_, v___x_2154_);
if (v___x_2155_ == 0)
{
uint8_t v___x_2156_; uint8_t v___x_2157_; 
v___x_2156_ = 38;
v___x_2157_ = lean_uint8_dec_eq(v_c_2142_, v___x_2156_);
if (v___x_2157_ == 0)
{
uint8_t v___x_2158_; uint8_t v___x_2159_; 
v___x_2158_ = 39;
v___x_2159_ = lean_uint8_dec_eq(v_c_2142_, v___x_2158_);
if (v___x_2159_ == 0)
{
uint8_t v___x_2160_; uint8_t v___x_2161_; 
v___x_2160_ = 40;
v___x_2161_ = lean_uint8_dec_eq(v_c_2142_, v___x_2160_);
if (v___x_2161_ == 0)
{
uint8_t v___x_2162_; uint8_t v___x_2163_; 
v___x_2162_ = 41;
v___x_2163_ = lean_uint8_dec_eq(v_c_2142_, v___x_2162_);
if (v___x_2163_ == 0)
{
uint8_t v___x_2164_; uint8_t v___x_2165_; 
v___x_2164_ = 42;
v___x_2165_ = lean_uint8_dec_eq(v_c_2142_, v___x_2164_);
if (v___x_2165_ == 0)
{
uint8_t v___x_2166_; uint8_t v___x_2167_; 
v___x_2166_ = 43;
v___x_2167_ = lean_uint8_dec_eq(v_c_2142_, v___x_2166_);
if (v___x_2167_ == 0)
{
uint8_t v___x_2168_; uint8_t v___x_2169_; 
v___x_2168_ = 44;
v___x_2169_ = lean_uint8_dec_eq(v_c_2142_, v___x_2168_);
if (v___x_2169_ == 0)
{
uint8_t v___x_2170_; uint8_t v___x_2171_; 
v___x_2170_ = 59;
v___x_2171_ = lean_uint8_dec_eq(v_c_2142_, v___x_2170_);
if (v___x_2171_ == 0)
{
uint8_t v___x_2172_; uint8_t v___x_2173_; 
v___x_2172_ = 61;
v___x_2173_ = lean_uint8_dec_eq(v_c_2142_, v___x_2172_);
if (v___x_2173_ == 0)
{
uint8_t v___x_2174_; uint8_t v___x_2175_; 
v___x_2174_ = 58;
v___x_2175_ = lean_uint8_dec_eq(v_c_2142_, v___x_2174_);
if (v___x_2175_ == 0)
{
uint8_t v___x_2176_; uint8_t v___x_2177_; 
v___x_2176_ = 64;
v___x_2177_ = lean_uint8_dec_eq(v_c_2142_, v___x_2176_);
if (v___x_2177_ == 0)
{
uint8_t v___x_2178_; uint8_t v___x_2179_; 
v___x_2178_ = 47;
v___x_2179_ = lean_uint8_dec_eq(v_c_2142_, v___x_2178_);
if (v___x_2179_ == 0)
{
uint8_t v___x_2180_; uint8_t v___x_2181_; 
v___x_2180_ = 63;
v___x_2181_ = lean_uint8_dec_eq(v_c_2142_, v___x_2180_);
if (v___x_2181_ == 0)
{
uint8_t v___x_2182_; uint8_t v___x_2183_; 
v___x_2182_ = 37;
v___x_2183_ = lean_uint8_dec_eq(v_c_2142_, v___x_2182_);
return v___x_2183_;
}
else
{
return v___x_2181_;
}
}
else
{
return v___x_2179_;
}
}
else
{
return v___x_2177_;
}
}
else
{
return v___x_2175_;
}
}
else
{
return v___x_2173_;
}
}
else
{
return v___x_2171_;
}
}
else
{
return v___x_2169_;
}
}
else
{
return v___x_2167_;
}
}
else
{
return v___x_2165_;
}
}
else
{
return v___x_2163_;
}
}
else
{
return v___x_2161_;
}
}
else
{
return v___x_2159_;
}
}
else
{
return v___x_2157_;
}
}
else
{
return v___x_2155_;
}
}
else
{
return v___x_2153_;
}
}
else
{
return v___x_2151_;
}
}
else
{
return v___x_2149_;
}
}
else
{
return v___x_2147_;
}
}
else
{
return v___x_2145_;
}
}
v___jp_2184_:
{
uint8_t v___x_2185_; uint8_t v___x_2186_; 
v___x_2185_ = 65;
v___x_2186_ = lean_uint8_dec_le(v___x_2185_, v_c_2142_);
if (v___x_2186_ == 0)
{
goto v___jp_2143_;
}
else
{
uint8_t v___x_2187_; uint8_t v___x_2188_; 
v___x_2187_ = 90;
v___x_2188_ = lean_uint8_dec_le(v_c_2142_, v___x_2187_);
if (v___x_2188_ == 0)
{
goto v___jp_2143_;
}
else
{
return v___x_2188_;
}
}
}
v___jp_2189_:
{
uint8_t v___x_2190_; uint8_t v___x_2191_; 
v___x_2190_ = 97;
v___x_2191_ = lean_uint8_dec_le(v___x_2190_, v_c_2142_);
if (v___x_2191_ == 0)
{
goto v___jp_2184_;
}
else
{
uint8_t v___x_2192_; uint8_t v___x_2193_; 
v___x_2192_ = 122;
v___x_2193_ = lean_uint8_dec_le(v_c_2142_, v___x_2192_);
if (v___x_2193_ == 0)
{
goto v___jp_2184_;
}
else
{
return v___x_2193_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___lam__0___boxed(lean_object* v_c_2198_){
_start:
{
uint8_t v_c_boxed_2199_; uint8_t v_res_2200_; lean_object* v_r_2201_; 
v_c_boxed_2199_ = lean_unbox(v_c_2198_);
v_res_2200_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___lam__0(v_c_boxed_2199_);
v_r_2201_ = lean_box(v_res_2200_);
return v_r_2201_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1___redArg(lean_object* v___x_2202_, lean_object* v___x_2203_, lean_object* v_a_2204_, lean_object* v_b_2205_){
_start:
{
if (lean_obj_tag(v_a_2204_) == 0)
{
lean_object* v_currPos_2206_; lean_object* v_searcher_2207_; lean_object* v___x_2209_; uint8_t v_isShared_2210_; uint8_t v_isSharedCheck_2238_; 
v_currPos_2206_ = lean_ctor_get(v_a_2204_, 0);
v_searcher_2207_ = lean_ctor_get(v_a_2204_, 1);
v_isSharedCheck_2238_ = !lean_is_exclusive(v_a_2204_);
if (v_isSharedCheck_2238_ == 0)
{
v___x_2209_ = v_a_2204_;
v_isShared_2210_ = v_isSharedCheck_2238_;
goto v_resetjp_2208_;
}
else
{
lean_inc(v_searcher_2207_);
lean_inc(v_currPos_2206_);
lean_dec(v_a_2204_);
v___x_2209_ = lean_box(0);
v_isShared_2210_ = v_isSharedCheck_2238_;
goto v_resetjp_2208_;
}
v_resetjp_2208_:
{
lean_object* v_str_2211_; lean_object* v_startInclusive_2212_; lean_object* v_endExclusive_2213_; lean_object* v_it_2215_; lean_object* v___x_2219_; uint8_t v_decide_2220_; 
v_str_2211_ = lean_ctor_get(v___x_2202_, 0);
v_startInclusive_2212_ = lean_ctor_get(v___x_2202_, 1);
v_endExclusive_2213_ = lean_ctor_get(v___x_2202_, 2);
v___x_2219_ = lean_nat_sub(v_endExclusive_2213_, v_startInclusive_2212_);
v_decide_2220_ = lean_nat_dec_eq(v_searcher_2207_, v___x_2219_);
lean_dec(v___x_2219_);
if (v_decide_2220_ == 0)
{
uint32_t v___x_2221_; lean_object* v___x_2222_; uint32_t v___x_2223_; uint8_t v___x_2224_; 
v___x_2221_ = 38;
v___x_2222_ = lean_nat_add(v_startInclusive_2212_, v_searcher_2207_);
v___x_2223_ = lean_string_utf8_get_fast(v_str_2211_, v___x_2222_);
v___x_2224_ = lean_uint32_dec_eq(v___x_2223_, v___x_2221_);
if (v___x_2224_ == 0)
{
lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2228_; 
lean_dec(v_searcher_2207_);
v___x_2225_ = lean_string_utf8_next_fast(v_str_2211_, v___x_2222_);
lean_dec(v___x_2222_);
v___x_2226_ = lean_nat_sub(v___x_2225_, v_startInclusive_2212_);
if (v_isShared_2210_ == 0)
{
lean_ctor_set(v___x_2209_, 1, v___x_2226_);
v___x_2228_ = v___x_2209_;
goto v_reusejp_2227_;
}
else
{
lean_object* v_reuseFailAlloc_2230_; 
v_reuseFailAlloc_2230_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2230_, 0, v_currPos_2206_);
lean_ctor_set(v_reuseFailAlloc_2230_, 1, v___x_2226_);
v___x_2228_ = v_reuseFailAlloc_2230_;
goto v_reusejp_2227_;
}
v_reusejp_2227_:
{
v_a_2204_ = v___x_2228_;
goto _start;
}
}
else
{
lean_object* v___x_2231_; lean_object* v___x_2232_; lean_object* v___x_2233_; lean_object* v_nextIt_2235_; 
lean_dec(v_currPos_2206_);
v___x_2231_ = lean_string_utf8_next_fast(v_str_2211_, v___x_2222_);
v___x_2232_ = lean_nat_sub(v___x_2231_, v___x_2222_);
lean_dec(v___x_2222_);
v___x_2233_ = lean_nat_add(v_searcher_2207_, v___x_2232_);
lean_dec(v___x_2232_);
lean_dec(v_searcher_2207_);
lean_inc(v___x_2233_);
if (v_isShared_2210_ == 0)
{
lean_ctor_set(v___x_2209_, 1, v___x_2233_);
lean_ctor_set(v___x_2209_, 0, v___x_2233_);
v_nextIt_2235_ = v___x_2209_;
goto v_reusejp_2234_;
}
else
{
lean_object* v_reuseFailAlloc_2236_; 
v_reuseFailAlloc_2236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2236_, 0, v___x_2233_);
lean_ctor_set(v_reuseFailAlloc_2236_, 1, v___x_2233_);
v_nextIt_2235_ = v_reuseFailAlloc_2236_;
goto v_reusejp_2234_;
}
v_reusejp_2234_:
{
v_it_2215_ = v_nextIt_2235_;
goto v___jp_2214_;
}
}
}
else
{
lean_object* v___x_2237_; 
lean_del_object(v___x_2209_);
lean_dec(v_searcher_2207_);
lean_dec(v_currPos_2206_);
v___x_2237_ = lean_box(1);
v_it_2215_ = v___x_2237_;
goto v___jp_2214_;
}
v___jp_2214_:
{
lean_object* v___x_2216_; lean_object* v___x_2217_; 
v___x_2216_ = lean_unsigned_to_nat(1u);
v___x_2217_ = lean_nat_add(v_b_2205_, v___x_2216_);
lean_dec(v_b_2205_);
v_a_2204_ = v_it_2215_;
v_b_2205_ = v___x_2217_;
goto _start;
}
}
}
else
{
return v_b_2205_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1___redArg___boxed(lean_object* v___x_2239_, lean_object* v___x_2240_, lean_object* v_a_2241_, lean_object* v_b_2242_){
_start:
{
lean_object* v_res_2243_; 
v_res_2243_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1___redArg(v___x_2239_, v___x_2240_, v_a_2241_, v_b_2242_);
lean_dec(v___x_2240_);
lean_dec_ref(v___x_2239_);
return v_res_2243_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1___redArg(lean_object* v___x_2244_, lean_object* v___x_2245_, lean_object* v___x_2246_, lean_object* v_a_2247_, lean_object* v_b_2248_){
_start:
{
if (lean_obj_tag(v_a_2247_) == 0)
{
lean_object* v_currPos_2249_; lean_object* v_searcher_2250_; lean_object* v___x_2252_; uint8_t v_isShared_2253_; uint8_t v_isSharedCheck_2281_; 
v_currPos_2249_ = lean_ctor_get(v_a_2247_, 0);
v_searcher_2250_ = lean_ctor_get(v_a_2247_, 1);
v_isSharedCheck_2281_ = !lean_is_exclusive(v_a_2247_);
if (v_isSharedCheck_2281_ == 0)
{
v___x_2252_ = v_a_2247_;
v_isShared_2253_ = v_isSharedCheck_2281_;
goto v_resetjp_2251_;
}
else
{
lean_inc(v_searcher_2250_);
lean_inc(v_currPos_2249_);
lean_dec(v_a_2247_);
v___x_2252_ = lean_box(0);
v_isShared_2253_ = v_isSharedCheck_2281_;
goto v_resetjp_2251_;
}
v_resetjp_2251_:
{
lean_object* v_str_2254_; lean_object* v_startInclusive_2255_; lean_object* v_endExclusive_2256_; lean_object* v_it_2258_; lean_object* v___x_2262_; uint8_t v_decide_2263_; 
v_str_2254_ = lean_ctor_get(v___x_2245_, 0);
v_startInclusive_2255_ = lean_ctor_get(v___x_2245_, 1);
v_endExclusive_2256_ = lean_ctor_get(v___x_2245_, 2);
v___x_2262_ = lean_nat_sub(v_endExclusive_2256_, v_startInclusive_2255_);
v_decide_2263_ = lean_nat_dec_eq(v_searcher_2250_, v___x_2262_);
lean_dec(v___x_2262_);
if (v_decide_2263_ == 0)
{
lean_object* v___x_2264_; uint32_t v___x_2265_; uint32_t v___x_2266_; uint8_t v___x_2267_; 
v___x_2264_ = lean_nat_add(v_startInclusive_2255_, v_searcher_2250_);
v___x_2265_ = lean_string_utf8_get_fast(v_str_2254_, v___x_2264_);
v___x_2266_ = 38;
v___x_2267_ = lean_uint32_dec_eq(v___x_2265_, v___x_2266_);
if (v___x_2267_ == 0)
{
lean_object* v___x_2268_; lean_object* v___x_2269_; lean_object* v___x_2271_; 
lean_dec(v_searcher_2250_);
v___x_2268_ = lean_string_utf8_next_fast(v_str_2254_, v___x_2264_);
lean_dec(v___x_2264_);
v___x_2269_ = lean_nat_sub(v___x_2268_, v_startInclusive_2255_);
if (v_isShared_2253_ == 0)
{
lean_ctor_set(v___x_2252_, 1, v___x_2269_);
v___x_2271_ = v___x_2252_;
goto v_reusejp_2270_;
}
else
{
lean_object* v_reuseFailAlloc_2273_; 
v_reuseFailAlloc_2273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2273_, 0, v_currPos_2249_);
lean_ctor_set(v_reuseFailAlloc_2273_, 1, v___x_2269_);
v___x_2271_ = v_reuseFailAlloc_2273_;
goto v_reusejp_2270_;
}
v_reusejp_2270_:
{
lean_object* v___x_2272_; 
v___x_2272_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1___redArg(v___x_2245_, v___x_2246_, v___x_2271_, v_b_2248_);
return v___x_2272_;
}
}
else
{
lean_object* v___x_2274_; lean_object* v___x_2275_; lean_object* v___x_2276_; lean_object* v_nextIt_2278_; 
lean_dec(v_currPos_2249_);
v___x_2274_ = lean_string_utf8_next_fast(v_str_2254_, v___x_2264_);
v___x_2275_ = lean_nat_sub(v___x_2274_, v___x_2264_);
lean_dec(v___x_2264_);
v___x_2276_ = lean_nat_add(v_searcher_2250_, v___x_2275_);
lean_dec(v___x_2275_);
lean_dec(v_searcher_2250_);
lean_inc(v___x_2276_);
if (v_isShared_2253_ == 0)
{
lean_ctor_set(v___x_2252_, 1, v___x_2276_);
lean_ctor_set(v___x_2252_, 0, v___x_2276_);
v_nextIt_2278_ = v___x_2252_;
goto v_reusejp_2277_;
}
else
{
lean_object* v_reuseFailAlloc_2279_; 
v_reuseFailAlloc_2279_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2279_, 0, v___x_2276_);
lean_ctor_set(v_reuseFailAlloc_2279_, 1, v___x_2276_);
v_nextIt_2278_ = v_reuseFailAlloc_2279_;
goto v_reusejp_2277_;
}
v_reusejp_2277_:
{
v_it_2258_ = v_nextIt_2278_;
goto v___jp_2257_;
}
}
}
else
{
lean_object* v___x_2280_; 
lean_del_object(v___x_2252_);
lean_dec(v_searcher_2250_);
lean_dec(v_currPos_2249_);
v___x_2280_ = lean_box(1);
v_it_2258_ = v___x_2280_;
goto v___jp_2257_;
}
v___jp_2257_:
{
lean_object* v___x_2259_; lean_object* v___x_2260_; lean_object* v___x_2261_; 
v___x_2259_ = lean_unsigned_to_nat(1u);
v___x_2260_ = lean_nat_add(v_b_2248_, v___x_2259_);
lean_dec(v_b_2248_);
v___x_2261_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1___redArg(v___x_2245_, v___x_2246_, v_it_2258_, v___x_2260_);
return v___x_2261_;
}
}
}
else
{
return v_b_2248_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1___redArg___boxed(lean_object* v___x_2282_, lean_object* v___x_2283_, lean_object* v___x_2284_, lean_object* v_a_2285_, lean_object* v_b_2286_){
_start:
{
lean_object* v_res_2287_; 
v_res_2287_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1___redArg(v___x_2282_, v___x_2283_, v___x_2284_, v_a_2285_, v_b_2286_);
lean_dec(v___x_2284_);
lean_dec_ref(v___x_2283_);
lean_dec_ref(v___x_2282_);
return v_res_2287_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3___redArg(lean_object* v_out_2288_, lean_object* v_a_2289_, lean_object* v_b_2290_){
_start:
{
if (lean_obj_tag(v_a_2289_) == 0)
{
lean_object* v_currPos_2291_; lean_object* v_searcher_2292_; lean_object* v___x_2294_; uint8_t v_isShared_2295_; uint8_t v_isSharedCheck_2331_; 
v_currPos_2291_ = lean_ctor_get(v_a_2289_, 0);
v_searcher_2292_ = lean_ctor_get(v_a_2289_, 1);
v_isSharedCheck_2331_ = !lean_is_exclusive(v_a_2289_);
if (v_isSharedCheck_2331_ == 0)
{
v___x_2294_ = v_a_2289_;
v_isShared_2295_ = v_isSharedCheck_2331_;
goto v_resetjp_2293_;
}
else
{
lean_inc(v_searcher_2292_);
lean_inc(v_currPos_2291_);
lean_dec(v_a_2289_);
v___x_2294_ = lean_box(0);
v_isShared_2295_ = v_isSharedCheck_2331_;
goto v_resetjp_2293_;
}
v_resetjp_2293_:
{
lean_object* v_str_2296_; lean_object* v_startInclusive_2297_; lean_object* v_endExclusive_2298_; lean_object* v_it_2300_; lean_object* v_startInclusive_2301_; lean_object* v_endExclusive_2302_; lean_object* v___x_2309_; uint8_t v_decide_2310_; 
v_str_2296_ = lean_ctor_get(v_out_2288_, 0);
v_startInclusive_2297_ = lean_ctor_get(v_out_2288_, 1);
v_endExclusive_2298_ = lean_ctor_get(v_out_2288_, 2);
v___x_2309_ = lean_nat_sub(v_endExclusive_2298_, v_startInclusive_2297_);
v_decide_2310_ = lean_nat_dec_eq(v_searcher_2292_, v___x_2309_);
if (v_decide_2310_ == 0)
{
uint32_t v___x_2311_; lean_object* v___x_2312_; uint32_t v___x_2313_; uint8_t v___x_2314_; 
lean_dec(v___x_2309_);
v___x_2311_ = 61;
v___x_2312_ = lean_nat_add(v_startInclusive_2297_, v_searcher_2292_);
v___x_2313_ = lean_string_utf8_get_fast(v_str_2296_, v___x_2312_);
v___x_2314_ = lean_uint32_dec_eq(v___x_2313_, v___x_2311_);
if (v___x_2314_ == 0)
{
lean_object* v___x_2315_; lean_object* v___x_2316_; lean_object* v___x_2318_; 
lean_dec(v_searcher_2292_);
v___x_2315_ = lean_string_utf8_next_fast(v_str_2296_, v___x_2312_);
lean_dec(v___x_2312_);
v___x_2316_ = lean_nat_sub(v___x_2315_, v_startInclusive_2297_);
if (v_isShared_2295_ == 0)
{
lean_ctor_set(v___x_2294_, 1, v___x_2316_);
v___x_2318_ = v___x_2294_;
goto v_reusejp_2317_;
}
else
{
lean_object* v_reuseFailAlloc_2320_; 
v_reuseFailAlloc_2320_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2320_, 0, v_currPos_2291_);
lean_ctor_set(v_reuseFailAlloc_2320_, 1, v___x_2316_);
v___x_2318_ = v_reuseFailAlloc_2320_;
goto v_reusejp_2317_;
}
v_reusejp_2317_:
{
v_a_2289_ = v___x_2318_;
goto _start;
}
}
else
{
lean_object* v___x_2321_; lean_object* v___x_2322_; lean_object* v___x_2323_; lean_object* v_slice_2324_; lean_object* v_nextIt_2326_; 
v___x_2321_ = lean_string_utf8_next_fast(v_str_2296_, v___x_2312_);
v___x_2322_ = lean_nat_sub(v___x_2321_, v___x_2312_);
lean_dec(v___x_2312_);
v___x_2323_ = lean_nat_add(v_searcher_2292_, v___x_2322_);
lean_dec(v___x_2322_);
v_slice_2324_ = l_String_Slice_subslice_x21(v_out_2288_, v_currPos_2291_, v_searcher_2292_);
lean_inc(v___x_2323_);
if (v_isShared_2295_ == 0)
{
lean_ctor_set(v___x_2294_, 1, v___x_2323_);
lean_ctor_set(v___x_2294_, 0, v___x_2323_);
v_nextIt_2326_ = v___x_2294_;
goto v_reusejp_2325_;
}
else
{
lean_object* v_reuseFailAlloc_2329_; 
v_reuseFailAlloc_2329_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2329_, 0, v___x_2323_);
lean_ctor_set(v_reuseFailAlloc_2329_, 1, v___x_2323_);
v_nextIt_2326_ = v_reuseFailAlloc_2329_;
goto v_reusejp_2325_;
}
v_reusejp_2325_:
{
lean_object* v_startInclusive_2327_; lean_object* v_endExclusive_2328_; 
v_startInclusive_2327_ = lean_ctor_get(v_slice_2324_, 0);
lean_inc(v_startInclusive_2327_);
v_endExclusive_2328_ = lean_ctor_get(v_slice_2324_, 1);
lean_inc(v_endExclusive_2328_);
lean_dec_ref(v_slice_2324_);
v_it_2300_ = v_nextIt_2326_;
v_startInclusive_2301_ = v_startInclusive_2327_;
v_endExclusive_2302_ = v_endExclusive_2328_;
goto v___jp_2299_;
}
}
}
else
{
lean_object* v___x_2330_; 
lean_del_object(v___x_2294_);
lean_dec(v_searcher_2292_);
v___x_2330_ = lean_box(1);
v_it_2300_ = v___x_2330_;
v_startInclusive_2301_ = v_currPos_2291_;
v_endExclusive_2302_ = v___x_2309_;
goto v___jp_2299_;
}
v___jp_2299_:
{
lean_object* v___x_2303_; lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; lean_object* v___x_2307_; 
v___x_2303_ = lean_nat_add(v_startInclusive_2297_, v_startInclusive_2301_);
lean_dec(v_startInclusive_2301_);
v___x_2304_ = lean_nat_add(v_startInclusive_2297_, v_endExclusive_2302_);
lean_dec(v_endExclusive_2302_);
lean_inc_ref(v_str_2296_);
v___x_2305_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2305_, 0, v_str_2296_);
lean_ctor_set(v___x_2305_, 1, v___x_2303_);
lean_ctor_set(v___x_2305_, 2, v___x_2304_);
v___x_2306_ = l_String_Slice_toString(v___x_2305_);
lean_dec_ref_known(v___x_2305_, 3);
v___x_2307_ = lean_array_push(v_b_2290_, v___x_2306_);
v_a_2289_ = v_it_2300_;
v_b_2290_ = v___x_2307_;
goto _start;
}
}
}
else
{
return v_b_2290_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3___redArg___boxed(lean_object* v_out_2332_, lean_object* v_a_2333_, lean_object* v_b_2334_){
_start:
{
lean_object* v_res_2335_; 
v_res_2335_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3___redArg(v_out_2332_, v_a_2333_, v_b_2334_);
lean_dec_ref(v_out_2332_);
return v_res_2335_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg(lean_object* v___x_2339_, lean_object* v___x_2340_, lean_object* v___x_2341_, lean_object* v_a_2342_, lean_object* v_b_2343_){
_start:
{
if (lean_obj_tag(v_a_2342_) == 0)
{
lean_object* v_currPos_2344_; lean_object* v_searcher_2345_; lean_object* v___x_2347_; uint8_t v_isShared_2348_; uint8_t v_isSharedCheck_2402_; 
v_currPos_2344_ = lean_ctor_get(v_a_2342_, 0);
v_searcher_2345_ = lean_ctor_get(v_a_2342_, 1);
v_isSharedCheck_2402_ = !lean_is_exclusive(v_a_2342_);
if (v_isSharedCheck_2402_ == 0)
{
v___x_2347_ = v_a_2342_;
v_isShared_2348_ = v_isSharedCheck_2402_;
goto v_resetjp_2346_;
}
else
{
lean_inc(v_searcher_2345_);
lean_inc(v_currPos_2344_);
lean_dec(v_a_2342_);
v___x_2347_ = lean_box(0);
v_isShared_2348_ = v_isSharedCheck_2402_;
goto v_resetjp_2346_;
}
v_resetjp_2346_:
{
lean_object* v_str_2349_; lean_object* v_startInclusive_2350_; lean_object* v_endExclusive_2351_; lean_object* v_it_2353_; lean_object* v_startInclusive_2354_; lean_object* v_endExclusive_2355_; lean_object* v___x_2380_; uint8_t v_decide_2381_; 
v_str_2349_ = lean_ctor_get(v___x_2340_, 0);
v_startInclusive_2350_ = lean_ctor_get(v___x_2340_, 1);
v_endExclusive_2351_ = lean_ctor_get(v___x_2340_, 2);
v___x_2380_ = lean_nat_sub(v_endExclusive_2351_, v_startInclusive_2350_);
v_decide_2381_ = lean_nat_dec_eq(v_searcher_2345_, v___x_2380_);
lean_dec(v___x_2380_);
if (v_decide_2381_ == 0)
{
uint32_t v___x_2382_; lean_object* v___x_2383_; uint32_t v___x_2384_; uint8_t v___x_2385_; 
v___x_2382_ = 38;
v___x_2383_ = lean_nat_add(v_startInclusive_2350_, v_searcher_2345_);
v___x_2384_ = lean_string_utf8_get_fast(v_str_2349_, v___x_2383_);
v___x_2385_ = lean_uint32_dec_eq(v___x_2384_, v___x_2382_);
if (v___x_2385_ == 0)
{
lean_object* v___x_2386_; lean_object* v___x_2387_; lean_object* v___x_2389_; 
lean_dec(v_searcher_2345_);
v___x_2386_ = lean_string_utf8_next_fast(v_str_2349_, v___x_2383_);
lean_dec(v___x_2383_);
v___x_2387_ = lean_nat_sub(v___x_2386_, v_startInclusive_2350_);
if (v_isShared_2348_ == 0)
{
lean_ctor_set(v___x_2347_, 1, v___x_2387_);
v___x_2389_ = v___x_2347_;
goto v_reusejp_2388_;
}
else
{
lean_object* v_reuseFailAlloc_2391_; 
v_reuseFailAlloc_2391_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2391_, 0, v_currPos_2344_);
lean_ctor_set(v_reuseFailAlloc_2391_, 1, v___x_2387_);
v___x_2389_ = v_reuseFailAlloc_2391_;
goto v_reusejp_2388_;
}
v_reusejp_2388_:
{
v_a_2342_ = v___x_2389_;
goto _start;
}
}
else
{
lean_object* v___x_2392_; lean_object* v___x_2393_; lean_object* v___x_2394_; lean_object* v_slice_2395_; lean_object* v_nextIt_2397_; 
v___x_2392_ = lean_string_utf8_next_fast(v_str_2349_, v___x_2383_);
v___x_2393_ = lean_nat_sub(v___x_2392_, v___x_2383_);
lean_dec(v___x_2383_);
v___x_2394_ = lean_nat_add(v_searcher_2345_, v___x_2393_);
lean_dec(v___x_2393_);
v_slice_2395_ = l_String_Slice_subslice_x21(v___x_2340_, v_currPos_2344_, v_searcher_2345_);
lean_inc(v___x_2394_);
if (v_isShared_2348_ == 0)
{
lean_ctor_set(v___x_2347_, 1, v___x_2394_);
lean_ctor_set(v___x_2347_, 0, v___x_2394_);
v_nextIt_2397_ = v___x_2347_;
goto v_reusejp_2396_;
}
else
{
lean_object* v_reuseFailAlloc_2400_; 
v_reuseFailAlloc_2400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2400_, 0, v___x_2394_);
lean_ctor_set(v_reuseFailAlloc_2400_, 1, v___x_2394_);
v_nextIt_2397_ = v_reuseFailAlloc_2400_;
goto v_reusejp_2396_;
}
v_reusejp_2396_:
{
lean_object* v_startInclusive_2398_; lean_object* v_endExclusive_2399_; 
v_startInclusive_2398_ = lean_ctor_get(v_slice_2395_, 0);
lean_inc(v_startInclusive_2398_);
v_endExclusive_2399_ = lean_ctor_get(v_slice_2395_, 1);
lean_inc(v_endExclusive_2399_);
lean_dec_ref(v_slice_2395_);
v_it_2353_ = v_nextIt_2397_;
v_startInclusive_2354_ = v_startInclusive_2398_;
v_endExclusive_2355_ = v_endExclusive_2399_;
goto v___jp_2352_;
}
}
}
else
{
lean_object* v___x_2401_; 
lean_del_object(v___x_2347_);
lean_dec(v_searcher_2345_);
v___x_2401_ = lean_box(1);
lean_inc(v___x_2341_);
v_it_2353_ = v___x_2401_;
v_startInclusive_2354_ = v_currPos_2344_;
v_endExclusive_2355_ = v___x_2341_;
goto v___jp_2352_;
}
v___jp_2352_:
{
lean_object* v___x_2356_; lean_object* v___x_2357_; lean_object* v___x_2358_; lean_object* v___x_2359_; lean_object* v___x_2360_; 
lean_inc_ref(v___x_2339_);
v___x_2356_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2356_, 0, v___x_2339_);
lean_ctor_set(v___x_2356_, 1, v_startInclusive_2354_);
lean_ctor_set(v___x_2356_, 2, v_endExclusive_2355_);
v___x_2357_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0);
v___x_2358_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___closed__0));
v___x_2359_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3___redArg(v___x_2356_, v___x_2357_, v___x_2358_);
lean_dec_ref_known(v___x_2356_, 3);
v___x_2360_ = lean_array_to_list(v___x_2359_);
if (lean_obj_tag(v___x_2360_) == 0)
{
v_a_2342_ = v_it_2353_;
goto _start;
}
else
{
lean_object* v_tail_2362_; 
v_tail_2362_ = lean_ctor_get(v___x_2360_, 1);
if (lean_obj_tag(v_tail_2362_) == 0)
{
lean_object* v_head_2363_; lean_object* v___x_2364_; 
v_head_2363_ = lean_ctor_get(v___x_2360_, 0);
lean_inc(v_head_2363_);
lean_dec_ref_known(v___x_2360_, 2);
v___x_2364_ = l_Std_Http_URI_EncodedQueryParam_fromString_x3f(v_head_2363_);
if (lean_obj_tag(v___x_2364_) == 0)
{
lean_object* v___x_2365_; 
lean_dec(v_it_2353_);
lean_dec_ref(v_b_2343_);
lean_dec(v___x_2341_);
lean_dec_ref(v___x_2339_);
v___x_2365_ = lean_box(0);
return v___x_2365_;
}
else
{
lean_object* v_val_2366_; lean_object* v___x_2367_; lean_object* v___x_2368_; 
v_val_2366_ = lean_ctor_get(v___x_2364_, 0);
lean_inc(v_val_2366_);
lean_dec_ref_known(v___x_2364_, 1);
v___x_2367_ = lean_box(0);
v___x_2368_ = l_Std_Http_URI_Query_insertEncoded(v_b_2343_, v_val_2366_, v___x_2367_);
v_a_2342_ = v_it_2353_;
v_b_2343_ = v___x_2368_;
goto _start;
}
}
else
{
lean_object* v_head_2370_; lean_object* v___x_2371_; 
lean_inc(v_tail_2362_);
v_head_2370_ = lean_ctor_get(v___x_2360_, 0);
lean_inc(v_head_2370_);
lean_dec_ref_known(v___x_2360_, 2);
v___x_2371_ = l_Std_Http_URI_EncodedQueryParam_fromString_x3f(v_head_2370_);
if (lean_obj_tag(v___x_2371_) == 0)
{
lean_object* v___x_2372_; 
lean_dec(v_tail_2362_);
lean_dec(v_it_2353_);
lean_dec_ref(v_b_2343_);
lean_dec(v___x_2341_);
lean_dec_ref(v___x_2339_);
v___x_2372_ = lean_box(0);
return v___x_2372_;
}
else
{
lean_object* v_val_2373_; lean_object* v___x_2374_; lean_object* v___x_2375_; lean_object* v___x_2376_; 
v_val_2373_ = lean_ctor_get(v___x_2371_, 0);
lean_inc(v_val_2373_);
lean_dec_ref_known(v___x_2371_, 1);
v___x_2374_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___closed__1));
v___x_2375_ = l_String_intercalate(v___x_2374_, v_tail_2362_);
v___x_2376_ = l_Std_Http_URI_EncodedQueryParam_fromString_x3f(v___x_2375_);
if (lean_obj_tag(v___x_2376_) == 0)
{
lean_object* v___x_2377_; 
lean_dec(v_val_2373_);
lean_dec(v_it_2353_);
lean_dec_ref(v_b_2343_);
lean_dec(v___x_2341_);
lean_dec_ref(v___x_2339_);
v___x_2377_ = lean_box(0);
return v___x_2377_;
}
else
{
lean_object* v___x_2378_; 
v___x_2378_ = l_Std_Http_URI_Query_insertEncoded(v_b_2343_, v_val_2373_, v___x_2376_);
v_a_2342_ = v_it_2353_;
v_b_2343_ = v___x_2378_;
goto _start;
}
}
}
}
}
}
}
else
{
lean_object* v___x_2403_; 
lean_dec(v___x_2341_);
lean_dec_ref(v___x_2339_);
v___x_2403_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2403_, 0, v_b_2343_);
return v___x_2403_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___boxed(lean_object* v___x_2404_, lean_object* v___x_2405_, lean_object* v___x_2406_, lean_object* v_a_2407_, lean_object* v_b_2408_){
_start:
{
lean_object* v_res_2409_; 
v_res_2409_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg(v___x_2404_, v___x_2405_, v___x_2406_, v_a_2407_, v_b_2408_);
lean_dec_ref(v___x_2405_);
return v_res_2409_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4___redArg(lean_object* v___x_2410_, lean_object* v___x_2411_, lean_object* v___x_2412_, lean_object* v_a_2413_, lean_object* v_b_2414_){
_start:
{
if (lean_obj_tag(v_a_2413_) == 0)
{
lean_object* v_currPos_2415_; lean_object* v_searcher_2416_; lean_object* v___x_2418_; uint8_t v_isShared_2419_; uint8_t v_isSharedCheck_2473_; 
v_currPos_2415_ = lean_ctor_get(v_a_2413_, 0);
v_searcher_2416_ = lean_ctor_get(v_a_2413_, 1);
v_isSharedCheck_2473_ = !lean_is_exclusive(v_a_2413_);
if (v_isSharedCheck_2473_ == 0)
{
v___x_2418_ = v_a_2413_;
v_isShared_2419_ = v_isSharedCheck_2473_;
goto v_resetjp_2417_;
}
else
{
lean_inc(v_searcher_2416_);
lean_inc(v_currPos_2415_);
lean_dec(v_a_2413_);
v___x_2418_ = lean_box(0);
v_isShared_2419_ = v_isSharedCheck_2473_;
goto v_resetjp_2417_;
}
v_resetjp_2417_:
{
lean_object* v_str_2420_; lean_object* v_startInclusive_2421_; lean_object* v_endExclusive_2422_; lean_object* v_it_2424_; lean_object* v_startInclusive_2425_; lean_object* v_endExclusive_2426_; lean_object* v___x_2451_; uint8_t v_decide_2452_; 
v_str_2420_ = lean_ctor_get(v___x_2411_, 0);
v_startInclusive_2421_ = lean_ctor_get(v___x_2411_, 1);
v_endExclusive_2422_ = lean_ctor_get(v___x_2411_, 2);
v___x_2451_ = lean_nat_sub(v_endExclusive_2422_, v_startInclusive_2421_);
v_decide_2452_ = lean_nat_dec_eq(v_searcher_2416_, v___x_2451_);
lean_dec(v___x_2451_);
if (v_decide_2452_ == 0)
{
lean_object* v___x_2453_; uint32_t v___x_2454_; uint32_t v___x_2455_; uint8_t v___x_2456_; 
v___x_2453_ = lean_nat_add(v_startInclusive_2421_, v_searcher_2416_);
v___x_2454_ = lean_string_utf8_get_fast(v_str_2420_, v___x_2453_);
v___x_2455_ = 38;
v___x_2456_ = lean_uint32_dec_eq(v___x_2454_, v___x_2455_);
if (v___x_2456_ == 0)
{
lean_object* v___x_2457_; lean_object* v___x_2458_; lean_object* v___x_2460_; 
lean_dec(v_searcher_2416_);
v___x_2457_ = lean_string_utf8_next_fast(v_str_2420_, v___x_2453_);
lean_dec(v___x_2453_);
v___x_2458_ = lean_nat_sub(v___x_2457_, v_startInclusive_2421_);
if (v_isShared_2419_ == 0)
{
lean_ctor_set(v___x_2418_, 1, v___x_2458_);
v___x_2460_ = v___x_2418_;
goto v_reusejp_2459_;
}
else
{
lean_object* v_reuseFailAlloc_2462_; 
v_reuseFailAlloc_2462_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2462_, 0, v_currPos_2415_);
lean_ctor_set(v_reuseFailAlloc_2462_, 1, v___x_2458_);
v___x_2460_ = v_reuseFailAlloc_2462_;
goto v_reusejp_2459_;
}
v_reusejp_2459_:
{
lean_object* v___x_2461_; 
v___x_2461_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg(v___x_2410_, v___x_2411_, v___x_2412_, v___x_2460_, v_b_2414_);
return v___x_2461_;
}
}
else
{
lean_object* v___x_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v_slice_2466_; lean_object* v_nextIt_2468_; 
v___x_2463_ = lean_string_utf8_next_fast(v_str_2420_, v___x_2453_);
v___x_2464_ = lean_nat_sub(v___x_2463_, v___x_2453_);
lean_dec(v___x_2453_);
v___x_2465_ = lean_nat_add(v_searcher_2416_, v___x_2464_);
lean_dec(v___x_2464_);
v_slice_2466_ = l_String_Slice_subslice_x21(v___x_2411_, v_currPos_2415_, v_searcher_2416_);
lean_inc(v___x_2465_);
if (v_isShared_2419_ == 0)
{
lean_ctor_set(v___x_2418_, 1, v___x_2465_);
lean_ctor_set(v___x_2418_, 0, v___x_2465_);
v_nextIt_2468_ = v___x_2418_;
goto v_reusejp_2467_;
}
else
{
lean_object* v_reuseFailAlloc_2471_; 
v_reuseFailAlloc_2471_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2471_, 0, v___x_2465_);
lean_ctor_set(v_reuseFailAlloc_2471_, 1, v___x_2465_);
v_nextIt_2468_ = v_reuseFailAlloc_2471_;
goto v_reusejp_2467_;
}
v_reusejp_2467_:
{
lean_object* v_startInclusive_2469_; lean_object* v_endExclusive_2470_; 
v_startInclusive_2469_ = lean_ctor_get(v_slice_2466_, 0);
lean_inc(v_startInclusive_2469_);
v_endExclusive_2470_ = lean_ctor_get(v_slice_2466_, 1);
lean_inc(v_endExclusive_2470_);
lean_dec_ref(v_slice_2466_);
v_it_2424_ = v_nextIt_2468_;
v_startInclusive_2425_ = v_startInclusive_2469_;
v_endExclusive_2426_ = v_endExclusive_2470_;
goto v___jp_2423_;
}
}
}
else
{
lean_object* v___x_2472_; 
lean_del_object(v___x_2418_);
lean_dec(v_searcher_2416_);
v___x_2472_ = lean_box(1);
lean_inc(v___x_2412_);
v_it_2424_ = v___x_2472_;
v_startInclusive_2425_ = v_currPos_2415_;
v_endExclusive_2426_ = v___x_2412_;
goto v___jp_2423_;
}
v___jp_2423_:
{
lean_object* v___x_2427_; lean_object* v___x_2428_; lean_object* v___x_2429_; lean_object* v___x_2430_; lean_object* v___x_2431_; 
lean_inc_ref(v___x_2410_);
v___x_2427_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2427_, 0, v___x_2410_);
lean_ctor_set(v___x_2427_, 1, v_startInclusive_2425_);
lean_ctor_set(v___x_2427_, 2, v_endExclusive_2426_);
v___x_2428_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__2___closed__0);
v___x_2429_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___closed__0));
v___x_2430_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3___redArg(v___x_2427_, v___x_2428_, v___x_2429_);
lean_dec_ref_known(v___x_2427_, 3);
v___x_2431_ = lean_array_to_list(v___x_2430_);
if (lean_obj_tag(v___x_2431_) == 0)
{
lean_object* v___x_2432_; 
v___x_2432_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg(v___x_2410_, v___x_2411_, v___x_2412_, v_it_2424_, v_b_2414_);
return v___x_2432_;
}
else
{
lean_object* v_tail_2433_; 
v_tail_2433_ = lean_ctor_get(v___x_2431_, 1);
if (lean_obj_tag(v_tail_2433_) == 0)
{
lean_object* v_head_2434_; lean_object* v___x_2435_; 
v_head_2434_ = lean_ctor_get(v___x_2431_, 0);
lean_inc(v_head_2434_);
lean_dec_ref_known(v___x_2431_, 2);
v___x_2435_ = l_Std_Http_URI_EncodedQueryParam_fromString_x3f(v_head_2434_);
if (lean_obj_tag(v___x_2435_) == 0)
{
lean_object* v___x_2436_; 
lean_dec(v_it_2424_);
lean_dec_ref(v_b_2414_);
lean_dec(v___x_2412_);
lean_dec_ref(v___x_2410_);
v___x_2436_ = lean_box(0);
return v___x_2436_;
}
else
{
lean_object* v_val_2437_; lean_object* v___x_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; 
v_val_2437_ = lean_ctor_get(v___x_2435_, 0);
lean_inc(v_val_2437_);
lean_dec_ref_known(v___x_2435_, 1);
v___x_2438_ = lean_box(0);
v___x_2439_ = l_Std_Http_URI_Query_insertEncoded(v_b_2414_, v_val_2437_, v___x_2438_);
v___x_2440_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg(v___x_2410_, v___x_2411_, v___x_2412_, v_it_2424_, v___x_2439_);
return v___x_2440_;
}
}
else
{
lean_object* v_head_2441_; lean_object* v___x_2442_; 
lean_inc(v_tail_2433_);
v_head_2441_ = lean_ctor_get(v___x_2431_, 0);
lean_inc(v_head_2441_);
lean_dec_ref_known(v___x_2431_, 2);
v___x_2442_ = l_Std_Http_URI_EncodedQueryParam_fromString_x3f(v_head_2441_);
if (lean_obj_tag(v___x_2442_) == 0)
{
lean_object* v___x_2443_; 
lean_dec(v_tail_2433_);
lean_dec(v_it_2424_);
lean_dec_ref(v_b_2414_);
lean_dec(v___x_2412_);
lean_dec_ref(v___x_2410_);
v___x_2443_ = lean_box(0);
return v___x_2443_;
}
else
{
lean_object* v_val_2444_; lean_object* v___x_2445_; lean_object* v___x_2446_; lean_object* v___x_2447_; 
v_val_2444_ = lean_ctor_get(v___x_2442_, 0);
lean_inc(v_val_2444_);
lean_dec_ref_known(v___x_2442_, 1);
v___x_2445_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg___closed__1));
v___x_2446_ = l_String_intercalate(v___x_2445_, v_tail_2433_);
v___x_2447_ = l_Std_Http_URI_EncodedQueryParam_fromString_x3f(v___x_2446_);
if (lean_obj_tag(v___x_2447_) == 0)
{
lean_object* v___x_2448_; 
lean_dec(v_val_2444_);
lean_dec(v_it_2424_);
lean_dec_ref(v_b_2414_);
lean_dec(v___x_2412_);
lean_dec_ref(v___x_2410_);
v___x_2448_ = lean_box(0);
return v___x_2448_;
}
else
{
lean_object* v___x_2449_; lean_object* v___x_2450_; 
v___x_2449_ = l_Std_Http_URI_Query_insertEncoded(v_b_2414_, v_val_2444_, v___x_2447_);
v___x_2450_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg(v___x_2410_, v___x_2411_, v___x_2412_, v_it_2424_, v___x_2449_);
return v___x_2450_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_2474_; 
lean_dec(v___x_2412_);
lean_dec_ref(v___x_2410_);
v___x_2474_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2474_, 0, v_b_2414_);
return v___x_2474_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4___redArg___boxed(lean_object* v___x_2475_, lean_object* v___x_2476_, lean_object* v___x_2477_, lean_object* v_a_2478_, lean_object* v_b_2479_){
_start:
{
lean_object* v_res_2480_; 
v_res_2480_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4___redArg(v___x_2475_, v___x_2476_, v___x_2477_, v_a_2478_, v_b_2479_);
lean_dec_ref(v___x_2476_);
return v_res_2480_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery(lean_object* v_config_2486_, lean_object* v_a_2487_){
_start:
{
lean_object* v_maxQueryLength_2488_; lean_object* v_maxQueryParams_2489_; lean_object* v___f_2490_; lean_object* v___x_2491_; lean_struct_o_o_u8 v___x_2492_; lean_object* v_fst_2493_; lean_object* v_fst_2494_; lean_object* v_array_2495_; lean_object* v_idx_2496_; lean_object* v___x_2498_; uint8_t v_isShared_2499_; uint8_t v_isSharedCheck_2546_; 
v_maxQueryLength_2488_ = lean_ctor_get(v_config_2486_, 4);
lean_inc(v_maxQueryLength_2488_);
v_maxQueryParams_2489_ = lean_ctor_get(v_config_2486_, 8);
lean_inc(v_maxQueryParams_2489_);
lean_dec_ref(v_config_2486_);
v___f_2490_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__0));
v___x_2491_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_2487_);
v___x_2492_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(v___f_2490_, v_maxQueryLength_2488_, v___x_2491_, v_a_2487_);
lean_dec(v_maxQueryLength_2488_);
v_fst_2493_ = v___x_2492_.f0;
v_fst_2494_ = v___x_2492_.f1;
v_array_2495_ = lean_ctor_get(v_a_2487_, 0);
v_idx_2496_ = lean_ctor_get(v_a_2487_, 1);
v_isSharedCheck_2546_ = !lean_is_exclusive(v_a_2487_);
if (v_isSharedCheck_2546_ == 0)
{
v___x_2498_ = v_a_2487_;
v_isShared_2499_ = v_isSharedCheck_2546_;
goto v_resetjp_2497_;
}
else
{
lean_inc(v_idx_2496_);
lean_inc(v_array_2495_);
lean_dec(v_a_2487_);
v___x_2498_ = lean_box(0);
v_isShared_2499_ = v_isSharedCheck_2546_;
goto v_resetjp_2497_;
}
v_resetjp_2497_:
{
lean_object* v_lower_2501_; lean_object* v_upper_2502_; lean_object* v___x_2540_; lean_object* v___x_2541_; lean_object* v___y_2543_; uint8_t v___x_2545_; 
v___x_2540_ = lean_nat_add(v_idx_2496_, v_fst_2493_);
lean_dec(v_fst_2493_);
v___x_2541_ = lean_byte_array_size(v_array_2495_);
v___x_2545_ = lean_nat_dec_le(v_idx_2496_, v___x_2491_);
if (v___x_2545_ == 0)
{
v___y_2543_ = v_idx_2496_;
goto v___jp_2542_;
}
else
{
lean_dec(v_idx_2496_);
v___y_2543_ = v___x_2491_;
goto v___jp_2542_;
}
v___jp_2500_:
{
lean_object* v___x_2503_; lean_object* v___x_2504_; uint8_t v___x_2505_; 
v___x_2503_ = l_ByteArray_toByteSlice(v_array_2495_, v_lower_2501_, v_upper_2502_);
v___x_2504_ = l_ByteSlice_toByteArray(v___x_2503_);
v___x_2505_ = lean_string_validate_utf8(v___x_2504_);
if (v___x_2505_ == 0)
{
lean_object* v___x_2506_; lean_object* v___x_2508_; 
lean_dec_ref(v___x_2504_);
lean_dec(v_maxQueryParams_2489_);
v___x_2506_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__2));
if (v_isShared_2499_ == 0)
{
lean_ctor_set_tag(v___x_2498_, 1);
lean_ctor_set(v___x_2498_, 1, v___x_2506_);
lean_ctor_set(v___x_2498_, 0, v_fst_2494_);
v___x_2508_ = v___x_2498_;
goto v_reusejp_2507_;
}
else
{
lean_object* v_reuseFailAlloc_2509_; 
v_reuseFailAlloc_2509_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2509_, 0, v_fst_2494_);
lean_ctor_set(v_reuseFailAlloc_2509_, 1, v___x_2506_);
v___x_2508_ = v_reuseFailAlloc_2509_;
goto v_reusejp_2507_;
}
v_reusejp_2507_:
{
return v___x_2508_;
}
}
else
{
lean_object* v___x_2510_; lean_object* v___x_2511_; uint8_t v___x_2512_; 
v___x_2510_ = lean_string_from_utf8_unchecked(v___x_2504_);
v___x_2511_ = lean_string_utf8_byte_size(v___x_2510_);
v___x_2512_ = lean_nat_dec_eq(v___x_2511_, v___x_2491_);
if (v___x_2512_ == 0)
{
lean_object* v___x_2513_; lean_object* v___x_2514_; lean_object* v___x_2515_; uint8_t v___x_2516_; 
lean_inc_ref(v___x_2510_);
v___x_2513_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2513_, 0, v___x_2510_);
lean_ctor_set(v___x_2513_, 1, v___x_2491_);
lean_ctor_set(v___x_2513_, 2, v___x_2511_);
v___x_2514_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__0___closed__0);
v___x_2515_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1___redArg(v___x_2510_, v___x_2513_, v___x_2511_, v___x_2514_, v___x_2491_);
v___x_2516_ = lean_nat_dec_lt(v_maxQueryParams_2489_, v___x_2515_);
lean_dec(v___x_2515_);
if (v___x_2516_ == 0)
{
lean_object* v___x_2517_; lean_object* v___x_2518_; 
lean_dec(v_maxQueryParams_2489_);
v___x_2517_ = l_Std_Http_URI_Query_empty;
v___x_2518_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4___redArg(v___x_2510_, v___x_2513_, v___x_2511_, v___x_2514_, v___x_2517_);
lean_dec_ref_known(v___x_2513_, 3);
if (lean_obj_tag(v___x_2518_) == 1)
{
lean_object* v_val_2519_; lean_object* v___x_2521_; 
v_val_2519_ = lean_ctor_get(v___x_2518_, 0);
lean_inc(v_val_2519_);
lean_dec_ref_known(v___x_2518_, 1);
if (v_isShared_2499_ == 0)
{
lean_ctor_set(v___x_2498_, 1, v_val_2519_);
lean_ctor_set(v___x_2498_, 0, v_fst_2494_);
v___x_2521_ = v___x_2498_;
goto v_reusejp_2520_;
}
else
{
lean_object* v_reuseFailAlloc_2522_; 
v_reuseFailAlloc_2522_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2522_, 0, v_fst_2494_);
lean_ctor_set(v_reuseFailAlloc_2522_, 1, v_val_2519_);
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
lean_object* v___x_2523_; lean_object* v___x_2525_; 
lean_dec(v___x_2518_);
v___x_2523_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__2));
if (v_isShared_2499_ == 0)
{
lean_ctor_set_tag(v___x_2498_, 1);
lean_ctor_set(v___x_2498_, 1, v___x_2523_);
lean_ctor_set(v___x_2498_, 0, v_fst_2494_);
v___x_2525_ = v___x_2498_;
goto v_reusejp_2524_;
}
else
{
lean_object* v_reuseFailAlloc_2526_; 
v_reuseFailAlloc_2526_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2526_, 0, v_fst_2494_);
lean_ctor_set(v_reuseFailAlloc_2526_, 1, v___x_2523_);
v___x_2525_ = v_reuseFailAlloc_2526_;
goto v_reusejp_2524_;
}
v_reusejp_2524_:
{
return v___x_2525_;
}
}
}
else
{
lean_object* v___x_2527_; lean_object* v___x_2528_; lean_object* v___x_2529_; lean_object* v___x_2530_; lean_object* v___x_2531_; lean_object* v___x_2532_; lean_object* v___x_2534_; 
lean_dec_ref_known(v___x_2513_, 3);
lean_dec_ref(v___x_2510_);
v___x_2527_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__3));
v___x_2528_ = l_Nat_reprFast(v_maxQueryParams_2489_);
v___x_2529_ = lean_string_append(v___x_2527_, v___x_2528_);
lean_dec_ref(v___x_2528_);
v___x_2530_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Std_Http_URI_Parser_parsePath_spec__0_spec__0___flat___redArg___closed__1));
v___x_2531_ = lean_string_append(v___x_2529_, v___x_2530_);
v___x_2532_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2532_, 0, v___x_2531_);
if (v_isShared_2499_ == 0)
{
lean_ctor_set_tag(v___x_2498_, 1);
lean_ctor_set(v___x_2498_, 1, v___x_2532_);
lean_ctor_set(v___x_2498_, 0, v_fst_2494_);
v___x_2534_ = v___x_2498_;
goto v_reusejp_2533_;
}
else
{
lean_object* v_reuseFailAlloc_2535_; 
v_reuseFailAlloc_2535_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2535_, 0, v_fst_2494_);
lean_ctor_set(v_reuseFailAlloc_2535_, 1, v___x_2532_);
v___x_2534_ = v_reuseFailAlloc_2535_;
goto v_reusejp_2533_;
}
v_reusejp_2533_:
{
return v___x_2534_;
}
}
}
else
{
lean_object* v___x_2536_; lean_object* v___x_2538_; 
lean_dec_ref(v___x_2510_);
lean_dec(v_maxQueryParams_2489_);
v___x_2536_ = l_Std_Http_URI_Query_empty;
if (v_isShared_2499_ == 0)
{
lean_ctor_set(v___x_2498_, 1, v___x_2536_);
lean_ctor_set(v___x_2498_, 0, v_fst_2494_);
v___x_2538_ = v___x_2498_;
goto v_reusejp_2537_;
}
else
{
lean_object* v_reuseFailAlloc_2539_; 
v_reuseFailAlloc_2539_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2539_, 0, v_fst_2494_);
lean_ctor_set(v_reuseFailAlloc_2539_, 1, v___x_2536_);
v___x_2538_ = v_reuseFailAlloc_2539_;
goto v_reusejp_2537_;
}
v_reusejp_2537_:
{
return v___x_2538_;
}
}
}
}
v___jp_2542_:
{
uint8_t v___x_2544_; 
v___x_2544_ = lean_nat_dec_le(v___x_2540_, v___x_2541_);
if (v___x_2544_ == 0)
{
lean_dec(v___x_2540_);
v_lower_2501_ = v___y_2543_;
v_upper_2502_ = v___x_2541_;
goto v___jp_2500_;
}
else
{
v_lower_2501_ = v___y_2543_;
v_upper_2502_ = v___x_2540_;
goto v___jp_2500_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1(lean_object* v___x_2547_, lean_object* v___x_2548_, lean_object* v___x_2549_, lean_object* v_inst_2550_, lean_object* v_R_2551_, lean_object* v_a_2552_, lean_object* v_b_2553_, lean_object* v_c_2554_){
_start:
{
lean_object* v___x_2555_; 
v___x_2555_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1___redArg(v___x_2547_, v___x_2548_, v___x_2549_, v_a_2552_, v_b_2553_);
return v___x_2555_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1___boxed(lean_object* v___x_2556_, lean_object* v___x_2557_, lean_object* v___x_2558_, lean_object* v_inst_2559_, lean_object* v_R_2560_, lean_object* v_a_2561_, lean_object* v_b_2562_, lean_object* v_c_2563_){
_start:
{
lean_object* v_res_2564_; 
v_res_2564_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1(v___x_2556_, v___x_2557_, v___x_2558_, v_inst_2559_, v_R_2560_, v_a_2561_, v_b_2562_, v_c_2563_);
lean_dec(v___x_2558_);
lean_dec_ref(v___x_2557_);
lean_dec_ref(v___x_2556_);
return v_res_2564_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3(lean_object* v_out_2565_, lean_object* v_inst_2566_, lean_object* v_R_2567_, lean_object* v_a_2568_, lean_object* v_b_2569_){
_start:
{
lean_object* v___x_2570_; 
v___x_2570_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3___redArg(v_out_2565_, v_a_2568_, v_b_2569_);
return v___x_2570_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3___boxed(lean_object* v_out_2571_, lean_object* v_inst_2572_, lean_object* v_R_2573_, lean_object* v_a_2574_, lean_object* v_b_2575_){
_start:
{
lean_object* v_res_2576_; 
v_res_2576_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__3(v_out_2571_, v_inst_2572_, v_R_2573_, v_a_2574_, v_b_2575_);
lean_dec_ref(v_out_2571_);
return v_res_2576_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4(lean_object* v___x_2577_, lean_object* v___x_2578_, lean_object* v___x_2579_, lean_object* v_inst_2580_, lean_object* v_R_2581_, lean_object* v_a_2582_, lean_object* v_b_2583_, lean_object* v_c_2584_){
_start:
{
lean_object* v___x_2585_; 
v___x_2585_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4___redArg(v___x_2577_, v___x_2578_, v___x_2579_, v_a_2582_, v_b_2583_);
return v___x_2585_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4___boxed(lean_object* v___x_2586_, lean_object* v___x_2587_, lean_object* v___x_2588_, lean_object* v_inst_2589_, lean_object* v_R_2590_, lean_object* v_a_2591_, lean_object* v_b_2592_, lean_object* v_c_2593_){
_start:
{
lean_object* v_res_2594_; 
v_res_2594_ = l_WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4(v___x_2586_, v___x_2587_, v___x_2588_, v_inst_2589_, v_R_2590_, v_a_2591_, v_b_2592_, v_c_2593_);
lean_dec_ref(v___x_2587_);
return v_res_2594_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1(lean_object* v___x_2595_, lean_object* v___x_2596_, lean_object* v___x_2597_, lean_object* v_inst_2598_, lean_object* v_R_2599_, lean_object* v_a_2600_, lean_object* v_b_2601_, lean_object* v_c_2602_){
_start:
{
lean_object* v___x_2603_; 
v___x_2603_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1___redArg(v___x_2596_, v___x_2597_, v_a_2600_, v_b_2601_);
return v___x_2603_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1___boxed(lean_object* v___x_2604_, lean_object* v___x_2605_, lean_object* v___x_2606_, lean_object* v_inst_2607_, lean_object* v_R_2608_, lean_object* v_a_2609_, lean_object* v_b_2610_, lean_object* v_c_2611_){
_start:
{
lean_object* v_res_2612_; 
v_res_2612_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__1_spec__1(v___x_2604_, v___x_2605_, v___x_2606_, v_inst_2607_, v_R_2608_, v_a_2609_, v_b_2610_, v_c_2611_);
lean_dec(v___x_2606_);
lean_dec_ref(v___x_2605_);
lean_dec_ref(v___x_2604_);
return v_res_2612_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5(lean_object* v___x_2613_, lean_object* v___x_2614_, lean_object* v___x_2615_, lean_object* v_inst_2616_, lean_object* v_R_2617_, lean_object* v_a_2618_, lean_object* v_b_2619_, lean_object* v_c_2620_){
_start:
{
lean_object* v___x_2621_; 
v___x_2621_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___redArg(v___x_2613_, v___x_2614_, v___x_2615_, v_a_2618_, v_b_2619_);
return v___x_2621_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5___boxed(lean_object* v___x_2622_, lean_object* v___x_2623_, lean_object* v___x_2624_, lean_object* v_inst_2625_, lean_object* v_R_2626_, lean_object* v_a_2627_, lean_object* v_b_2628_, lean_object* v_c_2629_){
_start:
{
lean_object* v_res_2630_; 
v_res_2630_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery_spec__4_spec__5(v___x_2622_, v___x_2623_, v___x_2624_, v_inst_2625_, v_R_2626_, v_a_2627_, v_b_2628_, v_c_2629_);
lean_dec_ref(v___x_2623_);
return v_res_2630_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment(lean_object* v_config_2634_, lean_object* v_a_2635_){
_start:
{
lean_object* v_maxFragmentLength_2636_; lean_object* v___f_2637_; lean_object* v___x_2638_; lean_struct_o_o_u8 v___x_2639_; lean_object* v_fst_2640_; lean_object* v_fst_2641_; lean_object* v_array_2642_; lean_object* v_idx_2643_; lean_object* v___x_2645_; uint8_t v_isShared_2646_; uint8_t v_isSharedCheck_2667_; 
v_maxFragmentLength_2636_ = lean_ctor_get(v_config_2634_, 5);
v___f_2637_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery___closed__0));
v___x_2638_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_2635_);
v___x_2639_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_scanWhileUpTo___unboxed(v___f_2637_, v_maxFragmentLength_2636_, v___x_2638_, v_a_2635_);
v_fst_2640_ = v___x_2639_.f0;
v_fst_2641_ = v___x_2639_.f1;
v_array_2642_ = lean_ctor_get(v_a_2635_, 0);
v_idx_2643_ = lean_ctor_get(v_a_2635_, 1);
v_isSharedCheck_2667_ = !lean_is_exclusive(v_a_2635_);
if (v_isSharedCheck_2667_ == 0)
{
v___x_2645_ = v_a_2635_;
v_isShared_2646_ = v_isSharedCheck_2667_;
goto v_resetjp_2644_;
}
else
{
lean_inc(v_idx_2643_);
lean_inc(v_array_2642_);
lean_dec(v_a_2635_);
v___x_2645_ = lean_box(0);
v_isShared_2646_ = v_isSharedCheck_2667_;
goto v_resetjp_2644_;
}
v_resetjp_2644_:
{
lean_object* v_lower_2648_; lean_object* v_upper_2649_; lean_object* v___x_2661_; lean_object* v___x_2662_; lean_object* v___y_2664_; uint8_t v___x_2666_; 
v___x_2661_ = lean_nat_add(v_idx_2643_, v_fst_2640_);
lean_dec(v_fst_2640_);
v___x_2662_ = lean_byte_array_size(v_array_2642_);
v___x_2666_ = lean_nat_dec_le(v_idx_2643_, v___x_2638_);
if (v___x_2666_ == 0)
{
v___y_2664_ = v_idx_2643_;
goto v___jp_2663_;
}
else
{
lean_dec(v_idx_2643_);
v___y_2664_ = v___x_2638_;
goto v___jp_2663_;
}
v___jp_2647_:
{
lean_object* v___x_2650_; lean_object* v___x_2651_; lean_object* v___x_2652_; 
v___x_2650_ = l_ByteArray_toByteSlice(v_array_2642_, v_lower_2648_, v_upper_2649_);
v___x_2651_ = l_ByteSlice_toByteArray(v___x_2650_);
v___x_2652_ = l_Std_Http_URI_EncodedFragment_ofByteArray_x3f(v___x_2651_);
if (lean_obj_tag(v___x_2652_) == 1)
{
lean_object* v_val_2653_; lean_object* v___x_2655_; 
v_val_2653_ = lean_ctor_get(v___x_2652_, 0);
lean_inc(v_val_2653_);
lean_dec_ref_known(v___x_2652_, 1);
if (v_isShared_2646_ == 0)
{
lean_ctor_set(v___x_2645_, 1, v_val_2653_);
lean_ctor_set(v___x_2645_, 0, v_fst_2641_);
v___x_2655_ = v___x_2645_;
goto v_reusejp_2654_;
}
else
{
lean_object* v_reuseFailAlloc_2656_; 
v_reuseFailAlloc_2656_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2656_, 0, v_fst_2641_);
lean_ctor_set(v_reuseFailAlloc_2656_, 1, v_val_2653_);
v___x_2655_ = v_reuseFailAlloc_2656_;
goto v_reusejp_2654_;
}
v_reusejp_2654_:
{
return v___x_2655_;
}
}
else
{
lean_object* v___x_2657_; lean_object* v___x_2659_; 
lean_dec(v___x_2652_);
v___x_2657_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment___closed__1));
if (v_isShared_2646_ == 0)
{
lean_ctor_set_tag(v___x_2645_, 1);
lean_ctor_set(v___x_2645_, 1, v___x_2657_);
lean_ctor_set(v___x_2645_, 0, v_fst_2641_);
v___x_2659_ = v___x_2645_;
goto v_reusejp_2658_;
}
else
{
lean_object* v_reuseFailAlloc_2660_; 
v_reuseFailAlloc_2660_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2660_, 0, v_fst_2641_);
lean_ctor_set(v_reuseFailAlloc_2660_, 1, v___x_2657_);
v___x_2659_ = v_reuseFailAlloc_2660_;
goto v_reusejp_2658_;
}
v_reusejp_2658_:
{
return v___x_2659_;
}
}
}
v___jp_2663_:
{
uint8_t v___x_2665_; 
v___x_2665_ = lean_nat_dec_le(v___x_2661_, v___x_2662_);
if (v___x_2665_ == 0)
{
lean_dec(v___x_2661_);
v_lower_2648_ = v___y_2664_;
v_upper_2649_ = v___x_2662_;
goto v___jp_2647_;
}
else
{
v_lower_2648_ = v___y_2664_;
v_upper_2649_ = v___x_2661_;
goto v___jp_2647_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment___boxed(lean_object* v_config_2668_, lean_object* v_a_2669_){
_start:
{
lean_object* v_res_2670_; 
v_res_2670_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment(v_config_2668_, v_a_2669_);
lean_dec_ref(v_config_2668_);
return v_res_2670_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthorityAfterSlashes(lean_object* v_config_2677_, lean_object* v_a_2678_){
_start:
{
lean_object* v___x_2679_; 
lean_inc_ref(v_a_2678_);
v___x_2679_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority(v_config_2677_, v_a_2678_);
if (lean_obj_tag(v___x_2679_) == 0)
{
lean_object* v_pos_2680_; lean_object* v_res_2681_; lean_object* v___x_2683_; uint8_t v_isShared_2684_; uint8_t v_isSharedCheck_2689_; 
lean_dec_ref(v_a_2678_);
v_pos_2680_ = lean_ctor_get(v___x_2679_, 0);
v_res_2681_ = lean_ctor_get(v___x_2679_, 1);
v_isSharedCheck_2689_ = !lean_is_exclusive(v___x_2679_);
if (v_isSharedCheck_2689_ == 0)
{
v___x_2683_ = v___x_2679_;
v_isShared_2684_ = v_isSharedCheck_2689_;
goto v_resetjp_2682_;
}
else
{
lean_inc(v_res_2681_);
lean_inc(v_pos_2680_);
lean_dec(v___x_2679_);
v___x_2683_ = lean_box(0);
v_isShared_2684_ = v_isSharedCheck_2689_;
goto v_resetjp_2682_;
}
v_resetjp_2682_:
{
lean_object* v___x_2685_; lean_object* v___x_2687_; 
v___x_2685_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2685_, 0, v_res_2681_);
if (v_isShared_2684_ == 0)
{
lean_ctor_set(v___x_2683_, 1, v___x_2685_);
v___x_2687_ = v___x_2683_;
goto v_reusejp_2686_;
}
else
{
lean_object* v_reuseFailAlloc_2688_; 
v_reuseFailAlloc_2688_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2688_, 0, v_pos_2680_);
lean_ctor_set(v_reuseFailAlloc_2688_, 1, v___x_2685_);
v___x_2687_ = v_reuseFailAlloc_2688_;
goto v_reusejp_2686_;
}
v_reusejp_2686_:
{
return v___x_2687_;
}
}
}
else
{
lean_object* v_err_2690_; lean_object* v___x_2692_; uint8_t v_isShared_2693_; uint8_t v_isSharedCheck_2717_; 
v_err_2690_ = lean_ctor_get(v___x_2679_, 1);
v_isSharedCheck_2717_ = !lean_is_exclusive(v___x_2679_);
if (v_isSharedCheck_2717_ == 0)
{
lean_object* v_unused_2718_; 
v_unused_2718_ = lean_ctor_get(v___x_2679_, 0);
lean_dec(v_unused_2718_);
v___x_2692_ = v___x_2679_;
v_isShared_2693_ = v_isSharedCheck_2717_;
goto v_resetjp_2691_;
}
else
{
lean_inc(v_err_2690_);
lean_dec(v___x_2679_);
v___x_2692_ = lean_box(0);
v_isShared_2693_ = v_isSharedCheck_2717_;
goto v_resetjp_2691_;
}
v_resetjp_2691_:
{
lean_object* v_array_2694_; lean_object* v_idx_2695_; uint8_t v___x_2696_; 
v_array_2694_ = lean_ctor_get(v_a_2678_, 0);
v_idx_2695_ = lean_ctor_get(v_a_2678_, 1);
v___x_2696_ = lean_nat_dec_eq(v_idx_2695_, v_idx_2695_);
if (v___x_2696_ == 0)
{
lean_object* v___x_2698_; 
if (v_isShared_2693_ == 0)
{
lean_ctor_set(v___x_2692_, 0, v_a_2678_);
v___x_2698_ = v___x_2692_;
goto v_reusejp_2697_;
}
else
{
lean_object* v_reuseFailAlloc_2699_; 
v_reuseFailAlloc_2699_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2699_, 0, v_a_2678_);
lean_ctor_set(v_reuseFailAlloc_2699_, 1, v_err_2690_);
v___x_2698_ = v_reuseFailAlloc_2699_;
goto v_reusejp_2697_;
}
v_reusejp_2697_:
{
return v___x_2698_;
}
}
else
{
lean_object* v___y_2701_; lean_object* v___x_2706_; uint8_t v___x_2707_; 
lean_dec(v_err_2690_);
v___x_2706_ = lean_byte_array_size(v_array_2694_);
v___x_2707_ = lean_nat_dec_lt(v_idx_2695_, v___x_2706_);
if (v___x_2707_ == 0)
{
v___y_2701_ = v_a_2678_;
goto v___jp_2700_;
}
else
{
uint8_t v___x_2708_; uint8_t v___x_2709_; uint8_t v___x_2710_; 
v___x_2708_ = lean_byte_array_fget(v_array_2694_, v_idx_2695_);
v___x_2709_ = 47;
v___x_2710_ = lean_uint8_dec_eq(v___x_2708_, v___x_2709_);
if (v___x_2710_ == 0)
{
uint8_t v___x_2711_; uint8_t v___x_2712_; 
v___x_2711_ = 63;
v___x_2712_ = lean_uint8_dec_eq(v___x_2708_, v___x_2711_);
if (v___x_2712_ == 0)
{
uint8_t v___x_2713_; uint8_t v___x_2714_; 
v___x_2713_ = 35;
v___x_2714_ = lean_uint8_dec_eq(v___x_2708_, v___x_2713_);
if (v___x_2714_ == 0)
{
lean_object* v___x_2715_; lean_object* v___x_2716_; 
lean_del_object(v___x_2692_);
v___x_2715_ = lean_box(0);
v___x_2716_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2716_, 0, v_a_2678_);
lean_ctor_set(v___x_2716_, 1, v___x_2715_);
return v___x_2716_;
}
else
{
v___y_2701_ = v_a_2678_;
goto v___jp_2700_;
}
}
else
{
v___y_2701_ = v_a_2678_;
goto v___jp_2700_;
}
}
else
{
v___y_2701_ = v_a_2678_;
goto v___jp_2700_;
}
}
v___jp_2700_:
{
lean_object* v___x_2702_; lean_object* v___x_2704_; 
v___x_2702_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthorityAfterSlashes___closed__1));
if (v_isShared_2693_ == 0)
{
lean_ctor_set_tag(v___x_2692_, 0);
lean_ctor_set(v___x_2692_, 1, v___x_2702_);
lean_ctor_set(v___x_2692_, 0, v___y_2701_);
v___x_2704_ = v___x_2692_;
goto v_reusejp_2703_;
}
else
{
lean_object* v_reuseFailAlloc_2705_; 
v_reuseFailAlloc_2705_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2705_, 0, v___y_2701_);
lean_ctor_set(v_reuseFailAlloc_2705_, 1, v___x_2702_);
v___x_2704_ = v_reuseFailAlloc_2705_;
goto v_reusejp_2703_;
}
v_reusejp_2703_:
{
return v___x_2704_;
}
}
}
}
}
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__1(void){
_start:
{
lean_object* v___x_2720_; lean_object* v_utf8_2721_; 
v___x_2720_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__0));
v_utf8_2721_ = lean_string_to_utf8(v___x_2720_);
return v_utf8_2721_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart(lean_object* v_config_2722_, lean_object* v_a_2723_){
_start:
{
lean_object* v_utf8_2724_; lean_object* v___x_2725_; 
v_utf8_2724_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__1);
lean_inc_ref(v_a_2723_);
v___x_2725_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v_utf8_2724_, v_a_2723_);
if (lean_obj_tag(v___x_2725_) == 0)
{
lean_object* v_pos_2726_; lean_object* v___x_2727_; 
lean_dec_ref(v_a_2723_);
v_pos_2726_ = lean_ctor_get(v___x_2725_, 0);
lean_inc(v_pos_2726_);
lean_dec_ref_known(v___x_2725_, 2);
lean_inc_ref(v_config_2722_);
v___x_2727_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthorityAfterSlashes(v_config_2722_, v_pos_2726_);
if (lean_obj_tag(v___x_2727_) == 0)
{
lean_object* v_pos_2728_; lean_object* v_res_2729_; uint8_t v___x_2730_; lean_object* v___x_2731_; 
v_pos_2728_ = lean_ctor_get(v___x_2727_, 0);
lean_inc(v_pos_2728_);
v_res_2729_ = lean_ctor_get(v___x_2727_, 1);
lean_inc(v_res_2729_);
lean_dec_ref_known(v___x_2727_, 2);
v___x_2730_ = 1;
v___x_2731_ = l_Std_Http_URI_Parser_parsePath(v_config_2722_, v___x_2730_, v___x_2730_, v_pos_2728_);
if (lean_obj_tag(v___x_2731_) == 0)
{
lean_object* v_pos_2732_; lean_object* v_res_2733_; lean_object* v___x_2735_; uint8_t v_isShared_2736_; uint8_t v_isSharedCheck_2741_; 
v_pos_2732_ = lean_ctor_get(v___x_2731_, 0);
v_res_2733_ = lean_ctor_get(v___x_2731_, 1);
v_isSharedCheck_2741_ = !lean_is_exclusive(v___x_2731_);
if (v_isSharedCheck_2741_ == 0)
{
v___x_2735_ = v___x_2731_;
v_isShared_2736_ = v_isSharedCheck_2741_;
goto v_resetjp_2734_;
}
else
{
lean_inc(v_res_2733_);
lean_inc(v_pos_2732_);
lean_dec(v___x_2731_);
v___x_2735_ = lean_box(0);
v_isShared_2736_ = v_isSharedCheck_2741_;
goto v_resetjp_2734_;
}
v_resetjp_2734_:
{
lean_object* v___x_2737_; lean_object* v___x_2739_; 
v___x_2737_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2737_, 0, v_res_2729_);
lean_ctor_set(v___x_2737_, 1, v_res_2733_);
if (v_isShared_2736_ == 0)
{
lean_ctor_set(v___x_2735_, 1, v___x_2737_);
v___x_2739_ = v___x_2735_;
goto v_reusejp_2738_;
}
else
{
lean_object* v_reuseFailAlloc_2740_; 
v_reuseFailAlloc_2740_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2740_, 0, v_pos_2732_);
lean_ctor_set(v_reuseFailAlloc_2740_, 1, v___x_2737_);
v___x_2739_ = v_reuseFailAlloc_2740_;
goto v_reusejp_2738_;
}
v_reusejp_2738_:
{
return v___x_2739_;
}
}
}
else
{
lean_object* v_pos_2742_; lean_object* v_err_2743_; lean_object* v___x_2745_; uint8_t v_isShared_2746_; uint8_t v_isSharedCheck_2750_; 
lean_dec(v_res_2729_);
v_pos_2742_ = lean_ctor_get(v___x_2731_, 0);
v_err_2743_ = lean_ctor_get(v___x_2731_, 1);
v_isSharedCheck_2750_ = !lean_is_exclusive(v___x_2731_);
if (v_isSharedCheck_2750_ == 0)
{
v___x_2745_ = v___x_2731_;
v_isShared_2746_ = v_isSharedCheck_2750_;
goto v_resetjp_2744_;
}
else
{
lean_inc(v_err_2743_);
lean_inc(v_pos_2742_);
lean_dec(v___x_2731_);
v___x_2745_ = lean_box(0);
v_isShared_2746_ = v_isSharedCheck_2750_;
goto v_resetjp_2744_;
}
v_resetjp_2744_:
{
lean_object* v___x_2748_; 
if (v_isShared_2746_ == 0)
{
v___x_2748_ = v___x_2745_;
goto v_reusejp_2747_;
}
else
{
lean_object* v_reuseFailAlloc_2749_; 
v_reuseFailAlloc_2749_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2749_, 0, v_pos_2742_);
lean_ctor_set(v_reuseFailAlloc_2749_, 1, v_err_2743_);
v___x_2748_ = v_reuseFailAlloc_2749_;
goto v_reusejp_2747_;
}
v_reusejp_2747_:
{
return v___x_2748_;
}
}
}
}
else
{
lean_object* v_pos_2751_; lean_object* v_err_2752_; lean_object* v___x_2754_; uint8_t v_isShared_2755_; uint8_t v_isSharedCheck_2759_; 
lean_dec_ref(v_config_2722_);
v_pos_2751_ = lean_ctor_get(v___x_2727_, 0);
v_err_2752_ = lean_ctor_get(v___x_2727_, 1);
v_isSharedCheck_2759_ = !lean_is_exclusive(v___x_2727_);
if (v_isSharedCheck_2759_ == 0)
{
v___x_2754_ = v___x_2727_;
v_isShared_2755_ = v_isSharedCheck_2759_;
goto v_resetjp_2753_;
}
else
{
lean_inc(v_err_2752_);
lean_inc(v_pos_2751_);
lean_dec(v___x_2727_);
v___x_2754_ = lean_box(0);
v_isShared_2755_ = v_isSharedCheck_2759_;
goto v_resetjp_2753_;
}
v_resetjp_2753_:
{
lean_object* v___x_2757_; 
if (v_isShared_2755_ == 0)
{
v___x_2757_ = v___x_2754_;
goto v_reusejp_2756_;
}
else
{
lean_object* v_reuseFailAlloc_2758_; 
v_reuseFailAlloc_2758_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2758_, 0, v_pos_2751_);
lean_ctor_set(v_reuseFailAlloc_2758_, 1, v_err_2752_);
v___x_2757_ = v_reuseFailAlloc_2758_;
goto v_reusejp_2756_;
}
v_reusejp_2756_:
{
return v___x_2757_;
}
}
}
}
else
{
lean_object* v_err_2760_; lean_object* v___x_2762_; uint8_t v_isShared_2763_; uint8_t v_isSharedCheck_2791_; 
v_err_2760_ = lean_ctor_get(v___x_2725_, 1);
v_isSharedCheck_2791_ = !lean_is_exclusive(v___x_2725_);
if (v_isSharedCheck_2791_ == 0)
{
lean_object* v_unused_2792_; 
v_unused_2792_ = lean_ctor_get(v___x_2725_, 0);
lean_dec(v_unused_2792_);
v___x_2762_ = v___x_2725_;
v_isShared_2763_ = v_isSharedCheck_2791_;
goto v_resetjp_2761_;
}
else
{
lean_inc(v_err_2760_);
lean_dec(v___x_2725_);
v___x_2762_ = lean_box(0);
v_isShared_2763_ = v_isSharedCheck_2791_;
goto v_resetjp_2761_;
}
v_resetjp_2761_:
{
lean_object* v_idx_2764_; uint8_t v___x_2765_; 
v_idx_2764_ = lean_ctor_get(v_a_2723_, 1);
v___x_2765_ = lean_nat_dec_eq(v_idx_2764_, v_idx_2764_);
if (v___x_2765_ == 0)
{
lean_object* v___x_2767_; 
lean_dec_ref(v_config_2722_);
if (v_isShared_2763_ == 0)
{
lean_ctor_set(v___x_2762_, 0, v_a_2723_);
v___x_2767_ = v___x_2762_;
goto v_reusejp_2766_;
}
else
{
lean_object* v_reuseFailAlloc_2768_; 
v_reuseFailAlloc_2768_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2768_, 0, v_a_2723_);
lean_ctor_set(v_reuseFailAlloc_2768_, 1, v_err_2760_);
v___x_2767_ = v_reuseFailAlloc_2768_;
goto v_reusejp_2766_;
}
v_reusejp_2766_:
{
return v___x_2767_;
}
}
else
{
uint8_t v___x_2769_; lean_object* v___x_2770_; 
lean_del_object(v___x_2762_);
lean_dec(v_err_2760_);
v___x_2769_ = 0;
v___x_2770_ = l_Std_Http_URI_Parser_parsePath(v_config_2722_, v___x_2769_, v___x_2765_, v_a_2723_);
if (lean_obj_tag(v___x_2770_) == 0)
{
lean_object* v_pos_2771_; lean_object* v_res_2772_; lean_object* v___x_2774_; uint8_t v_isShared_2775_; uint8_t v_isSharedCheck_2781_; 
v_pos_2771_ = lean_ctor_get(v___x_2770_, 0);
v_res_2772_ = lean_ctor_get(v___x_2770_, 1);
v_isSharedCheck_2781_ = !lean_is_exclusive(v___x_2770_);
if (v_isSharedCheck_2781_ == 0)
{
v___x_2774_ = v___x_2770_;
v_isShared_2775_ = v_isSharedCheck_2781_;
goto v_resetjp_2773_;
}
else
{
lean_inc(v_res_2772_);
lean_inc(v_pos_2771_);
lean_dec(v___x_2770_);
v___x_2774_ = lean_box(0);
v_isShared_2775_ = v_isSharedCheck_2781_;
goto v_resetjp_2773_;
}
v_resetjp_2773_:
{
lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___x_2779_; 
v___x_2776_ = lean_box(0);
v___x_2777_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2777_, 0, v___x_2776_);
lean_ctor_set(v___x_2777_, 1, v_res_2772_);
if (v_isShared_2775_ == 0)
{
lean_ctor_set(v___x_2774_, 1, v___x_2777_);
v___x_2779_ = v___x_2774_;
goto v_reusejp_2778_;
}
else
{
lean_object* v_reuseFailAlloc_2780_; 
v_reuseFailAlloc_2780_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2780_, 0, v_pos_2771_);
lean_ctor_set(v_reuseFailAlloc_2780_, 1, v___x_2777_);
v___x_2779_ = v_reuseFailAlloc_2780_;
goto v_reusejp_2778_;
}
v_reusejp_2778_:
{
return v___x_2779_;
}
}
}
else
{
lean_object* v_pos_2782_; lean_object* v_err_2783_; lean_object* v___x_2785_; uint8_t v_isShared_2786_; uint8_t v_isSharedCheck_2790_; 
v_pos_2782_ = lean_ctor_get(v___x_2770_, 0);
v_err_2783_ = lean_ctor_get(v___x_2770_, 1);
v_isSharedCheck_2790_ = !lean_is_exclusive(v___x_2770_);
if (v_isSharedCheck_2790_ == 0)
{
v___x_2785_ = v___x_2770_;
v_isShared_2786_ = v_isSharedCheck_2790_;
goto v_resetjp_2784_;
}
else
{
lean_inc(v_err_2783_);
lean_inc(v_pos_2782_);
lean_dec(v___x_2770_);
v___x_2785_ = lean_box(0);
v_isShared_2786_ = v_isSharedCheck_2790_;
goto v_resetjp_2784_;
}
v_resetjp_2784_:
{
lean_object* v___x_2788_; 
if (v_isShared_2786_ == 0)
{
v___x_2788_ = v___x_2785_;
goto v_reusejp_2787_;
}
else
{
lean_object* v_reuseFailAlloc_2789_; 
v_reuseFailAlloc_2789_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2789_, 0, v_pos_2782_);
lean_ctor_set(v_reuseFailAlloc_2789_, 1, v_err_2783_);
v___x_2788_ = v_reuseFailAlloc_2789_;
goto v_reusejp_2787_;
}
v_reusejp_2787_:
{
return v___x_2788_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parseURI(lean_object* v_config_2799_, lean_object* v_a_2800_){
_start:
{
lean_object* v___x_2801_; 
v___x_2801_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme(v_config_2799_, v_a_2800_);
if (lean_obj_tag(v___x_2801_) == 0)
{
lean_object* v_pos_2802_; lean_object* v_res_2803_; lean_object* v___x_2805_; uint8_t v_isShared_2806_; uint8_t v_isSharedCheck_2934_; 
v_pos_2802_ = lean_ctor_get(v___x_2801_, 0);
v_res_2803_ = lean_ctor_get(v___x_2801_, 1);
v_isSharedCheck_2934_ = !lean_is_exclusive(v___x_2801_);
if (v_isSharedCheck_2934_ == 0)
{
v___x_2805_ = v___x_2801_;
v_isShared_2806_ = v_isSharedCheck_2934_;
goto v_resetjp_2804_;
}
else
{
lean_inc(v_res_2803_);
lean_inc(v_pos_2802_);
lean_dec(v___x_2801_);
v___x_2805_ = lean_box(0);
v_isShared_2806_ = v_isSharedCheck_2934_;
goto v_resetjp_2804_;
}
v_resetjp_2804_:
{
lean_object* v_array_2807_; lean_object* v_idx_2808_; lean_object* v___x_2809_; uint8_t v___x_2810_; 
v_array_2807_ = lean_ctor_get(v_pos_2802_, 0);
v_idx_2808_ = lean_ctor_get(v_pos_2802_, 1);
v___x_2809_ = lean_byte_array_size(v_array_2807_);
v___x_2810_ = lean_nat_dec_lt(v_idx_2808_, v___x_2809_);
if (v___x_2810_ == 0)
{
lean_object* v___x_2811_; lean_object* v___x_2813_; 
lean_dec(v_res_2803_);
lean_dec_ref(v_config_2799_);
v___x_2811_ = lean_box(0);
if (v_isShared_2806_ == 0)
{
lean_ctor_set_tag(v___x_2805_, 1);
lean_ctor_set(v___x_2805_, 1, v___x_2811_);
v___x_2813_ = v___x_2805_;
goto v_reusejp_2812_;
}
else
{
lean_object* v_reuseFailAlloc_2814_; 
v_reuseFailAlloc_2814_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2814_, 0, v_pos_2802_);
lean_ctor_set(v_reuseFailAlloc_2814_, 1, v___x_2811_);
v___x_2813_ = v_reuseFailAlloc_2814_;
goto v_reusejp_2812_;
}
v_reusejp_2812_:
{
return v___x_2813_;
}
}
else
{
uint8_t v___x_2815_; uint8_t v_got_2816_; uint8_t v___x_2817_; 
v___x_2815_ = 58;
v_got_2816_ = lean_byte_array_fget(v_array_2807_, v_idx_2808_);
v___x_2817_ = lean_uint8_dec_eq(v_got_2816_, v___x_2815_);
if (v___x_2817_ == 0)
{
lean_object* v___x_2818_; lean_object* v___x_2820_; 
lean_dec(v_res_2803_);
lean_dec_ref(v_config_2799_);
v___x_2818_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3));
if (v_isShared_2806_ == 0)
{
lean_ctor_set_tag(v___x_2805_, 1);
lean_ctor_set(v___x_2805_, 1, v___x_2818_);
v___x_2820_ = v___x_2805_;
goto v_reusejp_2819_;
}
else
{
lean_object* v_reuseFailAlloc_2821_; 
v_reuseFailAlloc_2821_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2821_, 0, v_pos_2802_);
lean_ctor_set(v_reuseFailAlloc_2821_, 1, v___x_2818_);
v___x_2820_ = v_reuseFailAlloc_2821_;
goto v_reusejp_2819_;
}
v_reusejp_2819_:
{
return v___x_2820_;
}
}
else
{
lean_object* v___x_2823_; uint8_t v_isShared_2824_; uint8_t v_isSharedCheck_2931_; 
lean_inc(v_idx_2808_);
lean_inc_ref(v_array_2807_);
v_isSharedCheck_2931_ = !lean_is_exclusive(v_pos_2802_);
if (v_isSharedCheck_2931_ == 0)
{
lean_object* v_unused_2932_; lean_object* v_unused_2933_; 
v_unused_2932_ = lean_ctor_get(v_pos_2802_, 1);
lean_dec(v_unused_2932_);
v_unused_2933_ = lean_ctor_get(v_pos_2802_, 0);
lean_dec(v_unused_2933_);
v___x_2823_ = v_pos_2802_;
v_isShared_2824_ = v_isSharedCheck_2931_;
goto v_resetjp_2822_;
}
else
{
lean_dec(v_pos_2802_);
v___x_2823_ = lean_box(0);
v_isShared_2824_ = v_isSharedCheck_2931_;
goto v_resetjp_2822_;
}
v_resetjp_2822_:
{
lean_object* v___x_2825_; lean_object* v___x_2826_; lean_object* v___x_2828_; 
v___x_2825_ = lean_unsigned_to_nat(1u);
v___x_2826_ = lean_nat_add(v_idx_2808_, v___x_2825_);
lean_dec(v_idx_2808_);
if (v_isShared_2824_ == 0)
{
lean_ctor_set(v___x_2823_, 1, v___x_2826_);
v___x_2828_ = v___x_2823_;
goto v_reusejp_2827_;
}
else
{
lean_object* v_reuseFailAlloc_2930_; 
v_reuseFailAlloc_2930_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2930_, 0, v_array_2807_);
lean_ctor_set(v_reuseFailAlloc_2930_, 1, v___x_2826_);
v___x_2828_ = v_reuseFailAlloc_2930_;
goto v_reusejp_2827_;
}
v_reusejp_2827_:
{
lean_object* v___x_2829_; 
lean_inc_ref(v_config_2799_);
v___x_2829_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart(v_config_2799_, v___x_2828_);
if (lean_obj_tag(v___x_2829_) == 0)
{
lean_object* v_res_2830_; lean_object* v_pos_2831_; lean_object* v___x_2833_; uint8_t v_isShared_2834_; uint8_t v_isSharedCheck_2920_; 
v_res_2830_ = lean_ctor_get(v___x_2829_, 1);
v_pos_2831_ = lean_ctor_get(v___x_2829_, 0);
v_isSharedCheck_2920_ = !lean_is_exclusive(v___x_2829_);
if (v_isSharedCheck_2920_ == 0)
{
v___x_2833_ = v___x_2829_;
v_isShared_2834_ = v_isSharedCheck_2920_;
goto v_resetjp_2832_;
}
else
{
lean_inc(v_res_2830_);
lean_inc(v_pos_2831_);
lean_dec(v___x_2829_);
v___x_2833_ = lean_box(0);
v_isShared_2834_ = v_isSharedCheck_2920_;
goto v_resetjp_2832_;
}
v_resetjp_2832_:
{
lean_object* v_fst_2835_; lean_object* v_snd_2836_; lean_object* v___x_2838_; uint8_t v_isShared_2839_; uint8_t v_isSharedCheck_2919_; 
v_fst_2835_ = lean_ctor_get(v_res_2830_, 0);
v_snd_2836_ = lean_ctor_get(v_res_2830_, 1);
v_isSharedCheck_2919_ = !lean_is_exclusive(v_res_2830_);
if (v_isSharedCheck_2919_ == 0)
{
v___x_2838_ = v_res_2830_;
v_isShared_2839_ = v_isSharedCheck_2919_;
goto v_resetjp_2837_;
}
else
{
lean_inc(v_snd_2836_);
lean_inc(v_fst_2835_);
lean_dec(v_res_2830_);
v___x_2838_ = lean_box(0);
v_isShared_2839_ = v_isSharedCheck_2919_;
goto v_resetjp_2837_;
}
v_resetjp_2837_:
{
lean_object* v_array_2840_; lean_object* v_idx_2841_; lean_object* v___y_2843_; lean_object* v_pos_2844_; lean_object* v_res_2845_; lean_object* v_idx_2851_; lean_object* v___y_2852_; lean_object* v_pos_2853_; lean_object* v_err_2854_; lean_object* v_pos_2862_; lean_object* v_array_2863_; lean_object* v_idx_2864_; lean_object* v_res_2865_; lean_object* v_pos_2885_; lean_object* v_array_2886_; lean_object* v_idx_2887_; lean_object* v_err_2888_; lean_object* v___x_2892_; uint8_t v___x_2893_; 
v_array_2840_ = lean_ctor_get(v_pos_2831_, 0);
lean_inc_ref(v_array_2840_);
v_idx_2841_ = lean_ctor_get(v_pos_2831_, 1);
lean_inc(v_idx_2841_);
v___x_2892_ = lean_byte_array_size(v_array_2840_);
v___x_2893_ = lean_nat_dec_lt(v_idx_2841_, v___x_2892_);
if (v___x_2893_ == 0)
{
lean_object* v___x_2894_; 
v___x_2894_ = lean_box(0);
lean_inc(v_idx_2841_);
v_pos_2885_ = v_pos_2831_;
v_array_2886_ = v_array_2840_;
v_idx_2887_ = v_idx_2841_;
v_err_2888_ = v___x_2894_;
goto v___jp_2884_;
}
else
{
uint8_t v___x_2895_; uint8_t v_got_2896_; uint8_t v___x_2897_; 
v___x_2895_ = 63;
v_got_2896_ = lean_byte_array_fget(v_array_2840_, v_idx_2841_);
v___x_2897_ = lean_uint8_dec_eq(v_got_2896_, v___x_2895_);
if (v___x_2897_ == 0)
{
lean_object* v___x_2898_; 
v___x_2898_ = ((lean_object*)(l_Std_Http_URI_Parser_parseURI___closed__3));
lean_inc(v_idx_2841_);
v_pos_2885_ = v_pos_2831_;
v_array_2886_ = v_array_2840_;
v_idx_2887_ = v_idx_2841_;
v_err_2888_ = v___x_2898_;
goto v___jp_2884_;
}
else
{
lean_object* v___x_2900_; uint8_t v_isShared_2901_; uint8_t v_isSharedCheck_2916_; 
v_isSharedCheck_2916_ = !lean_is_exclusive(v_pos_2831_);
if (v_isSharedCheck_2916_ == 0)
{
lean_object* v_unused_2917_; lean_object* v_unused_2918_; 
v_unused_2917_ = lean_ctor_get(v_pos_2831_, 1);
lean_dec(v_unused_2917_);
v_unused_2918_ = lean_ctor_get(v_pos_2831_, 0);
lean_dec(v_unused_2918_);
v___x_2900_ = v_pos_2831_;
v_isShared_2901_ = v_isSharedCheck_2916_;
goto v_resetjp_2899_;
}
else
{
lean_dec(v_pos_2831_);
v___x_2900_ = lean_box(0);
v_isShared_2901_ = v_isSharedCheck_2916_;
goto v_resetjp_2899_;
}
v_resetjp_2899_:
{
lean_object* v___x_2902_; lean_object* v___x_2904_; 
v___x_2902_ = lean_nat_add(v_idx_2841_, v___x_2825_);
if (v_isShared_2901_ == 0)
{
lean_ctor_set(v___x_2900_, 1, v___x_2902_);
v___x_2904_ = v___x_2900_;
goto v_reusejp_2903_;
}
else
{
lean_object* v_reuseFailAlloc_2915_; 
v_reuseFailAlloc_2915_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2915_, 0, v_array_2840_);
lean_ctor_set(v_reuseFailAlloc_2915_, 1, v___x_2902_);
v___x_2904_ = v_reuseFailAlloc_2915_;
goto v_reusejp_2903_;
}
v_reusejp_2903_:
{
lean_object* v___x_2905_; 
lean_inc_ref(v_config_2799_);
v___x_2905_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery(v_config_2799_, v___x_2904_);
if (lean_obj_tag(v___x_2905_) == 0)
{
lean_object* v_pos_2906_; lean_object* v_res_2907_; lean_object* v_array_2908_; lean_object* v_idx_2909_; lean_object* v___x_2910_; 
lean_dec(v_idx_2841_);
v_pos_2906_ = lean_ctor_get(v___x_2905_, 0);
lean_inc(v_pos_2906_);
v_res_2907_ = lean_ctor_get(v___x_2905_, 1);
lean_inc(v_res_2907_);
lean_dec_ref_known(v___x_2905_, 2);
v_array_2908_ = lean_ctor_get(v_pos_2906_, 0);
lean_inc_ref(v_array_2908_);
v_idx_2909_ = lean_ctor_get(v_pos_2906_, 1);
lean_inc(v_idx_2909_);
v___x_2910_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2910_, 0, v_res_2907_);
v_pos_2862_ = v_pos_2906_;
v_array_2863_ = v_array_2908_;
v_idx_2864_ = v_idx_2909_;
v_res_2865_ = v___x_2910_;
goto v___jp_2861_;
}
else
{
lean_object* v_pos_2911_; lean_object* v_err_2912_; lean_object* v_array_2913_; lean_object* v_idx_2914_; 
v_pos_2911_ = lean_ctor_get(v___x_2905_, 0);
lean_inc(v_pos_2911_);
v_err_2912_ = lean_ctor_get(v___x_2905_, 1);
lean_inc(v_err_2912_);
lean_dec_ref_known(v___x_2905_, 2);
v_array_2913_ = lean_ctor_get(v_pos_2911_, 0);
lean_inc_ref(v_array_2913_);
v_idx_2914_ = lean_ctor_get(v_pos_2911_, 1);
lean_inc(v_idx_2914_);
v_pos_2885_ = v_pos_2911_;
v_array_2886_ = v_array_2913_;
v_idx_2887_ = v_idx_2914_;
v_err_2888_ = v_err_2912_;
goto v___jp_2884_;
}
}
}
}
}
v___jp_2842_:
{
lean_object* v___x_2846_; lean_object* v___x_2848_; 
v___x_2846_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2846_, 0, v_res_2803_);
lean_ctor_set(v___x_2846_, 1, v_fst_2835_);
lean_ctor_set(v___x_2846_, 2, v_snd_2836_);
lean_ctor_set(v___x_2846_, 3, v___y_2843_);
lean_ctor_set(v___x_2846_, 4, v_res_2845_);
if (v_isShared_2834_ == 0)
{
lean_ctor_set(v___x_2833_, 1, v___x_2846_);
lean_ctor_set(v___x_2833_, 0, v_pos_2844_);
v___x_2848_ = v___x_2833_;
goto v_reusejp_2847_;
}
else
{
lean_object* v_reuseFailAlloc_2849_; 
v_reuseFailAlloc_2849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2849_, 0, v_pos_2844_);
lean_ctor_set(v_reuseFailAlloc_2849_, 1, v___x_2846_);
v___x_2848_ = v_reuseFailAlloc_2849_;
goto v_reusejp_2847_;
}
v_reusejp_2847_:
{
return v___x_2848_;
}
}
v___jp_2850_:
{
lean_object* v_idx_2855_; uint8_t v___x_2856_; 
v_idx_2855_ = lean_ctor_get(v_pos_2853_, 1);
v___x_2856_ = lean_nat_dec_eq(v_idx_2851_, v_idx_2855_);
lean_dec(v_idx_2851_);
if (v___x_2856_ == 0)
{
lean_object* v___x_2858_; 
lean_dec(v___y_2852_);
lean_dec(v_snd_2836_);
lean_dec(v_fst_2835_);
lean_del_object(v___x_2833_);
lean_dec(v_res_2803_);
if (v_isShared_2806_ == 0)
{
lean_ctor_set_tag(v___x_2805_, 1);
lean_ctor_set(v___x_2805_, 1, v_err_2854_);
lean_ctor_set(v___x_2805_, 0, v_pos_2853_);
v___x_2858_ = v___x_2805_;
goto v_reusejp_2857_;
}
else
{
lean_object* v_reuseFailAlloc_2859_; 
v_reuseFailAlloc_2859_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2859_, 0, v_pos_2853_);
lean_ctor_set(v_reuseFailAlloc_2859_, 1, v_err_2854_);
v___x_2858_ = v_reuseFailAlloc_2859_;
goto v_reusejp_2857_;
}
v_reusejp_2857_:
{
return v___x_2858_;
}
}
else
{
lean_object* v___x_2860_; 
lean_dec(v_err_2854_);
lean_del_object(v___x_2805_);
v___x_2860_ = lean_box(0);
v___y_2843_ = v___y_2852_;
v_pos_2844_ = v_pos_2853_;
v_res_2845_ = v___x_2860_;
goto v___jp_2842_;
}
}
v___jp_2861_:
{
lean_object* v___x_2866_; uint8_t v___x_2867_; 
v___x_2866_ = lean_byte_array_size(v_array_2863_);
v___x_2867_ = lean_nat_dec_lt(v_idx_2864_, v___x_2866_);
if (v___x_2867_ == 0)
{
lean_object* v___x_2868_; 
lean_dec_ref(v_array_2863_);
lean_del_object(v___x_2838_);
lean_dec_ref(v_config_2799_);
v___x_2868_ = lean_box(0);
v_idx_2851_ = v_idx_2864_;
v___y_2852_ = v_res_2865_;
v_pos_2853_ = v_pos_2862_;
v_err_2854_ = v___x_2868_;
goto v___jp_2850_;
}
else
{
uint8_t v___x_2869_; uint8_t v_got_2870_; uint8_t v___x_2871_; 
v___x_2869_ = 35;
v_got_2870_ = lean_byte_array_fget(v_array_2863_, v_idx_2864_);
v___x_2871_ = lean_uint8_dec_eq(v_got_2870_, v___x_2869_);
if (v___x_2871_ == 0)
{
lean_object* v___x_2872_; 
lean_dec_ref(v_array_2863_);
lean_del_object(v___x_2838_);
lean_dec_ref(v_config_2799_);
v___x_2872_ = ((lean_object*)(l_Std_Http_URI_Parser_parseURI___closed__1));
v_idx_2851_ = v_idx_2864_;
v___y_2852_ = v_res_2865_;
v_pos_2853_ = v_pos_2862_;
v_err_2854_ = v___x_2872_;
goto v___jp_2850_;
}
else
{
lean_object* v___x_2873_; lean_object* v___x_2875_; 
lean_dec_ref(v_pos_2862_);
v___x_2873_ = lean_nat_add(v_idx_2864_, v___x_2825_);
if (v_isShared_2839_ == 0)
{
lean_ctor_set(v___x_2838_, 1, v___x_2873_);
lean_ctor_set(v___x_2838_, 0, v_array_2863_);
v___x_2875_ = v___x_2838_;
goto v_reusejp_2874_;
}
else
{
lean_object* v_reuseFailAlloc_2883_; 
v_reuseFailAlloc_2883_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2883_, 0, v_array_2863_);
lean_ctor_set(v_reuseFailAlloc_2883_, 1, v___x_2873_);
v___x_2875_ = v_reuseFailAlloc_2883_;
goto v_reusejp_2874_;
}
v_reusejp_2874_:
{
lean_object* v___x_2876_; 
v___x_2876_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment(v_config_2799_, v___x_2875_);
lean_dec_ref(v_config_2799_);
if (lean_obj_tag(v___x_2876_) == 0)
{
lean_object* v_pos_2877_; lean_object* v_res_2878_; lean_object* v___x_2879_; lean_object* v___x_2880_; 
lean_dec(v_idx_2864_);
lean_del_object(v___x_2805_);
v_pos_2877_ = lean_ctor_get(v___x_2876_, 0);
lean_inc(v_pos_2877_);
v_res_2878_ = lean_ctor_get(v___x_2876_, 1);
lean_inc(v_res_2878_);
lean_dec_ref_known(v___x_2876_, 2);
v___x_2879_ = l_Std_Http_URI_EncodedString_decodeLossy___redArg(v_res_2878_);
lean_dec(v_res_2878_);
v___x_2880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2880_, 0, v___x_2879_);
v___y_2843_ = v_res_2865_;
v_pos_2844_ = v_pos_2877_;
v_res_2845_ = v___x_2880_;
goto v___jp_2842_;
}
else
{
lean_object* v_pos_2881_; lean_object* v_err_2882_; 
v_pos_2881_ = lean_ctor_get(v___x_2876_, 0);
lean_inc(v_pos_2881_);
v_err_2882_ = lean_ctor_get(v___x_2876_, 1);
lean_inc(v_err_2882_);
lean_dec_ref_known(v___x_2876_, 2);
v_idx_2851_ = v_idx_2864_;
v___y_2852_ = v_res_2865_;
v_pos_2853_ = v_pos_2881_;
v_err_2854_ = v_err_2882_;
goto v___jp_2850_;
}
}
}
}
}
v___jp_2884_:
{
uint8_t v___x_2889_; 
v___x_2889_ = lean_nat_dec_eq(v_idx_2841_, v_idx_2887_);
lean_dec(v_idx_2841_);
if (v___x_2889_ == 0)
{
lean_object* v___x_2890_; 
lean_dec(v_idx_2887_);
lean_dec_ref(v_array_2886_);
lean_del_object(v___x_2838_);
lean_dec(v_snd_2836_);
lean_dec(v_fst_2835_);
lean_del_object(v___x_2833_);
lean_del_object(v___x_2805_);
lean_dec(v_res_2803_);
lean_dec_ref(v_config_2799_);
v___x_2890_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2890_, 0, v_pos_2885_);
lean_ctor_set(v___x_2890_, 1, v_err_2888_);
return v___x_2890_;
}
else
{
lean_object* v___x_2891_; 
lean_dec(v_err_2888_);
v___x_2891_ = lean_box(0);
v_pos_2862_ = v_pos_2885_;
v_array_2863_ = v_array_2886_;
v_idx_2864_ = v_idx_2887_;
v_res_2865_ = v___x_2891_;
goto v___jp_2861_;
}
}
}
}
}
else
{
lean_object* v_pos_2921_; lean_object* v_err_2922_; lean_object* v___x_2924_; uint8_t v_isShared_2925_; uint8_t v_isSharedCheck_2929_; 
lean_del_object(v___x_2805_);
lean_dec(v_res_2803_);
lean_dec_ref(v_config_2799_);
v_pos_2921_ = lean_ctor_get(v___x_2829_, 0);
v_err_2922_ = lean_ctor_get(v___x_2829_, 1);
v_isSharedCheck_2929_ = !lean_is_exclusive(v___x_2829_);
if (v_isSharedCheck_2929_ == 0)
{
v___x_2924_ = v___x_2829_;
v_isShared_2925_ = v_isSharedCheck_2929_;
goto v_resetjp_2923_;
}
else
{
lean_inc(v_err_2922_);
lean_inc(v_pos_2921_);
lean_dec(v___x_2829_);
v___x_2924_ = lean_box(0);
v_isShared_2925_ = v_isSharedCheck_2929_;
goto v_resetjp_2923_;
}
v_resetjp_2923_:
{
lean_object* v___x_2927_; 
if (v_isShared_2925_ == 0)
{
v___x_2927_ = v___x_2924_;
goto v_reusejp_2926_;
}
else
{
lean_object* v_reuseFailAlloc_2928_; 
v_reuseFailAlloc_2928_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2928_, 0, v_pos_2921_);
lean_ctor_set(v_reuseFailAlloc_2928_, 1, v_err_2922_);
v___x_2927_ = v_reuseFailAlloc_2928_;
goto v_reusejp_2926_;
}
v_reusejp_2926_:
{
return v___x_2927_;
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
lean_object* v_pos_2935_; lean_object* v_err_2936_; lean_object* v___x_2938_; uint8_t v_isShared_2939_; uint8_t v_isSharedCheck_2943_; 
lean_dec_ref(v_config_2799_);
v_pos_2935_ = lean_ctor_get(v___x_2801_, 0);
v_err_2936_ = lean_ctor_get(v___x_2801_, 1);
v_isSharedCheck_2943_ = !lean_is_exclusive(v___x_2801_);
if (v_isSharedCheck_2943_ == 0)
{
v___x_2938_ = v___x_2801_;
v_isShared_2939_ = v_isSharedCheck_2943_;
goto v_resetjp_2937_;
}
else
{
lean_inc(v_err_2936_);
lean_inc(v_pos_2935_);
lean_dec(v___x_2801_);
v___x_2938_ = lean_box(0);
v_isShared_2939_ = v_isSharedCheck_2943_;
goto v_resetjp_2937_;
}
v_resetjp_2937_:
{
lean_object* v___x_2941_; 
if (v_isShared_2939_ == 0)
{
v___x_2941_ = v___x_2938_;
goto v_reusejp_2940_;
}
else
{
lean_object* v_reuseFailAlloc_2942_; 
v_reuseFailAlloc_2942_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2942_, 0, v_pos_2935_);
lean_ctor_set(v_reuseFailAlloc_2942_, 1, v_err_2936_);
v___x_2941_ = v_reuseFailAlloc_2942_;
goto v_reusejp_2940_;
}
v_reusejp_2940_:
{
return v___x_2941_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk(lean_object* v_a_2947_){
_start:
{
lean_object* v_array_2948_; lean_object* v_idx_2949_; lean_object* v___x_2950_; uint8_t v___x_2951_; 
v_array_2948_ = lean_ctor_get(v_a_2947_, 0);
v_idx_2949_ = lean_ctor_get(v_a_2947_, 1);
v___x_2950_ = lean_byte_array_size(v_array_2948_);
v___x_2951_ = lean_nat_dec_lt(v_idx_2949_, v___x_2950_);
if (v___x_2951_ == 0)
{
lean_object* v___x_2952_; lean_object* v___x_2953_; 
v___x_2952_ = lean_box(0);
v___x_2953_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2953_, 0, v_a_2947_);
lean_ctor_set(v___x_2953_, 1, v___x_2952_);
return v___x_2953_;
}
else
{
uint8_t v___x_2954_; uint8_t v_got_2955_; uint8_t v___x_2956_; 
v___x_2954_ = 42;
v_got_2955_ = lean_byte_array_fget(v_array_2948_, v_idx_2949_);
v___x_2956_ = lean_uint8_dec_eq(v_got_2955_, v___x_2954_);
if (v___x_2956_ == 0)
{
lean_object* v___x_2957_; lean_object* v___x_2958_; 
v___x_2957_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk___closed__1));
v___x_2958_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2958_, 0, v_a_2947_);
lean_ctor_set(v___x_2958_, 1, v___x_2957_);
return v___x_2958_;
}
else
{
lean_object* v___x_2960_; uint8_t v_isShared_2961_; uint8_t v_isSharedCheck_2969_; 
lean_inc(v_idx_2949_);
lean_inc_ref(v_array_2948_);
v_isSharedCheck_2969_ = !lean_is_exclusive(v_a_2947_);
if (v_isSharedCheck_2969_ == 0)
{
lean_object* v_unused_2970_; lean_object* v_unused_2971_; 
v_unused_2970_ = lean_ctor_get(v_a_2947_, 1);
lean_dec(v_unused_2970_);
v_unused_2971_ = lean_ctor_get(v_a_2947_, 0);
lean_dec(v_unused_2971_);
v___x_2960_ = v_a_2947_;
v_isShared_2961_ = v_isSharedCheck_2969_;
goto v_resetjp_2959_;
}
else
{
lean_dec(v_a_2947_);
v___x_2960_ = lean_box(0);
v_isShared_2961_ = v_isSharedCheck_2969_;
goto v_resetjp_2959_;
}
v_resetjp_2959_:
{
lean_object* v___x_2962_; lean_object* v___x_2963_; lean_object* v___x_2965_; 
v___x_2962_ = lean_unsigned_to_nat(1u);
v___x_2963_ = lean_nat_add(v_idx_2949_, v___x_2962_);
lean_dec(v_idx_2949_);
if (v_isShared_2961_ == 0)
{
lean_ctor_set(v___x_2960_, 1, v___x_2963_);
v___x_2965_ = v___x_2960_;
goto v_reusejp_2964_;
}
else
{
lean_object* v_reuseFailAlloc_2968_; 
v_reuseFailAlloc_2968_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2968_, 0, v_array_2948_);
lean_ctor_set(v_reuseFailAlloc_2968_, 1, v___x_2963_);
v___x_2965_ = v_reuseFailAlloc_2968_;
goto v_reusejp_2964_;
}
v_reusejp_2964_:
{
lean_object* v___x_2966_; lean_object* v___x_2967_; 
v___x_2966_ = lean_box(3);
v___x_2967_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2967_, 0, v___x_2965_);
lean_ctor_set(v___x_2967_, 1, v___x_2966_);
return v___x_2967_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin(lean_object* v_config_2975_, lean_object* v_a_2976_){
_start:
{
lean_object* v_array_2977_; lean_object* v_idx_2978_; lean_object* v___x_2982_; uint8_t v___x_2983_; 
v_array_2977_ = lean_ctor_get(v_a_2976_, 0);
v_idx_2978_ = lean_ctor_get(v_a_2976_, 1);
v___x_2982_ = lean_byte_array_size(v_array_2977_);
v___x_2983_ = lean_nat_dec_lt(v_idx_2978_, v___x_2982_);
if (v___x_2983_ == 0)
{
lean_dec_ref(v_config_2975_);
goto v___jp_2979_;
}
else
{
uint8_t v___x_2984_; uint8_t v___x_2985_; uint8_t v___x_2986_; 
v___x_2984_ = lean_byte_array_fget(v_array_2977_, v_idx_2978_);
v___x_2985_ = 47;
v___x_2986_ = lean_uint8_dec_eq(v___x_2984_, v___x_2985_);
if (v___x_2986_ == 0)
{
lean_dec_ref(v_config_2975_);
goto v___jp_2979_;
}
else
{
lean_object* v___x_2987_; 
lean_inc_ref(v_a_2976_);
lean_inc_ref(v_config_2975_);
v___x_2987_ = l_Std_Http_URI_Parser_parsePath(v_config_2975_, v___x_2986_, v___x_2986_, v_a_2976_);
if (lean_obj_tag(v___x_2987_) == 0)
{
lean_object* v_pos_2988_; lean_object* v_res_2989_; lean_object* v___x_2991_; uint8_t v_isShared_2992_; uint8_t v_isSharedCheck_3034_; 
v_pos_2988_ = lean_ctor_get(v___x_2987_, 0);
v_res_2989_ = lean_ctor_get(v___x_2987_, 1);
v_isSharedCheck_3034_ = !lean_is_exclusive(v___x_2987_);
if (v_isSharedCheck_3034_ == 0)
{
v___x_2991_ = v___x_2987_;
v_isShared_2992_ = v_isSharedCheck_3034_;
goto v_resetjp_2990_;
}
else
{
lean_inc(v_res_2989_);
lean_inc(v_pos_2988_);
lean_dec(v___x_2987_);
v___x_2991_ = lean_box(0);
v_isShared_2992_ = v_isSharedCheck_3034_;
goto v_resetjp_2990_;
}
v_resetjp_2990_:
{
lean_object* v_array_2993_; lean_object* v_idx_2994_; lean_object* v_pos_2996_; lean_object* v_res_2997_; lean_object* v_pos_3003_; lean_object* v_idx_3004_; lean_object* v_err_3005_; lean_object* v___x_3009_; uint8_t v___x_3010_; 
v_array_2993_ = lean_ctor_get(v_pos_2988_, 0);
v_idx_2994_ = lean_ctor_get(v_pos_2988_, 1);
lean_inc(v_idx_2994_);
v___x_3009_ = lean_byte_array_size(v_array_2993_);
v___x_3010_ = lean_nat_dec_lt(v_idx_2994_, v___x_3009_);
if (v___x_3010_ == 0)
{
lean_object* v___x_3011_; 
lean_dec_ref(v_config_2975_);
v___x_3011_ = lean_box(0);
lean_inc(v_idx_2994_);
v_pos_3003_ = v_pos_2988_;
v_idx_3004_ = v_idx_2994_;
v_err_3005_ = v___x_3011_;
goto v___jp_3002_;
}
else
{
uint8_t v___x_3012_; uint8_t v_got_3013_; uint8_t v___x_3014_; 
v___x_3012_ = 63;
v_got_3013_ = lean_byte_array_fget(v_array_2993_, v_idx_2994_);
v___x_3014_ = lean_uint8_dec_eq(v_got_3013_, v___x_3012_);
if (v___x_3014_ == 0)
{
lean_object* v___x_3015_; 
lean_dec_ref(v_config_2975_);
v___x_3015_ = ((lean_object*)(l_Std_Http_URI_Parser_parseURI___closed__3));
lean_inc(v_idx_2994_);
v_pos_3003_ = v_pos_2988_;
v_idx_3004_ = v_idx_2994_;
v_err_3005_ = v___x_3015_;
goto v___jp_3002_;
}
else
{
lean_object* v___x_3017_; uint8_t v_isShared_3018_; uint8_t v_isSharedCheck_3031_; 
lean_inc_ref(v_array_2993_);
v_isSharedCheck_3031_ = !lean_is_exclusive(v_pos_2988_);
if (v_isSharedCheck_3031_ == 0)
{
lean_object* v_unused_3032_; lean_object* v_unused_3033_; 
v_unused_3032_ = lean_ctor_get(v_pos_2988_, 1);
lean_dec(v_unused_3032_);
v_unused_3033_ = lean_ctor_get(v_pos_2988_, 0);
lean_dec(v_unused_3033_);
v___x_3017_ = v_pos_2988_;
v_isShared_3018_ = v_isSharedCheck_3031_;
goto v_resetjp_3016_;
}
else
{
lean_dec(v_pos_2988_);
v___x_3017_ = lean_box(0);
v_isShared_3018_ = v_isSharedCheck_3031_;
goto v_resetjp_3016_;
}
v_resetjp_3016_:
{
lean_object* v___x_3019_; lean_object* v___x_3020_; lean_object* v___x_3022_; 
v___x_3019_ = lean_unsigned_to_nat(1u);
v___x_3020_ = lean_nat_add(v_idx_2994_, v___x_3019_);
if (v_isShared_3018_ == 0)
{
lean_ctor_set(v___x_3017_, 1, v___x_3020_);
v___x_3022_ = v___x_3017_;
goto v_reusejp_3021_;
}
else
{
lean_object* v_reuseFailAlloc_3030_; 
v_reuseFailAlloc_3030_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3030_, 0, v_array_2993_);
lean_ctor_set(v_reuseFailAlloc_3030_, 1, v___x_3020_);
v___x_3022_ = v_reuseFailAlloc_3030_;
goto v_reusejp_3021_;
}
v_reusejp_3021_:
{
lean_object* v___x_3023_; 
v___x_3023_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery(v_config_2975_, v___x_3022_);
if (lean_obj_tag(v___x_3023_) == 0)
{
lean_object* v_pos_3024_; lean_object* v_res_3025_; lean_object* v___x_3026_; 
lean_dec(v_idx_2994_);
lean_dec_ref(v_a_2976_);
v_pos_3024_ = lean_ctor_get(v___x_3023_, 0);
lean_inc(v_pos_3024_);
v_res_3025_ = lean_ctor_get(v___x_3023_, 1);
lean_inc(v_res_3025_);
lean_dec_ref_known(v___x_3023_, 2);
v___x_3026_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3026_, 0, v_res_3025_);
v_pos_2996_ = v_pos_3024_;
v_res_2997_ = v___x_3026_;
goto v___jp_2995_;
}
else
{
lean_object* v_pos_3027_; lean_object* v_err_3028_; lean_object* v_idx_3029_; 
v_pos_3027_ = lean_ctor_get(v___x_3023_, 0);
lean_inc(v_pos_3027_);
v_err_3028_ = lean_ctor_get(v___x_3023_, 1);
lean_inc(v_err_3028_);
lean_dec_ref_known(v___x_3023_, 2);
v_idx_3029_ = lean_ctor_get(v_pos_3027_, 1);
lean_inc(v_idx_3029_);
v_pos_3003_ = v_pos_3027_;
v_idx_3004_ = v_idx_3029_;
v_err_3005_ = v_err_3028_;
goto v___jp_3002_;
}
}
}
}
}
v___jp_2995_:
{
lean_object* v___x_2998_; lean_object* v___x_3000_; 
v___x_2998_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2998_, 0, v_res_2989_);
lean_ctor_set(v___x_2998_, 1, v_res_2997_);
if (v_isShared_2992_ == 0)
{
lean_ctor_set(v___x_2991_, 1, v___x_2998_);
lean_ctor_set(v___x_2991_, 0, v_pos_2996_);
v___x_3000_ = v___x_2991_;
goto v_reusejp_2999_;
}
else
{
lean_object* v_reuseFailAlloc_3001_; 
v_reuseFailAlloc_3001_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3001_, 0, v_pos_2996_);
lean_ctor_set(v_reuseFailAlloc_3001_, 1, v___x_2998_);
v___x_3000_ = v_reuseFailAlloc_3001_;
goto v_reusejp_2999_;
}
v_reusejp_2999_:
{
return v___x_3000_;
}
}
v___jp_3002_:
{
uint8_t v___x_3006_; 
v___x_3006_ = lean_nat_dec_eq(v_idx_2994_, v_idx_3004_);
lean_dec(v_idx_3004_);
lean_dec(v_idx_2994_);
if (v___x_3006_ == 0)
{
lean_object* v___x_3007_; 
lean_dec_ref(v_pos_3003_);
lean_del_object(v___x_2991_);
lean_dec(v_res_2989_);
v___x_3007_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3007_, 0, v_a_2976_);
lean_ctor_set(v___x_3007_, 1, v_err_3005_);
return v___x_3007_;
}
else
{
lean_object* v___x_3008_; 
lean_dec(v_err_3005_);
lean_dec_ref(v_a_2976_);
v___x_3008_ = lean_box(0);
v_pos_2996_ = v_pos_3003_;
v_res_2997_ = v___x_3008_;
goto v___jp_2995_;
}
}
}
}
else
{
lean_object* v_err_3035_; lean_object* v___x_3037_; uint8_t v_isShared_3038_; uint8_t v_isSharedCheck_3042_; 
lean_dec_ref(v_config_2975_);
v_err_3035_ = lean_ctor_get(v___x_2987_, 1);
v_isSharedCheck_3042_ = !lean_is_exclusive(v___x_2987_);
if (v_isSharedCheck_3042_ == 0)
{
lean_object* v_unused_3043_; 
v_unused_3043_ = lean_ctor_get(v___x_2987_, 0);
lean_dec(v_unused_3043_);
v___x_3037_ = v___x_2987_;
v_isShared_3038_ = v_isSharedCheck_3042_;
goto v_resetjp_3036_;
}
else
{
lean_inc(v_err_3035_);
lean_dec(v___x_2987_);
v___x_3037_ = lean_box(0);
v_isShared_3038_ = v_isSharedCheck_3042_;
goto v_resetjp_3036_;
}
v_resetjp_3036_:
{
lean_object* v___x_3040_; 
if (v_isShared_3038_ == 0)
{
lean_ctor_set(v___x_3037_, 0, v_a_2976_);
v___x_3040_ = v___x_3037_;
goto v_reusejp_3039_;
}
else
{
lean_object* v_reuseFailAlloc_3041_; 
v_reuseFailAlloc_3041_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3041_, 0, v_a_2976_);
lean_ctor_set(v_reuseFailAlloc_3041_, 1, v_err_3035_);
v___x_3040_ = v_reuseFailAlloc_3041_;
goto v_reusejp_3039_;
}
v_reusejp_3039_:
{
return v___x_3040_;
}
}
}
}
}
v___jp_2979_:
{
lean_object* v___x_2980_; lean_object* v___x_2981_; 
v___x_2980_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin___closed__1));
v___x_2981_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2981_, 0, v_a_2976_);
lean_ctor_set(v___x_2981_, 1, v___x_2980_);
return v___x_2981_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost(lean_object* v_scheme_3049_, lean_object* v_authority_3050_, lean_object* v_a_3051_){
_start:
{
lean_object* v___x_3063_; uint8_t v___x_3064_; 
v___x_3063_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost___closed__2));
v___x_3064_ = lean_string_dec_eq(v_scheme_3049_, v___x_3063_);
if (v___x_3064_ == 0)
{
lean_object* v___x_3065_; uint8_t v___x_3066_; 
v___x_3065_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost___closed__3));
v___x_3066_ = lean_string_dec_eq(v_scheme_3049_, v___x_3065_);
if (v___x_3066_ == 0)
{
goto v___jp_3052_;
}
else
{
goto v___jp_3058_;
}
}
else
{
goto v___jp_3058_;
}
v___jp_3052_:
{
lean_object* v___x_3053_; lean_object* v___x_3054_; 
v___x_3053_ = lean_box(0);
v___x_3054_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3054_, 0, v_a_3051_);
lean_ctor_set(v___x_3054_, 1, v___x_3053_);
return v___x_3054_;
}
v___jp_3055_:
{
lean_object* v___x_3056_; lean_object* v___x_3057_; 
v___x_3056_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost___closed__1));
v___x_3057_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3057_, 0, v_a_3051_);
lean_ctor_set(v___x_3057_, 1, v___x_3056_);
return v___x_3057_;
}
v___jp_3058_:
{
if (lean_obj_tag(v_authority_3050_) == 0)
{
goto v___jp_3055_;
}
else
{
lean_object* v_val_3059_; lean_object* v_host_3060_; lean_object* v___x_3061_; uint8_t v___x_3062_; 
v_val_3059_ = lean_ctor_get(v_authority_3050_, 0);
v_host_3060_ = lean_ctor_get(v_val_3059_, 1);
v___x_3061_ = lean_box(3);
v___x_3062_ = l_Std_Http_URI_instBEqHost_beq(v_host_3060_, v___x_3061_);
if (v___x_3062_ == 0)
{
goto v___jp_3052_;
}
else
{
goto v___jp_3055_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost___boxed(lean_object* v_scheme_3067_, lean_object* v_authority_3068_, lean_object* v_a_3069_){
_start:
{
lean_object* v_res_3070_; 
v_res_3070_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost(v_scheme_3067_, v_authority_3068_, v_a_3069_);
lean_dec(v_authority_3068_);
lean_dec_ref(v_scheme_3067_);
return v_res_3070_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteFromScheme(lean_object* v_config_3071_, lean_object* v_scheme_3072_, lean_object* v_a_3073_){
_start:
{
lean_object* v_array_3074_; lean_object* v_idx_3075_; lean_object* v___x_3076_; uint8_t v___x_3077_; 
v_array_3074_ = lean_ctor_get(v_a_3073_, 0);
v_idx_3075_ = lean_ctor_get(v_a_3073_, 1);
v___x_3076_ = lean_byte_array_size(v_array_3074_);
v___x_3077_ = lean_nat_dec_lt(v_idx_3075_, v___x_3076_);
if (v___x_3077_ == 0)
{
lean_object* v___x_3078_; lean_object* v___x_3079_; 
lean_dec_ref(v_scheme_3072_);
lean_dec_ref(v_config_3071_);
v___x_3078_ = lean_box(0);
v___x_3079_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3079_, 0, v_a_3073_);
lean_ctor_set(v___x_3079_, 1, v___x_3078_);
return v___x_3079_;
}
else
{
uint8_t v___x_3080_; uint8_t v_got_3081_; uint8_t v___x_3082_; 
v___x_3080_ = 58;
v_got_3081_ = lean_byte_array_fget(v_array_3074_, v_idx_3075_);
v___x_3082_ = lean_uint8_dec_eq(v_got_3081_, v___x_3080_);
if (v___x_3082_ == 0)
{
lean_object* v___x_3083_; lean_object* v___x_3084_; 
lean_dec_ref(v_scheme_3072_);
lean_dec_ref(v_config_3071_);
v___x_3083_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3));
v___x_3084_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3084_, 0, v_a_3073_);
lean_ctor_set(v___x_3084_, 1, v___x_3083_);
return v___x_3084_;
}
else
{
lean_object* v___x_3086_; uint8_t v_isShared_3087_; uint8_t v_isSharedCheck_3171_; 
lean_inc(v_idx_3075_);
lean_inc_ref(v_array_3074_);
v_isSharedCheck_3171_ = !lean_is_exclusive(v_a_3073_);
if (v_isSharedCheck_3171_ == 0)
{
lean_object* v_unused_3172_; lean_object* v_unused_3173_; 
v_unused_3172_ = lean_ctor_get(v_a_3073_, 1);
lean_dec(v_unused_3172_);
v_unused_3173_ = lean_ctor_get(v_a_3073_, 0);
lean_dec(v_unused_3173_);
v___x_3086_ = v_a_3073_;
v_isShared_3087_ = v_isSharedCheck_3171_;
goto v_resetjp_3085_;
}
else
{
lean_dec(v_a_3073_);
v___x_3086_ = lean_box(0);
v_isShared_3087_ = v_isSharedCheck_3171_;
goto v_resetjp_3085_;
}
v_resetjp_3085_:
{
lean_object* v___x_3088_; lean_object* v___x_3089_; lean_object* v___x_3091_; 
v___x_3088_ = lean_unsigned_to_nat(1u);
v___x_3089_ = lean_nat_add(v_idx_3075_, v___x_3088_);
lean_dec(v_idx_3075_);
if (v_isShared_3087_ == 0)
{
lean_ctor_set(v___x_3086_, 1, v___x_3089_);
v___x_3091_ = v___x_3086_;
goto v_reusejp_3090_;
}
else
{
lean_object* v_reuseFailAlloc_3170_; 
v_reuseFailAlloc_3170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3170_, 0, v_array_3074_);
lean_ctor_set(v_reuseFailAlloc_3170_, 1, v___x_3089_);
v___x_3091_ = v_reuseFailAlloc_3170_;
goto v_reusejp_3090_;
}
v_reusejp_3090_:
{
lean_object* v___x_3092_; 
lean_inc_ref(v_config_3071_);
v___x_3092_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart(v_config_3071_, v___x_3091_);
if (lean_obj_tag(v___x_3092_) == 0)
{
lean_object* v_res_3093_; lean_object* v_pos_3094_; lean_object* v___x_3096_; uint8_t v_isShared_3097_; uint8_t v_isSharedCheck_3160_; 
v_res_3093_ = lean_ctor_get(v___x_3092_, 1);
v_pos_3094_ = lean_ctor_get(v___x_3092_, 0);
v_isSharedCheck_3160_ = !lean_is_exclusive(v___x_3092_);
if (v_isSharedCheck_3160_ == 0)
{
v___x_3096_ = v___x_3092_;
v_isShared_3097_ = v_isSharedCheck_3160_;
goto v_resetjp_3095_;
}
else
{
lean_inc(v_res_3093_);
lean_inc(v_pos_3094_);
lean_dec(v___x_3092_);
v___x_3096_ = lean_box(0);
v_isShared_3097_ = v_isSharedCheck_3160_;
goto v_resetjp_3095_;
}
v_resetjp_3095_:
{
lean_object* v_fst_3098_; lean_object* v_snd_3099_; lean_object* v_array_3100_; lean_object* v_idx_3101_; lean_object* v_pos_3103_; lean_object* v_res_3104_; lean_object* v_pos_3128_; lean_object* v_idx_3129_; lean_object* v_err_3130_; lean_object* v___x_3136_; uint8_t v___x_3137_; 
v_fst_3098_ = lean_ctor_get(v_res_3093_, 0);
lean_inc(v_fst_3098_);
v_snd_3099_ = lean_ctor_get(v_res_3093_, 1);
lean_inc(v_snd_3099_);
lean_dec(v_res_3093_);
v_array_3100_ = lean_ctor_get(v_pos_3094_, 0);
v_idx_3101_ = lean_ctor_get(v_pos_3094_, 1);
lean_inc(v_idx_3101_);
v___x_3136_ = lean_byte_array_size(v_array_3100_);
v___x_3137_ = lean_nat_dec_lt(v_idx_3101_, v___x_3136_);
if (v___x_3137_ == 0)
{
lean_object* v___x_3138_; 
lean_dec_ref(v_config_3071_);
v___x_3138_ = lean_box(0);
lean_inc(v_idx_3101_);
v_pos_3128_ = v_pos_3094_;
v_idx_3129_ = v_idx_3101_;
v_err_3130_ = v___x_3138_;
goto v___jp_3127_;
}
else
{
uint8_t v___x_3139_; uint8_t v_got_3140_; uint8_t v___x_3141_; 
v___x_3139_ = 63;
v_got_3140_ = lean_byte_array_fget(v_array_3100_, v_idx_3101_);
v___x_3141_ = lean_uint8_dec_eq(v_got_3140_, v___x_3139_);
if (v___x_3141_ == 0)
{
lean_object* v___x_3142_; 
lean_dec_ref(v_config_3071_);
v___x_3142_ = ((lean_object*)(l_Std_Http_URI_Parser_parseURI___closed__3));
lean_inc(v_idx_3101_);
v_pos_3128_ = v_pos_3094_;
v_idx_3129_ = v_idx_3101_;
v_err_3130_ = v___x_3142_;
goto v___jp_3127_;
}
else
{
lean_object* v___x_3144_; uint8_t v_isShared_3145_; uint8_t v_isSharedCheck_3157_; 
lean_inc_ref(v_array_3100_);
v_isSharedCheck_3157_ = !lean_is_exclusive(v_pos_3094_);
if (v_isSharedCheck_3157_ == 0)
{
lean_object* v_unused_3158_; lean_object* v_unused_3159_; 
v_unused_3158_ = lean_ctor_get(v_pos_3094_, 1);
lean_dec(v_unused_3158_);
v_unused_3159_ = lean_ctor_get(v_pos_3094_, 0);
lean_dec(v_unused_3159_);
v___x_3144_ = v_pos_3094_;
v_isShared_3145_ = v_isSharedCheck_3157_;
goto v_resetjp_3143_;
}
else
{
lean_dec(v_pos_3094_);
v___x_3144_ = lean_box(0);
v_isShared_3145_ = v_isSharedCheck_3157_;
goto v_resetjp_3143_;
}
v_resetjp_3143_:
{
lean_object* v___x_3146_; lean_object* v___x_3148_; 
v___x_3146_ = lean_nat_add(v_idx_3101_, v___x_3088_);
if (v_isShared_3145_ == 0)
{
lean_ctor_set(v___x_3144_, 1, v___x_3146_);
v___x_3148_ = v___x_3144_;
goto v_reusejp_3147_;
}
else
{
lean_object* v_reuseFailAlloc_3156_; 
v_reuseFailAlloc_3156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3156_, 0, v_array_3100_);
lean_ctor_set(v_reuseFailAlloc_3156_, 1, v___x_3146_);
v___x_3148_ = v_reuseFailAlloc_3156_;
goto v_reusejp_3147_;
}
v_reusejp_3147_:
{
lean_object* v___x_3149_; 
v___x_3149_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery(v_config_3071_, v___x_3148_);
if (lean_obj_tag(v___x_3149_) == 0)
{
lean_object* v_pos_3150_; lean_object* v_res_3151_; lean_object* v___x_3152_; 
lean_dec(v_idx_3101_);
lean_del_object(v___x_3096_);
v_pos_3150_ = lean_ctor_get(v___x_3149_, 0);
lean_inc(v_pos_3150_);
v_res_3151_ = lean_ctor_get(v___x_3149_, 1);
lean_inc(v_res_3151_);
lean_dec_ref_known(v___x_3149_, 2);
v___x_3152_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3152_, 0, v_res_3151_);
v_pos_3103_ = v_pos_3150_;
v_res_3104_ = v___x_3152_;
goto v___jp_3102_;
}
else
{
lean_object* v_pos_3153_; lean_object* v_err_3154_; lean_object* v_idx_3155_; 
v_pos_3153_ = lean_ctor_get(v___x_3149_, 0);
lean_inc(v_pos_3153_);
v_err_3154_ = lean_ctor_get(v___x_3149_, 1);
lean_inc(v_err_3154_);
lean_dec_ref_known(v___x_3149_, 2);
v_idx_3155_ = lean_ctor_get(v_pos_3153_, 1);
lean_inc(v_idx_3155_);
v_pos_3128_ = v_pos_3153_;
v_idx_3129_ = v_idx_3155_;
v_err_3130_ = v_err_3154_;
goto v___jp_3127_;
}
}
}
}
}
v___jp_3102_:
{
lean_object* v___x_3105_; 
v___x_3105_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost(v_scheme_3072_, v_fst_3098_, v_pos_3103_);
if (lean_obj_tag(v___x_3105_) == 0)
{
lean_object* v_pos_3106_; lean_object* v___x_3108_; uint8_t v_isShared_3109_; uint8_t v_isSharedCheck_3116_; 
v_pos_3106_ = lean_ctor_get(v___x_3105_, 0);
v_isSharedCheck_3116_ = !lean_is_exclusive(v___x_3105_);
if (v_isSharedCheck_3116_ == 0)
{
lean_object* v_unused_3117_; 
v_unused_3117_ = lean_ctor_get(v___x_3105_, 1);
lean_dec(v_unused_3117_);
v___x_3108_ = v___x_3105_;
v_isShared_3109_ = v_isSharedCheck_3116_;
goto v_resetjp_3107_;
}
else
{
lean_inc(v_pos_3106_);
lean_dec(v___x_3105_);
v___x_3108_ = lean_box(0);
v_isShared_3109_ = v_isSharedCheck_3116_;
goto v_resetjp_3107_;
}
v_resetjp_3107_:
{
lean_object* v___x_3110_; lean_object* v___x_3111_; lean_object* v___x_3112_; lean_object* v___x_3114_; 
v___x_3110_ = lean_box(0);
v___x_3111_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3111_, 0, v_scheme_3072_);
lean_ctor_set(v___x_3111_, 1, v_fst_3098_);
lean_ctor_set(v___x_3111_, 2, v_snd_3099_);
lean_ctor_set(v___x_3111_, 3, v_res_3104_);
lean_ctor_set(v___x_3111_, 4, v___x_3110_);
v___x_3112_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3112_, 0, v___x_3111_);
if (v_isShared_3109_ == 0)
{
lean_ctor_set(v___x_3108_, 1, v___x_3112_);
v___x_3114_ = v___x_3108_;
goto v_reusejp_3113_;
}
else
{
lean_object* v_reuseFailAlloc_3115_; 
v_reuseFailAlloc_3115_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3115_, 0, v_pos_3106_);
lean_ctor_set(v_reuseFailAlloc_3115_, 1, v___x_3112_);
v___x_3114_ = v_reuseFailAlloc_3115_;
goto v_reusejp_3113_;
}
v_reusejp_3113_:
{
return v___x_3114_;
}
}
}
else
{
lean_object* v_pos_3118_; lean_object* v_err_3119_; lean_object* v___x_3121_; uint8_t v_isShared_3122_; uint8_t v_isSharedCheck_3126_; 
lean_dec(v_res_3104_);
lean_dec(v_snd_3099_);
lean_dec(v_fst_3098_);
lean_dec_ref(v_scheme_3072_);
v_pos_3118_ = lean_ctor_get(v___x_3105_, 0);
v_err_3119_ = lean_ctor_get(v___x_3105_, 1);
v_isSharedCheck_3126_ = !lean_is_exclusive(v___x_3105_);
if (v_isSharedCheck_3126_ == 0)
{
v___x_3121_ = v___x_3105_;
v_isShared_3122_ = v_isSharedCheck_3126_;
goto v_resetjp_3120_;
}
else
{
lean_inc(v_err_3119_);
lean_inc(v_pos_3118_);
lean_dec(v___x_3105_);
v___x_3121_ = lean_box(0);
v_isShared_3122_ = v_isSharedCheck_3126_;
goto v_resetjp_3120_;
}
v_resetjp_3120_:
{
lean_object* v___x_3124_; 
if (v_isShared_3122_ == 0)
{
v___x_3124_ = v___x_3121_;
goto v_reusejp_3123_;
}
else
{
lean_object* v_reuseFailAlloc_3125_; 
v_reuseFailAlloc_3125_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3125_, 0, v_pos_3118_);
lean_ctor_set(v_reuseFailAlloc_3125_, 1, v_err_3119_);
v___x_3124_ = v_reuseFailAlloc_3125_;
goto v_reusejp_3123_;
}
v_reusejp_3123_:
{
return v___x_3124_;
}
}
}
}
v___jp_3127_:
{
uint8_t v___x_3131_; 
v___x_3131_ = lean_nat_dec_eq(v_idx_3101_, v_idx_3129_);
lean_dec(v_idx_3129_);
lean_dec(v_idx_3101_);
if (v___x_3131_ == 0)
{
lean_object* v___x_3133_; 
lean_dec(v_snd_3099_);
lean_dec(v_fst_3098_);
lean_dec_ref(v_scheme_3072_);
if (v_isShared_3097_ == 0)
{
lean_ctor_set_tag(v___x_3096_, 1);
lean_ctor_set(v___x_3096_, 1, v_err_3130_);
lean_ctor_set(v___x_3096_, 0, v_pos_3128_);
v___x_3133_ = v___x_3096_;
goto v_reusejp_3132_;
}
else
{
lean_object* v_reuseFailAlloc_3134_; 
v_reuseFailAlloc_3134_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3134_, 0, v_pos_3128_);
lean_ctor_set(v_reuseFailAlloc_3134_, 1, v_err_3130_);
v___x_3133_ = v_reuseFailAlloc_3134_;
goto v_reusejp_3132_;
}
v_reusejp_3132_:
{
return v___x_3133_;
}
}
else
{
lean_object* v___x_3135_; 
lean_dec(v_err_3130_);
lean_del_object(v___x_3096_);
v___x_3135_ = lean_box(0);
v_pos_3103_ = v_pos_3128_;
v_res_3104_ = v___x_3135_;
goto v___jp_3102_;
}
}
}
}
else
{
lean_object* v_pos_3161_; lean_object* v_err_3162_; lean_object* v___x_3164_; uint8_t v_isShared_3165_; uint8_t v_isSharedCheck_3169_; 
lean_dec_ref(v_scheme_3072_);
lean_dec_ref(v_config_3071_);
v_pos_3161_ = lean_ctor_get(v___x_3092_, 0);
v_err_3162_ = lean_ctor_get(v___x_3092_, 1);
v_isSharedCheck_3169_ = !lean_is_exclusive(v___x_3092_);
if (v_isSharedCheck_3169_ == 0)
{
v___x_3164_ = v___x_3092_;
v_isShared_3165_ = v_isSharedCheck_3169_;
goto v_resetjp_3163_;
}
else
{
lean_inc(v_err_3162_);
lean_inc(v_pos_3161_);
lean_dec(v___x_3092_);
v___x_3164_ = lean_box(0);
v_isShared_3165_ = v_isSharedCheck_3169_;
goto v_resetjp_3163_;
}
v_resetjp_3163_:
{
lean_object* v___x_3167_; 
if (v_isShared_3165_ == 0)
{
v___x_3167_ = v___x_3164_;
goto v_reusejp_3166_;
}
else
{
lean_object* v_reuseFailAlloc_3168_; 
v_reuseFailAlloc_3168_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3168_, 0, v_pos_3161_);
lean_ctor_set(v_reuseFailAlloc_3168_, 1, v_err_3162_);
v___x_3167_ = v_reuseFailAlloc_3168_;
goto v_reusejp_3166_;
}
v_reusejp_3166_:
{
return v___x_3167_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp(lean_object* v_config_3180_, lean_object* v_a_3181_){
_start:
{
lean_object* v___x_3182_; 
lean_inc_ref(v_a_3181_);
v___x_3182_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme(v_config_3180_, v_a_3181_);
if (lean_obj_tag(v___x_3182_) == 0)
{
lean_object* v_pos_3183_; lean_object* v_res_3184_; lean_object* v___x_3186_; uint8_t v_isShared_3187_; uint8_t v_isSharedCheck_3357_; 
v_pos_3183_ = lean_ctor_get(v___x_3182_, 0);
v_res_3184_ = lean_ctor_get(v___x_3182_, 1);
v_isSharedCheck_3357_ = !lean_is_exclusive(v___x_3182_);
if (v_isSharedCheck_3357_ == 0)
{
v___x_3186_ = v___x_3182_;
v_isShared_3187_ = v_isSharedCheck_3357_;
goto v_resetjp_3185_;
}
else
{
lean_inc(v_res_3184_);
lean_inc(v_pos_3183_);
lean_dec(v___x_3182_);
v___x_3186_ = lean_box(0);
v_isShared_3187_ = v_isSharedCheck_3357_;
goto v_resetjp_3185_;
}
v_resetjp_3185_:
{
lean_object* v___y_3194_; lean_object* v___y_3195_; lean_object* v_pos_3196_; lean_object* v_res_3197_; lean_object* v_idx_3221_; lean_object* v___y_3222_; lean_object* v___y_3223_; lean_object* v_pos_3224_; lean_object* v_idx_3225_; lean_object* v_err_3226_; lean_object* v_idx_3231_; lean_object* v___y_3232_; lean_object* v___y_3233_; lean_object* v_pos_3234_; lean_object* v_err_3235_; lean_object* v___x_3351_; uint8_t v___x_3352_; 
v___x_3351_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost___closed__2));
v___x_3352_ = lean_string_dec_eq(v_res_3184_, v___x_3351_);
if (v___x_3352_ == 0)
{
lean_object* v___x_3353_; uint8_t v___x_3354_; 
v___x_3353_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost___closed__3));
v___x_3354_ = lean_string_dec_eq(v_res_3184_, v___x_3353_);
if (v___x_3354_ == 0)
{
lean_object* v___x_3355_; lean_object* v___x_3356_; 
lean_del_object(v___x_3186_);
lean_dec(v_res_3184_);
lean_dec(v_pos_3183_);
lean_dec_ref(v_config_3180_);
v___x_3355_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__3));
v___x_3356_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3356_, 0, v_a_3181_);
lean_ctor_set(v___x_3356_, 1, v___x_3355_);
return v___x_3356_;
}
else
{
goto v___jp_3237_;
}
}
else
{
goto v___jp_3237_;
}
v___jp_3188_:
{
lean_object* v___x_3189_; lean_object* v___x_3191_; 
v___x_3189_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp___closed__1));
if (v_isShared_3187_ == 0)
{
lean_ctor_set_tag(v___x_3186_, 1);
lean_ctor_set(v___x_3186_, 1, v___x_3189_);
lean_ctor_set(v___x_3186_, 0, v_a_3181_);
v___x_3191_ = v___x_3186_;
goto v_reusejp_3190_;
}
else
{
lean_object* v_reuseFailAlloc_3192_; 
v_reuseFailAlloc_3192_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3192_, 0, v_a_3181_);
lean_ctor_set(v_reuseFailAlloc_3192_, 1, v___x_3189_);
v___x_3191_ = v_reuseFailAlloc_3192_;
goto v_reusejp_3190_;
}
v_reusejp_3190_:
{
return v___x_3191_;
}
}
v___jp_3193_:
{
lean_object* v___x_3198_; 
v___x_3198_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_requireHttpHost(v_res_3184_, v___y_3195_, v_pos_3196_);
if (lean_obj_tag(v___x_3198_) == 0)
{
lean_object* v_pos_3199_; lean_object* v___x_3201_; uint8_t v_isShared_3202_; uint8_t v_isSharedCheck_3209_; 
lean_dec_ref(v_a_3181_);
v_pos_3199_ = lean_ctor_get(v___x_3198_, 0);
v_isSharedCheck_3209_ = !lean_is_exclusive(v___x_3198_);
if (v_isSharedCheck_3209_ == 0)
{
lean_object* v_unused_3210_; 
v_unused_3210_ = lean_ctor_get(v___x_3198_, 1);
lean_dec(v_unused_3210_);
v___x_3201_ = v___x_3198_;
v_isShared_3202_ = v_isSharedCheck_3209_;
goto v_resetjp_3200_;
}
else
{
lean_inc(v_pos_3199_);
lean_dec(v___x_3198_);
v___x_3201_ = lean_box(0);
v_isShared_3202_ = v_isSharedCheck_3209_;
goto v_resetjp_3200_;
}
v_resetjp_3200_:
{
lean_object* v___x_3203_; lean_object* v___x_3204_; lean_object* v___x_3205_; lean_object* v___x_3207_; 
v___x_3203_ = lean_box(0);
v___x_3204_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3204_, 0, v_res_3184_);
lean_ctor_set(v___x_3204_, 1, v___y_3195_);
lean_ctor_set(v___x_3204_, 2, v___y_3194_);
lean_ctor_set(v___x_3204_, 3, v_res_3197_);
lean_ctor_set(v___x_3204_, 4, v___x_3203_);
v___x_3205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3205_, 0, v___x_3204_);
if (v_isShared_3202_ == 0)
{
lean_ctor_set(v___x_3201_, 1, v___x_3205_);
v___x_3207_ = v___x_3201_;
goto v_reusejp_3206_;
}
else
{
lean_object* v_reuseFailAlloc_3208_; 
v_reuseFailAlloc_3208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3208_, 0, v_pos_3199_);
lean_ctor_set(v_reuseFailAlloc_3208_, 1, v___x_3205_);
v___x_3207_ = v_reuseFailAlloc_3208_;
goto v_reusejp_3206_;
}
v_reusejp_3206_:
{
return v___x_3207_;
}
}
}
else
{
lean_object* v_err_3211_; lean_object* v___x_3213_; uint8_t v_isShared_3214_; uint8_t v_isSharedCheck_3218_; 
lean_dec(v_res_3197_);
lean_dec(v___y_3195_);
lean_dec_ref(v___y_3194_);
lean_dec(v_res_3184_);
v_err_3211_ = lean_ctor_get(v___x_3198_, 1);
v_isSharedCheck_3218_ = !lean_is_exclusive(v___x_3198_);
if (v_isSharedCheck_3218_ == 0)
{
lean_object* v_unused_3219_; 
v_unused_3219_ = lean_ctor_get(v___x_3198_, 0);
lean_dec(v_unused_3219_);
v___x_3213_ = v___x_3198_;
v_isShared_3214_ = v_isSharedCheck_3218_;
goto v_resetjp_3212_;
}
else
{
lean_inc(v_err_3211_);
lean_dec(v___x_3198_);
v___x_3213_ = lean_box(0);
v_isShared_3214_ = v_isSharedCheck_3218_;
goto v_resetjp_3212_;
}
v_resetjp_3212_:
{
lean_object* v___x_3216_; 
if (v_isShared_3214_ == 0)
{
lean_ctor_set(v___x_3213_, 0, v_a_3181_);
v___x_3216_ = v___x_3213_;
goto v_reusejp_3215_;
}
else
{
lean_object* v_reuseFailAlloc_3217_; 
v_reuseFailAlloc_3217_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3217_, 0, v_a_3181_);
lean_ctor_set(v_reuseFailAlloc_3217_, 1, v_err_3211_);
v___x_3216_ = v_reuseFailAlloc_3217_;
goto v_reusejp_3215_;
}
v_reusejp_3215_:
{
return v___x_3216_;
}
}
}
}
v___jp_3220_:
{
uint8_t v___x_3227_; 
v___x_3227_ = lean_nat_dec_eq(v_idx_3221_, v_idx_3225_);
lean_dec(v_idx_3225_);
lean_dec(v_idx_3221_);
if (v___x_3227_ == 0)
{
lean_object* v___x_3228_; 
lean_dec_ref(v_pos_3224_);
lean_dec(v___y_3223_);
lean_dec_ref(v___y_3222_);
lean_dec(v_res_3184_);
v___x_3228_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3228_, 0, v_a_3181_);
lean_ctor_set(v___x_3228_, 1, v_err_3226_);
return v___x_3228_;
}
else
{
lean_object* v___x_3229_; 
lean_dec(v_err_3226_);
v___x_3229_ = lean_box(0);
v___y_3194_ = v___y_3222_;
v___y_3195_ = v___y_3223_;
v_pos_3196_ = v_pos_3224_;
v_res_3197_ = v___x_3229_;
goto v___jp_3193_;
}
}
v___jp_3230_:
{
lean_object* v_idx_3236_; 
v_idx_3236_ = lean_ctor_get(v_pos_3234_, 1);
lean_inc(v_idx_3236_);
v_idx_3221_ = v_idx_3231_;
v___y_3222_ = v___y_3232_;
v___y_3223_ = v___y_3233_;
v_pos_3224_ = v_pos_3234_;
v_idx_3225_ = v_idx_3236_;
v_err_3226_ = v_err_3235_;
goto v___jp_3220_;
}
v___jp_3237_:
{
lean_object* v_array_3238_; lean_object* v_idx_3239_; lean_object* v___x_3241_; uint8_t v_isShared_3242_; uint8_t v_isSharedCheck_3350_; 
v_array_3238_ = lean_ctor_get(v_pos_3183_, 0);
v_idx_3239_ = lean_ctor_get(v_pos_3183_, 1);
v_isSharedCheck_3350_ = !lean_is_exclusive(v_pos_3183_);
if (v_isSharedCheck_3350_ == 0)
{
v___x_3241_ = v_pos_3183_;
v_isShared_3242_ = v_isSharedCheck_3350_;
goto v_resetjp_3240_;
}
else
{
lean_inc(v_idx_3239_);
lean_inc(v_array_3238_);
lean_dec(v_pos_3183_);
v___x_3241_ = lean_box(0);
v_isShared_3242_ = v_isSharedCheck_3350_;
goto v_resetjp_3240_;
}
v_resetjp_3240_:
{
lean_object* v___x_3243_; lean_object* v___x_3244_; lean_object* v___x_3245_; uint8_t v___x_3246_; 
v___x_3243_ = lean_unsigned_to_nat(1u);
v___x_3244_ = lean_nat_add(v_idx_3239_, v___x_3243_);
v___x_3245_ = lean_byte_array_size(v_array_3238_);
v___x_3246_ = lean_nat_dec_lt(v___x_3244_, v___x_3245_);
if (v___x_3246_ == 0)
{
uint8_t v___x_3247_; 
v___x_3247_ = lean_nat_dec_lt(v_idx_3239_, v___x_3245_);
if (v___x_3247_ == 0)
{
lean_object* v___x_3248_; lean_object* v___x_3249_; 
lean_dec(v___x_3244_);
lean_del_object(v___x_3241_);
lean_dec(v_idx_3239_);
lean_dec_ref(v_array_3238_);
lean_del_object(v___x_3186_);
lean_dec(v_res_3184_);
lean_dec_ref(v_config_3180_);
v___x_3248_ = lean_box(0);
v___x_3249_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3249_, 0, v_a_3181_);
lean_ctor_set(v___x_3249_, 1, v___x_3248_);
return v___x_3249_;
}
else
{
uint8_t v___x_3250_; uint8_t v_got_3251_; uint8_t v___x_3252_; 
v___x_3250_ = 58;
v_got_3251_ = lean_byte_array_fget(v_array_3238_, v_idx_3239_);
lean_dec(v_idx_3239_);
v___x_3252_ = lean_uint8_dec_eq(v_got_3251_, v___x_3250_);
if (v___x_3252_ == 0)
{
lean_object* v___x_3253_; lean_object* v___x_3254_; 
lean_dec(v___x_3244_);
lean_del_object(v___x_3241_);
lean_dec_ref(v_array_3238_);
lean_del_object(v___x_3186_);
lean_dec(v_res_3184_);
lean_dec_ref(v_config_3180_);
v___x_3253_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3));
v___x_3254_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3254_, 0, v_a_3181_);
lean_ctor_set(v___x_3254_, 1, v___x_3253_);
return v___x_3254_;
}
else
{
if (v___x_3246_ == 0)
{
lean_dec(v___x_3244_);
lean_del_object(v___x_3241_);
lean_dec_ref(v_array_3238_);
lean_dec(v_res_3184_);
lean_dec_ref(v_config_3180_);
goto v___jp_3188_;
}
else
{
uint8_t v___x_3255_; uint8_t v___x_3256_; uint8_t v___x_3257_; 
v___x_3255_ = lean_byte_array_fget(v_array_3238_, v___x_3244_);
v___x_3256_ = 47;
v___x_3257_ = lean_uint8_dec_eq(v___x_3255_, v___x_3256_);
if (v___x_3257_ == 0)
{
lean_dec(v___x_3244_);
lean_del_object(v___x_3241_);
lean_dec_ref(v_array_3238_);
lean_dec(v_res_3184_);
lean_dec_ref(v_config_3180_);
goto v___jp_3188_;
}
else
{
lean_object* v___x_3259_; 
lean_del_object(v___x_3186_);
if (v_isShared_3242_ == 0)
{
lean_ctor_set(v___x_3241_, 1, v___x_3244_);
v___x_3259_ = v___x_3241_;
goto v_reusejp_3258_;
}
else
{
lean_object* v_reuseFailAlloc_3299_; 
v_reuseFailAlloc_3299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3299_, 0, v_array_3238_);
lean_ctor_set(v_reuseFailAlloc_3299_, 1, v___x_3244_);
v___x_3259_ = v_reuseFailAlloc_3299_;
goto v_reusejp_3258_;
}
v_reusejp_3258_:
{
lean_object* v___x_3260_; 
lean_inc_ref(v_config_3180_);
v___x_3260_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart(v_config_3180_, v___x_3259_);
if (lean_obj_tag(v___x_3260_) == 0)
{
lean_object* v_res_3261_; lean_object* v_pos_3262_; lean_object* v_fst_3263_; lean_object* v_snd_3264_; lean_object* v_array_3265_; lean_object* v_idx_3266_; lean_object* v___x_3267_; uint8_t v___x_3268_; 
v_res_3261_ = lean_ctor_get(v___x_3260_, 1);
lean_inc(v_res_3261_);
v_pos_3262_ = lean_ctor_get(v___x_3260_, 0);
lean_inc(v_pos_3262_);
lean_dec_ref_known(v___x_3260_, 2);
v_fst_3263_ = lean_ctor_get(v_res_3261_, 0);
lean_inc(v_fst_3263_);
v_snd_3264_ = lean_ctor_get(v_res_3261_, 1);
lean_inc(v_snd_3264_);
lean_dec(v_res_3261_);
v_array_3265_ = lean_ctor_get(v_pos_3262_, 0);
v_idx_3266_ = lean_ctor_get(v_pos_3262_, 1);
lean_inc(v_idx_3266_);
v___x_3267_ = lean_byte_array_size(v_array_3265_);
v___x_3268_ = lean_nat_dec_lt(v_idx_3266_, v___x_3267_);
if (v___x_3268_ == 0)
{
lean_object* v___x_3269_; 
lean_dec_ref(v_config_3180_);
v___x_3269_ = lean_box(0);
lean_inc(v_idx_3266_);
v_idx_3221_ = v_idx_3266_;
v___y_3222_ = v_snd_3264_;
v___y_3223_ = v_fst_3263_;
v_pos_3224_ = v_pos_3262_;
v_idx_3225_ = v_idx_3266_;
v_err_3226_ = v___x_3269_;
goto v___jp_3220_;
}
else
{
uint8_t v___x_3270_; uint8_t v_got_3271_; uint8_t v___x_3272_; 
v___x_3270_ = 63;
v_got_3271_ = lean_byte_array_fget(v_array_3265_, v_idx_3266_);
v___x_3272_ = lean_uint8_dec_eq(v_got_3271_, v___x_3270_);
if (v___x_3272_ == 0)
{
lean_object* v___x_3273_; 
lean_dec_ref(v_config_3180_);
v___x_3273_ = ((lean_object*)(l_Std_Http_URI_Parser_parseURI___closed__3));
lean_inc(v_idx_3266_);
v_idx_3221_ = v_idx_3266_;
v___y_3222_ = v_snd_3264_;
v___y_3223_ = v_fst_3263_;
v_pos_3224_ = v_pos_3262_;
v_idx_3225_ = v_idx_3266_;
v_err_3226_ = v___x_3273_;
goto v___jp_3220_;
}
else
{
lean_object* v___x_3275_; uint8_t v_isShared_3276_; uint8_t v_isSharedCheck_3287_; 
lean_inc_ref(v_array_3265_);
v_isSharedCheck_3287_ = !lean_is_exclusive(v_pos_3262_);
if (v_isSharedCheck_3287_ == 0)
{
lean_object* v_unused_3288_; lean_object* v_unused_3289_; 
v_unused_3288_ = lean_ctor_get(v_pos_3262_, 1);
lean_dec(v_unused_3288_);
v_unused_3289_ = lean_ctor_get(v_pos_3262_, 0);
lean_dec(v_unused_3289_);
v___x_3275_ = v_pos_3262_;
v_isShared_3276_ = v_isSharedCheck_3287_;
goto v_resetjp_3274_;
}
else
{
lean_dec(v_pos_3262_);
v___x_3275_ = lean_box(0);
v_isShared_3276_ = v_isSharedCheck_3287_;
goto v_resetjp_3274_;
}
v_resetjp_3274_:
{
lean_object* v___x_3277_; lean_object* v___x_3279_; 
v___x_3277_ = lean_nat_add(v_idx_3266_, v___x_3243_);
if (v_isShared_3276_ == 0)
{
lean_ctor_set(v___x_3275_, 1, v___x_3277_);
v___x_3279_ = v___x_3275_;
goto v_reusejp_3278_;
}
else
{
lean_object* v_reuseFailAlloc_3286_; 
v_reuseFailAlloc_3286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3286_, 0, v_array_3265_);
lean_ctor_set(v_reuseFailAlloc_3286_, 1, v___x_3277_);
v___x_3279_ = v_reuseFailAlloc_3286_;
goto v_reusejp_3278_;
}
v_reusejp_3278_:
{
lean_object* v___x_3280_; 
v___x_3280_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery(v_config_3180_, v___x_3279_);
if (lean_obj_tag(v___x_3280_) == 0)
{
lean_object* v_pos_3281_; lean_object* v_res_3282_; lean_object* v___x_3283_; 
lean_dec(v_idx_3266_);
v_pos_3281_ = lean_ctor_get(v___x_3280_, 0);
lean_inc(v_pos_3281_);
v_res_3282_ = lean_ctor_get(v___x_3280_, 1);
lean_inc(v_res_3282_);
lean_dec_ref_known(v___x_3280_, 2);
v___x_3283_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3283_, 0, v_res_3282_);
v___y_3194_ = v_snd_3264_;
v___y_3195_ = v_fst_3263_;
v_pos_3196_ = v_pos_3281_;
v_res_3197_ = v___x_3283_;
goto v___jp_3193_;
}
else
{
lean_object* v_pos_3284_; lean_object* v_err_3285_; 
v_pos_3284_ = lean_ctor_get(v___x_3280_, 0);
lean_inc(v_pos_3284_);
v_err_3285_ = lean_ctor_get(v___x_3280_, 1);
lean_inc(v_err_3285_);
lean_dec_ref_known(v___x_3280_, 2);
v_idx_3231_ = v_idx_3266_;
v___y_3232_ = v_snd_3264_;
v___y_3233_ = v_fst_3263_;
v_pos_3234_ = v_pos_3284_;
v_err_3235_ = v_err_3285_;
goto v___jp_3230_;
}
}
}
}
}
}
else
{
lean_object* v_err_3290_; lean_object* v___x_3292_; uint8_t v_isShared_3293_; uint8_t v_isSharedCheck_3297_; 
lean_dec(v_res_3184_);
lean_dec_ref(v_config_3180_);
v_err_3290_ = lean_ctor_get(v___x_3260_, 1);
v_isSharedCheck_3297_ = !lean_is_exclusive(v___x_3260_);
if (v_isSharedCheck_3297_ == 0)
{
lean_object* v_unused_3298_; 
v_unused_3298_ = lean_ctor_get(v___x_3260_, 0);
lean_dec(v_unused_3298_);
v___x_3292_ = v___x_3260_;
v_isShared_3293_ = v_isSharedCheck_3297_;
goto v_resetjp_3291_;
}
else
{
lean_inc(v_err_3290_);
lean_dec(v___x_3260_);
v___x_3292_ = lean_box(0);
v_isShared_3293_ = v_isSharedCheck_3297_;
goto v_resetjp_3291_;
}
v_resetjp_3291_:
{
lean_object* v___x_3295_; 
if (v_isShared_3293_ == 0)
{
lean_ctor_set(v___x_3292_, 0, v_a_3181_);
v___x_3295_ = v___x_3292_;
goto v_reusejp_3294_;
}
else
{
lean_object* v_reuseFailAlloc_3296_; 
v_reuseFailAlloc_3296_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3296_, 0, v_a_3181_);
lean_ctor_set(v_reuseFailAlloc_3296_, 1, v_err_3290_);
v___x_3295_ = v_reuseFailAlloc_3296_;
goto v_reusejp_3294_;
}
v_reusejp_3294_:
{
return v___x_3295_;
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
uint8_t v___x_3300_; uint8_t v_got_3301_; uint8_t v___x_3302_; 
v___x_3300_ = 58;
v_got_3301_ = lean_byte_array_fget(v_array_3238_, v_idx_3239_);
lean_dec(v_idx_3239_);
v___x_3302_ = lean_uint8_dec_eq(v_got_3301_, v___x_3300_);
if (v___x_3302_ == 0)
{
lean_object* v___x_3303_; lean_object* v___x_3304_; 
lean_dec(v___x_3244_);
lean_del_object(v___x_3241_);
lean_dec_ref(v_array_3238_);
lean_del_object(v___x_3186_);
lean_dec(v_res_3184_);
lean_dec_ref(v_config_3180_);
v___x_3303_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3));
v___x_3304_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3304_, 0, v_a_3181_);
lean_ctor_set(v___x_3304_, 1, v___x_3303_);
return v___x_3304_;
}
else
{
uint8_t v___x_3305_; uint8_t v___x_3306_; uint8_t v___x_3307_; 
v___x_3305_ = lean_byte_array_fget(v_array_3238_, v___x_3244_);
v___x_3306_ = 47;
v___x_3307_ = lean_uint8_dec_eq(v___x_3305_, v___x_3306_);
if (v___x_3307_ == 0)
{
lean_dec(v___x_3244_);
lean_del_object(v___x_3241_);
lean_dec_ref(v_array_3238_);
lean_dec(v_res_3184_);
lean_dec_ref(v_config_3180_);
goto v___jp_3188_;
}
else
{
lean_object* v___x_3309_; 
lean_del_object(v___x_3186_);
if (v_isShared_3242_ == 0)
{
lean_ctor_set(v___x_3241_, 1, v___x_3244_);
v___x_3309_ = v___x_3241_;
goto v_reusejp_3308_;
}
else
{
lean_object* v_reuseFailAlloc_3349_; 
v_reuseFailAlloc_3349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3349_, 0, v_array_3238_);
lean_ctor_set(v_reuseFailAlloc_3349_, 1, v___x_3244_);
v___x_3309_ = v_reuseFailAlloc_3349_;
goto v_reusejp_3308_;
}
v_reusejp_3308_:
{
lean_object* v___x_3310_; 
lean_inc_ref(v_config_3180_);
v___x_3310_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart(v_config_3180_, v___x_3309_);
if (lean_obj_tag(v___x_3310_) == 0)
{
lean_object* v_res_3311_; lean_object* v_pos_3312_; lean_object* v_fst_3313_; lean_object* v_snd_3314_; lean_object* v_array_3315_; lean_object* v_idx_3316_; lean_object* v___x_3317_; uint8_t v___x_3318_; 
v_res_3311_ = lean_ctor_get(v___x_3310_, 1);
lean_inc(v_res_3311_);
v_pos_3312_ = lean_ctor_get(v___x_3310_, 0);
lean_inc(v_pos_3312_);
lean_dec_ref_known(v___x_3310_, 2);
v_fst_3313_ = lean_ctor_get(v_res_3311_, 0);
lean_inc(v_fst_3313_);
v_snd_3314_ = lean_ctor_get(v_res_3311_, 1);
lean_inc(v_snd_3314_);
lean_dec(v_res_3311_);
v_array_3315_ = lean_ctor_get(v_pos_3312_, 0);
v_idx_3316_ = lean_ctor_get(v_pos_3312_, 1);
lean_inc(v_idx_3316_);
v___x_3317_ = lean_byte_array_size(v_array_3315_);
v___x_3318_ = lean_nat_dec_lt(v_idx_3316_, v___x_3317_);
if (v___x_3318_ == 0)
{
lean_object* v___x_3319_; 
lean_dec_ref(v_config_3180_);
v___x_3319_ = lean_box(0);
lean_inc(v_idx_3316_);
v_idx_3221_ = v_idx_3316_;
v___y_3222_ = v_snd_3314_;
v___y_3223_ = v_fst_3313_;
v_pos_3224_ = v_pos_3312_;
v_idx_3225_ = v_idx_3316_;
v_err_3226_ = v___x_3319_;
goto v___jp_3220_;
}
else
{
uint8_t v___x_3320_; uint8_t v_got_3321_; uint8_t v___x_3322_; 
v___x_3320_ = 63;
v_got_3321_ = lean_byte_array_fget(v_array_3315_, v_idx_3316_);
v___x_3322_ = lean_uint8_dec_eq(v_got_3321_, v___x_3320_);
if (v___x_3322_ == 0)
{
lean_object* v___x_3323_; 
lean_dec_ref(v_config_3180_);
v___x_3323_ = ((lean_object*)(l_Std_Http_URI_Parser_parseURI___closed__3));
lean_inc(v_idx_3316_);
v_idx_3221_ = v_idx_3316_;
v___y_3222_ = v_snd_3314_;
v___y_3223_ = v_fst_3313_;
v_pos_3224_ = v_pos_3312_;
v_idx_3225_ = v_idx_3316_;
v_err_3226_ = v___x_3323_;
goto v___jp_3220_;
}
else
{
lean_object* v___x_3325_; uint8_t v_isShared_3326_; uint8_t v_isSharedCheck_3337_; 
lean_inc_ref(v_array_3315_);
v_isSharedCheck_3337_ = !lean_is_exclusive(v_pos_3312_);
if (v_isSharedCheck_3337_ == 0)
{
lean_object* v_unused_3338_; lean_object* v_unused_3339_; 
v_unused_3338_ = lean_ctor_get(v_pos_3312_, 1);
lean_dec(v_unused_3338_);
v_unused_3339_ = lean_ctor_get(v_pos_3312_, 0);
lean_dec(v_unused_3339_);
v___x_3325_ = v_pos_3312_;
v_isShared_3326_ = v_isSharedCheck_3337_;
goto v_resetjp_3324_;
}
else
{
lean_dec(v_pos_3312_);
v___x_3325_ = lean_box(0);
v_isShared_3326_ = v_isSharedCheck_3337_;
goto v_resetjp_3324_;
}
v_resetjp_3324_:
{
lean_object* v___x_3327_; lean_object* v___x_3329_; 
v___x_3327_ = lean_nat_add(v_idx_3316_, v___x_3243_);
if (v_isShared_3326_ == 0)
{
lean_ctor_set(v___x_3325_, 1, v___x_3327_);
v___x_3329_ = v___x_3325_;
goto v_reusejp_3328_;
}
else
{
lean_object* v_reuseFailAlloc_3336_; 
v_reuseFailAlloc_3336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3336_, 0, v_array_3315_);
lean_ctor_set(v_reuseFailAlloc_3336_, 1, v___x_3327_);
v___x_3329_ = v_reuseFailAlloc_3336_;
goto v_reusejp_3328_;
}
v_reusejp_3328_:
{
lean_object* v___x_3330_; 
v___x_3330_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery(v_config_3180_, v___x_3329_);
if (lean_obj_tag(v___x_3330_) == 0)
{
lean_object* v_pos_3331_; lean_object* v_res_3332_; lean_object* v___x_3333_; 
lean_dec(v_idx_3316_);
v_pos_3331_ = lean_ctor_get(v___x_3330_, 0);
lean_inc(v_pos_3331_);
v_res_3332_ = lean_ctor_get(v___x_3330_, 1);
lean_inc(v_res_3332_);
lean_dec_ref_known(v___x_3330_, 2);
v___x_3333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3333_, 0, v_res_3332_);
v___y_3194_ = v_snd_3314_;
v___y_3195_ = v_fst_3313_;
v_pos_3196_ = v_pos_3331_;
v_res_3197_ = v___x_3333_;
goto v___jp_3193_;
}
else
{
lean_object* v_pos_3334_; lean_object* v_err_3335_; 
v_pos_3334_ = lean_ctor_get(v___x_3330_, 0);
lean_inc(v_pos_3334_);
v_err_3335_ = lean_ctor_get(v___x_3330_, 1);
lean_inc(v_err_3335_);
lean_dec_ref_known(v___x_3330_, 2);
v_idx_3231_ = v_idx_3316_;
v___y_3232_ = v_snd_3314_;
v___y_3233_ = v_fst_3313_;
v_pos_3234_ = v_pos_3334_;
v_err_3235_ = v_err_3335_;
goto v___jp_3230_;
}
}
}
}
}
}
else
{
lean_object* v_err_3340_; lean_object* v___x_3342_; uint8_t v_isShared_3343_; uint8_t v_isSharedCheck_3347_; 
lean_dec(v_res_3184_);
lean_dec_ref(v_config_3180_);
v_err_3340_ = lean_ctor_get(v___x_3310_, 1);
v_isSharedCheck_3347_ = !lean_is_exclusive(v___x_3310_);
if (v_isSharedCheck_3347_ == 0)
{
lean_object* v_unused_3348_; 
v_unused_3348_ = lean_ctor_get(v___x_3310_, 0);
lean_dec(v_unused_3348_);
v___x_3342_ = v___x_3310_;
v_isShared_3343_ = v_isSharedCheck_3347_;
goto v_resetjp_3341_;
}
else
{
lean_inc(v_err_3340_);
lean_dec(v___x_3310_);
v___x_3342_ = lean_box(0);
v_isShared_3343_ = v_isSharedCheck_3347_;
goto v_resetjp_3341_;
}
v_resetjp_3341_:
{
lean_object* v___x_3345_; 
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 0, v_a_3181_);
v___x_3345_ = v___x_3342_;
goto v_reusejp_3344_;
}
else
{
lean_object* v_reuseFailAlloc_3346_; 
v_reuseFailAlloc_3346_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3346_, 0, v_a_3181_);
lean_ctor_set(v_reuseFailAlloc_3346_, 1, v_err_3340_);
v___x_3345_ = v_reuseFailAlloc_3346_;
goto v_reusejp_3344_;
}
v_reusejp_3344_:
{
return v___x_3345_;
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
}
else
{
lean_object* v_err_3358_; lean_object* v___x_3360_; uint8_t v_isShared_3361_; uint8_t v_isSharedCheck_3365_; 
lean_dec_ref(v_config_3180_);
v_err_3358_ = lean_ctor_get(v___x_3182_, 1);
v_isSharedCheck_3365_ = !lean_is_exclusive(v___x_3182_);
if (v_isSharedCheck_3365_ == 0)
{
lean_object* v_unused_3366_; 
v_unused_3366_ = lean_ctor_get(v___x_3182_, 0);
lean_dec(v_unused_3366_);
v___x_3360_ = v___x_3182_;
v_isShared_3361_ = v_isSharedCheck_3365_;
goto v_resetjp_3359_;
}
else
{
lean_inc(v_err_3358_);
lean_dec(v___x_3182_);
v___x_3360_ = lean_box(0);
v_isShared_3361_ = v_isSharedCheck_3365_;
goto v_resetjp_3359_;
}
v_resetjp_3359_:
{
lean_object* v___x_3363_; 
if (v_isShared_3361_ == 0)
{
lean_ctor_set(v___x_3360_, 0, v_a_3181_);
v___x_3363_ = v___x_3360_;
goto v_reusejp_3362_;
}
else
{
lean_object* v_reuseFailAlloc_3364_; 
v_reuseFailAlloc_3364_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3364_, 0, v_a_3181_);
lean_ctor_set(v_reuseFailAlloc_3364_, 1, v_err_3358_);
v___x_3363_ = v_reuseFailAlloc_3364_;
goto v_reusejp_3362_;
}
v_reusejp_3362_:
{
return v___x_3363_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absolute(lean_object* v_config_3367_, lean_object* v_a_3368_){
_start:
{
lean_object* v___x_3369_; 
lean_inc_ref(v_a_3368_);
v___x_3369_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme(v_config_3367_, v_a_3368_);
if (lean_obj_tag(v___x_3369_) == 0)
{
lean_object* v_pos_3370_; lean_object* v_res_3371_; lean_object* v___x_3372_; 
v_pos_3370_ = lean_ctor_get(v___x_3369_, 0);
lean_inc(v_pos_3370_);
v_res_3371_ = lean_ctor_get(v___x_3369_, 1);
lean_inc(v_res_3371_);
lean_dec_ref_known(v___x_3369_, 2);
v___x_3372_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteFromScheme(v_config_3367_, v_res_3371_, v_pos_3370_);
if (lean_obj_tag(v___x_3372_) == 0)
{
lean_dec_ref(v_a_3368_);
return v___x_3372_;
}
else
{
lean_object* v_err_3373_; lean_object* v___x_3375_; uint8_t v_isShared_3376_; uint8_t v_isSharedCheck_3380_; 
v_err_3373_ = lean_ctor_get(v___x_3372_, 1);
v_isSharedCheck_3380_ = !lean_is_exclusive(v___x_3372_);
if (v_isSharedCheck_3380_ == 0)
{
lean_object* v_unused_3381_; 
v_unused_3381_ = lean_ctor_get(v___x_3372_, 0);
lean_dec(v_unused_3381_);
v___x_3375_ = v___x_3372_;
v_isShared_3376_ = v_isSharedCheck_3380_;
goto v_resetjp_3374_;
}
else
{
lean_inc(v_err_3373_);
lean_dec(v___x_3372_);
v___x_3375_ = lean_box(0);
v_isShared_3376_ = v_isSharedCheck_3380_;
goto v_resetjp_3374_;
}
v_resetjp_3374_:
{
lean_object* v___x_3378_; 
if (v_isShared_3376_ == 0)
{
lean_ctor_set(v___x_3375_, 0, v_a_3368_);
v___x_3378_ = v___x_3375_;
goto v_reusejp_3377_;
}
else
{
lean_object* v_reuseFailAlloc_3379_; 
v_reuseFailAlloc_3379_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3379_, 0, v_a_3368_);
lean_ctor_set(v_reuseFailAlloc_3379_, 1, v_err_3373_);
v___x_3378_ = v_reuseFailAlloc_3379_;
goto v_reusejp_3377_;
}
v_reusejp_3377_:
{
return v___x_3378_;
}
}
}
}
else
{
lean_object* v_err_3382_; lean_object* v___x_3384_; uint8_t v_isShared_3385_; uint8_t v_isSharedCheck_3389_; 
lean_dec_ref(v_config_3367_);
v_err_3382_ = lean_ctor_get(v___x_3369_, 1);
v_isSharedCheck_3389_ = !lean_is_exclusive(v___x_3369_);
if (v_isSharedCheck_3389_ == 0)
{
lean_object* v_unused_3390_; 
v_unused_3390_ = lean_ctor_get(v___x_3369_, 0);
lean_dec(v_unused_3390_);
v___x_3384_ = v___x_3369_;
v_isShared_3385_ = v_isSharedCheck_3389_;
goto v_resetjp_3383_;
}
else
{
lean_inc(v_err_3382_);
lean_dec(v___x_3369_);
v___x_3384_ = lean_box(0);
v_isShared_3385_ = v_isSharedCheck_3389_;
goto v_resetjp_3383_;
}
v_resetjp_3383_:
{
lean_object* v___x_3387_; 
if (v_isShared_3385_ == 0)
{
lean_ctor_set(v___x_3384_, 0, v_a_3368_);
v___x_3387_ = v___x_3384_;
goto v_reusejp_3386_;
}
else
{
lean_object* v_reuseFailAlloc_3388_; 
v_reuseFailAlloc_3388_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3388_, 0, v_a_3368_);
lean_ctor_set(v_reuseFailAlloc_3388_, 1, v_err_3382_);
v___x_3387_ = v_reuseFailAlloc_3388_;
goto v_reusejp_3386_;
}
v_reusejp_3386_:
{
return v___x_3387_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_authority(lean_object* v_config_3391_, lean_object* v_a_3392_){
_start:
{
lean_object* v___x_3393_; 
lean_inc_ref(v_a_3392_);
v___x_3393_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost(v_config_3391_, v_a_3392_);
if (lean_obj_tag(v___x_3393_) == 0)
{
lean_object* v_pos_3394_; lean_object* v_res_3395_; lean_object* v___x_3397_; uint8_t v_isShared_3398_; uint8_t v_isSharedCheck_3447_; 
v_pos_3394_ = lean_ctor_get(v___x_3393_, 0);
v_res_3395_ = lean_ctor_get(v___x_3393_, 1);
v_isSharedCheck_3447_ = !lean_is_exclusive(v___x_3393_);
if (v_isSharedCheck_3447_ == 0)
{
v___x_3397_ = v___x_3393_;
v_isShared_3398_ = v_isSharedCheck_3447_;
goto v_resetjp_3396_;
}
else
{
lean_inc(v_res_3395_);
lean_inc(v_pos_3394_);
lean_dec(v___x_3393_);
v___x_3397_ = lean_box(0);
v_isShared_3398_ = v_isSharedCheck_3447_;
goto v_resetjp_3396_;
}
v_resetjp_3396_:
{
lean_object* v_array_3399_; lean_object* v_idx_3400_; lean_object* v___x_3402_; uint8_t v_isShared_3403_; uint8_t v_isSharedCheck_3446_; 
v_array_3399_ = lean_ctor_get(v_pos_3394_, 0);
v_idx_3400_ = lean_ctor_get(v_pos_3394_, 1);
v_isSharedCheck_3446_ = !lean_is_exclusive(v_pos_3394_);
if (v_isSharedCheck_3446_ == 0)
{
v___x_3402_ = v_pos_3394_;
v_isShared_3403_ = v_isSharedCheck_3446_;
goto v_resetjp_3401_;
}
else
{
lean_inc(v_idx_3400_);
lean_inc(v_array_3399_);
lean_dec(v_pos_3394_);
v___x_3402_ = lean_box(0);
v_isShared_3403_ = v_isSharedCheck_3446_;
goto v_resetjp_3401_;
}
v_resetjp_3401_:
{
lean_object* v___x_3404_; uint8_t v___x_3405_; 
v___x_3404_ = lean_byte_array_size(v_array_3399_);
v___x_3405_ = lean_nat_dec_lt(v_idx_3400_, v___x_3404_);
if (v___x_3405_ == 0)
{
lean_object* v___x_3406_; lean_object* v___x_3408_; 
lean_del_object(v___x_3402_);
lean_dec(v_idx_3400_);
lean_dec_ref(v_array_3399_);
lean_dec(v_res_3395_);
v___x_3406_ = lean_box(0);
if (v_isShared_3398_ == 0)
{
lean_ctor_set_tag(v___x_3397_, 1);
lean_ctor_set(v___x_3397_, 1, v___x_3406_);
lean_ctor_set(v___x_3397_, 0, v_a_3392_);
v___x_3408_ = v___x_3397_;
goto v_reusejp_3407_;
}
else
{
lean_object* v_reuseFailAlloc_3409_; 
v_reuseFailAlloc_3409_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3409_, 0, v_a_3392_);
lean_ctor_set(v_reuseFailAlloc_3409_, 1, v___x_3406_);
v___x_3408_ = v_reuseFailAlloc_3409_;
goto v_reusejp_3407_;
}
v_reusejp_3407_:
{
return v___x_3408_;
}
}
else
{
uint8_t v___x_3410_; uint8_t v_got_3411_; uint8_t v___x_3412_; 
v___x_3410_ = 58;
v_got_3411_ = lean_byte_array_fget(v_array_3399_, v_idx_3400_);
v___x_3412_ = lean_uint8_dec_eq(v_got_3411_, v___x_3410_);
if (v___x_3412_ == 0)
{
lean_object* v___x_3413_; lean_object* v___x_3415_; 
lean_del_object(v___x_3402_);
lean_dec(v_idx_3400_);
lean_dec_ref(v_array_3399_);
lean_dec(v_res_3395_);
v___x_3413_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3));
if (v_isShared_3398_ == 0)
{
lean_ctor_set_tag(v___x_3397_, 1);
lean_ctor_set(v___x_3397_, 1, v___x_3413_);
lean_ctor_set(v___x_3397_, 0, v_a_3392_);
v___x_3415_ = v___x_3397_;
goto v_reusejp_3414_;
}
else
{
lean_object* v_reuseFailAlloc_3416_; 
v_reuseFailAlloc_3416_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3416_, 0, v_a_3392_);
lean_ctor_set(v_reuseFailAlloc_3416_, 1, v___x_3413_);
v___x_3415_ = v_reuseFailAlloc_3416_;
goto v_reusejp_3414_;
}
v_reusejp_3414_:
{
return v___x_3415_;
}
}
else
{
lean_object* v___x_3417_; lean_object* v___x_3418_; lean_object* v___x_3420_; 
lean_del_object(v___x_3397_);
v___x_3417_ = lean_unsigned_to_nat(1u);
v___x_3418_ = lean_nat_add(v_idx_3400_, v___x_3417_);
lean_dec(v_idx_3400_);
if (v_isShared_3403_ == 0)
{
lean_ctor_set(v___x_3402_, 1, v___x_3418_);
v___x_3420_ = v___x_3402_;
goto v_reusejp_3419_;
}
else
{
lean_object* v_reuseFailAlloc_3445_; 
v_reuseFailAlloc_3445_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3445_, 0, v_array_3399_);
lean_ctor_set(v_reuseFailAlloc_3445_, 1, v___x_3418_);
v___x_3420_ = v_reuseFailAlloc_3445_;
goto v_reusejp_3419_;
}
v_reusejp_3419_:
{
lean_object* v___x_3421_; 
v___x_3421_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber(v___x_3420_);
if (lean_obj_tag(v___x_3421_) == 0)
{
lean_object* v_pos_3422_; lean_object* v_res_3423_; lean_object* v___x_3425_; uint8_t v_isShared_3426_; uint8_t v_isSharedCheck_3435_; 
lean_dec_ref(v_a_3392_);
v_pos_3422_ = lean_ctor_get(v___x_3421_, 0);
v_res_3423_ = lean_ctor_get(v___x_3421_, 1);
v_isSharedCheck_3435_ = !lean_is_exclusive(v___x_3421_);
if (v_isSharedCheck_3435_ == 0)
{
v___x_3425_ = v___x_3421_;
v_isShared_3426_ = v_isSharedCheck_3435_;
goto v_resetjp_3424_;
}
else
{
lean_inc(v_res_3423_);
lean_inc(v_pos_3422_);
lean_dec(v___x_3421_);
v___x_3425_ = lean_box(0);
v_isShared_3426_ = v_isSharedCheck_3435_;
goto v_resetjp_3424_;
}
v_resetjp_3424_:
{
lean_object* v___x_3427_; lean_object* v___x_3428_; uint16_t v___x_3429_; lean_object* v___x_3430_; lean_object* v___x_3431_; lean_object* v___x_3433_; 
v___x_3427_ = lean_box(0);
v___x_3428_ = lean_alloc_ctor(2, 0, 2);
v___x_3429_ = lean_unbox(v_res_3423_);
lean_dec(v_res_3423_);
lean_ctor_set_uint16(v___x_3428_, 0, v___x_3429_);
v___x_3430_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3430_, 0, v___x_3427_);
lean_ctor_set(v___x_3430_, 1, v_res_3395_);
lean_ctor_set(v___x_3430_, 2, v___x_3428_);
v___x_3431_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3431_, 0, v___x_3430_);
if (v_isShared_3426_ == 0)
{
lean_ctor_set(v___x_3425_, 1, v___x_3431_);
v___x_3433_ = v___x_3425_;
goto v_reusejp_3432_;
}
else
{
lean_object* v_reuseFailAlloc_3434_; 
v_reuseFailAlloc_3434_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3434_, 0, v_pos_3422_);
lean_ctor_set(v_reuseFailAlloc_3434_, 1, v___x_3431_);
v___x_3433_ = v_reuseFailAlloc_3434_;
goto v_reusejp_3432_;
}
v_reusejp_3432_:
{
return v___x_3433_;
}
}
}
else
{
lean_object* v_err_3436_; lean_object* v___x_3438_; uint8_t v_isShared_3439_; uint8_t v_isSharedCheck_3443_; 
lean_dec(v_res_3395_);
v_err_3436_ = lean_ctor_get(v___x_3421_, 1);
v_isSharedCheck_3443_ = !lean_is_exclusive(v___x_3421_);
if (v_isSharedCheck_3443_ == 0)
{
lean_object* v_unused_3444_; 
v_unused_3444_ = lean_ctor_get(v___x_3421_, 0);
lean_dec(v_unused_3444_);
v___x_3438_ = v___x_3421_;
v_isShared_3439_ = v_isSharedCheck_3443_;
goto v_resetjp_3437_;
}
else
{
lean_inc(v_err_3436_);
lean_dec(v___x_3421_);
v___x_3438_ = lean_box(0);
v_isShared_3439_ = v_isSharedCheck_3443_;
goto v_resetjp_3437_;
}
v_resetjp_3437_:
{
lean_object* v___x_3441_; 
if (v_isShared_3439_ == 0)
{
lean_ctor_set(v___x_3438_, 0, v_a_3392_);
v___x_3441_ = v___x_3438_;
goto v_reusejp_3440_;
}
else
{
lean_object* v_reuseFailAlloc_3442_; 
v_reuseFailAlloc_3442_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3442_, 0, v_a_3392_);
lean_ctor_set(v_reuseFailAlloc_3442_, 1, v_err_3436_);
v___x_3441_ = v_reuseFailAlloc_3442_;
goto v_reusejp_3440_;
}
v_reusejp_3440_:
{
return v___x_3441_;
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
lean_object* v_err_3448_; lean_object* v___x_3450_; uint8_t v_isShared_3451_; uint8_t v_isSharedCheck_3455_; 
v_err_3448_ = lean_ctor_get(v___x_3393_, 1);
v_isSharedCheck_3455_ = !lean_is_exclusive(v___x_3393_);
if (v_isSharedCheck_3455_ == 0)
{
lean_object* v_unused_3456_; 
v_unused_3456_ = lean_ctor_get(v___x_3393_, 0);
lean_dec(v_unused_3456_);
v___x_3450_ = v___x_3393_;
v_isShared_3451_ = v_isSharedCheck_3455_;
goto v_resetjp_3449_;
}
else
{
lean_inc(v_err_3448_);
lean_dec(v___x_3393_);
v___x_3450_ = lean_box(0);
v_isShared_3451_ = v_isSharedCheck_3455_;
goto v_resetjp_3449_;
}
v_resetjp_3449_:
{
lean_object* v___x_3453_; 
if (v_isShared_3451_ == 0)
{
lean_ctor_set(v___x_3450_, 0, v_a_3392_);
v___x_3453_ = v___x_3450_;
goto v_reusejp_3452_;
}
else
{
lean_object* v_reuseFailAlloc_3454_; 
v_reuseFailAlloc_3454_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3454_, 0, v_a_3392_);
lean_ctor_set(v_reuseFailAlloc_3454_, 1, v_err_3448_);
v___x_3453_ = v_reuseFailAlloc_3454_;
goto v_reusejp_3452_;
}
v_reusejp_3452_:
{
return v___x_3453_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parseRequestTarget(lean_object* v_config_3457_, lean_object* v_a_3458_){
_start:
{
lean_object* v___x_3459_; 
lean_inc_ref(v_a_3458_);
v___x_3459_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_asterisk(v_a_3458_);
if (lean_obj_tag(v___x_3459_) == 0)
{
lean_dec_ref(v_a_3458_);
lean_dec_ref(v_config_3457_);
return v___x_3459_;
}
else
{
lean_object* v_pos_3460_; lean_object* v_idx_3461_; lean_object* v_idx_3462_; uint8_t v___x_3463_; 
v_pos_3460_ = lean_ctor_get(v___x_3459_, 0);
v_idx_3461_ = lean_ctor_get(v_a_3458_, 1);
lean_inc(v_idx_3461_);
lean_dec_ref(v_a_3458_);
v_idx_3462_ = lean_ctor_get(v_pos_3460_, 1);
v___x_3463_ = lean_nat_dec_eq(v_idx_3461_, v_idx_3462_);
lean_dec(v_idx_3461_);
if (v___x_3463_ == 0)
{
lean_dec_ref(v_config_3457_);
return v___x_3459_;
}
else
{
lean_object* v___x_3464_; 
lean_inc(v_idx_3462_);
lean_inc(v_pos_3460_);
lean_dec_ref_known(v___x_3459_, 2);
lean_inc_ref(v_config_3457_);
v___x_3464_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_origin(v_config_3457_, v_pos_3460_);
if (lean_obj_tag(v___x_3464_) == 0)
{
lean_dec(v_idx_3462_);
lean_dec_ref(v_config_3457_);
return v___x_3464_;
}
else
{
lean_object* v_pos_3465_; lean_object* v_idx_3466_; uint8_t v___x_3467_; 
v_pos_3465_ = lean_ctor_get(v___x_3464_, 0);
v_idx_3466_ = lean_ctor_get(v_pos_3465_, 1);
v___x_3467_ = lean_nat_dec_eq(v_idx_3462_, v_idx_3466_);
lean_dec(v_idx_3462_);
if (v___x_3467_ == 0)
{
lean_dec_ref(v_config_3457_);
return v___x_3464_;
}
else
{
lean_object* v___x_3468_; 
lean_inc(v_idx_3466_);
lean_inc(v_pos_3465_);
lean_dec_ref_known(v___x_3464_, 2);
lean_inc_ref(v_config_3457_);
v___x_3468_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absoluteHttp(v_config_3457_, v_pos_3465_);
if (lean_obj_tag(v___x_3468_) == 0)
{
lean_dec(v_idx_3466_);
lean_dec_ref(v_config_3457_);
return v___x_3468_;
}
else
{
lean_object* v_pos_3469_; lean_object* v_idx_3470_; uint8_t v___x_3471_; 
v_pos_3469_ = lean_ctor_get(v___x_3468_, 0);
v_idx_3470_ = lean_ctor_get(v_pos_3469_, 1);
v___x_3471_ = lean_nat_dec_eq(v_idx_3466_, v_idx_3470_);
lean_dec(v_idx_3466_);
if (v___x_3471_ == 0)
{
lean_dec_ref(v_config_3457_);
return v___x_3468_;
}
else
{
lean_object* v___x_3472_; 
lean_inc(v_idx_3470_);
lean_inc(v_pos_3469_);
lean_dec_ref_known(v___x_3468_, 2);
lean_inc_ref(v_config_3457_);
v___x_3472_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_authority(v_config_3457_, v_pos_3469_);
if (lean_obj_tag(v___x_3472_) == 0)
{
lean_dec(v_idx_3470_);
lean_dec_ref(v_config_3457_);
return v___x_3472_;
}
else
{
lean_object* v_pos_3473_; lean_object* v_idx_3474_; uint8_t v___x_3475_; 
v_pos_3473_ = lean_ctor_get(v___x_3472_, 0);
v_idx_3474_ = lean_ctor_get(v_pos_3473_, 1);
v___x_3475_ = lean_nat_dec_eq(v_idx_3470_, v_idx_3474_);
lean_dec(v_idx_3470_);
if (v___x_3475_ == 0)
{
lean_dec_ref(v_config_3457_);
return v___x_3472_;
}
else
{
lean_object* v___x_3476_; 
lean_inc(v_pos_3473_);
lean_dec_ref_known(v___x_3472_, 2);
v___x_3476_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseRequestTarget_absolute(v_config_3457_, v_pos_3473_);
return v___x_3476_;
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
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment(lean_object* v_config_3477_, lean_object* v_a_3478_){
_start:
{
lean_object* v___x_3479_; 
v___x_3479_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseFragment(v_config_3477_, v_a_3478_);
if (lean_obj_tag(v___x_3479_) == 0)
{
lean_object* v_pos_3480_; lean_object* v_res_3481_; lean_object* v___x_3483_; uint8_t v_isShared_3484_; uint8_t v_isSharedCheck_3489_; 
v_pos_3480_ = lean_ctor_get(v___x_3479_, 0);
v_res_3481_ = lean_ctor_get(v___x_3479_, 1);
v_isSharedCheck_3489_ = !lean_is_exclusive(v___x_3479_);
if (v_isSharedCheck_3489_ == 0)
{
v___x_3483_ = v___x_3479_;
v_isShared_3484_ = v_isSharedCheck_3489_;
goto v_resetjp_3482_;
}
else
{
lean_inc(v_res_3481_);
lean_inc(v_pos_3480_);
lean_dec(v___x_3479_);
v___x_3483_ = lean_box(0);
v_isShared_3484_ = v_isSharedCheck_3489_;
goto v_resetjp_3482_;
}
v_resetjp_3482_:
{
lean_object* v___x_3485_; lean_object* v___x_3487_; 
v___x_3485_ = l_Std_Http_URI_EncodedString_decodeLossy___redArg(v_res_3481_);
lean_dec(v_res_3481_);
if (v_isShared_3484_ == 0)
{
lean_ctor_set(v___x_3483_, 1, v___x_3485_);
v___x_3487_ = v___x_3483_;
goto v_reusejp_3486_;
}
else
{
lean_object* v_reuseFailAlloc_3488_; 
v_reuseFailAlloc_3488_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3488_, 0, v_pos_3480_);
lean_ctor_set(v_reuseFailAlloc_3488_, 1, v___x_3485_);
v___x_3487_ = v_reuseFailAlloc_3488_;
goto v_reusejp_3486_;
}
v_reusejp_3486_:
{
return v___x_3487_;
}
}
}
else
{
lean_object* v_pos_3490_; lean_object* v_err_3491_; lean_object* v___x_3493_; uint8_t v_isShared_3494_; uint8_t v_isSharedCheck_3498_; 
v_pos_3490_ = lean_ctor_get(v___x_3479_, 0);
v_err_3491_ = lean_ctor_get(v___x_3479_, 1);
v_isSharedCheck_3498_ = !lean_is_exclusive(v___x_3479_);
if (v_isSharedCheck_3498_ == 0)
{
v___x_3493_ = v___x_3479_;
v_isShared_3494_ = v_isSharedCheck_3498_;
goto v_resetjp_3492_;
}
else
{
lean_inc(v_err_3491_);
lean_inc(v_pos_3490_);
lean_dec(v___x_3479_);
v___x_3493_ = lean_box(0);
v_isShared_3494_ = v_isSharedCheck_3498_;
goto v_resetjp_3492_;
}
v_resetjp_3492_:
{
lean_object* v___x_3496_; 
if (v_isShared_3494_ == 0)
{
v___x_3496_ = v___x_3493_;
goto v_reusejp_3495_;
}
else
{
lean_object* v_reuseFailAlloc_3497_; 
v_reuseFailAlloc_3497_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3497_, 0, v_pos_3490_);
lean_ctor_set(v_reuseFailAlloc_3497_, 1, v_err_3491_);
v___x_3496_ = v_reuseFailAlloc_3497_;
goto v_reusejp_3495_;
}
v_reusejp_3495_:
{
return v___x_3496_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment___boxed(lean_object* v_config_3499_, lean_object* v_a_3500_){
_start:
{
lean_object* v_res_3501_; 
v_res_3501_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment(v_config_3499_, v_a_3500_);
lean_dec_ref(v_config_3499_);
return v_res_3501_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_uri(lean_object* v_config_3502_, lean_object* v_scheme_3503_, lean_object* v_a_3504_){
_start:
{
lean_object* v___x_3505_; 
lean_inc_ref(v_config_3502_);
v___x_3505_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart(v_config_3502_, v_a_3504_);
if (lean_obj_tag(v___x_3505_) == 0)
{
lean_object* v_res_3506_; lean_object* v_pos_3507_; lean_object* v___x_3509_; uint8_t v_isShared_3510_; uint8_t v_isSharedCheck_3596_; 
v_res_3506_ = lean_ctor_get(v___x_3505_, 1);
v_pos_3507_ = lean_ctor_get(v___x_3505_, 0);
v_isSharedCheck_3596_ = !lean_is_exclusive(v___x_3505_);
if (v_isSharedCheck_3596_ == 0)
{
v___x_3509_ = v___x_3505_;
v_isShared_3510_ = v_isSharedCheck_3596_;
goto v_resetjp_3508_;
}
else
{
lean_inc(v_res_3506_);
lean_inc(v_pos_3507_);
lean_dec(v___x_3505_);
v___x_3509_ = lean_box(0);
v_isShared_3510_ = v_isSharedCheck_3596_;
goto v_resetjp_3508_;
}
v_resetjp_3508_:
{
lean_object* v_fst_3511_; lean_object* v_snd_3512_; lean_object* v___x_3514_; uint8_t v_isShared_3515_; uint8_t v_isSharedCheck_3595_; 
v_fst_3511_ = lean_ctor_get(v_res_3506_, 0);
v_snd_3512_ = lean_ctor_get(v_res_3506_, 1);
v_isSharedCheck_3595_ = !lean_is_exclusive(v_res_3506_);
if (v_isSharedCheck_3595_ == 0)
{
v___x_3514_ = v_res_3506_;
v_isShared_3515_ = v_isSharedCheck_3595_;
goto v_resetjp_3513_;
}
else
{
lean_inc(v_snd_3512_);
lean_inc(v_fst_3511_);
lean_dec(v_res_3506_);
v___x_3514_ = lean_box(0);
v_isShared_3515_ = v_isSharedCheck_3595_;
goto v_resetjp_3513_;
}
v_resetjp_3513_:
{
lean_object* v_array_3516_; lean_object* v_idx_3517_; lean_object* v___y_3519_; lean_object* v_pos_3520_; lean_object* v_res_3521_; lean_object* v___y_3528_; lean_object* v_idx_3529_; lean_object* v_pos_3530_; lean_object* v_err_3531_; lean_object* v_pos_3539_; lean_object* v_array_3540_; lean_object* v_idx_3541_; lean_object* v_res_3542_; lean_object* v_pos_3560_; lean_object* v_array_3561_; lean_object* v_idx_3562_; lean_object* v_err_3563_; lean_object* v___x_3567_; uint8_t v___x_3568_; 
v_array_3516_ = lean_ctor_get(v_pos_3507_, 0);
lean_inc_ref(v_array_3516_);
v_idx_3517_ = lean_ctor_get(v_pos_3507_, 1);
lean_inc(v_idx_3517_);
v___x_3567_ = lean_byte_array_size(v_array_3516_);
v___x_3568_ = lean_nat_dec_lt(v_idx_3517_, v___x_3567_);
if (v___x_3568_ == 0)
{
lean_object* v___x_3569_; 
v___x_3569_ = lean_box(0);
lean_inc(v_idx_3517_);
v_pos_3560_ = v_pos_3507_;
v_array_3561_ = v_array_3516_;
v_idx_3562_ = v_idx_3517_;
v_err_3563_ = v___x_3569_;
goto v___jp_3559_;
}
else
{
uint8_t v___x_3570_; uint8_t v_got_3571_; uint8_t v___x_3572_; 
v___x_3570_ = 63;
v_got_3571_ = lean_byte_array_fget(v_array_3516_, v_idx_3517_);
v___x_3572_ = lean_uint8_dec_eq(v_got_3571_, v___x_3570_);
if (v___x_3572_ == 0)
{
lean_object* v___x_3573_; 
v___x_3573_ = ((lean_object*)(l_Std_Http_URI_Parser_parseURI___closed__3));
lean_inc(v_idx_3517_);
v_pos_3560_ = v_pos_3507_;
v_array_3561_ = v_array_3516_;
v_idx_3562_ = v_idx_3517_;
v_err_3563_ = v___x_3573_;
goto v___jp_3559_;
}
else
{
lean_object* v___x_3575_; uint8_t v_isShared_3576_; uint8_t v_isSharedCheck_3592_; 
v_isSharedCheck_3592_ = !lean_is_exclusive(v_pos_3507_);
if (v_isSharedCheck_3592_ == 0)
{
lean_object* v_unused_3593_; lean_object* v_unused_3594_; 
v_unused_3593_ = lean_ctor_get(v_pos_3507_, 1);
lean_dec(v_unused_3593_);
v_unused_3594_ = lean_ctor_get(v_pos_3507_, 0);
lean_dec(v_unused_3594_);
v___x_3575_ = v_pos_3507_;
v_isShared_3576_ = v_isSharedCheck_3592_;
goto v_resetjp_3574_;
}
else
{
lean_dec(v_pos_3507_);
v___x_3575_ = lean_box(0);
v_isShared_3576_ = v_isSharedCheck_3592_;
goto v_resetjp_3574_;
}
v_resetjp_3574_:
{
lean_object* v___x_3577_; lean_object* v___x_3578_; lean_object* v___x_3580_; 
v___x_3577_ = lean_unsigned_to_nat(1u);
v___x_3578_ = lean_nat_add(v_idx_3517_, v___x_3577_);
if (v_isShared_3576_ == 0)
{
lean_ctor_set(v___x_3575_, 1, v___x_3578_);
v___x_3580_ = v___x_3575_;
goto v_reusejp_3579_;
}
else
{
lean_object* v_reuseFailAlloc_3591_; 
v_reuseFailAlloc_3591_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3591_, 0, v_array_3516_);
lean_ctor_set(v_reuseFailAlloc_3591_, 1, v___x_3578_);
v___x_3580_ = v_reuseFailAlloc_3591_;
goto v_reusejp_3579_;
}
v_reusejp_3579_:
{
lean_object* v___x_3581_; 
lean_inc_ref(v_config_3502_);
v___x_3581_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery(v_config_3502_, v___x_3580_);
if (lean_obj_tag(v___x_3581_) == 0)
{
lean_object* v_pos_3582_; lean_object* v_res_3583_; lean_object* v_array_3584_; lean_object* v_idx_3585_; lean_object* v___x_3586_; 
lean_dec(v_idx_3517_);
v_pos_3582_ = lean_ctor_get(v___x_3581_, 0);
lean_inc(v_pos_3582_);
v_res_3583_ = lean_ctor_get(v___x_3581_, 1);
lean_inc(v_res_3583_);
lean_dec_ref_known(v___x_3581_, 2);
v_array_3584_ = lean_ctor_get(v_pos_3582_, 0);
lean_inc_ref(v_array_3584_);
v_idx_3585_ = lean_ctor_get(v_pos_3582_, 1);
lean_inc(v_idx_3585_);
v___x_3586_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3586_, 0, v_res_3583_);
v_pos_3539_ = v_pos_3582_;
v_array_3540_ = v_array_3584_;
v_idx_3541_ = v_idx_3585_;
v_res_3542_ = v___x_3586_;
goto v___jp_3538_;
}
else
{
lean_object* v_pos_3587_; lean_object* v_err_3588_; lean_object* v_array_3589_; lean_object* v_idx_3590_; 
v_pos_3587_ = lean_ctor_get(v___x_3581_, 0);
lean_inc(v_pos_3587_);
v_err_3588_ = lean_ctor_get(v___x_3581_, 1);
lean_inc(v_err_3588_);
lean_dec_ref_known(v___x_3581_, 2);
v_array_3589_ = lean_ctor_get(v_pos_3587_, 0);
lean_inc_ref(v_array_3589_);
v_idx_3590_ = lean_ctor_get(v_pos_3587_, 1);
lean_inc(v_idx_3590_);
v_pos_3560_ = v_pos_3587_;
v_array_3561_ = v_array_3589_;
v_idx_3562_ = v_idx_3590_;
v_err_3563_ = v_err_3588_;
goto v___jp_3559_;
}
}
}
}
}
v___jp_3518_:
{
lean_object* v___x_3522_; lean_object* v___x_3523_; lean_object* v___x_3525_; 
v___x_3522_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3522_, 0, v_scheme_3503_);
lean_ctor_set(v___x_3522_, 1, v_fst_3511_);
lean_ctor_set(v___x_3522_, 2, v_snd_3512_);
lean_ctor_set(v___x_3522_, 3, v___y_3519_);
lean_ctor_set(v___x_3522_, 4, v_res_3521_);
v___x_3523_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3523_, 0, v___x_3522_);
if (v_isShared_3510_ == 0)
{
lean_ctor_set(v___x_3509_, 1, v___x_3523_);
lean_ctor_set(v___x_3509_, 0, v_pos_3520_);
v___x_3525_ = v___x_3509_;
goto v_reusejp_3524_;
}
else
{
lean_object* v_reuseFailAlloc_3526_; 
v_reuseFailAlloc_3526_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3526_, 0, v_pos_3520_);
lean_ctor_set(v_reuseFailAlloc_3526_, 1, v___x_3523_);
v___x_3525_ = v_reuseFailAlloc_3526_;
goto v_reusejp_3524_;
}
v_reusejp_3524_:
{
return v___x_3525_;
}
}
v___jp_3527_:
{
lean_object* v_idx_3532_; uint8_t v___x_3533_; 
v_idx_3532_ = lean_ctor_get(v_pos_3530_, 1);
v___x_3533_ = lean_nat_dec_eq(v_idx_3529_, v_idx_3532_);
lean_dec(v_idx_3529_);
if (v___x_3533_ == 0)
{
lean_object* v___x_3535_; 
lean_dec(v___y_3528_);
lean_dec(v_snd_3512_);
lean_dec(v_fst_3511_);
lean_del_object(v___x_3509_);
lean_dec_ref(v_scheme_3503_);
if (v_isShared_3515_ == 0)
{
lean_ctor_set_tag(v___x_3514_, 1);
lean_ctor_set(v___x_3514_, 1, v_err_3531_);
lean_ctor_set(v___x_3514_, 0, v_pos_3530_);
v___x_3535_ = v___x_3514_;
goto v_reusejp_3534_;
}
else
{
lean_object* v_reuseFailAlloc_3536_; 
v_reuseFailAlloc_3536_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3536_, 0, v_pos_3530_);
lean_ctor_set(v_reuseFailAlloc_3536_, 1, v_err_3531_);
v___x_3535_ = v_reuseFailAlloc_3536_;
goto v_reusejp_3534_;
}
v_reusejp_3534_:
{
return v___x_3535_;
}
}
else
{
lean_object* v___x_3537_; 
lean_dec(v_err_3531_);
lean_del_object(v___x_3514_);
v___x_3537_ = lean_box(0);
v___y_3519_ = v___y_3528_;
v_pos_3520_ = v_pos_3530_;
v_res_3521_ = v___x_3537_;
goto v___jp_3518_;
}
}
v___jp_3538_:
{
lean_object* v___x_3543_; uint8_t v___x_3544_; 
v___x_3543_ = lean_byte_array_size(v_array_3540_);
v___x_3544_ = lean_nat_dec_lt(v_idx_3541_, v___x_3543_);
if (v___x_3544_ == 0)
{
lean_object* v___x_3545_; 
lean_dec_ref(v_array_3540_);
lean_dec_ref(v_config_3502_);
v___x_3545_ = lean_box(0);
v___y_3528_ = v_res_3542_;
v_idx_3529_ = v_idx_3541_;
v_pos_3530_ = v_pos_3539_;
v_err_3531_ = v___x_3545_;
goto v___jp_3527_;
}
else
{
uint8_t v___x_3546_; uint8_t v_got_3547_; uint8_t v___x_3548_; 
v___x_3546_ = 35;
v_got_3547_ = lean_byte_array_fget(v_array_3540_, v_idx_3541_);
v___x_3548_ = lean_uint8_dec_eq(v_got_3547_, v___x_3546_);
if (v___x_3548_ == 0)
{
lean_object* v___x_3549_; 
lean_dec_ref(v_array_3540_);
lean_dec_ref(v_config_3502_);
v___x_3549_ = ((lean_object*)(l_Std_Http_URI_Parser_parseURI___closed__1));
v___y_3528_ = v_res_3542_;
v_idx_3529_ = v_idx_3541_;
v_pos_3530_ = v_pos_3539_;
v_err_3531_ = v___x_3549_;
goto v___jp_3527_;
}
else
{
lean_object* v___x_3550_; lean_object* v___x_3551_; lean_object* v___x_3552_; lean_object* v___x_3553_; 
lean_dec_ref(v_pos_3539_);
v___x_3550_ = lean_unsigned_to_nat(1u);
v___x_3551_ = lean_nat_add(v_idx_3541_, v___x_3550_);
v___x_3552_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3552_, 0, v_array_3540_);
lean_ctor_set(v___x_3552_, 1, v___x_3551_);
v___x_3553_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment(v_config_3502_, v___x_3552_);
lean_dec_ref(v_config_3502_);
if (lean_obj_tag(v___x_3553_) == 0)
{
lean_object* v_pos_3554_; lean_object* v_res_3555_; lean_object* v___x_3556_; 
lean_dec(v_idx_3541_);
lean_del_object(v___x_3514_);
v_pos_3554_ = lean_ctor_get(v___x_3553_, 0);
lean_inc(v_pos_3554_);
v_res_3555_ = lean_ctor_get(v___x_3553_, 1);
lean_inc(v_res_3555_);
lean_dec_ref_known(v___x_3553_, 2);
v___x_3556_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3556_, 0, v_res_3555_);
v___y_3519_ = v_res_3542_;
v_pos_3520_ = v_pos_3554_;
v_res_3521_ = v___x_3556_;
goto v___jp_3518_;
}
else
{
lean_object* v_pos_3557_; lean_object* v_err_3558_; 
v_pos_3557_ = lean_ctor_get(v___x_3553_, 0);
lean_inc(v_pos_3557_);
v_err_3558_ = lean_ctor_get(v___x_3553_, 1);
lean_inc(v_err_3558_);
lean_dec_ref_known(v___x_3553_, 2);
v___y_3528_ = v_res_3542_;
v_idx_3529_ = v_idx_3541_;
v_pos_3530_ = v_pos_3557_;
v_err_3531_ = v_err_3558_;
goto v___jp_3527_;
}
}
}
}
v___jp_3559_:
{
uint8_t v___x_3564_; 
v___x_3564_ = lean_nat_dec_eq(v_idx_3517_, v_idx_3562_);
lean_dec(v_idx_3517_);
if (v___x_3564_ == 0)
{
lean_object* v___x_3565_; 
lean_dec(v_idx_3562_);
lean_dec_ref(v_array_3561_);
lean_del_object(v___x_3514_);
lean_dec(v_snd_3512_);
lean_dec(v_fst_3511_);
lean_del_object(v___x_3509_);
lean_dec_ref(v_scheme_3503_);
lean_dec_ref(v_config_3502_);
v___x_3565_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3565_, 0, v_pos_3560_);
lean_ctor_set(v___x_3565_, 1, v_err_3563_);
return v___x_3565_;
}
else
{
lean_object* v___x_3566_; 
lean_dec(v_err_3563_);
v___x_3566_ = lean_box(0);
v_pos_3539_ = v_pos_3560_;
v_array_3540_ = v_array_3561_;
v_idx_3541_ = v_idx_3562_;
v_res_3542_ = v___x_3566_;
goto v___jp_3538_;
}
}
}
}
}
else
{
lean_object* v_pos_3597_; lean_object* v_err_3598_; lean_object* v___x_3600_; uint8_t v_isShared_3601_; uint8_t v_isSharedCheck_3605_; 
lean_dec_ref(v_scheme_3503_);
lean_dec_ref(v_config_3502_);
v_pos_3597_ = lean_ctor_get(v___x_3505_, 0);
v_err_3598_ = lean_ctor_get(v___x_3505_, 1);
v_isSharedCheck_3605_ = !lean_is_exclusive(v___x_3505_);
if (v_isSharedCheck_3605_ == 0)
{
v___x_3600_ = v___x_3505_;
v_isShared_3601_ = v_isSharedCheck_3605_;
goto v_resetjp_3599_;
}
else
{
lean_inc(v_err_3598_);
lean_inc(v_pos_3597_);
lean_dec(v___x_3505_);
v___x_3600_ = lean_box(0);
v_isShared_3601_ = v_isSharedCheck_3605_;
goto v_resetjp_3599_;
}
v_resetjp_3599_:
{
lean_object* v___x_3603_; 
if (v_isShared_3601_ == 0)
{
v___x_3603_ = v___x_3600_;
goto v_reusejp_3602_;
}
else
{
lean_object* v_reuseFailAlloc_3604_; 
v_reuseFailAlloc_3604_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3604_, 0, v_pos_3597_);
lean_ctor_set(v_reuseFailAlloc_3604_, 1, v_err_3598_);
v___x_3603_ = v_reuseFailAlloc_3604_;
goto v_reusejp_3602_;
}
v_reusejp_3602_:
{
return v___x_3603_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withAuthority(lean_object* v_config_3609_, lean_object* v_a_3610_){
_start:
{
lean_object* v___x_3611_; 
lean_inc_ref(v_config_3609_);
v___x_3611_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthorityAfterSlashes(v_config_3609_, v_a_3610_);
if (lean_obj_tag(v___x_3611_) == 0)
{
lean_object* v_res_3612_; 
v_res_3612_ = lean_ctor_get(v___x_3611_, 1);
if (lean_obj_tag(v_res_3612_) == 1)
{
lean_object* v_pos_3613_; lean_object* v___x_3615_; uint8_t v_isShared_3616_; uint8_t v_isSharedCheck_3712_; 
lean_inc_ref(v_res_3612_);
v_pos_3613_ = lean_ctor_get(v___x_3611_, 0);
v_isSharedCheck_3712_ = !lean_is_exclusive(v___x_3611_);
if (v_isSharedCheck_3712_ == 0)
{
lean_object* v_unused_3713_; 
v_unused_3713_ = lean_ctor_get(v___x_3611_, 1);
lean_dec(v_unused_3713_);
v___x_3615_ = v___x_3611_;
v_isShared_3616_ = v_isSharedCheck_3712_;
goto v_resetjp_3614_;
}
else
{
lean_inc(v_pos_3613_);
lean_dec(v___x_3611_);
v___x_3615_ = lean_box(0);
v_isShared_3616_ = v_isSharedCheck_3712_;
goto v_resetjp_3614_;
}
v_resetjp_3614_:
{
uint8_t v___x_3617_; lean_object* v___x_3618_; 
v___x_3617_ = 1;
lean_inc_ref(v_config_3609_);
v___x_3618_ = l_Std_Http_URI_Parser_parsePath(v_config_3609_, v___x_3617_, v___x_3617_, v_pos_3613_);
if (lean_obj_tag(v___x_3618_) == 0)
{
lean_object* v_pos_3619_; lean_object* v_res_3620_; lean_object* v___x_3622_; uint8_t v_isShared_3623_; uint8_t v_isSharedCheck_3702_; 
v_pos_3619_ = lean_ctor_get(v___x_3618_, 0);
v_res_3620_ = lean_ctor_get(v___x_3618_, 1);
v_isSharedCheck_3702_ = !lean_is_exclusive(v___x_3618_);
if (v_isSharedCheck_3702_ == 0)
{
v___x_3622_ = v___x_3618_;
v_isShared_3623_ = v_isSharedCheck_3702_;
goto v_resetjp_3621_;
}
else
{
lean_inc(v_res_3620_);
lean_inc(v_pos_3619_);
lean_dec(v___x_3618_);
v___x_3622_ = lean_box(0);
v_isShared_3623_ = v_isSharedCheck_3702_;
goto v_resetjp_3621_;
}
v_resetjp_3621_:
{
lean_object* v_array_3624_; lean_object* v_idx_3625_; lean_object* v___y_3627_; lean_object* v_pos_3628_; lean_object* v_res_3629_; lean_object* v___y_3635_; lean_object* v_idx_3636_; lean_object* v_pos_3637_; lean_object* v_err_3638_; lean_object* v_pos_3646_; lean_object* v_array_3647_; lean_object* v_idx_3648_; lean_object* v_res_3649_; lean_object* v_pos_3667_; lean_object* v_array_3668_; lean_object* v_idx_3669_; lean_object* v_err_3670_; lean_object* v___x_3674_; uint8_t v___x_3675_; 
v_array_3624_ = lean_ctor_get(v_pos_3619_, 0);
lean_inc_ref(v_array_3624_);
v_idx_3625_ = lean_ctor_get(v_pos_3619_, 1);
lean_inc(v_idx_3625_);
v___x_3674_ = lean_byte_array_size(v_array_3624_);
v___x_3675_ = lean_nat_dec_lt(v_idx_3625_, v___x_3674_);
if (v___x_3675_ == 0)
{
lean_object* v___x_3676_; 
v___x_3676_ = lean_box(0);
lean_inc(v_idx_3625_);
v_pos_3667_ = v_pos_3619_;
v_array_3668_ = v_array_3624_;
v_idx_3669_ = v_idx_3625_;
v_err_3670_ = v___x_3676_;
goto v___jp_3666_;
}
else
{
uint8_t v___x_3677_; uint8_t v_got_3678_; uint8_t v___x_3679_; 
v___x_3677_ = 63;
v_got_3678_ = lean_byte_array_fget(v_array_3624_, v_idx_3625_);
v___x_3679_ = lean_uint8_dec_eq(v_got_3678_, v___x_3677_);
if (v___x_3679_ == 0)
{
lean_object* v___x_3680_; 
v___x_3680_ = ((lean_object*)(l_Std_Http_URI_Parser_parseURI___closed__3));
lean_inc(v_idx_3625_);
v_pos_3667_ = v_pos_3619_;
v_array_3668_ = v_array_3624_;
v_idx_3669_ = v_idx_3625_;
v_err_3670_ = v___x_3680_;
goto v___jp_3666_;
}
else
{
lean_object* v___x_3682_; uint8_t v_isShared_3683_; uint8_t v_isSharedCheck_3699_; 
v_isSharedCheck_3699_ = !lean_is_exclusive(v_pos_3619_);
if (v_isSharedCheck_3699_ == 0)
{
lean_object* v_unused_3700_; lean_object* v_unused_3701_; 
v_unused_3700_ = lean_ctor_get(v_pos_3619_, 1);
lean_dec(v_unused_3700_);
v_unused_3701_ = lean_ctor_get(v_pos_3619_, 0);
lean_dec(v_unused_3701_);
v___x_3682_ = v_pos_3619_;
v_isShared_3683_ = v_isSharedCheck_3699_;
goto v_resetjp_3681_;
}
else
{
lean_dec(v_pos_3619_);
v___x_3682_ = lean_box(0);
v_isShared_3683_ = v_isSharedCheck_3699_;
goto v_resetjp_3681_;
}
v_resetjp_3681_:
{
lean_object* v___x_3684_; lean_object* v___x_3685_; lean_object* v___x_3687_; 
v___x_3684_ = lean_unsigned_to_nat(1u);
v___x_3685_ = lean_nat_add(v_idx_3625_, v___x_3684_);
if (v_isShared_3683_ == 0)
{
lean_ctor_set(v___x_3682_, 1, v___x_3685_);
v___x_3687_ = v___x_3682_;
goto v_reusejp_3686_;
}
else
{
lean_object* v_reuseFailAlloc_3698_; 
v_reuseFailAlloc_3698_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3698_, 0, v_array_3624_);
lean_ctor_set(v_reuseFailAlloc_3698_, 1, v___x_3685_);
v___x_3687_ = v_reuseFailAlloc_3698_;
goto v_reusejp_3686_;
}
v_reusejp_3686_:
{
lean_object* v___x_3688_; 
lean_inc_ref(v_config_3609_);
v___x_3688_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery(v_config_3609_, v___x_3687_);
if (lean_obj_tag(v___x_3688_) == 0)
{
lean_object* v_pos_3689_; lean_object* v_res_3690_; lean_object* v_array_3691_; lean_object* v_idx_3692_; lean_object* v___x_3693_; 
lean_dec(v_idx_3625_);
v_pos_3689_ = lean_ctor_get(v___x_3688_, 0);
lean_inc(v_pos_3689_);
v_res_3690_ = lean_ctor_get(v___x_3688_, 1);
lean_inc(v_res_3690_);
lean_dec_ref_known(v___x_3688_, 2);
v_array_3691_ = lean_ctor_get(v_pos_3689_, 0);
lean_inc_ref(v_array_3691_);
v_idx_3692_ = lean_ctor_get(v_pos_3689_, 1);
lean_inc(v_idx_3692_);
v___x_3693_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3693_, 0, v_res_3690_);
v_pos_3646_ = v_pos_3689_;
v_array_3647_ = v_array_3691_;
v_idx_3648_ = v_idx_3692_;
v_res_3649_ = v___x_3693_;
goto v___jp_3645_;
}
else
{
lean_object* v_pos_3694_; lean_object* v_err_3695_; lean_object* v_array_3696_; lean_object* v_idx_3697_; 
v_pos_3694_ = lean_ctor_get(v___x_3688_, 0);
lean_inc(v_pos_3694_);
v_err_3695_ = lean_ctor_get(v___x_3688_, 1);
lean_inc(v_err_3695_);
lean_dec_ref_known(v___x_3688_, 2);
v_array_3696_ = lean_ctor_get(v_pos_3694_, 0);
lean_inc_ref(v_array_3696_);
v_idx_3697_ = lean_ctor_get(v_pos_3694_, 1);
lean_inc(v_idx_3697_);
v_pos_3667_ = v_pos_3694_;
v_array_3668_ = v_array_3696_;
v_idx_3669_ = v_idx_3697_;
v_err_3670_ = v_err_3695_;
goto v___jp_3666_;
}
}
}
}
}
v___jp_3626_:
{
lean_object* v___x_3630_; lean_object* v___x_3632_; 
v___x_3630_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3630_, 0, v_res_3612_);
lean_ctor_set(v___x_3630_, 1, v_res_3620_);
lean_ctor_set(v___x_3630_, 2, v___y_3627_);
lean_ctor_set(v___x_3630_, 3, v_res_3629_);
if (v_isShared_3623_ == 0)
{
lean_ctor_set(v___x_3622_, 1, v___x_3630_);
lean_ctor_set(v___x_3622_, 0, v_pos_3628_);
v___x_3632_ = v___x_3622_;
goto v_reusejp_3631_;
}
else
{
lean_object* v_reuseFailAlloc_3633_; 
v_reuseFailAlloc_3633_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3633_, 0, v_pos_3628_);
lean_ctor_set(v_reuseFailAlloc_3633_, 1, v___x_3630_);
v___x_3632_ = v_reuseFailAlloc_3633_;
goto v_reusejp_3631_;
}
v_reusejp_3631_:
{
return v___x_3632_;
}
}
v___jp_3634_:
{
lean_object* v_idx_3639_; uint8_t v___x_3640_; 
v_idx_3639_ = lean_ctor_get(v_pos_3637_, 1);
v___x_3640_ = lean_nat_dec_eq(v_idx_3636_, v_idx_3639_);
lean_dec(v_idx_3636_);
if (v___x_3640_ == 0)
{
lean_object* v___x_3642_; 
lean_dec(v___y_3635_);
lean_del_object(v___x_3622_);
lean_dec(v_res_3620_);
lean_dec_ref_known(v_res_3612_, 1);
if (v_isShared_3616_ == 0)
{
lean_ctor_set_tag(v___x_3615_, 1);
lean_ctor_set(v___x_3615_, 1, v_err_3638_);
lean_ctor_set(v___x_3615_, 0, v_pos_3637_);
v___x_3642_ = v___x_3615_;
goto v_reusejp_3641_;
}
else
{
lean_object* v_reuseFailAlloc_3643_; 
v_reuseFailAlloc_3643_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3643_, 0, v_pos_3637_);
lean_ctor_set(v_reuseFailAlloc_3643_, 1, v_err_3638_);
v___x_3642_ = v_reuseFailAlloc_3643_;
goto v_reusejp_3641_;
}
v_reusejp_3641_:
{
return v___x_3642_;
}
}
else
{
lean_object* v___x_3644_; 
lean_dec(v_err_3638_);
lean_del_object(v___x_3615_);
v___x_3644_ = lean_box(0);
v___y_3627_ = v___y_3635_;
v_pos_3628_ = v_pos_3637_;
v_res_3629_ = v___x_3644_;
goto v___jp_3626_;
}
}
v___jp_3645_:
{
lean_object* v___x_3650_; uint8_t v___x_3651_; 
v___x_3650_ = lean_byte_array_size(v_array_3647_);
v___x_3651_ = lean_nat_dec_lt(v_idx_3648_, v___x_3650_);
if (v___x_3651_ == 0)
{
lean_object* v___x_3652_; 
lean_dec_ref(v_array_3647_);
lean_dec_ref(v_config_3609_);
v___x_3652_ = lean_box(0);
v___y_3635_ = v_res_3649_;
v_idx_3636_ = v_idx_3648_;
v_pos_3637_ = v_pos_3646_;
v_err_3638_ = v___x_3652_;
goto v___jp_3634_;
}
else
{
uint8_t v___x_3653_; uint8_t v_got_3654_; uint8_t v___x_3655_; 
v___x_3653_ = 35;
v_got_3654_ = lean_byte_array_fget(v_array_3647_, v_idx_3648_);
v___x_3655_ = lean_uint8_dec_eq(v_got_3654_, v___x_3653_);
if (v___x_3655_ == 0)
{
lean_object* v___x_3656_; 
lean_dec_ref(v_array_3647_);
lean_dec_ref(v_config_3609_);
v___x_3656_ = ((lean_object*)(l_Std_Http_URI_Parser_parseURI___closed__1));
v___y_3635_ = v_res_3649_;
v_idx_3636_ = v_idx_3648_;
v_pos_3637_ = v_pos_3646_;
v_err_3638_ = v___x_3656_;
goto v___jp_3634_;
}
else
{
lean_object* v___x_3657_; lean_object* v___x_3658_; lean_object* v___x_3659_; lean_object* v___x_3660_; 
lean_dec_ref(v_pos_3646_);
v___x_3657_ = lean_unsigned_to_nat(1u);
v___x_3658_ = lean_nat_add(v_idx_3648_, v___x_3657_);
v___x_3659_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3659_, 0, v_array_3647_);
lean_ctor_set(v___x_3659_, 1, v___x_3658_);
v___x_3660_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment(v_config_3609_, v___x_3659_);
lean_dec_ref(v_config_3609_);
if (lean_obj_tag(v___x_3660_) == 0)
{
lean_object* v_pos_3661_; lean_object* v_res_3662_; lean_object* v___x_3663_; 
lean_dec(v_idx_3648_);
lean_del_object(v___x_3615_);
v_pos_3661_ = lean_ctor_get(v___x_3660_, 0);
lean_inc(v_pos_3661_);
v_res_3662_ = lean_ctor_get(v___x_3660_, 1);
lean_inc(v_res_3662_);
lean_dec_ref_known(v___x_3660_, 2);
v___x_3663_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3663_, 0, v_res_3662_);
v___y_3627_ = v_res_3649_;
v_pos_3628_ = v_pos_3661_;
v_res_3629_ = v___x_3663_;
goto v___jp_3626_;
}
else
{
lean_object* v_pos_3664_; lean_object* v_err_3665_; 
v_pos_3664_ = lean_ctor_get(v___x_3660_, 0);
lean_inc(v_pos_3664_);
v_err_3665_ = lean_ctor_get(v___x_3660_, 1);
lean_inc(v_err_3665_);
lean_dec_ref_known(v___x_3660_, 2);
v___y_3635_ = v_res_3649_;
v_idx_3636_ = v_idx_3648_;
v_pos_3637_ = v_pos_3664_;
v_err_3638_ = v_err_3665_;
goto v___jp_3634_;
}
}
}
}
v___jp_3666_:
{
uint8_t v___x_3671_; 
v___x_3671_ = lean_nat_dec_eq(v_idx_3625_, v_idx_3669_);
lean_dec(v_idx_3625_);
if (v___x_3671_ == 0)
{
lean_object* v___x_3672_; 
lean_dec(v_idx_3669_);
lean_dec_ref(v_array_3668_);
lean_del_object(v___x_3622_);
lean_dec(v_res_3620_);
lean_del_object(v___x_3615_);
lean_dec_ref_known(v_res_3612_, 1);
lean_dec_ref(v_config_3609_);
v___x_3672_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3672_, 0, v_pos_3667_);
lean_ctor_set(v___x_3672_, 1, v_err_3670_);
return v___x_3672_;
}
else
{
lean_object* v___x_3673_; 
lean_dec(v_err_3670_);
v___x_3673_ = lean_box(0);
v_pos_3646_ = v_pos_3667_;
v_array_3647_ = v_array_3668_;
v_idx_3648_ = v_idx_3669_;
v_res_3649_ = v___x_3673_;
goto v___jp_3645_;
}
}
}
}
else
{
lean_object* v_pos_3703_; lean_object* v_err_3704_; lean_object* v___x_3706_; uint8_t v_isShared_3707_; uint8_t v_isSharedCheck_3711_; 
lean_del_object(v___x_3615_);
lean_dec_ref_known(v_res_3612_, 1);
lean_dec_ref(v_config_3609_);
v_pos_3703_ = lean_ctor_get(v___x_3618_, 0);
v_err_3704_ = lean_ctor_get(v___x_3618_, 1);
v_isSharedCheck_3711_ = !lean_is_exclusive(v___x_3618_);
if (v_isSharedCheck_3711_ == 0)
{
v___x_3706_ = v___x_3618_;
v_isShared_3707_ = v_isSharedCheck_3711_;
goto v_resetjp_3705_;
}
else
{
lean_inc(v_err_3704_);
lean_inc(v_pos_3703_);
lean_dec(v___x_3618_);
v___x_3706_ = lean_box(0);
v_isShared_3707_ = v_isSharedCheck_3711_;
goto v_resetjp_3705_;
}
v_resetjp_3705_:
{
lean_object* v___x_3709_; 
if (v_isShared_3707_ == 0)
{
v___x_3709_ = v___x_3706_;
goto v_reusejp_3708_;
}
else
{
lean_object* v_reuseFailAlloc_3710_; 
v_reuseFailAlloc_3710_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3710_, 0, v_pos_3703_);
lean_ctor_set(v_reuseFailAlloc_3710_, 1, v_err_3704_);
v___x_3709_ = v_reuseFailAlloc_3710_;
goto v_reusejp_3708_;
}
v_reusejp_3708_:
{
return v___x_3709_;
}
}
}
}
}
else
{
lean_object* v_pos_3714_; lean_object* v___x_3716_; uint8_t v_isShared_3717_; uint8_t v_isSharedCheck_3722_; 
lean_dec_ref(v_config_3609_);
v_pos_3714_ = lean_ctor_get(v___x_3611_, 0);
v_isSharedCheck_3722_ = !lean_is_exclusive(v___x_3611_);
if (v_isSharedCheck_3722_ == 0)
{
lean_object* v_unused_3723_; 
v_unused_3723_ = lean_ctor_get(v___x_3611_, 1);
lean_dec(v_unused_3723_);
v___x_3716_ = v___x_3611_;
v_isShared_3717_ = v_isSharedCheck_3722_;
goto v_resetjp_3715_;
}
else
{
lean_inc(v_pos_3714_);
lean_dec(v___x_3611_);
v___x_3716_ = lean_box(0);
v_isShared_3717_ = v_isSharedCheck_3722_;
goto v_resetjp_3715_;
}
v_resetjp_3715_:
{
lean_object* v___x_3718_; lean_object* v___x_3720_; 
v___x_3718_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withAuthority___closed__1));
if (v_isShared_3717_ == 0)
{
lean_ctor_set_tag(v___x_3716_, 1);
lean_ctor_set(v___x_3716_, 1, v___x_3718_);
v___x_3720_ = v___x_3716_;
goto v_reusejp_3719_;
}
else
{
lean_object* v_reuseFailAlloc_3721_; 
v_reuseFailAlloc_3721_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3721_, 0, v_pos_3714_);
lean_ctor_set(v_reuseFailAlloc_3721_, 1, v___x_3718_);
v___x_3720_ = v_reuseFailAlloc_3721_;
goto v_reusejp_3719_;
}
v_reusejp_3719_:
{
return v___x_3720_;
}
}
}
}
else
{
lean_object* v_pos_3724_; lean_object* v_err_3725_; lean_object* v___x_3727_; uint8_t v_isShared_3728_; uint8_t v_isSharedCheck_3732_; 
lean_dec_ref(v_config_3609_);
v_pos_3724_ = lean_ctor_get(v___x_3611_, 0);
v_err_3725_ = lean_ctor_get(v___x_3611_, 1);
v_isSharedCheck_3732_ = !lean_is_exclusive(v___x_3611_);
if (v_isSharedCheck_3732_ == 0)
{
v___x_3727_ = v___x_3611_;
v_isShared_3728_ = v_isSharedCheck_3732_;
goto v_resetjp_3726_;
}
else
{
lean_inc(v_err_3725_);
lean_inc(v_pos_3724_);
lean_dec(v___x_3611_);
v___x_3727_ = lean_box(0);
v_isShared_3728_ = v_isSharedCheck_3732_;
goto v_resetjp_3726_;
}
v_resetjp_3726_:
{
lean_object* v___x_3730_; 
if (v_isShared_3728_ == 0)
{
v___x_3730_ = v___x_3727_;
goto v_reusejp_3729_;
}
else
{
lean_object* v_reuseFailAlloc_3731_; 
v_reuseFailAlloc_3731_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3731_, 0, v_pos_3724_);
lean_ctor_set(v_reuseFailAlloc_3731_, 1, v_err_3725_);
v___x_3730_ = v_reuseFailAlloc_3731_;
goto v_reusejp_3729_;
}
v_reusejp_3729_:
{
return v___x_3730_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath_spec__0___usize(lean_object* v_a_3733_, size_t v_i_3734_){
_start:
{
lean_object* v_i_3735_; size_t v___x_3736_; uint8_t v___x_3737_; 
v_i_3735_ = lean_usize_to_nat(v_i_3734_);
v___x_3736_ = lean_sarray_size(v_a_3733_);
v___x_3737_ = lean_usize_dec_lt(v_i_3734_, v___x_3736_);
if (v___x_3737_ == 0)
{
lean_object* v___x_3738_; 
lean_dec(v_i_3735_);
v___x_3738_ = lean_box(0);
return v___x_3738_;
}
else
{
uint8_t v___x_3739_; uint8_t v___x_3740_; uint8_t v___x_3741_; 
v___x_3739_ = lean_byte_array_uget(v_a_3733_, v_i_3734_);
v___x_3740_ = 58;
v___x_3741_ = lean_uint8_dec_eq(v___x_3739_, v___x_3740_);
if (v___x_3741_ == 0)
{
size_t v___x_3742_; size_t v___x_3743_; 
lean_dec(v_i_3735_);
v___x_3742_ = ((size_t)1ULL);
v___x_3743_ = lean_usize_add(v_i_3734_, v___x_3742_);
v_i_3734_ = v___x_3743_;
goto _start;
}
else
{
lean_object* v___x_3745_; 
v___x_3745_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3745_, 0, v_i_3735_);
return v___x_3745_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath_spec__0(lean_object* v_a_3746_, lean_object* v_i_3747_){
_start:
{
uint8_t v___x_3748_; 
v___x_3748_ = lean_is_scalar(v_i_3747_);
if (v___x_3748_ == 0)
{
lean_object* v___x_3749_; uint8_t v___x_3750_; 
v___x_3749_ = lean_byte_array_size(v_a_3746_);
v___x_3750_ = lean_nat_dec_lt(v_i_3747_, v___x_3749_);
if (v___x_3750_ == 0)
{
lean_object* v___x_3751_; 
lean_dec(v_i_3747_);
v___x_3751_ = lean_box(0);
return v___x_3751_;
}
else
{
uint8_t v___x_3752_; uint8_t v___x_3753_; uint8_t v___x_3754_; 
v___x_3752_ = lean_byte_array_fget(v_a_3746_, v_i_3747_);
v___x_3753_ = 58;
v___x_3754_ = lean_uint8_dec_eq(v___x_3752_, v___x_3753_);
if (v___x_3754_ == 0)
{
lean_object* v___x_3755_; lean_object* v___x_3756_; 
v___x_3755_ = lean_unsigned_to_nat(1u);
v___x_3756_ = lean_nat_add(v_i_3747_, v___x_3755_);
lean_dec(v_i_3747_);
v_i_3747_ = v___x_3756_;
goto _start;
}
else
{
lean_object* v___x_3758_; 
v___x_3758_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3758_, 0, v_i_3747_);
return v___x_3758_;
}
}
}
else
{
size_t v___x_3759_; lean_object* v___x_3760_; 
v___x_3759_ = lean_usize_of_nat(v_i_3747_);
lean_dec(v_i_3747_);
v___x_3760_ = l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath_spec__0___usize(v_a_3746_, v___x_3759_);
return v___x_3760_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath_spec__0___usize___boxed(lean_object* v_a_3761_, lean_object* v_i_3762_){
_start:
{
size_t v_i_boxed_3763_; lean_object* v_res_3764_; 
v_i_boxed_3763_ = lean_unbox_usize(v_i_3762_);
lean_dec(v_i_3762_);
v_res_3764_ = l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath_spec__0___usize(v_a_3761_, v_i_boxed_3763_);
lean_dec_ref(v_a_3761_);
return v_res_3764_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath_spec__0___boxed(lean_object* v_a_3765_, lean_object* v_i_3766_){
_start:
{
lean_object* v_res_3767_; 
v_res_3767_ = l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath_spec__0(v_a_3765_, v_i_3766_);
lean_dec_ref(v_a_3765_);
return v_res_3767_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath(lean_object* v_config_3771_, lean_object* v_a_3772_){
_start:
{
uint8_t v___x_3773_; uint8_t v___x_3774_; lean_object* v___x_3775_; 
v___x_3773_ = 0;
v___x_3774_ = 1;
lean_inc_ref(v_config_3771_);
v___x_3775_ = l_Std_Http_URI_Parser_parsePath(v_config_3771_, v___x_3773_, v___x_3774_, v_a_3772_);
if (lean_obj_tag(v___x_3775_) == 0)
{
lean_object* v_res_3776_; lean_object* v_pos_3777_; lean_object* v___x_3779_; uint8_t v_isShared_3780_; uint8_t v_isSharedCheck_3866_; 
v_res_3776_ = lean_ctor_get(v___x_3775_, 1);
v_pos_3777_ = lean_ctor_get(v___x_3775_, 0);
v_isSharedCheck_3866_ = !lean_is_exclusive(v___x_3775_);
if (v_isSharedCheck_3866_ == 0)
{
v___x_3779_ = v___x_3775_;
v_isShared_3780_ = v_isSharedCheck_3866_;
goto v_resetjp_3778_;
}
else
{
lean_inc(v_res_3776_);
lean_inc(v_pos_3777_);
lean_dec(v___x_3775_);
v___x_3779_ = lean_box(0);
v_isShared_3780_ = v_isSharedCheck_3866_;
goto v_resetjp_3778_;
}
v_resetjp_3778_:
{
lean_object* v_segments_3781_; uint8_t v_absolute_3782_; lean_object* v___y_3784_; lean_object* v_pos_3785_; lean_object* v_res_3786_; lean_object* v___y_3793_; lean_object* v_idx_3794_; lean_object* v_pos_3795_; lean_object* v_err_3796_; lean_object* v_pos_3802_; lean_object* v_array_3803_; lean_object* v_idx_3804_; lean_object* v_res_3805_; lean_object* v_pos_3823_; lean_object* v_err_3824_; 
v_segments_3781_ = lean_ctor_get(v_res_3776_, 0);
v_absolute_3782_ = lean_ctor_get_uint8(v_res_3776_, sizeof(void*)*1);
if (v_absolute_3782_ == 0)
{
lean_object* v___x_3859_; lean_object* v___x_3860_; uint8_t v___x_3861_; 
v___x_3859_ = lean_unsigned_to_nat(0u);
v___x_3860_ = lean_array_get_size(v_segments_3781_);
v___x_3861_ = lean_nat_dec_lt(v___x_3859_, v___x_3860_);
if (v___x_3861_ == 0)
{
goto v___jp_3838_;
}
else
{
lean_object* v___x_3862_; lean_object* v___x_3863_; 
v___x_3862_ = lean_array_fget_borrowed(v_segments_3781_, v___x_3859_);
v___x_3863_ = l_ByteArray_findIdx_x3f_loop___at___00__private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath_spec__0(v___x_3862_, v___x_3859_);
if (lean_obj_tag(v___x_3863_) == 0)
{
goto v___jp_3838_;
}
else
{
lean_object* v___x_3864_; lean_object* v___x_3865_; 
lean_dec_ref_known(v___x_3863_, 1);
lean_del_object(v___x_3779_);
lean_dec(v_res_3776_);
lean_dec_ref(v_config_3771_);
v___x_3864_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath___closed__1));
v___x_3865_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3865_, 0, v_pos_3777_);
lean_ctor_set(v___x_3865_, 1, v___x_3864_);
return v___x_3865_;
}
}
}
else
{
goto v___jp_3838_;
}
v___jp_3783_:
{
lean_object* v___x_3787_; lean_object* v___x_3788_; lean_object* v___x_3790_; 
v___x_3787_ = lean_box(0);
v___x_3788_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3788_, 0, v___x_3787_);
lean_ctor_set(v___x_3788_, 1, v_res_3776_);
lean_ctor_set(v___x_3788_, 2, v___y_3784_);
lean_ctor_set(v___x_3788_, 3, v_res_3786_);
if (v_isShared_3780_ == 0)
{
lean_ctor_set(v___x_3779_, 1, v___x_3788_);
lean_ctor_set(v___x_3779_, 0, v_pos_3785_);
v___x_3790_ = v___x_3779_;
goto v_reusejp_3789_;
}
else
{
lean_object* v_reuseFailAlloc_3791_; 
v_reuseFailAlloc_3791_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3791_, 0, v_pos_3785_);
lean_ctor_set(v_reuseFailAlloc_3791_, 1, v___x_3788_);
v___x_3790_ = v_reuseFailAlloc_3791_;
goto v_reusejp_3789_;
}
v_reusejp_3789_:
{
return v___x_3790_;
}
}
v___jp_3792_:
{
lean_object* v_idx_3797_; uint8_t v___x_3798_; 
v_idx_3797_ = lean_ctor_get(v_pos_3795_, 1);
v___x_3798_ = lean_nat_dec_eq(v_idx_3794_, v_idx_3797_);
lean_dec(v_idx_3794_);
if (v___x_3798_ == 0)
{
lean_object* v___x_3799_; 
lean_dec(v___y_3793_);
lean_del_object(v___x_3779_);
lean_dec(v_res_3776_);
v___x_3799_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3799_, 0, v_pos_3795_);
lean_ctor_set(v___x_3799_, 1, v_err_3796_);
return v___x_3799_;
}
else
{
lean_object* v___x_3800_; 
lean_dec(v_err_3796_);
v___x_3800_ = lean_box(0);
v___y_3784_ = v___y_3793_;
v_pos_3785_ = v_pos_3795_;
v_res_3786_ = v___x_3800_;
goto v___jp_3783_;
}
}
v___jp_3801_:
{
lean_object* v___x_3806_; uint8_t v___x_3807_; 
v___x_3806_ = lean_byte_array_size(v_array_3803_);
v___x_3807_ = lean_nat_dec_lt(v_idx_3804_, v___x_3806_);
if (v___x_3807_ == 0)
{
lean_object* v___x_3808_; 
lean_dec_ref(v_array_3803_);
lean_dec_ref(v_config_3771_);
v___x_3808_ = lean_box(0);
v___y_3793_ = v_res_3805_;
v_idx_3794_ = v_idx_3804_;
v_pos_3795_ = v_pos_3802_;
v_err_3796_ = v___x_3808_;
goto v___jp_3792_;
}
else
{
uint8_t v___x_3809_; uint8_t v_got_3810_; uint8_t v___x_3811_; 
v___x_3809_ = 35;
v_got_3810_ = lean_byte_array_fget(v_array_3803_, v_idx_3804_);
v___x_3811_ = lean_uint8_dec_eq(v_got_3810_, v___x_3809_);
if (v___x_3811_ == 0)
{
lean_object* v___x_3812_; 
lean_dec_ref(v_array_3803_);
lean_dec_ref(v_config_3771_);
v___x_3812_ = ((lean_object*)(l_Std_Http_URI_Parser_parseURI___closed__1));
v___y_3793_ = v_res_3805_;
v_idx_3794_ = v_idx_3804_;
v_pos_3795_ = v_pos_3802_;
v_err_3796_ = v___x_3812_;
goto v___jp_3792_;
}
else
{
lean_object* v___x_3813_; lean_object* v___x_3814_; lean_object* v___x_3815_; lean_object* v___x_3816_; 
lean_dec_ref(v_pos_3802_);
v___x_3813_ = lean_unsigned_to_nat(1u);
v___x_3814_ = lean_nat_add(v_idx_3804_, v___x_3813_);
v___x_3815_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3815_, 0, v_array_3803_);
lean_ctor_set(v___x_3815_, 1, v___x_3814_);
v___x_3816_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_fragment(v_config_3771_, v___x_3815_);
lean_dec_ref(v_config_3771_);
if (lean_obj_tag(v___x_3816_) == 0)
{
lean_object* v_pos_3817_; lean_object* v_res_3818_; lean_object* v___x_3819_; 
lean_dec(v_idx_3804_);
v_pos_3817_ = lean_ctor_get(v___x_3816_, 0);
lean_inc(v_pos_3817_);
v_res_3818_ = lean_ctor_get(v___x_3816_, 1);
lean_inc(v_res_3818_);
lean_dec_ref_known(v___x_3816_, 2);
v___x_3819_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3819_, 0, v_res_3818_);
v___y_3784_ = v_res_3805_;
v_pos_3785_ = v_pos_3817_;
v_res_3786_ = v___x_3819_;
goto v___jp_3783_;
}
else
{
lean_object* v_pos_3820_; lean_object* v_err_3821_; 
v_pos_3820_ = lean_ctor_get(v___x_3816_, 0);
lean_inc(v_pos_3820_);
v_err_3821_ = lean_ctor_get(v___x_3816_, 1);
lean_inc(v_err_3821_);
lean_dec_ref_known(v___x_3816_, 2);
v___y_3793_ = v_res_3805_;
v_idx_3794_ = v_idx_3804_;
v_pos_3795_ = v_pos_3820_;
v_err_3796_ = v_err_3821_;
goto v___jp_3792_;
}
}
}
}
v___jp_3822_:
{
lean_object* v_idx_3825_; lean_object* v___x_3827_; uint8_t v_isShared_3828_; uint8_t v_isSharedCheck_3836_; 
v_idx_3825_ = lean_ctor_get(v_pos_3777_, 1);
v_isSharedCheck_3836_ = !lean_is_exclusive(v_pos_3777_);
if (v_isSharedCheck_3836_ == 0)
{
lean_object* v_unused_3837_; 
v_unused_3837_ = lean_ctor_get(v_pos_3777_, 0);
lean_dec(v_unused_3837_);
v___x_3827_ = v_pos_3777_;
v_isShared_3828_ = v_isSharedCheck_3836_;
goto v_resetjp_3826_;
}
else
{
lean_inc(v_idx_3825_);
lean_dec(v_pos_3777_);
v___x_3827_ = lean_box(0);
v_isShared_3828_ = v_isSharedCheck_3836_;
goto v_resetjp_3826_;
}
v_resetjp_3826_:
{
lean_object* v_array_3829_; lean_object* v_idx_3830_; uint8_t v___x_3831_; 
v_array_3829_ = lean_ctor_get(v_pos_3823_, 0);
v_idx_3830_ = lean_ctor_get(v_pos_3823_, 1);
v___x_3831_ = lean_nat_dec_eq(v_idx_3825_, v_idx_3830_);
lean_dec(v_idx_3825_);
if (v___x_3831_ == 0)
{
lean_object* v___x_3833_; 
lean_del_object(v___x_3779_);
lean_dec(v_res_3776_);
lean_dec_ref(v_config_3771_);
if (v_isShared_3828_ == 0)
{
lean_ctor_set_tag(v___x_3827_, 1);
lean_ctor_set(v___x_3827_, 1, v_err_3824_);
lean_ctor_set(v___x_3827_, 0, v_pos_3823_);
v___x_3833_ = v___x_3827_;
goto v_reusejp_3832_;
}
else
{
lean_object* v_reuseFailAlloc_3834_; 
v_reuseFailAlloc_3834_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3834_, 0, v_pos_3823_);
lean_ctor_set(v_reuseFailAlloc_3834_, 1, v_err_3824_);
v___x_3833_ = v_reuseFailAlloc_3834_;
goto v_reusejp_3832_;
}
v_reusejp_3832_:
{
return v___x_3833_;
}
}
else
{
lean_object* v___x_3835_; 
lean_inc(v_idx_3830_);
lean_inc_ref(v_array_3829_);
lean_del_object(v___x_3827_);
lean_dec(v_err_3824_);
v___x_3835_ = lean_box(0);
v_pos_3802_ = v_pos_3823_;
v_array_3803_ = v_array_3829_;
v_idx_3804_ = v_idx_3830_;
v_res_3805_ = v___x_3835_;
goto v___jp_3801_;
}
}
}
v___jp_3838_:
{
lean_object* v_array_3839_; lean_object* v_idx_3840_; lean_object* v___x_3841_; uint8_t v___x_3842_; 
v_array_3839_ = lean_ctor_get(v_pos_3777_, 0);
v_idx_3840_ = lean_ctor_get(v_pos_3777_, 1);
v___x_3841_ = lean_byte_array_size(v_array_3839_);
v___x_3842_ = lean_nat_dec_lt(v_idx_3840_, v___x_3841_);
if (v___x_3842_ == 0)
{
lean_object* v___x_3843_; 
v___x_3843_ = lean_box(0);
lean_inc(v_pos_3777_);
v_pos_3823_ = v_pos_3777_;
v_err_3824_ = v___x_3843_;
goto v___jp_3822_;
}
else
{
uint8_t v___x_3844_; uint8_t v_got_3845_; uint8_t v___x_3846_; 
v___x_3844_ = 63;
v_got_3845_ = lean_byte_array_fget(v_array_3839_, v_idx_3840_);
v___x_3846_ = lean_uint8_dec_eq(v_got_3845_, v___x_3844_);
if (v___x_3846_ == 0)
{
lean_object* v___x_3847_; 
v___x_3847_ = ((lean_object*)(l_Std_Http_URI_Parser_parseURI___closed__3));
lean_inc(v_pos_3777_);
v_pos_3823_ = v_pos_3777_;
v_err_3824_ = v___x_3847_;
goto v___jp_3822_;
}
else
{
lean_object* v___x_3848_; lean_object* v___x_3849_; lean_object* v___x_3850_; lean_object* v___x_3851_; 
v___x_3848_ = lean_unsigned_to_nat(1u);
v___x_3849_ = lean_nat_add(v_idx_3840_, v___x_3848_);
lean_inc_ref(v_array_3839_);
v___x_3850_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3850_, 0, v_array_3839_);
lean_ctor_set(v___x_3850_, 1, v___x_3849_);
lean_inc_ref(v_config_3771_);
v___x_3851_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseQuery(v_config_3771_, v___x_3850_);
if (lean_obj_tag(v___x_3851_) == 0)
{
lean_object* v_pos_3852_; lean_object* v_res_3853_; lean_object* v_array_3854_; lean_object* v_idx_3855_; lean_object* v___x_3856_; 
lean_dec(v_pos_3777_);
v_pos_3852_ = lean_ctor_get(v___x_3851_, 0);
lean_inc(v_pos_3852_);
v_res_3853_ = lean_ctor_get(v___x_3851_, 1);
lean_inc(v_res_3853_);
lean_dec_ref_known(v___x_3851_, 2);
v_array_3854_ = lean_ctor_get(v_pos_3852_, 0);
lean_inc_ref(v_array_3854_);
v_idx_3855_ = lean_ctor_get(v_pos_3852_, 1);
lean_inc(v_idx_3855_);
v___x_3856_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3856_, 0, v_res_3853_);
v_pos_3802_ = v_pos_3852_;
v_array_3803_ = v_array_3854_;
v_idx_3804_ = v_idx_3855_;
v_res_3805_ = v___x_3856_;
goto v___jp_3801_;
}
else
{
lean_object* v_pos_3857_; lean_object* v_err_3858_; 
v_pos_3857_ = lean_ctor_get(v___x_3851_, 0);
lean_inc(v_pos_3857_);
v_err_3858_ = lean_ctor_get(v___x_3851_, 1);
lean_inc(v_err_3858_);
lean_dec_ref_known(v___x_3851_, 2);
v_pos_3823_ = v_pos_3857_;
v_err_3824_ = v_err_3858_;
goto v___jp_3822_;
}
}
}
}
}
}
else
{
lean_object* v_pos_3867_; lean_object* v_err_3868_; lean_object* v___x_3870_; uint8_t v_isShared_3871_; uint8_t v_isSharedCheck_3875_; 
lean_dec_ref(v_config_3771_);
v_pos_3867_ = lean_ctor_get(v___x_3775_, 0);
v_err_3868_ = lean_ctor_get(v___x_3775_, 1);
v_isSharedCheck_3875_ = !lean_is_exclusive(v___x_3775_);
if (v_isSharedCheck_3875_ == 0)
{
v___x_3870_ = v___x_3775_;
v_isShared_3871_ = v_isSharedCheck_3875_;
goto v_resetjp_3869_;
}
else
{
lean_inc(v_err_3868_);
lean_inc(v_pos_3867_);
lean_dec(v___x_3775_);
v___x_3870_ = lean_box(0);
v_isShared_3871_ = v_isSharedCheck_3875_;
goto v_resetjp_3869_;
}
v_resetjp_3869_:
{
lean_object* v___x_3873_; 
if (v_isShared_3871_ == 0)
{
v___x_3873_ = v___x_3870_;
goto v_reusejp_3872_;
}
else
{
lean_object* v_reuseFailAlloc_3874_; 
v_reuseFailAlloc_3874_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3874_, 0, v_pos_3867_);
lean_ctor_set(v_reuseFailAlloc_3874_, 1, v_err_3868_);
v___x_3873_ = v_reuseFailAlloc_3874_;
goto v_reusejp_3872_;
}
v_reusejp_3872_:
{
return v___x_3873_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parseURIReference(lean_object* v_config_3876_, lean_object* v_a_3877_){
_start:
{
lean_object* v_err_3879_; lean_object* v___x_3926_; 
lean_inc_ref(v_a_3877_);
v___x_3926_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseScheme(v_config_3876_, v_a_3877_);
if (lean_obj_tag(v___x_3926_) == 0)
{
lean_object* v_pos_3927_; lean_object* v_res_3928_; lean_object* v_array_3929_; lean_object* v_idx_3930_; lean_object* v___x_3932_; uint8_t v_isShared_3933_; uint8_t v_isSharedCheck_3947_; 
v_pos_3927_ = lean_ctor_get(v___x_3926_, 0);
lean_inc(v_pos_3927_);
v_res_3928_ = lean_ctor_get(v___x_3926_, 1);
lean_inc(v_res_3928_);
lean_dec_ref_known(v___x_3926_, 2);
v_array_3929_ = lean_ctor_get(v_pos_3927_, 0);
v_idx_3930_ = lean_ctor_get(v_pos_3927_, 1);
v_isSharedCheck_3947_ = !lean_is_exclusive(v_pos_3927_);
if (v_isSharedCheck_3947_ == 0)
{
v___x_3932_ = v_pos_3927_;
v_isShared_3933_ = v_isSharedCheck_3947_;
goto v_resetjp_3931_;
}
else
{
lean_inc(v_idx_3930_);
lean_inc(v_array_3929_);
lean_dec(v_pos_3927_);
v___x_3932_ = lean_box(0);
v_isShared_3933_ = v_isSharedCheck_3947_;
goto v_resetjp_3931_;
}
v_resetjp_3931_:
{
lean_object* v___x_3934_; uint8_t v___x_3935_; 
v___x_3934_ = lean_byte_array_size(v_array_3929_);
v___x_3935_ = lean_nat_dec_lt(v_idx_3930_, v___x_3934_);
if (v___x_3935_ == 0)
{
lean_object* v___x_3936_; 
lean_del_object(v___x_3932_);
lean_dec(v_idx_3930_);
lean_dec_ref(v_array_3929_);
lean_dec(v_res_3928_);
v___x_3936_ = lean_box(0);
v_err_3879_ = v___x_3936_;
goto v___jp_3878_;
}
else
{
uint8_t v___x_3937_; uint8_t v_got_3938_; uint8_t v___x_3939_; 
v___x_3937_ = 58;
v_got_3938_ = lean_byte_array_fget(v_array_3929_, v_idx_3930_);
v___x_3939_ = lean_uint8_dec_eq(v_got_3938_, v___x_3937_);
if (v___x_3939_ == 0)
{
lean_object* v___x_3940_; 
lean_del_object(v___x_3932_);
lean_dec(v_idx_3930_);
lean_dec_ref(v_array_3929_);
lean_dec(v_res_3928_);
v___x_3940_ = ((lean_object*)(l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseAuthority___closed__3));
v_err_3879_ = v___x_3940_;
goto v___jp_3878_;
}
else
{
lean_object* v___x_3941_; lean_object* v___x_3942_; lean_object* v___x_3944_; 
lean_dec_ref(v_a_3877_);
v___x_3941_ = lean_unsigned_to_nat(1u);
v___x_3942_ = lean_nat_add(v_idx_3930_, v___x_3941_);
lean_dec(v_idx_3930_);
if (v_isShared_3933_ == 0)
{
lean_ctor_set(v___x_3932_, 1, v___x_3942_);
v___x_3944_ = v___x_3932_;
goto v_reusejp_3943_;
}
else
{
lean_object* v_reuseFailAlloc_3946_; 
v_reuseFailAlloc_3946_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3946_, 0, v_array_3929_);
lean_ctor_set(v_reuseFailAlloc_3946_, 1, v___x_3942_);
v___x_3944_ = v_reuseFailAlloc_3946_;
goto v_reusejp_3943_;
}
v_reusejp_3943_:
{
lean_object* v___x_3945_; 
v___x_3945_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_uri(v_config_3876_, v_res_3928_, v___x_3944_);
return v___x_3945_;
}
}
}
}
}
else
{
lean_object* v_err_3948_; 
v_err_3948_ = lean_ctor_get(v___x_3926_, 1);
lean_inc(v_err_3948_);
lean_dec_ref_known(v___x_3926_, 2);
v_err_3879_ = v_err_3948_;
goto v___jp_3878_;
}
v___jp_3878_:
{
lean_object* v_idx_3880_; uint8_t v___x_3881_; 
v_idx_3880_ = lean_ctor_get(v_a_3877_, 1);
v___x_3881_ = lean_nat_dec_eq(v_idx_3880_, v_idx_3880_);
if (v___x_3881_ == 0)
{
lean_object* v___x_3882_; 
lean_dec_ref(v_config_3876_);
v___x_3882_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3882_, 0, v_a_3877_);
lean_ctor_set(v___x_3882_, 1, v_err_3879_);
return v___x_3882_;
}
else
{
lean_object* v_utf8_3883_; lean_object* v___x_3884_; 
lean_dec(v_err_3879_);
v_utf8_3883_ = lean_obj_once(&l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__1, &l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__1_once, _init_l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHierPart___closed__1);
lean_inc_ref(v_a_3877_);
v___x_3884_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v_utf8_3883_, v_a_3877_);
if (lean_obj_tag(v___x_3884_) == 0)
{
lean_object* v_pos_3885_; lean_object* v___x_3886_; 
lean_dec_ref(v_a_3877_);
v_pos_3885_ = lean_ctor_get(v___x_3884_, 0);
lean_inc(v_pos_3885_);
lean_dec_ref_known(v___x_3884_, 2);
v___x_3886_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withAuthority(v_config_3876_, v_pos_3885_);
if (lean_obj_tag(v___x_3886_) == 0)
{
lean_object* v_pos_3887_; lean_object* v_res_3888_; lean_object* v___x_3890_; uint8_t v_isShared_3891_; uint8_t v_isSharedCheck_3896_; 
v_pos_3887_ = lean_ctor_get(v___x_3886_, 0);
v_res_3888_ = lean_ctor_get(v___x_3886_, 1);
v_isSharedCheck_3896_ = !lean_is_exclusive(v___x_3886_);
if (v_isSharedCheck_3896_ == 0)
{
v___x_3890_ = v___x_3886_;
v_isShared_3891_ = v_isSharedCheck_3896_;
goto v_resetjp_3889_;
}
else
{
lean_inc(v_res_3888_);
lean_inc(v_pos_3887_);
lean_dec(v___x_3886_);
v___x_3890_ = lean_box(0);
v_isShared_3891_ = v_isSharedCheck_3896_;
goto v_resetjp_3889_;
}
v_resetjp_3889_:
{
lean_object* v___x_3892_; lean_object* v___x_3894_; 
v___x_3892_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3892_, 0, v_res_3888_);
if (v_isShared_3891_ == 0)
{
lean_ctor_set(v___x_3890_, 1, v___x_3892_);
v___x_3894_ = v___x_3890_;
goto v_reusejp_3893_;
}
else
{
lean_object* v_reuseFailAlloc_3895_; 
v_reuseFailAlloc_3895_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3895_, 0, v_pos_3887_);
lean_ctor_set(v_reuseFailAlloc_3895_, 1, v___x_3892_);
v___x_3894_ = v_reuseFailAlloc_3895_;
goto v_reusejp_3893_;
}
v_reusejp_3893_:
{
return v___x_3894_;
}
}
}
else
{
lean_object* v_pos_3897_; lean_object* v_err_3898_; lean_object* v___x_3900_; uint8_t v_isShared_3901_; uint8_t v_isSharedCheck_3905_; 
v_pos_3897_ = lean_ctor_get(v___x_3886_, 0);
v_err_3898_ = lean_ctor_get(v___x_3886_, 1);
v_isSharedCheck_3905_ = !lean_is_exclusive(v___x_3886_);
if (v_isSharedCheck_3905_ == 0)
{
v___x_3900_ = v___x_3886_;
v_isShared_3901_ = v_isSharedCheck_3905_;
goto v_resetjp_3899_;
}
else
{
lean_inc(v_err_3898_);
lean_inc(v_pos_3897_);
lean_dec(v___x_3886_);
v___x_3900_ = lean_box(0);
v_isShared_3901_ = v_isSharedCheck_3905_;
goto v_resetjp_3899_;
}
v_resetjp_3899_:
{
lean_object* v___x_3903_; 
if (v_isShared_3901_ == 0)
{
v___x_3903_ = v___x_3900_;
goto v_reusejp_3902_;
}
else
{
lean_object* v_reuseFailAlloc_3904_; 
v_reuseFailAlloc_3904_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3904_, 0, v_pos_3897_);
lean_ctor_set(v_reuseFailAlloc_3904_, 1, v_err_3898_);
v___x_3903_ = v_reuseFailAlloc_3904_;
goto v_reusejp_3902_;
}
v_reusejp_3902_:
{
return v___x_3903_;
}
}
}
}
else
{
lean_object* v___x_3906_; 
lean_dec_ref_known(v___x_3884_, 2);
v___x_3906_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseURIReference_withPath(v_config_3876_, v_a_3877_);
if (lean_obj_tag(v___x_3906_) == 0)
{
lean_object* v_pos_3907_; lean_object* v_res_3908_; lean_object* v___x_3910_; uint8_t v_isShared_3911_; uint8_t v_isSharedCheck_3916_; 
v_pos_3907_ = lean_ctor_get(v___x_3906_, 0);
v_res_3908_ = lean_ctor_get(v___x_3906_, 1);
v_isSharedCheck_3916_ = !lean_is_exclusive(v___x_3906_);
if (v_isSharedCheck_3916_ == 0)
{
v___x_3910_ = v___x_3906_;
v_isShared_3911_ = v_isSharedCheck_3916_;
goto v_resetjp_3909_;
}
else
{
lean_inc(v_res_3908_);
lean_inc(v_pos_3907_);
lean_dec(v___x_3906_);
v___x_3910_ = lean_box(0);
v_isShared_3911_ = v_isSharedCheck_3916_;
goto v_resetjp_3909_;
}
v_resetjp_3909_:
{
lean_object* v___x_3912_; lean_object* v___x_3914_; 
v___x_3912_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3912_, 0, v_res_3908_);
if (v_isShared_3911_ == 0)
{
lean_ctor_set(v___x_3910_, 1, v___x_3912_);
v___x_3914_ = v___x_3910_;
goto v_reusejp_3913_;
}
else
{
lean_object* v_reuseFailAlloc_3915_; 
v_reuseFailAlloc_3915_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3915_, 0, v_pos_3907_);
lean_ctor_set(v_reuseFailAlloc_3915_, 1, v___x_3912_);
v___x_3914_ = v_reuseFailAlloc_3915_;
goto v_reusejp_3913_;
}
v_reusejp_3913_:
{
return v___x_3914_;
}
}
}
else
{
lean_object* v_pos_3917_; lean_object* v_err_3918_; lean_object* v___x_3920_; uint8_t v_isShared_3921_; uint8_t v_isSharedCheck_3925_; 
v_pos_3917_ = lean_ctor_get(v___x_3906_, 0);
v_err_3918_ = lean_ctor_get(v___x_3906_, 1);
v_isSharedCheck_3925_ = !lean_is_exclusive(v___x_3906_);
if (v_isSharedCheck_3925_ == 0)
{
v___x_3920_ = v___x_3906_;
v_isShared_3921_ = v_isSharedCheck_3925_;
goto v_resetjp_3919_;
}
else
{
lean_inc(v_err_3918_);
lean_inc(v_pos_3917_);
lean_dec(v___x_3906_);
v___x_3920_ = lean_box(0);
v_isShared_3921_ = v_isSharedCheck_3925_;
goto v_resetjp_3919_;
}
v_resetjp_3919_:
{
lean_object* v___x_3923_; 
if (v_isShared_3921_ == 0)
{
v___x_3923_ = v___x_3920_;
goto v_reusejp_3922_;
}
else
{
lean_object* v_reuseFailAlloc_3924_; 
v_reuseFailAlloc_3924_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3924_, 0, v_pos_3917_);
lean_ctor_set(v_reuseFailAlloc_3924_, 1, v_err_3918_);
v___x_3923_ = v_reuseFailAlloc_3924_;
goto v_reusejp_3922_;
}
v_reusejp_3922_:
{
return v___x_3923_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Parser_parseHostHeader(lean_object* v_config_3955_, lean_object* v_a_3956_){
_start:
{
lean_object* v___x_3957_; 
v___x_3957_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parseHost(v_config_3955_, v_a_3956_);
if (lean_obj_tag(v___x_3957_) == 0)
{
lean_object* v_pos_3958_; lean_object* v_res_3959_; lean_object* v___x_3961_; uint8_t v_isShared_3962_; uint8_t v_isSharedCheck_4068_; 
v_pos_3958_ = lean_ctor_get(v___x_3957_, 0);
v_res_3959_ = lean_ctor_get(v___x_3957_, 1);
v_isSharedCheck_4068_ = !lean_is_exclusive(v___x_3957_);
if (v_isSharedCheck_4068_ == 0)
{
v___x_3961_ = v___x_3957_;
v_isShared_3962_ = v_isSharedCheck_4068_;
goto v_resetjp_3960_;
}
else
{
lean_inc(v_res_3959_);
lean_inc(v_pos_3958_);
lean_dec(v___x_3957_);
v___x_3961_ = lean_box(0);
v_isShared_3962_ = v_isSharedCheck_4068_;
goto v_resetjp_3960_;
}
v_resetjp_3960_:
{
lean_object* v_array_3963_; lean_object* v_idx_3964_; lean_object* v_port_3966_; lean_object* v___y_3967_; lean_object* v_pos_3981_; lean_object* v___x_3983_; lean_object* v___x_3984_; lean_object* v___x_3985_; uint8_t v___x_3986_; 
v_array_3963_ = lean_ctor_get(v_pos_3958_, 0);
v_idx_3964_ = lean_ctor_get(v_pos_3958_, 1);
v___x_3983_ = lean_unsigned_to_nat(1u);
v___x_3984_ = lean_nat_add(v_idx_3964_, v___x_3983_);
v___x_3985_ = lean_byte_array_size(v_array_3963_);
v___x_3986_ = lean_nat_dec_lt(v___x_3984_, v___x_3985_);
if (v___x_3986_ == 0)
{
uint8_t v___x_3987_; 
v___x_3987_ = lean_nat_dec_lt(v_idx_3964_, v___x_3985_);
if (v___x_3987_ == 0)
{
lean_dec(v___x_3984_);
v_pos_3981_ = v_pos_3958_;
goto v___jp_3980_;
}
else
{
uint8_t v___x_3988_; uint8_t v___x_3989_; uint8_t v___x_3990_; 
v___x_3988_ = lean_byte_array_fget(v_array_3963_, v_idx_3964_);
v___x_3989_ = 58;
v___x_3990_ = lean_uint8_dec_eq(v___x_3988_, v___x_3989_);
if (v___x_3990_ == 0)
{
lean_dec(v___x_3984_);
v_pos_3981_ = v_pos_3958_;
goto v___jp_3980_;
}
else
{
lean_object* v___x_3992_; uint8_t v_isShared_3993_; uint8_t v_isSharedCheck_4025_; 
lean_inc_ref(v_array_3963_);
v_isSharedCheck_4025_ = !lean_is_exclusive(v_pos_3958_);
if (v_isSharedCheck_4025_ == 0)
{
lean_object* v_unused_4026_; lean_object* v_unused_4027_; 
v_unused_4026_ = lean_ctor_get(v_pos_3958_, 1);
lean_dec(v_unused_4026_);
v_unused_4027_ = lean_ctor_get(v_pos_3958_, 0);
lean_dec(v_unused_4027_);
v___x_3992_ = v_pos_3958_;
v_isShared_3993_ = v_isSharedCheck_4025_;
goto v_resetjp_3991_;
}
else
{
lean_dec(v_pos_3958_);
v___x_3992_ = lean_box(0);
v_isShared_3993_ = v_isSharedCheck_4025_;
goto v_resetjp_3991_;
}
v_resetjp_3991_:
{
lean_object* v_pos_3995_; lean_object* v_array_3996_; lean_object* v_idx_3997_; lean_object* v___x_4004_; 
lean_inc(v___x_3984_);
lean_inc_ref(v_array_3963_);
if (v_isShared_3993_ == 0)
{
lean_ctor_set(v___x_3992_, 1, v___x_3984_);
v___x_4004_ = v___x_3992_;
goto v_reusejp_4003_;
}
else
{
lean_object* v_reuseFailAlloc_4024_; 
v_reuseFailAlloc_4024_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4024_, 0, v_array_3963_);
lean_ctor_set(v_reuseFailAlloc_4024_, 1, v___x_3984_);
v___x_4004_ = v_reuseFailAlloc_4024_;
goto v_reusejp_4003_;
}
v___jp_3994_:
{
lean_object* v___x_3998_; uint8_t v___x_3999_; 
v___x_3998_ = lean_byte_array_size(v_array_3996_);
lean_dec_ref(v_array_3996_);
v___x_3999_ = lean_nat_dec_lt(v_idx_3997_, v___x_3998_);
lean_dec(v_idx_3997_);
if (v___x_3999_ == 0)
{
lean_object* v___x_4000_; 
v___x_4000_ = lean_box(1);
v_port_3966_ = v___x_4000_;
v___y_3967_ = v_pos_3995_;
goto v___jp_3965_;
}
else
{
lean_object* v___x_4001_; lean_object* v___x_4002_; 
lean_del_object(v___x_3961_);
lean_dec(v_res_3959_);
v___x_4001_ = ((lean_object*)(l_Std_Http_URI_Parser_parseHostHeader___closed__3));
v___x_4002_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4002_, 0, v_pos_3995_);
lean_ctor_set(v___x_4002_, 1, v___x_4001_);
return v___x_4002_;
}
}
v_reusejp_4003_:
{
if (v___x_3986_ == 0)
{
v_pos_3995_ = v___x_4004_;
v_array_3996_ = v_array_3963_;
v_idx_3997_ = v___x_3984_;
goto v___jp_3994_;
}
else
{
uint8_t v___x_4005_; uint8_t v___x_4006_; uint8_t v___x_4007_; 
v___x_4005_ = lean_byte_array_fget(v_array_3963_, v___x_3984_);
v___x_4006_ = 48;
v___x_4007_ = lean_uint8_dec_le(v___x_4006_, v___x_4005_);
if (v___x_4007_ == 0)
{
v_pos_3995_ = v___x_4004_;
v_array_3996_ = v_array_3963_;
v_idx_3997_ = v___x_3984_;
goto v___jp_3994_;
}
else
{
uint8_t v___x_4008_; uint8_t v___x_4009_; 
v___x_4008_ = 57;
v___x_4009_ = lean_uint8_dec_le(v___x_4005_, v___x_4008_);
if (v___x_4009_ == 0)
{
v_pos_3995_ = v___x_4004_;
v_array_3996_ = v_array_3963_;
v_idx_3997_ = v___x_3984_;
goto v___jp_3994_;
}
else
{
lean_object* v___x_4010_; 
lean_dec(v___x_3984_);
lean_dec_ref(v_array_3963_);
v___x_4010_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber(v___x_4004_);
if (lean_obj_tag(v___x_4010_) == 0)
{
lean_object* v_pos_4011_; lean_object* v_res_4012_; lean_object* v___x_4013_; uint16_t v___x_4014_; 
v_pos_4011_ = lean_ctor_get(v___x_4010_, 0);
lean_inc(v_pos_4011_);
v_res_4012_ = lean_ctor_get(v___x_4010_, 1);
lean_inc(v_res_4012_);
lean_dec_ref_known(v___x_4010_, 2);
v___x_4013_ = lean_alloc_ctor(2, 0, 2);
v___x_4014_ = lean_unbox(v_res_4012_);
lean_dec(v_res_4012_);
lean_ctor_set_uint16(v___x_4013_, 0, v___x_4014_);
v_port_3966_ = v___x_4013_;
v___y_3967_ = v_pos_4011_;
goto v___jp_3965_;
}
else
{
lean_object* v_pos_4015_; lean_object* v_err_4016_; lean_object* v___x_4018_; uint8_t v_isShared_4019_; uint8_t v_isSharedCheck_4023_; 
lean_del_object(v___x_3961_);
lean_dec(v_res_3959_);
v_pos_4015_ = lean_ctor_get(v___x_4010_, 0);
v_err_4016_ = lean_ctor_get(v___x_4010_, 1);
v_isSharedCheck_4023_ = !lean_is_exclusive(v___x_4010_);
if (v_isSharedCheck_4023_ == 0)
{
v___x_4018_ = v___x_4010_;
v_isShared_4019_ = v_isSharedCheck_4023_;
goto v_resetjp_4017_;
}
else
{
lean_inc(v_err_4016_);
lean_inc(v_pos_4015_);
lean_dec(v___x_4010_);
v___x_4018_ = lean_box(0);
v_isShared_4019_ = v_isSharedCheck_4023_;
goto v_resetjp_4017_;
}
v_resetjp_4017_:
{
lean_object* v___x_4021_; 
if (v_isShared_4019_ == 0)
{
v___x_4021_ = v___x_4018_;
goto v_reusejp_4020_;
}
else
{
lean_object* v_reuseFailAlloc_4022_; 
v_reuseFailAlloc_4022_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4022_, 0, v_pos_4015_);
lean_ctor_set(v_reuseFailAlloc_4022_, 1, v_err_4016_);
v___x_4021_ = v_reuseFailAlloc_4022_;
goto v_reusejp_4020_;
}
v_reusejp_4020_:
{
return v___x_4021_;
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
}
else
{
uint8_t v___x_4028_; uint8_t v___x_4029_; uint8_t v___x_4030_; 
v___x_4028_ = lean_byte_array_fget(v_array_3963_, v_idx_3964_);
v___x_4029_ = 58;
v___x_4030_ = lean_uint8_dec_eq(v___x_4028_, v___x_4029_);
if (v___x_4030_ == 0)
{
lean_dec(v___x_3984_);
v_pos_3981_ = v_pos_3958_;
goto v___jp_3980_;
}
else
{
lean_object* v___x_4032_; uint8_t v_isShared_4033_; uint8_t v_isSharedCheck_4065_; 
lean_inc_ref(v_array_3963_);
v_isSharedCheck_4065_ = !lean_is_exclusive(v_pos_3958_);
if (v_isSharedCheck_4065_ == 0)
{
lean_object* v_unused_4066_; lean_object* v_unused_4067_; 
v_unused_4066_ = lean_ctor_get(v_pos_3958_, 1);
lean_dec(v_unused_4066_);
v_unused_4067_ = lean_ctor_get(v_pos_3958_, 0);
lean_dec(v_unused_4067_);
v___x_4032_ = v_pos_3958_;
v_isShared_4033_ = v_isSharedCheck_4065_;
goto v_resetjp_4031_;
}
else
{
lean_dec(v_pos_3958_);
v___x_4032_ = lean_box(0);
v_isShared_4033_ = v_isSharedCheck_4065_;
goto v_resetjp_4031_;
}
v_resetjp_4031_:
{
lean_object* v_pos_4035_; lean_object* v_array_4036_; lean_object* v_idx_4037_; lean_object* v___x_4044_; 
lean_inc(v___x_3984_);
lean_inc_ref(v_array_3963_);
if (v_isShared_4033_ == 0)
{
lean_ctor_set(v___x_4032_, 1, v___x_3984_);
v___x_4044_ = v___x_4032_;
goto v_reusejp_4043_;
}
else
{
lean_object* v_reuseFailAlloc_4064_; 
v_reuseFailAlloc_4064_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4064_, 0, v_array_3963_);
lean_ctor_set(v_reuseFailAlloc_4064_, 1, v___x_3984_);
v___x_4044_ = v_reuseFailAlloc_4064_;
goto v_reusejp_4043_;
}
v___jp_4034_:
{
lean_object* v___x_4038_; uint8_t v___x_4039_; 
v___x_4038_ = lean_byte_array_size(v_array_4036_);
lean_dec_ref(v_array_4036_);
v___x_4039_ = lean_nat_dec_lt(v_idx_4037_, v___x_4038_);
lean_dec(v_idx_4037_);
if (v___x_4039_ == 0)
{
lean_object* v___x_4040_; 
v___x_4040_ = lean_box(1);
v_port_3966_ = v___x_4040_;
v___y_3967_ = v_pos_4035_;
goto v___jp_3965_;
}
else
{
lean_object* v___x_4041_; lean_object* v___x_4042_; 
lean_del_object(v___x_3961_);
lean_dec(v_res_3959_);
v___x_4041_ = ((lean_object*)(l_Std_Http_URI_Parser_parseHostHeader___closed__3));
v___x_4042_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4042_, 0, v_pos_4035_);
lean_ctor_set(v___x_4042_, 1, v___x_4041_);
return v___x_4042_;
}
}
v_reusejp_4043_:
{
uint8_t v___x_4045_; uint8_t v___x_4046_; uint8_t v___x_4047_; 
v___x_4045_ = lean_byte_array_fget(v_array_3963_, v___x_3984_);
v___x_4046_ = 48;
v___x_4047_ = lean_uint8_dec_le(v___x_4046_, v___x_4045_);
if (v___x_4047_ == 0)
{
v_pos_4035_ = v___x_4044_;
v_array_4036_ = v_array_3963_;
v_idx_4037_ = v___x_3984_;
goto v___jp_4034_;
}
else
{
uint8_t v___x_4048_; uint8_t v___x_4049_; 
v___x_4048_ = 57;
v___x_4049_ = lean_uint8_dec_le(v___x_4045_, v___x_4048_);
if (v___x_4049_ == 0)
{
v_pos_4035_ = v___x_4044_;
v_array_4036_ = v_array_3963_;
v_idx_4037_ = v___x_3984_;
goto v___jp_4034_;
}
else
{
lean_object* v___x_4050_; 
lean_dec(v___x_3984_);
lean_dec_ref(v_array_3963_);
v___x_4050_ = l___private_Std_Http_Data_URI_Parser_0__Std_Http_URI_Parser_parsePortNumber(v___x_4044_);
if (lean_obj_tag(v___x_4050_) == 0)
{
lean_object* v_pos_4051_; lean_object* v_res_4052_; lean_object* v___x_4053_; uint16_t v___x_4054_; 
v_pos_4051_ = lean_ctor_get(v___x_4050_, 0);
lean_inc(v_pos_4051_);
v_res_4052_ = lean_ctor_get(v___x_4050_, 1);
lean_inc(v_res_4052_);
lean_dec_ref_known(v___x_4050_, 2);
v___x_4053_ = lean_alloc_ctor(2, 0, 2);
v___x_4054_ = lean_unbox(v_res_4052_);
lean_dec(v_res_4052_);
lean_ctor_set_uint16(v___x_4053_, 0, v___x_4054_);
v_port_3966_ = v___x_4053_;
v___y_3967_ = v_pos_4051_;
goto v___jp_3965_;
}
else
{
lean_object* v_pos_4055_; lean_object* v_err_4056_; lean_object* v___x_4058_; uint8_t v_isShared_4059_; uint8_t v_isSharedCheck_4063_; 
lean_del_object(v___x_3961_);
lean_dec(v_res_3959_);
v_pos_4055_ = lean_ctor_get(v___x_4050_, 0);
v_err_4056_ = lean_ctor_get(v___x_4050_, 1);
v_isSharedCheck_4063_ = !lean_is_exclusive(v___x_4050_);
if (v_isSharedCheck_4063_ == 0)
{
v___x_4058_ = v___x_4050_;
v_isShared_4059_ = v_isSharedCheck_4063_;
goto v_resetjp_4057_;
}
else
{
lean_inc(v_err_4056_);
lean_inc(v_pos_4055_);
lean_dec(v___x_4050_);
v___x_4058_ = lean_box(0);
v_isShared_4059_ = v_isSharedCheck_4063_;
goto v_resetjp_4057_;
}
v_resetjp_4057_:
{
lean_object* v___x_4061_; 
if (v_isShared_4059_ == 0)
{
v___x_4061_ = v___x_4058_;
goto v_reusejp_4060_;
}
else
{
lean_object* v_reuseFailAlloc_4062_; 
v_reuseFailAlloc_4062_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4062_, 0, v_pos_4055_);
lean_ctor_set(v_reuseFailAlloc_4062_, 1, v_err_4056_);
v___x_4061_ = v_reuseFailAlloc_4062_;
goto v_reusejp_4060_;
}
v_reusejp_4060_:
{
return v___x_4061_;
}
}
}
}
}
}
}
}
}
v___jp_3965_:
{
lean_object* v_array_3968_; lean_object* v_idx_3969_; lean_object* v___x_3970_; uint8_t v___x_3971_; 
v_array_3968_ = lean_ctor_get(v___y_3967_, 0);
v_idx_3969_ = lean_ctor_get(v___y_3967_, 1);
v___x_3970_ = lean_byte_array_size(v_array_3968_);
v___x_3971_ = lean_nat_dec_lt(v_idx_3969_, v___x_3970_);
if (v___x_3971_ == 0)
{
lean_object* v___x_3972_; lean_object* v___x_3974_; 
v___x_3972_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3972_, 0, v_res_3959_);
lean_ctor_set(v___x_3972_, 1, v_port_3966_);
if (v_isShared_3962_ == 0)
{
lean_ctor_set(v___x_3961_, 1, v___x_3972_);
lean_ctor_set(v___x_3961_, 0, v___y_3967_);
v___x_3974_ = v___x_3961_;
goto v_reusejp_3973_;
}
else
{
lean_object* v_reuseFailAlloc_3975_; 
v_reuseFailAlloc_3975_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3975_, 0, v___y_3967_);
lean_ctor_set(v_reuseFailAlloc_3975_, 1, v___x_3972_);
v___x_3974_ = v_reuseFailAlloc_3975_;
goto v_reusejp_3973_;
}
v_reusejp_3973_:
{
return v___x_3974_;
}
}
else
{
lean_object* v___x_3976_; lean_object* v___x_3978_; 
lean_dec(v_port_3966_);
lean_dec(v_res_3959_);
v___x_3976_ = ((lean_object*)(l_Std_Http_URI_Parser_parseHostHeader___closed__1));
if (v_isShared_3962_ == 0)
{
lean_ctor_set_tag(v___x_3961_, 1);
lean_ctor_set(v___x_3961_, 1, v___x_3976_);
lean_ctor_set(v___x_3961_, 0, v___y_3967_);
v___x_3978_ = v___x_3961_;
goto v_reusejp_3977_;
}
else
{
lean_object* v_reuseFailAlloc_3979_; 
v_reuseFailAlloc_3979_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3979_, 0, v___y_3967_);
lean_ctor_set(v_reuseFailAlloc_3979_, 1, v___x_3976_);
v___x_3978_ = v_reuseFailAlloc_3979_;
goto v_reusejp_3977_;
}
v_reusejp_3977_:
{
return v___x_3978_;
}
}
}
v___jp_3980_:
{
lean_object* v___x_3982_; 
v___x_3982_ = lean_box(0);
v_port_3966_ = v___x_3982_;
v___y_3967_ = v_pos_3981_;
goto v___jp_3965_;
}
}
}
else
{
lean_object* v_pos_4069_; lean_object* v_err_4070_; lean_object* v___x_4072_; uint8_t v_isShared_4073_; uint8_t v_isSharedCheck_4077_; 
v_pos_4069_ = lean_ctor_get(v___x_3957_, 0);
v_err_4070_ = lean_ctor_get(v___x_3957_, 1);
v_isSharedCheck_4077_ = !lean_is_exclusive(v___x_3957_);
if (v_isSharedCheck_4077_ == 0)
{
v___x_4072_ = v___x_3957_;
v_isShared_4073_ = v_isSharedCheck_4077_;
goto v_resetjp_4071_;
}
else
{
lean_inc(v_err_4070_);
lean_inc(v_pos_4069_);
lean_dec(v___x_3957_);
v___x_4072_ = lean_box(0);
v_isShared_4073_ = v_isSharedCheck_4077_;
goto v_resetjp_4071_;
}
v_resetjp_4071_:
{
lean_object* v___x_4075_; 
if (v_isShared_4073_ == 0)
{
v___x_4075_ = v___x_4072_;
goto v_reusejp_4074_;
}
else
{
lean_object* v_reuseFailAlloc_4076_; 
v_reuseFailAlloc_4076_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4076_, 0, v_pos_4069_);
lean_ctor_set(v_reuseFailAlloc_4076_, 1, v_err_4070_);
v___x_4075_ = v_reuseFailAlloc_4076_;
goto v_reusejp_4074_;
}
v_reusejp_4074_:
{
return v___x_4075_;
}
}
}
}
}
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Parsec(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Parsec_ByteArray(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_URI_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_URI_Config(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Data_URI_Parser(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Parsec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Parsec_ByteArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_URI_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_URI_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Data_URI_Parser(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* initialize_Std_Internal_Parsec(uint8_t builtin);
lean_object* initialize_Std_Internal_Parsec_ByteArray(uint8_t builtin);
lean_object* initialize_Std_Http_Data_URI_Basic(uint8_t builtin);
lean_object* initialize_Std_Http_Data_URI_Config(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Data_URI_Parser(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_Parsec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_Parsec_ByteArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_URI_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_URI_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_URI_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Data_URI_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Data_URI_Parser(builtin);
}
#ifdef __cplusplus
}
#endif
