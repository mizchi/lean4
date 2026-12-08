// Lean compiler output
// Module: Std.Http.Data.URI.Basic
// Imports: import Init.Data.ToString import Std.Data.HashSet.Basic public import Std.Net public import Std.Http.Internal public import Std.Http.Data.URI.Encoding public import Init.Data.String.Search public import Init.Data.String.Length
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
typedef struct lean_struct_o_o_o_u8_o_o { lean_object* f0; lean_object* f1; lean_object* f2; uint8_t f3; lean_object* f4; lean_object* f5; } lean_struct_o_o_o_u8_o_o;
typedef struct lean_struct_o_u8 { lean_object* f0; uint8_t f1; } lean_struct_o_u8;
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* l_String_Slice_slice_x21(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
uint8_t l_Std_Http_Internal_instDecidableIsLowerCase(lean_object*);
lean_object* l_String_toListImpl(lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_List_head_x3f___redArg(lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
size_t lean_sarray_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t lean_byte_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_byte_array_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t lean_sarray_dec_eq(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t l_Std_Net_instDecidableEqIPv4Addr_decEq(lean_object*, lean_object*);
uint8_t l_Std_Net_instDecidableEqIPv6Addr_decEq(lean_object*, lean_object*);
uint8_t lean_uint16_dec_eq(uint16_t, uint16_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_uint16_to_nat(uint16_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_uv_ntop_v4(lean_object*);
lean_object* lean_uv_ntop_v6(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_Std_Http_URI_EncodedSegment_encode(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_ByteArray_empty;
size_t lean_array_size(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Std_Http_URI_EncodedQueryParam_encode(lean_object*);
lean_object* l_List_mapTR_loop___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t l_Std_Http_URI_EncodedQueryString_decodesTo___redArg(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_uv_pton_v4(lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_List_getLast_x3f___redArg(lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Std_Http_Internal_Char_isUserInfoChar___boxed(lean_object*);
lean_object* l_Std_Http_URI_EncodedSegment_decode(lean_object*);
extern lean_object* l_Std_Net_instInhabitedIPv4Addr_default;
lean_object* l_Std_Http_URI_EncodedFragment_encode(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
uint8_t l_instBEqOption_beq___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Http_URI_EncodedString_instRepr___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_Option_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instReprTupleOfRepr___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_Prod_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_repr___redArg(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Std_Http_URI_EncodedUserInfo_decode(lean_object*);
lean_object* l_Std_Http_URI_EncodedQueryParam_decode(lean_object*);
lean_object* l_Std_Http_URI_EncodedString_encodeEscaping(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Http_URI_EncodedUserInfo_encode(lean_object*);
lean_object* l_ByteArray_decEq___boxed(lean_object*, lean_object*);
uint8_t l_Array_isEqvAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
static const lean_string_object l_Std_Http_URI_instInhabitedScheme___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "http"};
static const lean_object* l_Std_Http_URI_instInhabitedScheme___closed__0 = (const lean_object*)&l_Std_Http_URI_instInhabitedScheme___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instInhabitedScheme = (const lean_object*)&l_Std_Http_URI_instInhabitedScheme___closed__0_value;
LEAN_EXPORT lean_object* l_String_mapAux___at___00Std_Http_URI_Scheme_ofString_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_URI_Scheme_ofString_x3f_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_URI_Scheme_ofString_x3f_spec__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Scheme_ofString_x3f(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_Scheme_ofString_x21_spec__0(lean_object*);
static const lean_string_object l_Std_Http_URI_Scheme_ofString_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Std.Http.Data.URI.Basic"};
static const lean_object* l_Std_Http_URI_Scheme_ofString_x21___closed__0 = (const lean_object*)&l_Std_Http_URI_Scheme_ofString_x21___closed__0_value;
static const lean_string_object l_Std_Http_URI_Scheme_ofString_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Std.Http.URI.Scheme.ofString!"};
static const lean_object* l_Std_Http_URI_Scheme_ofString_x21___closed__1 = (const lean_object*)&l_Std_Http_URI_Scheme_ofString_x21___closed__1_value;
static const lean_string_object l_Std_Http_URI_Scheme_ofString_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid URI scheme: "};
static const lean_object* l_Std_Http_URI_Scheme_ofString_x21___closed__2 = (const lean_object*)&l_Std_Http_URI_Scheme_ofString_x21___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Scheme_ofString_x21(lean_object*);
static const lean_string_object l_Std_Http_URI_Scheme_defaultPort___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "https"};
static const lean_object* l_Std_Http_URI_Scheme_defaultPort___closed__0 = (const lean_object*)&l_Std_Http_URI_Scheme_defaultPort___closed__0_value;
LEAN_EXPORT uint16_t l_Std_Http_URI_Scheme_defaultPort(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Scheme_defaultPort___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Scheme_ofPort(uint16_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_Scheme_ofPort___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_URI_instInhabitedUserInfo_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_instInhabitedUserInfo_default___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_URI_instInhabitedUserInfo_default;
LEAN_EXPORT lean_object* l_Std_Http_URI_instInhabitedUserInfo;
static const lean_string_object l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__0 = (const lean_object*)&l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__1 = (const lean_object*)&l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__1_value;
static const lean_string_object l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__2 = (const lean_object*)&l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__2_value;
static const lean_ctor_object l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__2_value)}};
static const lean_object* l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__3 = (const lean_object*)&l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__3_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Http_URI_instReprUserInfo_repr_spec__1(lean_object*);
static const lean_string_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__0_value;
static const lean_string_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "username"};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__1 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__1_value;
static const lean_ctor_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__1_value)}};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__2 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__2_value;
static const lean_ctor_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__2_value)}};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__3 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__3_value;
static const lean_string_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__4 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__4_value;
static const lean_ctor_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__4_value)}};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5_value;
static const lean_ctor_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__3_value),((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5_value)}};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__6 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__6_value;
static lean_once_cell_t l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7;
static const lean_string_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__8 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__8_value;
static const lean_ctor_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__8_value)}};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__9 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__9_value;
static const lean_string_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "password"};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__10 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__10_value;
static const lean_ctor_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__10_value)}};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__11 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__11_value;
static const lean_string_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__12 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__12_value;
static lean_once_cell_t l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__13;
static lean_once_cell_t l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14;
static const lean_ctor_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__0_value)}};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__15 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__15_value;
static const lean_ctor_object l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__12_value)}};
static const lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__16 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__16_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprUserInfo_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprUserInfo_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instReprUserInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instReprUserInfo_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instReprUserInfo___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprUserInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instReprUserInfo = (const lean_object*)&l_Std_Http_URI_instReprUserInfo___closed__0_value;
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_Http_URI_instBEqUserInfo_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_Http_URI_instBEqUserInfo_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqUserInfo_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqUserInfo_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instBEqUserInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instBEqUserInfo_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instBEqUserInfo___closed__0 = (const lean_object*)&l_Std_Http_URI_instBEqUserInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instBEqUserInfo = (const lean_object*)&l_Std_Http_URI_instBEqUserInfo___closed__0_value;
LEAN_EXPORT uint8_t l_Std_Http_URI_UserInfo_ofStrings___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_ofStrings___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_Http_URI_UserInfo_ofStrings___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_UserInfo_ofStrings___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_UserInfo_ofStrings___closed__0 = (const lean_object*)&l_Std_Http_URI_UserInfo_ofStrings___closed__0_value;
static const lean_closure_object l_Std_Http_URI_UserInfo_ofStrings___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_Char_isUserInfoChar___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_UserInfo_ofStrings___closed__1 = (const lean_object*)&l_Std_Http_URI_UserInfo_ofStrings___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_ofStrings(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_username_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_username_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_password_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_password_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_URI_isValidDomainLabel_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_URI_isValidDomainLabel_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_isValidDomainLabel(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_isValidDomainLabel___boxed(lean_object*);
static const lean_string_object l_String_dropSuffix_x3f___at___00Std_Http_URI_endsInNumber_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_String_dropSuffix_x3f___at___00Std_Http_URI_endsInNumber_spec__3___redArg___closed__0 = (const lean_object*)&l_String_dropSuffix_x3f___at___00Std_Http_URI_endsInNumber_spec__3___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Std_Http_URI_endsInNumber_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Std_Http_URI_endsInNumber_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Std_Http_URI_endsInNumber_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Std_Http_URI_endsInNumber_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Std_Http_URI_endsInNumber_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_URI_endsInNumber_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_URI_endsInNumber_spec__2___boxed(lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_URI_endsInNumber_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_URI_endsInNumber_spec__0___boxed(lean_object*);
static const lean_array_object l_Std_Http_URI_endsInNumber___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_URI_endsInNumber___closed__0 = (const lean_object*)&l_Std_Http_URI_endsInNumber___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_endsInNumber___boxed__const__1;
LEAN_EXPORT uint8_t l_Std_Http_URI_endsInNumber(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_endsInNumber___boxed(lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_DomainName_ofString_x3f(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_name_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_name_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ipv4_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ipv4_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ipv6_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ipv6_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_empty_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_empty_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Http_URI_instInhabitedHost_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_instInhabitedHost_default___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_URI_instInhabitedHost_default;
LEAN_EXPORT lean_object* l_Std_Http_URI_instInhabitedHost;
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqHost_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqHost_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instBEqHost___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instBEqHost_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instBEqHost___closed__0 = (const lean_object*)&l_Std_Http_URI_instBEqHost___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instBEqHost = (const lean_object*)&l_Std_Http_URI_instBEqHost___closed__0_value;
static const lean_string_object l_Std_Http_URI_instReprHost___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Std.Http.URI.Host."};
static const lean_object* l_Std_Http_URI_instReprHost___lam__0___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprHost___lam__0___closed__0_value;
static const lean_string_object l_Std_Http_URI_instReprHost___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l_Std_Http_URI_instReprHost___lam__0___closed__1 = (const lean_object*)&l_Std_Http_URI_instReprHost___lam__0___closed__1_value;
static const lean_string_object l_Std_Http_URI_instReprHost___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "ipv4"};
static const lean_object* l_Std_Http_URI_instReprHost___lam__0___closed__2 = (const lean_object*)&l_Std_Http_URI_instReprHost___lam__0___closed__2_value;
static const lean_string_object l_Std_Http_URI_instReprHost___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "ipv6"};
static const lean_object* l_Std_Http_URI_instReprHost___lam__0___closed__3 = (const lean_object*)&l_Std_Http_URI_instReprHost___lam__0___closed__3_value;
static const lean_string_object l_Std_Http_URI_instReprHost___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Std.Http.URI.Host.empty"};
static const lean_object* l_Std_Http_URI_instReprHost___lam__0___closed__4 = (const lean_object*)&l_Std_Http_URI_instReprHost___lam__0___closed__4_value;
static const lean_ctor_object l_Std_Http_URI_instReprHost___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprHost___lam__0___closed__4_value)}};
static const lean_object* l_Std_Http_URI_instReprHost___lam__0___closed__5 = (const lean_object*)&l_Std_Http_URI_instReprHost___lam__0___closed__5_value;
static lean_once_cell_t l_Std_Http_URI_instReprHost___lam__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_instReprHost___lam__0___closed__6;
static lean_once_cell_t l_Std_Http_URI_instReprHost___lam__0___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_instReprHost___lam__0___closed__7;
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprHost___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprHost___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instReprHost___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instReprHost___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instReprHost___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprHost___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instReprHost = (const lean_object*)&l_Std_Http_URI_instReprHost___closed__0_value;
static const lean_string_object l_Std_Http_URI_instToStringHost___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_Std_Http_URI_instToStringHost___lam__0___closed__0 = (const lean_object*)&l_Std_Http_URI_instToStringHost___lam__0___closed__0_value;
static const lean_string_object l_Std_Http_URI_instToStringHost___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Std_Http_URI_instToStringHost___lam__0___closed__1 = (const lean_object*)&l_Std_Http_URI_instToStringHost___lam__0___closed__1_value;
static const lean_string_object l_Std_Http_URI_instToStringHost___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Std_Http_URI_instToStringHost___lam__0___closed__2 = (const lean_object*)&l_Std_Http_URI_instToStringHost___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringHost___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringHost___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_Http_URI_instToStringHost___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instToStringHost___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instToStringHost___closed__0 = (const lean_object*)&l_Std_Http_URI_instToStringHost___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instToStringHost = (const lean_object*)&l_Std_Http_URI_instToStringHost___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorElim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_omitted_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_omitted_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_omitted_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_omitted_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_empty_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_empty_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_empty_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_empty_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_value_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_value_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_value_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_value_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instInhabitedPort_default;
LEAN_EXPORT lean_object* l_Std_Http_URI_instInhabitedPort;
static const lean_string_object l_Std_Http_URI_instReprPort_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Std.Http.URI.Port.omitted"};
static const lean_object* l_Std_Http_URI_instReprPort_repr___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__0_value;
static const lean_ctor_object l_Std_Http_URI_instReprPort_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__0_value)}};
static const lean_object* l_Std_Http_URI_instReprPort_repr___closed__1 = (const lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__1_value;
static const lean_string_object l_Std_Http_URI_instReprPort_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Std.Http.URI.Port.empty"};
static const lean_object* l_Std_Http_URI_instReprPort_repr___closed__2 = (const lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__2_value;
static const lean_ctor_object l_Std_Http_URI_instReprPort_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__2_value)}};
static const lean_object* l_Std_Http_URI_instReprPort_repr___closed__3 = (const lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__3_value;
static const lean_string_object l_Std_Http_URI_instReprPort_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Std.Http.URI.Port.value"};
static const lean_object* l_Std_Http_URI_instReprPort_repr___closed__4 = (const lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__4_value;
static const lean_ctor_object l_Std_Http_URI_instReprPort_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__4_value)}};
static const lean_object* l_Std_Http_URI_instReprPort_repr___closed__5 = (const lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__5_value;
static const lean_ctor_object l_Std_Http_URI_instReprPort_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__5_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Http_URI_instReprPort_repr___closed__6 = (const lean_object*)&l_Std_Http_URI_instReprPort_repr___closed__6_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprPort_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprPort_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instReprPort___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instReprPort_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instReprPort___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprPort___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instReprPort = (const lean_object*)&l_Std_Http_URI_instReprPort___closed__0_value;
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableEqPort_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableEqPort_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableEqPort(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableEqPort___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Std_Http_URI_instInhabitedAuthority_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_instInhabitedAuthority_default___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_URI_instInhabitedAuthority_default;
LEAN_EXPORT lean_object* l_Std_Http_URI_instInhabitedAuthority;
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_URI_instReprAuthority_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_URI_instReprAuthority_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Http_URI_instReprAuthority_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "userInfo"};
static const lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__0_value;
static const lean_ctor_object l_Std_Http_URI_instReprAuthority_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__0_value)}};
static const lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg___closed__1 = (const lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__1_value;
static const lean_ctor_object l_Std_Http_URI_instReprAuthority_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__1_value)}};
static const lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg___closed__2 = (const lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__2_value;
static const lean_ctor_object l_Std_Http_URI_instReprAuthority_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__2_value),((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5_value)}};
static const lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg___closed__3 = (const lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__3_value;
static const lean_string_object l_Std_Http_URI_instReprAuthority_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "host"};
static const lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg___closed__4 = (const lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__4_value;
static const lean_ctor_object l_Std_Http_URI_instReprAuthority_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__4_value)}};
static const lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg___closed__5 = (const lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__5_value;
static lean_once_cell_t l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6;
static const lean_string_object l_Std_Http_URI_instReprAuthority_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "port"};
static const lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg___closed__7 = (const lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__7_value;
static const lean_ctor_object l_Std_Http_URI_instReprAuthority_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__7_value)}};
static const lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg___closed__8 = (const lean_object*)&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__8_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprAuthority_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprAuthority_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instReprAuthority___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instReprAuthority_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instReprAuthority___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprAuthority___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instReprAuthority = (const lean_object*)&l_Std_Http_URI_instReprAuthority___closed__0_value;
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_Http_URI_instBEqAuthority_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_Http_URI_instBEqAuthority_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqAuthority_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqAuthority_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instBEqAuthority___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instBEqAuthority_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instBEqAuthority___closed__0 = (const lean_object*)&l_Std_Http_URI_instBEqAuthority___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instBEqAuthority = (const lean_object*)&l_Std_Http_URI_instBEqAuthority___closed__0_value;
static const lean_string_object l_Std_Http_URI_instToStringAuthority___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Std_Http_URI_instToStringAuthority___lam__0___closed__0 = (const lean_object*)&l_Std_Http_URI_instToStringAuthority___lam__0___closed__0_value;
static const lean_string_object l_Std_Http_URI_instToStringAuthority___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "@"};
static const lean_object* l_Std_Http_URI_instToStringAuthority___lam__0___closed__1 = (const lean_object*)&l_Std_Http_URI_instToStringAuthority___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringAuthority___lam__0(lean_object*);
static const lean_closure_object l_Std_Http_URI_instToStringAuthority___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instToStringAuthority___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instToStringAuthority___closed__0 = (const lean_object*)&l_Std_Http_URI_instToStringAuthority___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instToStringAuthority = (const lean_object*)&l_Std_Http_URI_instToStringAuthority___closed__0_value;
static const lean_array_object l_Std_Http_URI_instInhabitedPath_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_URI_instInhabitedPath_default___closed__0 = (const lean_object*)&l_Std_Http_URI_instInhabitedPath_default___closed__0_value;
static const lean_ctor_object l_Std_Http_URI_instInhabitedPath_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_URI_instInhabitedPath_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Std_Http_URI_instInhabitedPath_default___closed__1 = (const lean_object*)&l_Std_Http_URI_instInhabitedPath_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instInhabitedPath_default = (const lean_object*)&l_Std_Http_URI_instInhabitedPath_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instInhabitedPath = (const lean_object*)&l_Std_Http_URI_instInhabitedPath_default___closed__1_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__0 = (const lean_object*)&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__0_value;
static const lean_ctor_object l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__1 = (const lean_object*)&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__1_value;
static lean_once_cell_t l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__2;
static lean_once_cell_t l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__3;
static const lean_ctor_object l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__0_value)}};
static const lean_object* l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__4 = (const lean_object*)&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__4_value;
static const lean_ctor_object l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instToStringHost___lam__0___closed__1_value)}};
static const lean_object* l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__5 = (const lean_object*)&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__5_value;
static const lean_string_object l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__6 = (const lean_object*)&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__6_value;
static const lean_ctor_object l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__6_value)}};
static const lean_object* l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__7 = (const lean_object*)&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__7_value;
LEAN_EXPORT lean_object* l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0(lean_object*);
static const lean_string_object l_Std_Http_URI_instReprPath_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "segments"};
static const lean_object* l_Std_Http_URI_instReprPath_repr___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprPath_repr___redArg___closed__0_value;
static const lean_ctor_object l_Std_Http_URI_instReprPath_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprPath_repr___redArg___closed__0_value)}};
static const lean_object* l_Std_Http_URI_instReprPath_repr___redArg___closed__1 = (const lean_object*)&l_Std_Http_URI_instReprPath_repr___redArg___closed__1_value;
static const lean_ctor_object l_Std_Http_URI_instReprPath_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_URI_instReprPath_repr___redArg___closed__1_value)}};
static const lean_object* l_Std_Http_URI_instReprPath_repr___redArg___closed__2 = (const lean_object*)&l_Std_Http_URI_instReprPath_repr___redArg___closed__2_value;
static const lean_ctor_object l_Std_Http_URI_instReprPath_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprPath_repr___redArg___closed__2_value),((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5_value)}};
static const lean_object* l_Std_Http_URI_instReprPath_repr___redArg___closed__3 = (const lean_object*)&l_Std_Http_URI_instReprPath_repr___redArg___closed__3_value;
static const lean_string_object l_Std_Http_URI_instReprPath_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "absolute"};
static const lean_object* l_Std_Http_URI_instReprPath_repr___redArg___closed__4 = (const lean_object*)&l_Std_Http_URI_instReprPath_repr___redArg___closed__4_value;
static const lean_ctor_object l_Std_Http_URI_instReprPath_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprPath_repr___redArg___closed__4_value)}};
static const lean_object* l_Std_Http_URI_instReprPath_repr___redArg___closed__5 = (const lean_object*)&l_Std_Http_URI_instReprPath_repr___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprPath_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprPath_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprPath_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instReprPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instReprPath_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instReprPath___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprPath___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instReprPath = (const lean_object*)&l_Std_Http_URI_instReprPath___closed__0_value;
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqPath_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqPath_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instBEqPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instBEqPath_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instBEqPath___closed__0 = (const lean_object*)&l_Std_Http_URI_instBEqPath___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instBEqPath = (const lean_object*)&l_Std_Http_URI_instBEqPath___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringPath___lam__0(lean_object*);
static const lean_string_object l_Std_Http_URI_instToStringPath___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__0 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__0_value;
static const lean_closure_object l_Std_Http_URI_instToStringPath___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__1 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__1_value;
static const lean_closure_object l_Std_Http_URI_instToStringPath___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__2 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__2_value;
static const lean_closure_object l_Std_Http_URI_instToStringPath___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__3 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__3_value;
static const lean_closure_object l_Std_Http_URI_instToStringPath___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__4 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__4_value;
static const lean_closure_object l_Std_Http_URI_instToStringPath___lam__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__5 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__5_value;
static const lean_closure_object l_Std_Http_URI_instToStringPath___lam__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__6 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__6_value;
static const lean_closure_object l_Std_Http_URI_instToStringPath___lam__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__7 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__7_value;
static const lean_ctor_object l_Std_Http_URI_instToStringPath___lam__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__1_value),((lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__2_value)}};
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__8 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__8_value;
static const lean_ctor_object l_Std_Http_URI_instToStringPath___lam__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__8_value),((lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__3_value),((lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__4_value),((lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__5_value),((lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__6_value)}};
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__9 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__9_value;
static const lean_ctor_object l_Std_Http_URI_instToStringPath___lam__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__9_value),((lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__7_value)}};
static const lean_object* l_Std_Http_URI_instToStringPath___lam__1___closed__10 = (const lean_object*)&l_Std_Http_URI_instToStringPath___lam__1___closed__10_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringPath___lam__1(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instToStringPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instToStringPath___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instToStringPath___closed__0 = (const lean_object*)&l_Std_Http_URI_instToStringPath___closed__0_value;
static const lean_closure_object l_Std_Http_URI_instToStringPath___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instToStringPath___lam__1, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_URI_instToStringPath___closed__0_value)} };
static const lean_object* l_Std_Http_URI_instToStringPath___closed__1 = (const lean_object*)&l_Std_Http_URI_instToStringPath___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instToStringPath = (const lean_object*)&l_Std_Http_URI_instToStringPath___closed__1_value;
LEAN_EXPORT uint8_t l_Std_Http_URI_Path_isEmpty(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_isEmpty___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Path_render_spec__0___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Path_render_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Path_render_spec__0___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Path_render_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Path_render_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Path_render_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Http_URI_Path_render___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "./"};
static const lean_object* l_Std_Http_URI_Path_render___closed__0 = (const lean_object*)&l_Std_Http_URI_Path_render___closed__0_value;
static const lean_string_object l_Std_Http_URI_Path_render___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "/."};
static const lean_object* l_Std_Http_URI_Path_render___closed__1 = (const lean_object*)&l_Std_Http_URI_Path_render___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_render(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_render___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_parent(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_join(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_join___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_append(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_appendEncoded(lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___lam__0___closed__0;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ".."};
static const lean_object* l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___closed__0 = (const lean_object*)&l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_normalize(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Path_toDecodedSegments_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Path_toDecodedSegments_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_toDecodedSegments(lean_object*);
static const lean_closure_object l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_EncodedString_instRepr___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__0_value;
static const lean_closure_object l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Option_repr___boxed, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__0_value)} };
static const lean_object* l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__1 = (const lean_object*)&l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__1_value;
static const lean_closure_object l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instReprTupleOfRepr___redArg___lam__0, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__1_value)} };
static const lean_object* l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__2 = (const lean_object*)&l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__2_value;
static const lean_closure_object l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Prod_repr___boxed, .m_arity = 6, .m_num_fixed = 4, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__0_value),((lean_object*)&l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__2_value)} };
static const lean_object* l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__3 = (const lean_object*)&l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprQuery___aux__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprQuery___aux__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprQuery___aux__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__0 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__0_value;
static const lean_string_object l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__1 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__1_value;
static lean_once_cell_t l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__2;
static lean_once_cell_t l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__3;
static const lean_ctor_object l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__0_value)}};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__4 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__4_value;
static const lean_ctor_object l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__1_value)}};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__5 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__1_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_repr___at___00Std_Http_URI_instReprQuery_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprQuery___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprQuery___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instReprQuery___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instReprQuery___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instReprQuery___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprQuery___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instReprQuery = (const lean_object*)&l_Std_Http_URI_instReprQuery___closed__0_value;
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_array_object l_Std_Http_URI_instInhabitedQuery___aux__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_URI_instInhabitedQuery___aux__1___closed__0 = (const lean_object*)&l_Std_Http_URI_instInhabitedQuery___aux__1___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instInhabitedQuery___aux__1 = (const lean_object*)&l_Std_Http_URI_instInhabitedQuery___aux__1___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instInhabitedQuery = (const lean_object*)&l_Std_Http_URI_instInhabitedQuery___aux__1___closed__0_value;
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqQuery___aux__1___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqQuery___aux__1___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instBEqQuery___aux__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ByteArray_decEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instBEqQuery___aux__1___closed__0 = (const lean_object*)&l_Std_Http_URI_instBEqQuery___aux__1___closed__0_value;
static const lean_closure_object l_Std_Http_URI_instBEqQuery___aux__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instBEqQuery___aux__1___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_URI_instBEqQuery___aux__1___closed__0_value)} };
static const lean_object* l_Std_Http_URI_instBEqQuery___aux__1___closed__1 = (const lean_object*)&l_Std_Http_URI_instBEqQuery___aux__1___closed__1_value;
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqQuery___aux__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqQuery___aux__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_Http_URI_instBEqQuery_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_Http_URI_instBEqQuery_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqQuery___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqQuery___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instBEqQuery___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instBEqQuery___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instBEqQuery___closed__0 = (const lean_object*)&l_Std_Http_URI_instBEqQuery___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instBEqQuery = (const lean_object*)&l_Std_Http_URI_instBEqQuery___closed__0_value;
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2_spec__3_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2_spec__3___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_names_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_names_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Std_Http_URI_Query_names___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_URI_Query_names___closed__0 = (const lean_object*)&l_Std_Http_URI_Query_names___closed__0_value;
static lean_once_cell_t l_Std_Http_URI_Query_names___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_Query_names___closed__1;
static lean_once_cell_t l_Std_Http_URI_Query_names___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_Query_names___closed__2;
static lean_once_cell_t l_Std_Http_URI_Query_names___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_Query_names___closed__3;
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_names(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_names___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2_spec__3_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_values_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_values_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_values(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_toArray(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_toArray___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Query_formatQueryParam_spec__0___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Query_formatQueryParam_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Query_formatQueryParam_spec__0___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Query_formatQueryParam_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Http_URI_Query_formatQueryParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "="};
static const lean_object* l_Std_Http_URI_Query_formatQueryParam___closed__0 = (const lean_object*)&l_Std_Http_URI_Query_formatQueryParam___closed__0_value;
static const lean_string_object l_Std_Http_URI_Query_formatQueryParam___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "%3D"};
static const lean_object* l_Std_Http_URI_Query_formatQueryParam___closed__1 = (const lean_object*)&l_Std_Http_URI_Query_formatQueryParam___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_formatQueryParam(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1(lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findEncoded_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findEncoded_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Query_nameIs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Query_nameIs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_find_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_find_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_find_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_find_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findAllEncoded(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findAllEncoded___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAll_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAll_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Http_URI_Query_findAll_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Http_URI_Query_findAll_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findAll(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findAll___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_insert(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_insertEncoded(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Std_Http_URI_Query_empty___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_URI_Query_empty___closed__0 = (const lean_object*)&l_Std_Http_URI_Query_empty___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_Query_empty = (const lean_object*)&l_Std_Http_URI_Query_empty___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_ofList(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_URI_Query_containsEncoded_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_URI_Query_containsEncoded_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_Query_containsEncoded___cold(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_containsEncoded___cold___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_Query_containsEncoded(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_containsEncoded___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_URI_Query_contains_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_URI_Query_contains_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_Query_contains___cold(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_contains___cold___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_Query_contains(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_contains___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_eraseEncoded_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_eraseEncoded_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_eraseEncoded(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_eraseEncoded___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_erase_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_erase_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_erase(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_erase___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_URI_Query_get___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_URI_instToStringHost___lam__0___closed__2_value)}};
static const lean_object* l_Std_Http_URI_Query_get___closed__0 = (const lean_object*)&l_Std_Http_URI_Query_get___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_get(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_get___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_getD(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_getD___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_set(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_set___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_toRawString_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_toRawString_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Http_URI_Query_toRawString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "&"};
static const lean_object* l_Std_Http_URI_Query_toRawString___closed__0 = (const lean_object*)&l_Std_Http_URI_Query_toRawString___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_toRawString(lean_object*);
LEAN_EXPORT const lean_object* l_Std_Http_URI_Query_instEmptyCollection = (const lean_object*)&l_Std_Http_URI_Query_empty___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_instSingletonProdString___lam__0(lean_object*);
static const lean_closure_object l_Std_Http_URI_Query_instSingletonProdString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_Query_instSingletonProdString___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_Query_instSingletonProdString___closed__0 = (const lean_object*)&l_Std_Http_URI_Query_instSingletonProdString___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_Query_instSingletonProdString = (const lean_object*)&l_Std_Http_URI_Query_instSingletonProdString___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_instInsertProdString___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_Query_instInsertProdString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_Query_instInsertProdString___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_Query_instInsertProdString___closed__0 = (const lean_object*)&l_Std_Http_URI_Query_instInsertProdString___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_Query_instInsertProdString = (const lean_object*)&l_Std_Http_URI_Query_instInsertProdString___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_instToString___lam__0(lean_object*);
static const lean_string_object l_Std_Http_URI_Query_instToString___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\?"};
static const lean_object* l_Std_Http_URI_Query_instToString___lam__1___closed__0 = (const lean_object*)&l_Std_Http_URI_Query_instToString___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_instToString___lam__1(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_Query_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_Query_instToString___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_Query_instToString___closed__0 = (const lean_object*)&l_Std_Http_URI_Query_instToString___closed__0_value;
static const lean_closure_object l_Std_Http_URI_Query_instToString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_Query_instToString___lam__1, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_URI_Query_instToString___closed__0_value)} };
static const lean_object* l_Std_Http_URI_Query_instToString___closed__1 = (const lean_object*)&l_Std_Http_URI_Query_instToString___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_Query_instToString = (const lean_object*)&l_Std_Http_URI_Query_instToString___closed__1_value;
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Std_Http_URI_Query_formatOption_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_formatOption(lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Http_instReprURI_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "scheme"};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__0 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__0_value;
static const lean_ctor_object l_Std_Http_instReprURI_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__0_value)}};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__1 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__1_value;
static const lean_ctor_object l_Std_Http_instReprURI_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__1_value)}};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__2 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__2_value;
static const lean_ctor_object l_Std_Http_instReprURI_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__2_value),((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5_value)}};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__3 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__3_value;
static lean_once_cell_t l_Std_Http_instReprURI_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_instReprURI_repr___redArg___closed__4;
static const lean_string_object l_Std_Http_instReprURI_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "authority"};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__5 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__5_value;
static const lean_ctor_object l_Std_Http_instReprURI_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__5_value)}};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__6 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__6_value;
static lean_once_cell_t l_Std_Http_instReprURI_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_instReprURI_repr___redArg___closed__7;
static const lean_string_object l_Std_Http_instReprURI_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "path"};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__8 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__8_value;
static const lean_ctor_object l_Std_Http_instReprURI_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__8_value)}};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__9 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__9_value;
static const lean_string_object l_Std_Http_instReprURI_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "query"};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__10 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__10_value;
static const lean_ctor_object l_Std_Http_instReprURI_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__10_value)}};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__11 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__11_value;
static lean_once_cell_t l_Std_Http_instReprURI_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_instReprURI_repr___redArg___closed__12;
static const lean_string_object l_Std_Http_instReprURI_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "fragment"};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__13 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__13_value;
static const lean_ctor_object l_Std_Http_instReprURI_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__13_value)}};
static const lean_object* l_Std_Http_instReprURI_repr___redArg___closed__14 = (const lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__14_value;
LEAN_EXPORT lean_object* l_Std_Http_instReprURI_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instReprURI_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instReprURI_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_instReprURI___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instReprURI_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instReprURI___closed__0 = (const lean_object*)&l_Std_Http_instReprURI___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instReprURI = (const lean_object*)&l_Std_Http_instReprURI___closed__0_value;
static const lean_ctor_object l_Std_Http_instInhabitedURI_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_URI_instInhabitedScheme___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_URI_instInhabitedPath_default___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_instInhabitedURI_default___closed__0 = (const lean_object*)&l_Std_Http_instInhabitedURI_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instInhabitedURI_default = (const lean_object*)&l_Std_Http_instInhabitedURI_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instInhabitedURI = (const lean_object*)&l_Std_Http_instInhabitedURI_default___closed__0_value;
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_instBEqURI_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instBEqURI_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_instBEqURI___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instBEqURI_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instBEqURI___closed__0 = (const lean_object*)&l_Std_Http_instBEqURI___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instBEqURI = (const lean_object*)&l_Std_Http_instBEqURI___closed__0_value;
static const lean_string_object l_Std_Http_instToStringURI___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l_Std_Http_instToStringURI___lam__0___closed__0 = (const lean_object*)&l_Std_Http_instToStringURI___lam__0___closed__0_value;
static const lean_string_object l_Std_Http_instToStringURI___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "//"};
static const lean_object* l_Std_Http_instToStringURI___lam__0___closed__1 = (const lean_object*)&l_Std_Http_instToStringURI___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_instToStringURI___lam__0(lean_object*);
static const lean_closure_object l_Std_Http_instToStringURI___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instToStringURI___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instToStringURI___closed__0 = (const lean_object*)&l_Std_Http_instToStringURI___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instToStringURI = (const lean_object*)&l_Std_Http_instToStringURI___closed__0_value;
static const lean_array_object l_Std_Http_URI_instInhabitedBuilder_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_URI_instInhabitedBuilder_default___closed__0 = (const lean_object*)&l_Std_Http_URI_instInhabitedBuilder_default___closed__0_value;
static const lean_ctor_object l_Std_Http_URI_instInhabitedBuilder_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 0, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_URI_instInhabitedBuilder_default___closed__0_value),((lean_object*)&l_Std_Http_URI_instInhabitedBuilder_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_URI_instInhabitedBuilder_default___closed__1 = (const lean_object*)&l_Std_Http_URI_instInhabitedBuilder_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instInhabitedBuilder_default = (const lean_object*)&l_Std_Http_URI_instInhabitedBuilder_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instInhabitedBuilder = (const lean_object*)&l_Std_Http_URI_instInhabitedBuilder_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_Builder_empty = (const lean_object*)&l_Std_Http_URI_instInhabitedBuilder_default___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setScheme_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_Builder_setScheme_x21_spec__0(lean_object*);
static const lean_string_object l_Std_Http_URI_Builder_setScheme_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Std.Http.URI.Builder.setScheme!"};
static const lean_object* l_Std_Http_URI_Builder_setScheme_x21___closed__0 = (const lean_object*)&l_Std_Http_URI_Builder_setScheme_x21___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setScheme_x21(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_URI_Builder_setUserInfo___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setUserInfo___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_Http_URI_Builder_setUserInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_Builder_setUserInfo___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_Builder_setUserInfo___closed__0 = (const lean_object*)&l_Std_Http_URI_Builder_setUserInfo___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setUserInfo(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setHost_x3f(lean_object*, lean_object*);
static const lean_string_object l_Std_Http_URI_Builder_setHost_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Std.Http.URI.Builder.setHost!"};
static const lean_object* l_Std_Http_URI_Builder_setHost_x21___closed__0 = (const lean_object*)&l_Std_Http_URI_Builder_setHost_x21___closed__0_value;
static const lean_string_object l_Std_Http_URI_Builder_setHost_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "invalid host: "};
static const lean_object* l_Std_Http_URI_Builder_setHost_x21___closed__1 = (const lean_object*)&l_Std_Http_URI_Builder_setHost_x21___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setHost_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setHostIPv4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setHostIPv6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setPort(lean_object*, uint16_t);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setPort___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setPath(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_appendPathSegment(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_addQueryParam(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_addQueryFlag(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setQuery(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setFragment(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_u8_o_o l_Std_Http_URI_Builder_build___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_build(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_build___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_withScheme_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_withAuthority(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_withPath(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_withQuery(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_withFragment(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_normalize(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprOrigin_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprOrigin_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprOrigin_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instReprOrigin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instReprOrigin_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instReprOrigin___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprOrigin___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instReprOrigin = (const lean_object*)&l_Std_Http_URI_instReprOrigin___closed__0_value;
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqOrigin_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqOrigin_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instBEqOrigin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instBEqOrigin_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instBEqOrigin___closed__0 = (const lean_object*)&l_Std_Http_URI_instBEqOrigin___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instBEqOrigin = (const lean_object*)&l_Std_Http_URI_instBEqOrigin___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Origin_hostHeader(lean_object*);
static const lean_string_object l_Std_Http_URI_Origin_instToString___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "://"};
static const lean_object* l_Std_Http_URI_Origin_instToString___lam__0___closed__0 = (const lean_object*)&l_Std_Http_URI_Origin_instToString___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Origin_instToString___lam__0(lean_object*);
static const lean_closure_object l_Std_Http_URI_Origin_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_Origin_instToString___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_Origin_instToString___closed__0 = (const lean_object*)&l_Std_Http_URI_Origin_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_Origin_instToString = (const lean_object*)&l_Std_Http_URI_Origin_instToString___closed__0_value;
static const lean_ctor_object l_Std_Http_URI_instReprRelativeRef_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_instReprURI_repr___redArg___closed__6_value)}};
static const lean_object* l_Std_Http_URI_instReprRelativeRef_repr___redArg___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprRelativeRef_repr___redArg___closed__0_value;
static const lean_ctor_object l_Std_Http_URI_instReprRelativeRef_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_URI_instReprRelativeRef_repr___redArg___closed__0_value),((lean_object*)&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5_value)}};
static const lean_object* l_Std_Http_URI_instReprRelativeRef_repr___redArg___closed__1 = (const lean_object*)&l_Std_Http_URI_instReprRelativeRef_repr___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprRelativeRef_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprRelativeRef_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprRelativeRef_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instReprRelativeRef___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instReprRelativeRef_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instReprRelativeRef___closed__0 = (const lean_object*)&l_Std_Http_URI_instReprRelativeRef___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instReprRelativeRef = (const lean_object*)&l_Std_Http_URI_instReprRelativeRef___closed__0_value;
static const lean_ctor_object l_Std_Http_URI_instInhabitedRelativeRef_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_URI_instInhabitedPath_default___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_URI_instInhabitedRelativeRef_default___closed__0 = (const lean_object*)&l_Std_Http_URI_instInhabitedRelativeRef_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instInhabitedRelativeRef_default = (const lean_object*)&l_Std_Http_URI_instInhabitedRelativeRef_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instInhabitedRelativeRef = (const lean_object*)&l_Std_Http_URI_instInhabitedRelativeRef_default___closed__0_value;
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqRelativeRef_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqRelativeRef_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_instBEqRelativeRef___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_instBEqRelativeRef_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_URI_instBEqRelativeRef___closed__0 = (const lean_object*)&l_Std_Http_URI_instBEqRelativeRef___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_URI_instBEqRelativeRef = (const lean_object*)&l_Std_Http_URI_instBEqRelativeRef___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_instToStringRelativeRef___lam__0(lean_object*);
static const lean_closure_object l_Std_Http_instToStringRelativeRef___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instToStringRelativeRef___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instToStringRelativeRef___closed__0 = (const lean_object*)&l_Std_Http_instToStringRelativeRef___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instToStringRelativeRef = (const lean_object*)&l_Std_Http_instToStringRelativeRef___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URIReference_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URIReference_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URIReference_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URIReference_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URIReference_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URIReference_absolute_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URIReference_absolute_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URIReference_relative_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URIReference_relative_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Http_instReprURIReference_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Std.Http.URIReference.absolute"};
static const lean_object* l_Std_Http_instReprURIReference_repr___closed__0 = (const lean_object*)&l_Std_Http_instReprURIReference_repr___closed__0_value;
static const lean_ctor_object l_Std_Http_instReprURIReference_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprURIReference_repr___closed__0_value)}};
static const lean_object* l_Std_Http_instReprURIReference_repr___closed__1 = (const lean_object*)&l_Std_Http_instReprURIReference_repr___closed__1_value;
static const lean_ctor_object l_Std_Http_instReprURIReference_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_instReprURIReference_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Http_instReprURIReference_repr___closed__2 = (const lean_object*)&l_Std_Http_instReprURIReference_repr___closed__2_value;
static const lean_string_object l_Std_Http_instReprURIReference_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Std.Http.URIReference.relative"};
static const lean_object* l_Std_Http_instReprURIReference_repr___closed__3 = (const lean_object*)&l_Std_Http_instReprURIReference_repr___closed__3_value;
static const lean_ctor_object l_Std_Http_instReprURIReference_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprURIReference_repr___closed__3_value)}};
static const lean_object* l_Std_Http_instReprURIReference_repr___closed__4 = (const lean_object*)&l_Std_Http_instReprURIReference_repr___closed__4_value;
static const lean_ctor_object l_Std_Http_instReprURIReference_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_instReprURIReference_repr___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Http_instReprURIReference_repr___closed__5 = (const lean_object*)&l_Std_Http_instReprURIReference_repr___closed__5_value;
LEAN_EXPORT lean_object* l_Std_Http_instReprURIReference_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instReprURIReference_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_instReprURIReference___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instReprURIReference_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instReprURIReference___closed__0 = (const lean_object*)&l_Std_Http_instReprURIReference___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instReprURIReference = (const lean_object*)&l_Std_Http_instReprURIReference___closed__0_value;
static const lean_ctor_object l_Std_Http_instInhabitedURIReference_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_instInhabitedURI_default___closed__0_value)}};
static const lean_object* l_Std_Http_instInhabitedURIReference_default___closed__0 = (const lean_object*)&l_Std_Http_instInhabitedURIReference_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instInhabitedURIReference_default = (const lean_object*)&l_Std_Http_instInhabitedURIReference_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instInhabitedURIReference = (const lean_object*)&l_Std_Http_instInhabitedURIReference_default___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_instToStringURIReference___lam__0(lean_object*);
static const lean_closure_object l_Std_Http_instToStringURIReference___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instToStringURIReference___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instToStringURIReference___closed__0 = (const lean_object*)&l_Std_Http_instToStringURIReference___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instToStringURIReference = (const lean_object*)&l_Std_Http_instToStringURIReference___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_originForm_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_originForm_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_absoluteForm_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_absoluteForm_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_authorityForm_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_authorityForm_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_asteriskForm_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_asteriskForm_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_instInhabitedRequestTarget_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_URI_instInhabitedPath_default___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_instInhabitedRequestTarget_default___closed__0 = (const lean_object*)&l_Std_Http_instInhabitedRequestTarget_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instInhabitedRequestTarget_default = (const lean_object*)&l_Std_Http_instInhabitedRequestTarget_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instInhabitedRequestTarget = (const lean_object*)&l_Std_Http_instInhabitedRequestTarget_default___closed__0_value;
static const lean_string_object l_Std_Http_instReprRequestTarget_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Std.Http.RequestTarget.originForm"};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__0 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__0_value;
static const lean_ctor_object l_Std_Http_instReprRequestTarget_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__0_value)}};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__1 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__1_value;
static const lean_ctor_object l_Std_Http_instReprRequestTarget_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__2 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__2_value;
static const lean_string_object l_Std_Http_instReprRequestTarget_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Std.Http.RequestTarget.absoluteForm"};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__3 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__3_value;
static const lean_ctor_object l_Std_Http_instReprRequestTarget_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__3_value)}};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__4 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__4_value;
static const lean_ctor_object l_Std_Http_instReprRequestTarget_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__5 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__5_value;
static const lean_string_object l_Std_Http_instReprRequestTarget_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.Http.RequestTarget.authorityForm"};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__6 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__6_value;
static const lean_ctor_object l_Std_Http_instReprRequestTarget_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__6_value)}};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__7 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__7_value;
static const lean_ctor_object l_Std_Http_instReprRequestTarget_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__7_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__8 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__8_value;
static const lean_string_object l_Std_Http_instReprRequestTarget_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Std.Http.RequestTarget.asteriskForm"};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__9 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__9_value;
static const lean_ctor_object l_Std_Http_instReprRequestTarget_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__9_value)}};
static const lean_object* l_Std_Http_instReprRequestTarget_repr___closed__10 = (const lean_object*)&l_Std_Http_instReprRequestTarget_repr___closed__10_value;
LEAN_EXPORT lean_object* l_Std_Http_instReprRequestTarget_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instReprRequestTarget_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_instReprRequestTarget___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instReprRequestTarget_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instReprRequestTarget___closed__0 = (const lean_object*)&l_Std_Http_instReprRequestTarget___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instReprRequestTarget = (const lean_object*)&l_Std_Http_instReprRequestTarget___closed__0_value;
static const lean_ctor_object l_Std_Http_RequestTarget_path___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_URI_Query_names___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Std_Http_RequestTarget_path___closed__0 = (const lean_object*)&l_Std_Http_RequestTarget_path___closed__0_value;
LEAN_EXPORT lean_struct_o_u8 l_Std_Http_RequestTarget_path___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_path(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_path___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_path___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_query(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_query___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_authority_x3f(lean_object*);
static const lean_string_object l_Std_Http_RequestTarget_instToString___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "*"};
static const lean_object* l_Std_Http_RequestTarget_instToString___lam__0___closed__0 = (const lean_object*)&l_Std_Http_RequestTarget_instToString___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_instToString___lam__0(lean_object*);
static const lean_closure_object l_Std_Http_RequestTarget_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_RequestTarget_instToString___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_RequestTarget_instToString___closed__0 = (const lean_object*)&l_Std_Http_RequestTarget_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_RequestTarget_instToString = (const lean_object*)&l_Std_Http_RequestTarget_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_instEncodeV11___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_RequestTarget_instEncodeV11___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_RequestTarget_instEncodeV11___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_RequestTarget_instEncodeV11___closed__0 = (const lean_object*)&l_Std_Http_RequestTarget_instEncodeV11___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_RequestTarget_instEncodeV11 = (const lean_object*)&l_Std_Http_RequestTarget_instEncodeV11___closed__0_value;
LEAN_EXPORT lean_object* l_String_mapAux___at___00Std_Http_URI_Scheme_ofString_x3f_spec__0(lean_object* v_s_3_, lean_object* v_p_4_){
_start:
{
lean_object* v___x_5_; uint8_t v_decide_6_; 
v___x_5_ = lean_string_utf8_byte_size(v_s_3_);
v_decide_6_ = lean_nat_dec_eq(v_p_4_, v___x_5_);
if (v_decide_6_ == 0)
{
lean_object* v___y_8_; lean_object* v___y_9_; uint32_t v___y_13_; uint32_t v___x_25_; uint32_t v___x_26_; uint8_t v___x_27_; 
v___x_25_ = lean_string_utf8_get_fast(v_s_3_, v_p_4_);
v___x_26_ = 65;
v___x_27_ = lean_uint32_dec_le(v___x_26_, v___x_25_);
if (v___x_27_ == 0)
{
v___y_13_ = v___x_25_;
goto v___jp_12_;
}
else
{
uint32_t v___x_28_; uint8_t v___x_29_; 
v___x_28_ = 90;
v___x_29_ = lean_uint32_dec_le(v___x_25_, v___x_28_);
if (v___x_29_ == 0)
{
v___y_13_ = v___x_25_;
goto v___jp_12_;
}
else
{
uint32_t v___x_30_; uint32_t v___x_31_; 
v___x_30_ = 32;
v___x_31_ = lean_uint32_add(v___x_25_, v___x_30_);
v___y_13_ = v___x_31_;
goto v___jp_12_;
}
}
v___jp_7_:
{
lean_object* v___x_10_; 
v___x_10_ = lean_nat_add(v_p_4_, v___y_9_);
lean_dec(v_p_4_);
v_s_3_ = v___y_8_;
v_p_4_ = v___x_10_;
goto _start;
}
v___jp_12_:
{
lean_object* v___x_14_; uint32_t v___x_15_; uint8_t v___x_16_; 
lean_inc(v_p_4_);
v___x_14_ = lean_string_utf8_set(v_s_3_, v_p_4_, v___y_13_);
v___x_15_ = 127;
v___x_16_ = lean_uint32_dec_le(v___y_13_, v___x_15_);
if (v___x_16_ == 0)
{
uint32_t v___x_17_; uint8_t v___x_18_; 
v___x_17_ = 2047;
v___x_18_ = lean_uint32_dec_le(v___y_13_, v___x_17_);
if (v___x_18_ == 0)
{
uint32_t v___x_19_; uint8_t v___x_20_; 
v___x_19_ = 65535;
v___x_20_ = lean_uint32_dec_le(v___y_13_, v___x_19_);
if (v___x_20_ == 0)
{
lean_object* v___x_21_; 
v___x_21_ = lean_unsigned_to_nat(4u);
v___y_8_ = v___x_14_;
v___y_9_ = v___x_21_;
goto v___jp_7_;
}
else
{
lean_object* v___x_22_; 
v___x_22_ = lean_unsigned_to_nat(3u);
v___y_8_ = v___x_14_;
v___y_9_ = v___x_22_;
goto v___jp_7_;
}
}
else
{
lean_object* v___x_23_; 
v___x_23_ = lean_unsigned_to_nat(2u);
v___y_8_ = v___x_14_;
v___y_9_ = v___x_23_;
goto v___jp_7_;
}
}
else
{
lean_object* v___x_24_; 
v___x_24_ = lean_unsigned_to_nat(1u);
v___y_8_ = v___x_14_;
v___y_9_ = v___x_24_;
goto v___jp_7_;
}
}
}
else
{
lean_dec(v_p_4_);
return v_s_3_;
}
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_URI_Scheme_ofString_x3f_spec__1(lean_object* v_x_32_){
_start:
{
if (lean_obj_tag(v_x_32_) == 0)
{
uint8_t v___x_33_; 
v___x_33_ = 1;
return v___x_33_;
}
else
{
lean_object* v_head_34_; lean_object* v_tail_35_; uint32_t v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; uint8_t v___x_52_; 
v_head_34_ = lean_ctor_get(v_x_32_, 0);
v_tail_35_ = lean_ctor_get(v_x_32_, 1);
v___x_49_ = lean_unbox_uint32(v_head_34_);
v___x_50_ = lean_uint32_to_nat(v___x_49_);
v___x_51_ = lean_unsigned_to_nat(128u);
v___x_52_ = lean_nat_dec_lt(v___x_50_, v___x_51_);
lean_dec(v___x_50_);
if (v___x_52_ == 0)
{
goto v___jp_36_;
}
else
{
uint32_t v___x_69_; uint32_t v___x_70_; uint8_t v___x_71_; 
v___x_69_ = 48;
v___x_70_ = lean_unbox_uint32(v_head_34_);
v___x_71_ = lean_uint32_dec_le(v___x_69_, v___x_70_);
if (v___x_71_ == 0)
{
goto v___jp_61_;
}
else
{
uint32_t v___x_72_; uint32_t v___x_73_; uint8_t v___x_74_; 
v___x_72_ = 57;
v___x_73_ = lean_unbox_uint32(v_head_34_);
v___x_74_ = lean_uint32_dec_le(v___x_73_, v___x_72_);
if (v___x_74_ == 0)
{
goto v___jp_61_;
}
else
{
v_x_32_ = v_tail_35_;
goto _start;
}
}
v___jp_53_:
{
uint32_t v___x_54_; uint32_t v___x_55_; uint8_t v___x_56_; 
v___x_54_ = 97;
v___x_55_ = lean_unbox_uint32(v_head_34_);
v___x_56_ = lean_uint32_dec_le(v___x_54_, v___x_55_);
if (v___x_56_ == 0)
{
goto v___jp_36_;
}
else
{
uint32_t v___x_57_; uint32_t v___x_58_; uint8_t v___x_59_; 
v___x_57_ = 122;
v___x_58_ = lean_unbox_uint32(v_head_34_);
v___x_59_ = lean_uint32_dec_le(v___x_58_, v___x_57_);
if (v___x_59_ == 0)
{
goto v___jp_36_;
}
else
{
v_x_32_ = v_tail_35_;
goto _start;
}
}
}
v___jp_61_:
{
uint32_t v___x_62_; uint32_t v___x_63_; uint8_t v___x_64_; 
v___x_62_ = 65;
v___x_63_ = lean_unbox_uint32(v_head_34_);
v___x_64_ = lean_uint32_dec_le(v___x_62_, v___x_63_);
if (v___x_64_ == 0)
{
goto v___jp_53_;
}
else
{
uint32_t v___x_65_; uint32_t v___x_66_; uint8_t v___x_67_; 
v___x_65_ = 90;
v___x_66_ = lean_unbox_uint32(v_head_34_);
v___x_67_ = lean_uint32_dec_le(v___x_66_, v___x_65_);
if (v___x_67_ == 0)
{
goto v___jp_53_;
}
else
{
v_x_32_ = v_tail_35_;
goto _start;
}
}
}
}
v___jp_36_:
{
uint32_t v___x_37_; uint32_t v___x_38_; uint8_t v___x_39_; 
v___x_37_ = 43;
v___x_38_ = lean_unbox_uint32(v_head_34_);
v___x_39_ = lean_uint32_dec_eq(v___x_38_, v___x_37_);
if (v___x_39_ == 0)
{
uint32_t v___x_40_; uint32_t v___x_41_; uint8_t v___x_42_; 
v___x_40_ = 45;
v___x_41_ = lean_unbox_uint32(v_head_34_);
v___x_42_ = lean_uint32_dec_eq(v___x_41_, v___x_40_);
if (v___x_42_ == 0)
{
uint32_t v___x_43_; uint32_t v___x_44_; uint8_t v___x_45_; 
v___x_43_ = 46;
v___x_44_ = lean_unbox_uint32(v_head_34_);
v___x_45_ = lean_uint32_dec_eq(v___x_44_, v___x_43_);
if (v___x_45_ == 0)
{
return v___x_45_;
}
else
{
v_x_32_ = v_tail_35_;
goto _start;
}
}
else
{
v_x_32_ = v_tail_35_;
goto _start;
}
}
else
{
v_x_32_ = v_tail_35_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_URI_Scheme_ofString_x3f_spec__1___boxed(lean_object* v_x_76_){
_start:
{
uint8_t v_res_77_; lean_object* v_r_78_; 
v_res_77_ = l_List_all___at___00Std_Http_URI_Scheme_ofString_x3f_spec__1(v_x_76_);
lean_dec(v_x_76_);
v_r_78_ = lean_box(v_res_77_);
return v_r_78_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Scheme_ofString_x3f(lean_object* v_s_79_){
_start:
{
lean_object* v___x_80_; lean_object* v_lower_81_; uint8_t v___x_82_; 
v___x_80_ = lean_unsigned_to_nat(0u);
v_lower_81_ = l_String_mapAux___at___00Std_Http_URI_Scheme_ofString_x3f_spec__0(v_s_79_, v___x_80_);
lean_inc_ref(v_lower_81_);
v___x_82_ = l_Std_Http_Internal_instDecidableIsLowerCase(v_lower_81_);
if (v___x_82_ == 0)
{
lean_object* v___x_83_; 
lean_dec_ref(v_lower_81_);
v___x_83_ = lean_box(0);
return v___x_83_;
}
else
{
lean_object* v___x_84_; uint8_t v___x_85_; 
lean_inc_ref(v_lower_81_);
v___x_84_ = l_String_toListImpl(v_lower_81_);
v___x_85_ = l_List_all___at___00Std_Http_URI_Scheme_ofString_x3f_spec__1(v___x_84_);
if (v___x_85_ == 0)
{
lean_object* v___x_86_; 
lean_dec(v___x_84_);
lean_dec_ref(v_lower_81_);
v___x_86_ = lean_box(0);
return v___x_86_;
}
else
{
lean_object* v___x_87_; 
v___x_87_ = l_List_head_x3f___redArg(v___x_84_);
lean_dec(v___x_84_);
if (lean_obj_tag(v___x_87_) == 0)
{
lean_object* v___x_88_; 
lean_dec_ref(v_lower_81_);
v___x_88_ = lean_box(0);
return v___x_88_;
}
else
{
lean_object* v_val_89_; lean_object* v___x_91_; uint8_t v_isShared_92_; uint8_t v_isSharedCheck_112_; 
v_val_89_ = lean_ctor_get(v___x_87_, 0);
v_isSharedCheck_112_ = !lean_is_exclusive(v___x_87_);
if (v_isSharedCheck_112_ == 0)
{
v___x_91_ = v___x_87_;
v_isShared_92_ = v_isSharedCheck_112_;
goto v_resetjp_90_;
}
else
{
lean_inc(v_val_89_);
lean_dec(v___x_87_);
v___x_91_ = lean_box(0);
v_isShared_92_ = v_isSharedCheck_112_;
goto v_resetjp_90_;
}
v_resetjp_90_:
{
uint32_t v___x_105_; uint32_t v___x_106_; uint8_t v___x_107_; 
v___x_105_ = 65;
v___x_106_ = lean_unbox_uint32(v_val_89_);
v___x_107_ = lean_uint32_dec_le(v___x_105_, v___x_106_);
if (v___x_107_ == 0)
{
goto v___jp_93_;
}
else
{
uint32_t v___x_108_; uint32_t v___x_109_; uint8_t v___x_110_; 
v___x_108_ = 90;
v___x_109_ = lean_unbox_uint32(v_val_89_);
v___x_110_ = lean_uint32_dec_le(v___x_109_, v___x_108_);
if (v___x_110_ == 0)
{
goto v___jp_93_;
}
else
{
lean_object* v___x_111_; 
lean_del_object(v___x_91_);
lean_dec(v_val_89_);
v___x_111_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_111_, 0, v_lower_81_);
return v___x_111_;
}
}
v___jp_93_:
{
uint32_t v___x_94_; uint32_t v___x_95_; uint8_t v___x_96_; 
v___x_94_ = 97;
v___x_95_ = lean_unbox_uint32(v_val_89_);
v___x_96_ = lean_uint32_dec_le(v___x_94_, v___x_95_);
if (v___x_96_ == 0)
{
lean_object* v___x_97_; 
lean_del_object(v___x_91_);
lean_dec(v_val_89_);
lean_dec_ref(v_lower_81_);
v___x_97_ = lean_box(0);
return v___x_97_;
}
else
{
uint32_t v___x_98_; uint32_t v___x_99_; uint8_t v___x_100_; 
v___x_98_ = 122;
v___x_99_ = lean_unbox_uint32(v_val_89_);
lean_dec(v_val_89_);
v___x_100_ = lean_uint32_dec_le(v___x_99_, v___x_98_);
if (v___x_100_ == 0)
{
lean_object* v___x_101_; 
lean_del_object(v___x_91_);
lean_dec_ref(v_lower_81_);
v___x_101_ = lean_box(0);
return v___x_101_;
}
else
{
lean_object* v___x_103_; 
if (v_isShared_92_ == 0)
{
lean_ctor_set(v___x_91_, 0, v_lower_81_);
v___x_103_ = v___x_91_;
goto v_reusejp_102_;
}
else
{
lean_object* v_reuseFailAlloc_104_; 
v_reuseFailAlloc_104_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_104_, 0, v_lower_81_);
v___x_103_ = v_reuseFailAlloc_104_;
goto v_reusejp_102_;
}
v_reusejp_102_:
{
return v___x_103_;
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
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_Scheme_ofString_x21_spec__0(lean_object* v_msg_113_){
_start:
{
lean_object* v___x_114_; lean_object* v___x_115_; 
v___x_114_ = ((lean_object*)(l_Std_Http_URI_instInhabitedScheme___closed__0));
v___x_115_ = lean_panic_fn_borrowed(v___x_114_, v_msg_113_);
return v___x_115_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Scheme_ofString_x21(lean_object* v_s_119_){
_start:
{
lean_object* v___x_120_; 
lean_inc_ref(v_s_119_);
v___x_120_ = l_Std_Http_URI_Scheme_ofString_x3f(v_s_119_);
if (lean_obj_tag(v___x_120_) == 0)
{
lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; 
v___x_121_ = ((lean_object*)(l_Std_Http_URI_Scheme_ofString_x21___closed__0));
v___x_122_ = ((lean_object*)(l_Std_Http_URI_Scheme_ofString_x21___closed__1));
v___x_123_ = lean_unsigned_to_nat(86u);
v___x_124_ = lean_unsigned_to_nat(12u);
v___x_125_ = ((lean_object*)(l_Std_Http_URI_Scheme_ofString_x21___closed__2));
v___x_126_ = l_String_quote(v_s_119_);
v___x_127_ = lean_string_append(v___x_125_, v___x_126_);
lean_dec_ref(v___x_126_);
v___x_128_ = l_mkPanicMessageWithDecl(v___x_121_, v___x_122_, v___x_123_, v___x_124_, v___x_127_);
lean_dec_ref(v___x_127_);
v___x_129_ = l_panic___at___00Std_Http_URI_Scheme_ofString_x21_spec__0(v___x_128_);
return v___x_129_;
}
else
{
lean_object* v_val_130_; 
lean_dec_ref(v_s_119_);
v_val_130_ = lean_ctor_get(v___x_120_, 0);
lean_inc(v_val_130_);
lean_dec_ref_known(v___x_120_, 1);
return v_val_130_;
}
}
}
LEAN_EXPORT uint16_t l_Std_Http_URI_Scheme_defaultPort(lean_object* v_scheme_132_){
_start:
{
lean_object* v___x_133_; uint8_t v___x_134_; 
v___x_133_ = ((lean_object*)(l_Std_Http_URI_Scheme_defaultPort___closed__0));
v___x_134_ = lean_string_dec_eq(v_scheme_132_, v___x_133_);
if (v___x_134_ == 0)
{
uint16_t v___x_135_; 
v___x_135_ = 80;
return v___x_135_;
}
else
{
uint16_t v___x_136_; 
v___x_136_ = 443;
return v___x_136_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Scheme_defaultPort___boxed(lean_object* v_scheme_137_){
_start:
{
uint16_t v_res_138_; lean_object* v_r_139_; 
v_res_138_ = l_Std_Http_URI_Scheme_defaultPort(v_scheme_137_);
lean_dec_ref(v_scheme_137_);
v_r_139_ = lean_box(v_res_138_);
return v_r_139_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Scheme_ofPort(uint16_t v_port_140_){
_start:
{
uint16_t v___x_141_; uint8_t v___x_142_; 
v___x_141_ = 443;
v___x_142_ = lean_uint16_dec_eq(v_port_140_, v___x_141_);
if (v___x_142_ == 0)
{
lean_object* v___x_143_; 
v___x_143_ = ((lean_object*)(l_Std_Http_URI_instInhabitedScheme___closed__0));
return v___x_143_;
}
else
{
lean_object* v___x_144_; 
v___x_144_ = ((lean_object*)(l_Std_Http_URI_Scheme_defaultPort___closed__0));
return v___x_144_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Scheme_ofPort___boxed(lean_object* v_port_145_){
_start:
{
uint16_t v_port_boxed_146_; lean_object* v_res_147_; 
v_port_boxed_146_ = lean_unbox(v_port_145_);
v_res_147_ = l_Std_Http_URI_Scheme_ofPort(v_port_boxed_146_);
return v_res_147_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedUserInfo_default___closed__0(void){
_start:
{
lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; 
v___x_148_ = lean_box(0);
v___x_149_ = l_ByteArray_empty;
v___x_150_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_150_, 0, v___x_149_);
lean_ctor_set(v___x_150_, 1, v___x_148_);
return v___x_150_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedUserInfo_default(void){
_start:
{
lean_object* v___x_151_; 
v___x_151_ = lean_obj_once(&l_Std_Http_URI_instInhabitedUserInfo_default___closed__0, &l_Std_Http_URI_instInhabitedUserInfo_default___closed__0_once, _init_l_Std_Http_URI_instInhabitedUserInfo_default___closed__0);
return v___x_151_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedUserInfo(void){
_start:
{
lean_object* v___x_152_; 
v___x_152_ = l_Std_Http_URI_instInhabitedUserInfo_default;
return v___x_152_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0(lean_object* v_x_159_, lean_object* v_x_160_){
_start:
{
if (lean_obj_tag(v_x_159_) == 0)
{
lean_object* v___x_161_; 
v___x_161_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__1));
return v___x_161_;
}
else
{
lean_object* v_val_162_; lean_object* v___x_164_; uint8_t v_isShared_165_; uint8_t v_isSharedCheck_174_; 
v_val_162_ = lean_ctor_get(v_x_159_, 0);
v_isSharedCheck_174_ = !lean_is_exclusive(v_x_159_);
if (v_isSharedCheck_174_ == 0)
{
v___x_164_ = v_x_159_;
v_isShared_165_ = v_isSharedCheck_174_;
goto v_resetjp_163_;
}
else
{
lean_inc(v_val_162_);
lean_dec(v_x_159_);
v___x_164_ = lean_box(0);
v_isShared_165_ = v_isSharedCheck_174_;
goto v_resetjp_163_;
}
v_resetjp_163_:
{
lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_170_; 
v___x_166_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__3));
v___x_167_ = lean_string_from_utf8_unchecked(v_val_162_);
v___x_168_ = l_String_quote(v___x_167_);
if (v_isShared_165_ == 0)
{
lean_ctor_set_tag(v___x_164_, 3);
lean_ctor_set(v___x_164_, 0, v___x_168_);
v___x_170_ = v___x_164_;
goto v_reusejp_169_;
}
else
{
lean_object* v_reuseFailAlloc_173_; 
v_reuseFailAlloc_173_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_173_, 0, v___x_168_);
v___x_170_ = v_reuseFailAlloc_173_;
goto v_reusejp_169_;
}
v_reusejp_169_:
{
lean_object* v___x_171_; lean_object* v___x_172_; 
v___x_171_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_171_, 0, v___x_166_);
lean_ctor_set(v___x_171_, 1, v___x_170_);
v___x_172_ = l_Repr_addAppParen(v___x_171_, v_x_160_);
return v___x_172_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___boxed(lean_object* v_x_175_, lean_object* v_x_176_){
_start:
{
lean_object* v_res_177_; 
v_res_177_ = l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0(v_x_175_, v_x_176_);
lean_dec(v_x_176_);
return v_res_177_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Http_URI_instReprUserInfo_repr_spec__1(lean_object* v_a_178_){
_start:
{
lean_object* v___x_179_; 
v___x_179_ = lean_nat_to_int(v_a_178_);
return v___x_179_;
}
}
static lean_object* _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_193_; lean_object* v___x_194_; 
v___x_193_ = lean_unsigned_to_nat(12u);
v___x_194_ = lean_nat_to_int(v___x_193_);
return v___x_194_;
}
}
static lean_object* _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__13(void){
_start:
{
lean_object* v___x_202_; lean_object* v___x_203_; 
v___x_202_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__0));
v___x_203_ = lean_string_length(v___x_202_);
return v___x_203_;
}
}
static lean_object* _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14(void){
_start:
{
lean_object* v___x_204_; lean_object* v___x_205_; 
v___x_204_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__13, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__13_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__13);
v___x_205_ = lean_nat_to_int(v___x_204_);
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprUserInfo_repr___redArg(lean_object* v_x_210_){
_start:
{
lean_object* v_username_211_; lean_object* v_password_212_; lean_object* v___x_214_; uint8_t v_isShared_215_; uint8_t v_isSharedCheck_247_; 
v_username_211_ = lean_ctor_get(v_x_210_, 0);
v_password_212_ = lean_ctor_get(v_x_210_, 1);
v_isSharedCheck_247_ = !lean_is_exclusive(v_x_210_);
if (v_isSharedCheck_247_ == 0)
{
v___x_214_ = v_x_210_;
v_isShared_215_ = v_isSharedCheck_247_;
goto v_resetjp_213_;
}
else
{
lean_inc(v_password_212_);
lean_inc(v_username_211_);
lean_dec(v_x_210_);
v___x_214_ = lean_box(0);
v_isShared_215_ = v_isSharedCheck_247_;
goto v_resetjp_213_;
}
v_resetjp_213_:
{
lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_223_; 
v___x_216_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5));
v___x_217_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__6));
v___x_218_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7);
v___x_219_ = lean_string_from_utf8_unchecked(v_username_211_);
v___x_220_ = l_String_quote(v___x_219_);
v___x_221_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_221_, 0, v___x_220_);
if (v_isShared_215_ == 0)
{
lean_ctor_set_tag(v___x_214_, 4);
lean_ctor_set(v___x_214_, 1, v___x_221_);
lean_ctor_set(v___x_214_, 0, v___x_218_);
v___x_223_ = v___x_214_;
goto v_reusejp_222_;
}
else
{
lean_object* v_reuseFailAlloc_246_; 
v_reuseFailAlloc_246_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_246_, 0, v___x_218_);
lean_ctor_set(v_reuseFailAlloc_246_, 1, v___x_221_);
v___x_223_ = v_reuseFailAlloc_246_;
goto v_reusejp_222_;
}
v_reusejp_222_:
{
uint8_t v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; 
v___x_224_ = 0;
v___x_225_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_225_, 0, v___x_223_);
lean_ctor_set_uint8(v___x_225_, sizeof(void*)*1, v___x_224_);
v___x_226_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_226_, 0, v___x_217_);
lean_ctor_set(v___x_226_, 1, v___x_225_);
v___x_227_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__9));
v___x_228_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_228_, 0, v___x_226_);
lean_ctor_set(v___x_228_, 1, v___x_227_);
v___x_229_ = lean_box(1);
v___x_230_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_230_, 0, v___x_228_);
lean_ctor_set(v___x_230_, 1, v___x_229_);
v___x_231_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__11));
v___x_232_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_232_, 0, v___x_230_);
lean_ctor_set(v___x_232_, 1, v___x_231_);
v___x_233_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_233_, 0, v___x_232_);
lean_ctor_set(v___x_233_, 1, v___x_216_);
v___x_234_ = lean_unsigned_to_nat(0u);
v___x_235_ = l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0(v_password_212_, v___x_234_);
v___x_236_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_236_, 0, v___x_218_);
lean_ctor_set(v___x_236_, 1, v___x_235_);
v___x_237_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_237_, 0, v___x_236_);
lean_ctor_set_uint8(v___x_237_, sizeof(void*)*1, v___x_224_);
v___x_238_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_238_, 0, v___x_233_);
lean_ctor_set(v___x_238_, 1, v___x_237_);
v___x_239_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14);
v___x_240_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__15));
v___x_241_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_241_, 0, v___x_240_);
lean_ctor_set(v___x_241_, 1, v___x_238_);
v___x_242_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__16));
v___x_243_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_243_, 0, v___x_241_);
lean_ctor_set(v___x_243_, 1, v___x_242_);
v___x_244_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_244_, 0, v___x_239_);
lean_ctor_set(v___x_244_, 1, v___x_243_);
v___x_245_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_245_, 0, v___x_244_);
lean_ctor_set_uint8(v___x_245_, sizeof(void*)*1, v___x_224_);
return v___x_245_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprUserInfo_repr(lean_object* v_x_248_, lean_object* v_prec_249_){
_start:
{
lean_object* v___x_250_; 
v___x_250_ = l_Std_Http_URI_instReprUserInfo_repr___redArg(v_x_248_);
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprUserInfo_repr___boxed(lean_object* v_x_251_, lean_object* v_prec_252_){
_start:
{
lean_object* v_res_253_; 
v_res_253_ = l_Std_Http_URI_instReprUserInfo_repr(v_x_251_, v_prec_252_);
lean_dec(v_prec_252_);
return v_res_253_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_Http_URI_instBEqUserInfo_beq_spec__0(lean_object* v_x_256_, lean_object* v_x_257_){
_start:
{
if (lean_obj_tag(v_x_256_) == 0)
{
if (lean_obj_tag(v_x_257_) == 0)
{
uint8_t v___x_258_; 
v___x_258_ = 1;
return v___x_258_;
}
else
{
uint8_t v___x_259_; 
v___x_259_ = 0;
return v___x_259_;
}
}
else
{
if (lean_obj_tag(v_x_257_) == 0)
{
uint8_t v___x_260_; 
v___x_260_ = 0;
return v___x_260_;
}
else
{
lean_object* v_val_261_; lean_object* v_val_262_; uint8_t v___x_263_; 
v_val_261_ = lean_ctor_get(v_x_256_, 0);
v_val_262_ = lean_ctor_get(v_x_257_, 0);
v___x_263_ = lean_sarray_dec_eq(v_val_261_, v_val_262_);
return v___x_263_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_Http_URI_instBEqUserInfo_beq_spec__0___boxed(lean_object* v_x_264_, lean_object* v_x_265_){
_start:
{
uint8_t v_res_266_; lean_object* v_r_267_; 
v_res_266_ = l_instBEqOption_beq___at___00Std_Http_URI_instBEqUserInfo_beq_spec__0(v_x_264_, v_x_265_);
lean_dec(v_x_265_);
lean_dec(v_x_264_);
v_r_267_ = lean_box(v_res_266_);
return v_r_267_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqUserInfo_beq(lean_object* v_x_268_, lean_object* v_x_269_){
_start:
{
lean_object* v_username_270_; lean_object* v_password_271_; lean_object* v_username_272_; lean_object* v_password_273_; uint8_t v___x_274_; 
v_username_270_ = lean_ctor_get(v_x_268_, 0);
v_password_271_ = lean_ctor_get(v_x_268_, 1);
v_username_272_ = lean_ctor_get(v_x_269_, 0);
v_password_273_ = lean_ctor_get(v_x_269_, 1);
v___x_274_ = lean_sarray_dec_eq(v_username_270_, v_username_272_);
if (v___x_274_ == 0)
{
return v___x_274_;
}
else
{
uint8_t v___x_275_; 
v___x_275_ = l_instBEqOption_beq___at___00Std_Http_URI_instBEqUserInfo_beq_spec__0(v_password_271_, v_password_273_);
return v___x_275_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqUserInfo_beq___boxed(lean_object* v_x_276_, lean_object* v_x_277_){
_start:
{
uint8_t v_res_278_; lean_object* v_r_279_; 
v_res_278_ = l_Std_Http_URI_instBEqUserInfo_beq(v_x_276_, v_x_277_);
lean_dec_ref(v_x_277_);
lean_dec_ref(v_x_276_);
v_r_279_ = lean_box(v_res_278_);
return v_r_279_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_UserInfo_ofStrings___lam__0(uint8_t v_x_282_){
_start:
{
uint8_t v___x_283_; uint8_t v___x_284_; 
v___x_283_ = 58;
v___x_284_ = lean_uint8_dec_eq(v_x_282_, v___x_283_);
return v___x_284_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_ofStrings___lam__0___boxed(lean_object* v_x_285_){
_start:
{
uint8_t v_x_67__boxed_286_; uint8_t v_res_287_; lean_object* v_r_288_; 
v_x_67__boxed_286_ = lean_unbox(v_x_285_);
v_res_287_ = l_Std_Http_URI_UserInfo_ofStrings___lam__0(v_x_67__boxed_286_);
v_r_288_ = lean_box(v_res_287_);
return v_r_288_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_ofStrings(lean_object* v_username_291_, lean_object* v_password_292_){
_start:
{
lean_object* v___f_293_; lean_object* v___x_294_; lean_object* v___x_295_; 
v___f_293_ = ((lean_object*)(l_Std_Http_URI_UserInfo_ofStrings___closed__0));
v___x_294_ = ((lean_object*)(l_Std_Http_URI_UserInfo_ofStrings___closed__1));
v___x_295_ = l_Std_Http_URI_EncodedString_encodeEscaping(v___x_294_, v_username_291_, v___f_293_);
if (lean_obj_tag(v_password_292_) == 0)
{
lean_object* v___x_296_; lean_object* v___x_297_; 
v___x_296_ = lean_box(0);
v___x_297_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_297_, 0, v___x_295_);
lean_ctor_set(v___x_297_, 1, v___x_296_);
return v___x_297_;
}
else
{
lean_object* v_val_298_; lean_object* v___x_300_; uint8_t v_isShared_301_; uint8_t v_isSharedCheck_307_; 
v_val_298_ = lean_ctor_get(v_password_292_, 0);
v_isSharedCheck_307_ = !lean_is_exclusive(v_password_292_);
if (v_isSharedCheck_307_ == 0)
{
v___x_300_ = v_password_292_;
v_isShared_301_ = v_isSharedCheck_307_;
goto v_resetjp_299_;
}
else
{
lean_inc(v_val_298_);
lean_dec(v_password_292_);
v___x_300_ = lean_box(0);
v_isShared_301_ = v_isSharedCheck_307_;
goto v_resetjp_299_;
}
v_resetjp_299_:
{
lean_object* v___x_302_; lean_object* v___x_304_; 
v___x_302_ = l_Std_Http_URI_EncodedUserInfo_encode(v_val_298_);
if (v_isShared_301_ == 0)
{
lean_ctor_set(v___x_300_, 0, v___x_302_);
v___x_304_ = v___x_300_;
goto v_reusejp_303_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v___x_302_);
v___x_304_ = v_reuseFailAlloc_306_;
goto v_reusejp_303_;
}
v_reusejp_303_:
{
lean_object* v___x_305_; 
v___x_305_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_305_, 0, v___x_295_);
lean_ctor_set(v___x_305_, 1, v___x_304_);
return v___x_305_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_username_x3f(lean_object* v_ui_308_){
_start:
{
lean_object* v_username_309_; lean_object* v___x_310_; 
v_username_309_ = lean_ctor_get(v_ui_308_, 0);
v___x_310_ = l_Std_Http_URI_EncodedUserInfo_decode(v_username_309_);
return v___x_310_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_username_x3f___boxed(lean_object* v_ui_311_){
_start:
{
lean_object* v_res_312_; 
v_res_312_ = l_Std_Http_URI_UserInfo_username_x3f(v_ui_311_);
lean_dec_ref(v_ui_311_);
return v_res_312_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_password_x3f(lean_object* v_ui_313_){
_start:
{
lean_object* v_password_314_; 
v_password_314_ = lean_ctor_get(v_ui_313_, 1);
if (lean_obj_tag(v_password_314_) == 0)
{
lean_object* v___x_315_; 
v___x_315_ = lean_box(0);
return v___x_315_;
}
else
{
lean_object* v_val_316_; lean_object* v___x_317_; 
v_val_316_ = lean_ctor_get(v_password_314_, 0);
v___x_317_ = l_Std_Http_URI_EncodedUserInfo_decode(v_val_316_);
return v___x_317_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_UserInfo_password_x3f___boxed(lean_object* v_ui_318_){
_start:
{
lean_object* v_res_319_; 
v_res_319_ = l_Std_Http_URI_UserInfo_password_x3f(v_ui_318_);
lean_dec_ref(v_ui_318_);
return v_res_319_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_URI_isValidDomainLabel_spec__0(lean_object* v_x_320_){
_start:
{
if (lean_obj_tag(v_x_320_) == 0)
{
uint8_t v___x_321_; 
v___x_321_ = 1;
return v___x_321_;
}
else
{
lean_object* v_head_322_; lean_object* v_tail_323_; uint32_t v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; uint8_t v___x_336_; 
v_head_322_ = lean_ctor_get(v_x_320_, 0);
v_tail_323_ = lean_ctor_get(v_x_320_, 1);
v___x_333_ = lean_unbox_uint32(v_head_322_);
v___x_334_ = lean_uint32_to_nat(v___x_333_);
v___x_335_ = lean_unsigned_to_nat(128u);
v___x_336_ = lean_nat_dec_lt(v___x_334_, v___x_335_);
lean_dec(v___x_334_);
if (v___x_336_ == 0)
{
goto v___jp_324_;
}
else
{
uint32_t v___x_353_; uint32_t v___x_354_; uint8_t v___x_355_; 
v___x_353_ = 48;
v___x_354_ = lean_unbox_uint32(v_head_322_);
v___x_355_ = lean_uint32_dec_le(v___x_353_, v___x_354_);
if (v___x_355_ == 0)
{
goto v___jp_345_;
}
else
{
uint32_t v___x_356_; uint32_t v___x_357_; uint8_t v___x_358_; 
v___x_356_ = 57;
v___x_357_ = lean_unbox_uint32(v_head_322_);
v___x_358_ = lean_uint32_dec_le(v___x_357_, v___x_356_);
if (v___x_358_ == 0)
{
goto v___jp_345_;
}
else
{
v_x_320_ = v_tail_323_;
goto _start;
}
}
v___jp_337_:
{
uint32_t v___x_338_; uint32_t v___x_339_; uint8_t v___x_340_; 
v___x_338_ = 97;
v___x_339_ = lean_unbox_uint32(v_head_322_);
v___x_340_ = lean_uint32_dec_le(v___x_338_, v___x_339_);
if (v___x_340_ == 0)
{
goto v___jp_324_;
}
else
{
uint32_t v___x_341_; uint32_t v___x_342_; uint8_t v___x_343_; 
v___x_341_ = 122;
v___x_342_ = lean_unbox_uint32(v_head_322_);
v___x_343_ = lean_uint32_dec_le(v___x_342_, v___x_341_);
if (v___x_343_ == 0)
{
goto v___jp_324_;
}
else
{
v_x_320_ = v_tail_323_;
goto _start;
}
}
}
v___jp_345_:
{
uint32_t v___x_346_; uint32_t v___x_347_; uint8_t v___x_348_; 
v___x_346_ = 65;
v___x_347_ = lean_unbox_uint32(v_head_322_);
v___x_348_ = lean_uint32_dec_le(v___x_346_, v___x_347_);
if (v___x_348_ == 0)
{
goto v___jp_337_;
}
else
{
uint32_t v___x_349_; uint32_t v___x_350_; uint8_t v___x_351_; 
v___x_349_ = 90;
v___x_350_ = lean_unbox_uint32(v_head_322_);
v___x_351_ = lean_uint32_dec_le(v___x_350_, v___x_349_);
if (v___x_351_ == 0)
{
goto v___jp_337_;
}
else
{
v_x_320_ = v_tail_323_;
goto _start;
}
}
}
}
v___jp_324_:
{
uint32_t v___x_325_; uint32_t v___x_326_; uint8_t v___x_327_; 
v___x_325_ = 45;
v___x_326_ = lean_unbox_uint32(v_head_322_);
v___x_327_ = lean_uint32_dec_eq(v___x_326_, v___x_325_);
if (v___x_327_ == 0)
{
uint32_t v___x_328_; uint32_t v___x_329_; uint8_t v___x_330_; 
v___x_328_ = 95;
v___x_329_ = lean_unbox_uint32(v_head_322_);
v___x_330_ = lean_uint32_dec_eq(v___x_329_, v___x_328_);
if (v___x_330_ == 0)
{
return v___x_330_;
}
else
{
v_x_320_ = v_tail_323_;
goto _start;
}
}
else
{
v_x_320_ = v_tail_323_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_URI_isValidDomainLabel_spec__0___boxed(lean_object* v_x_360_){
_start:
{
uint8_t v_res_361_; lean_object* v_r_362_; 
v_res_361_ = l_List_all___at___00Std_Http_URI_isValidDomainLabel_spec__0(v_x_360_);
lean_dec(v_x_360_);
v_r_362_ = lean_box(v_res_361_);
return v_r_362_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_isValidDomainLabel(lean_object* v_s_363_){
_start:
{
lean_object* v_chars_364_; lean_object* v___x_365_; lean_object* v___x_366_; uint8_t v___x_367_; 
v_chars_364_ = l_String_toListImpl(v_s_363_);
v___x_365_ = l_List_lengthTR___redArg(v_chars_364_);
v___x_366_ = lean_unsigned_to_nat(63u);
v___x_367_ = lean_nat_dec_le(v___x_365_, v___x_366_);
lean_dec(v___x_365_);
if (v___x_367_ == 0)
{
lean_dec(v_chars_364_);
return v___x_367_;
}
else
{
uint8_t v___x_368_; 
v___x_368_ = l_List_all___at___00Std_Http_URI_isValidDomainLabel_spec__0(v_chars_364_);
if (v___x_368_ == 0)
{
lean_dec(v_chars_364_);
return v___x_368_;
}
else
{
lean_object* v___x_369_; 
v___x_369_ = l_List_head_x3f___redArg(v_chars_364_);
if (lean_obj_tag(v___x_369_) == 0)
{
uint8_t v___x_370_; 
lean_dec(v_chars_364_);
v___x_370_ = 0;
return v___x_370_;
}
else
{
lean_object* v_val_371_; uint32_t v___x_372_; uint32_t v___x_373_; uint8_t v___x_374_; 
v_val_371_ = lean_ctor_get(v___x_369_, 0);
lean_inc(v_val_371_);
lean_dec_ref_known(v___x_369_, 1);
v___x_372_ = 45;
v___x_373_ = lean_unbox_uint32(v_val_371_);
lean_dec(v_val_371_);
v___x_374_ = lean_uint32_dec_eq(v___x_373_, v___x_372_);
if (v___x_374_ == 0)
{
lean_object* v___x_375_; 
v___x_375_ = l_List_getLast_x3f___redArg(v_chars_364_);
lean_dec(v_chars_364_);
if (lean_obj_tag(v___x_375_) == 0)
{
return v___x_374_;
}
else
{
lean_object* v_val_376_; uint32_t v___x_377_; uint8_t v___x_378_; 
v_val_376_ = lean_ctor_get(v___x_375_, 0);
lean_inc(v_val_376_);
lean_dec_ref_known(v___x_375_, 1);
v___x_377_ = lean_unbox_uint32(v_val_376_);
lean_dec(v_val_376_);
v___x_378_ = lean_uint32_dec_eq(v___x_377_, v___x_372_);
if (v___x_378_ == 0)
{
return v___x_368_;
}
else
{
return v___x_374_;
}
}
}
else
{
uint8_t v___x_379_; 
lean_dec(v_chars_364_);
v___x_379_ = 0;
return v___x_379_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_isValidDomainLabel___boxed(lean_object* v_s_380_){
_start:
{
uint8_t v_res_381_; lean_object* v_r_382_; 
v_res_381_ = l_Std_Http_URI_isValidDomainLabel(v_s_380_);
v_r_382_ = lean_box(v_res_381_);
return v_r_382_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Std_Http_URI_endsInNumber_spec__3___redArg(lean_object* v_s_384_){
_start:
{
lean_object* v___x_385_; lean_object* v___x_386_; uint8_t v___x_387_; 
v___x_385_ = lean_string_utf8_byte_size(v_s_384_);
v___x_386_ = lean_unsigned_to_nat(1u);
v___x_387_ = lean_nat_dec_le(v___x_386_, v___x_385_);
if (v___x_387_ == 0)
{
lean_object* v___x_388_; 
lean_dec_ref(v_s_384_);
v___x_388_ = lean_box(0);
return v___x_388_;
}
else
{
lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; uint8_t v___x_392_; 
v___x_389_ = ((lean_object*)(l_String_dropSuffix_x3f___at___00Std_Http_URI_endsInNumber_spec__3___redArg___closed__0));
v___x_390_ = lean_unsigned_to_nat(0u);
v___x_391_ = lean_nat_sub(v___x_385_, v___x_386_);
v___x_392_ = lean_string_memcmp(v_s_384_, v___x_389_, v___x_391_, v___x_390_, v___x_386_);
if (v___x_392_ == 0)
{
lean_object* v___x_393_; 
lean_dec(v___x_391_);
lean_dec_ref(v_s_384_);
v___x_393_ = lean_box(0);
return v___x_393_;
}
else
{
lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; 
lean_inc_ref(v_s_384_);
v___x_394_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_394_, 0, v_s_384_);
lean_ctor_set(v___x_394_, 1, v___x_390_);
lean_ctor_set(v___x_394_, 2, v___x_385_);
v___x_395_ = l_String_Slice_pos_x21(v___x_394_, v___x_391_);
lean_dec(v___x_391_);
lean_dec_ref_known(v___x_394_, 3);
v___x_396_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_396_, 0, v_s_384_);
lean_ctor_set(v___x_396_, 1, v___x_390_);
lean_ctor_set(v___x_396_, 2, v___x_395_);
v___x_397_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_397_, 0, v___x_396_);
return v___x_397_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Std_Http_URI_endsInNumber_spec__3(lean_object* v_s_398_, lean_object* v_pat_399_){
_start:
{
lean_object* v___x_400_; 
v___x_400_ = l_String_dropSuffix_x3f___at___00Std_Http_URI_endsInNumber_spec__3___redArg(v_s_398_);
return v___x_400_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Std_Http_URI_endsInNumber_spec__3___boxed(lean_object* v_s_401_, lean_object* v_pat_402_){
_start:
{
lean_object* v_res_403_; 
v_res_403_ = l_String_dropSuffix_x3f___at___00Std_Http_URI_endsInNumber_spec__3(v_s_401_, v_pat_402_);
lean_dec_ref(v_pat_402_);
return v_res_403_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Std_Http_URI_endsInNumber_spec__1(lean_object* v_l_404_, lean_object* v_a_405_, lean_object* v_a_406_){
_start:
{
if (lean_obj_tag(v_a_405_) == 0)
{
lean_dec_ref(v_a_406_);
lean_inc(v_l_404_);
return v_l_404_;
}
else
{
lean_object* v_head_407_; lean_object* v_tail_408_; uint32_t v___x_409_; uint32_t v___x_410_; uint8_t v___x_411_; 
v_head_407_ = lean_ctor_get(v_a_405_, 0);
lean_inc(v_head_407_);
v_tail_408_ = lean_ctor_get(v_a_405_, 1);
lean_inc(v_tail_408_);
lean_dec_ref_known(v_a_405_, 2);
v___x_409_ = 46;
v___x_410_ = lean_unbox_uint32(v_head_407_);
v___x_411_ = lean_uint32_dec_eq(v___x_410_, v___x_409_);
if (v___x_411_ == 0)
{
lean_object* v___x_412_; 
v___x_412_ = lean_array_push(v_a_406_, v_head_407_);
v_a_405_ = v_tail_408_;
v_a_406_ = v___x_412_;
goto _start;
}
else
{
lean_object* v___x_414_; 
lean_dec(v_tail_408_);
lean_dec(v_head_407_);
v___x_414_ = lean_array_to_list(v_a_406_);
return v___x_414_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Std_Http_URI_endsInNumber_spec__1___boxed(lean_object* v_l_415_, lean_object* v_a_416_, lean_object* v_a_417_){
_start:
{
lean_object* v_res_418_; 
v_res_418_ = l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Std_Http_URI_endsInNumber_spec__1(v_l_415_, v_a_416_, v_a_417_);
lean_dec(v_l_415_);
return v_res_418_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_URI_endsInNumber_spec__2(lean_object* v_x_419_){
_start:
{
if (lean_obj_tag(v_x_419_) == 0)
{
uint8_t v___x_420_; 
v___x_420_ = 1;
return v___x_420_;
}
else
{
lean_object* v_head_421_; lean_object* v_tail_422_; uint32_t v___x_439_; uint32_t v___x_440_; uint8_t v___x_441_; 
v_head_421_ = lean_ctor_get(v_x_419_, 0);
v_tail_422_ = lean_ctor_get(v_x_419_, 1);
v___x_439_ = 48;
v___x_440_ = lean_unbox_uint32(v_head_421_);
v___x_441_ = lean_uint32_dec_le(v___x_439_, v___x_440_);
if (v___x_441_ == 0)
{
goto v___jp_431_;
}
else
{
uint32_t v___x_442_; uint32_t v___x_443_; uint8_t v___x_444_; 
v___x_442_ = 57;
v___x_443_ = lean_unbox_uint32(v_head_421_);
v___x_444_ = lean_uint32_dec_le(v___x_443_, v___x_442_);
if (v___x_444_ == 0)
{
goto v___jp_431_;
}
else
{
v_x_419_ = v_tail_422_;
goto _start;
}
}
v___jp_423_:
{
uint32_t v___x_424_; uint32_t v___x_425_; uint8_t v___x_426_; 
v___x_424_ = 65;
v___x_425_ = lean_unbox_uint32(v_head_421_);
v___x_426_ = lean_uint32_dec_le(v___x_424_, v___x_425_);
if (v___x_426_ == 0)
{
return v___x_426_;
}
else
{
uint32_t v___x_427_; uint32_t v___x_428_; uint8_t v___x_429_; 
v___x_427_ = 70;
v___x_428_ = lean_unbox_uint32(v_head_421_);
v___x_429_ = lean_uint32_dec_le(v___x_428_, v___x_427_);
if (v___x_429_ == 0)
{
return v___x_429_;
}
else
{
v_x_419_ = v_tail_422_;
goto _start;
}
}
}
v___jp_431_:
{
uint32_t v___x_432_; uint32_t v___x_433_; uint8_t v___x_434_; 
v___x_432_ = 97;
v___x_433_ = lean_unbox_uint32(v_head_421_);
v___x_434_ = lean_uint32_dec_le(v___x_432_, v___x_433_);
if (v___x_434_ == 0)
{
goto v___jp_423_;
}
else
{
uint32_t v___x_435_; uint32_t v___x_436_; uint8_t v___x_437_; 
v___x_435_ = 102;
v___x_436_ = lean_unbox_uint32(v_head_421_);
v___x_437_ = lean_uint32_dec_le(v___x_436_, v___x_435_);
if (v___x_437_ == 0)
{
goto v___jp_423_;
}
else
{
v_x_419_ = v_tail_422_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_URI_endsInNumber_spec__2___boxed(lean_object* v_x_446_){
_start:
{
uint8_t v_res_447_; lean_object* v_r_448_; 
v_res_447_ = l_List_all___at___00Std_Http_URI_endsInNumber_spec__2(v_x_446_);
lean_dec(v_x_446_);
v_r_448_ = lean_box(v_res_447_);
return v_r_448_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_URI_endsInNumber_spec__0(lean_object* v_x_449_){
_start:
{
if (lean_obj_tag(v_x_449_) == 0)
{
uint8_t v___x_450_; 
v___x_450_ = 1;
return v___x_450_;
}
else
{
lean_object* v_head_451_; lean_object* v_tail_452_; uint32_t v___x_453_; uint32_t v___x_454_; uint8_t v___x_455_; 
v_head_451_ = lean_ctor_get(v_x_449_, 0);
v_tail_452_ = lean_ctor_get(v_x_449_, 1);
v___x_453_ = 48;
v___x_454_ = lean_unbox_uint32(v_head_451_);
v___x_455_ = lean_uint32_dec_le(v___x_453_, v___x_454_);
if (v___x_455_ == 0)
{
return v___x_455_;
}
else
{
uint32_t v___x_456_; uint32_t v___x_457_; uint8_t v___x_458_; 
v___x_456_ = 57;
v___x_457_ = lean_unbox_uint32(v_head_451_);
v___x_458_ = lean_uint32_dec_le(v___x_457_, v___x_456_);
if (v___x_458_ == 0)
{
return v___x_458_;
}
else
{
v_x_449_ = v_tail_452_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_URI_endsInNumber_spec__0___boxed(lean_object* v_x_460_){
_start:
{
uint8_t v_res_461_; lean_object* v_r_462_; 
v_res_461_ = l_List_all___at___00Std_Http_URI_endsInNumber_spec__0(v_x_460_);
lean_dec(v_x_460_);
v_r_462_ = lean_box(v_res_461_);
return v_r_462_;
}
}
static lean_object* _init_l_Std_Http_URI_endsInNumber___boxed__const__1(void){
_start:
{
uint32_t v___x_465_; lean_object* v___x_466_; 
v___x_465_ = 48;
v___x_466_ = lean_box_uint32(v___x_465_);
return v___x_466_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_endsInNumber(lean_object* v_s_467_){
_start:
{
lean_object* v_digits_469_; lean_object* v___y_474_; lean_object* v___y_475_; lean_object* v___y_479_; lean_object* v___x_509_; 
lean_inc_ref(v_s_467_);
v___x_509_ = l_String_dropSuffix_x3f___at___00Std_Http_URI_endsInNumber_spec__3___redArg(v_s_467_);
if (lean_obj_tag(v___x_509_) == 0)
{
v___y_479_ = v_s_467_;
goto v___jp_478_;
}
else
{
lean_object* v_val_510_; lean_object* v_str_511_; lean_object* v_endExclusive_512_; lean_object* v___x_513_; lean_object* v___x_514_; 
lean_dec_ref(v_s_467_);
v_val_510_ = lean_ctor_get(v___x_509_, 0);
lean_inc(v_val_510_);
lean_dec_ref_known(v___x_509_, 1);
v_str_511_ = lean_ctor_get(v_val_510_, 0);
lean_inc_ref(v_str_511_);
v_endExclusive_512_ = lean_ctor_get(v_val_510_, 2);
lean_inc(v_endExclusive_512_);
lean_dec(v_val_510_);
v___x_513_ = lean_unsigned_to_nat(0u);
v___x_514_ = lean_string_utf8_extract_fast(v_str_511_, v___x_513_, v_endExclusive_512_);
lean_dec(v_endExclusive_512_);
lean_dec_ref(v_str_511_);
v___y_479_ = v___x_514_;
goto v___jp_478_;
}
v___jp_468_:
{
uint8_t v___x_470_; 
v___x_470_ = l_List_isEmpty___redArg(v_digits_469_);
if (v___x_470_ == 0)
{
uint8_t v___x_471_; 
v___x_471_ = l_List_all___at___00Std_Http_URI_endsInNumber_spec__0(v_digits_469_);
lean_dec(v_digits_469_);
return v___x_471_;
}
else
{
uint8_t v___x_472_; 
lean_dec(v_digits_469_);
v___x_472_ = 0;
return v___x_472_;
}
}
v___jp_473_:
{
uint8_t v___x_476_; 
v___x_476_ = l_List_all___at___00Std_Http_URI_endsInNumber_spec__2(v___y_474_);
lean_dec(v___y_474_);
if (v___x_476_ == 0)
{
uint8_t v___x_477_; 
v___x_477_ = l_List_all___at___00Std_Http_URI_endsInNumber_spec__0(v___y_475_);
lean_dec(v___y_475_);
return v___x_477_;
}
else
{
lean_dec(v___y_475_);
return v___x_476_;
}
}
v___jp_478_:
{
lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v_last_484_; 
v___x_480_ = l_String_toListImpl(v___y_479_);
v___x_481_ = l_List_reverse___redArg(v___x_480_);
v___x_482_ = ((lean_object*)(l_Std_Http_URI_endsInNumber___closed__0));
lean_inc(v___x_481_);
v___x_483_ = l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Std_Http_URI_endsInNumber_spec__1(v___x_481_, v___x_481_, v___x_482_);
lean_dec(v___x_481_);
v_last_484_ = l_List_reverse___redArg(v___x_483_);
if (lean_obj_tag(v_last_484_) == 1)
{
lean_object* v_head_485_; lean_object* v_tail_486_; uint32_t v___x_487_; uint32_t v___x_488_; uint8_t v___x_489_; 
v_head_485_ = lean_ctor_get(v_last_484_, 0);
v_tail_486_ = lean_ctor_get(v_last_484_, 1);
v___x_487_ = 48;
v___x_488_ = lean_unbox_uint32(v_head_485_);
v___x_489_ = lean_uint32_dec_eq(v___x_488_, v___x_487_);
if (v___x_489_ == 0)
{
v_digits_469_ = v_last_484_;
goto v___jp_468_;
}
else
{
lean_object* v___x_491_; uint8_t v_isShared_492_; uint8_t v_isSharedCheck_506_; 
lean_inc(v_tail_486_);
v_isSharedCheck_506_ = !lean_is_exclusive(v_last_484_);
if (v_isSharedCheck_506_ == 0)
{
lean_object* v_unused_507_; lean_object* v_unused_508_; 
v_unused_507_ = lean_ctor_get(v_last_484_, 1);
lean_dec(v_unused_507_);
v_unused_508_ = lean_ctor_get(v_last_484_, 0);
lean_dec(v_unused_508_);
v___x_491_ = v_last_484_;
v_isShared_492_ = v_isSharedCheck_506_;
goto v_resetjp_490_;
}
else
{
lean_dec(v_last_484_);
v___x_491_ = lean_box(0);
v_isShared_492_ = v_isSharedCheck_506_;
goto v_resetjp_490_;
}
v_resetjp_490_:
{
if (lean_obj_tag(v_tail_486_) == 1)
{
lean_object* v_head_493_; lean_object* v_tail_494_; uint32_t v___x_495_; uint32_t v___x_496_; uint8_t v___x_497_; 
lean_del_object(v___x_491_);
v_head_493_ = lean_ctor_get(v_tail_486_, 0);
v_tail_494_ = lean_ctor_get(v_tail_486_, 1);
v___x_495_ = 120;
v___x_496_ = lean_unbox_uint32(v_head_493_);
v___x_497_ = lean_uint32_dec_eq(v___x_496_, v___x_495_);
if (v___x_497_ == 0)
{
uint32_t v___x_498_; uint32_t v___x_499_; uint8_t v___x_500_; 
v___x_498_ = 88;
v___x_499_ = lean_unbox_uint32(v_head_493_);
v___x_500_ = lean_uint32_dec_eq(v___x_499_, v___x_498_);
if (v___x_500_ == 0)
{
uint8_t v___x_501_; 
v___x_501_ = l_List_all___at___00Std_Http_URI_endsInNumber_spec__0(v_tail_486_);
lean_dec_ref_known(v_tail_486_, 2);
return v___x_501_;
}
else
{
lean_inc(v_tail_494_);
v___y_474_ = v_tail_494_;
v___y_475_ = v_tail_486_;
goto v___jp_473_;
}
}
else
{
lean_inc(v_tail_494_);
v___y_474_ = v_tail_494_;
v___y_475_ = v_tail_486_;
goto v___jp_473_;
}
}
else
{
lean_object* v___x_502_; lean_object* v___x_504_; 
v___x_502_ = l_Std_Http_URI_endsInNumber___boxed__const__1;
if (v_isShared_492_ == 0)
{
lean_ctor_set(v___x_491_, 0, v___x_502_);
v___x_504_ = v___x_491_;
goto v_reusejp_503_;
}
else
{
lean_object* v_reuseFailAlloc_505_; 
v_reuseFailAlloc_505_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_505_, 0, v___x_502_);
lean_ctor_set(v_reuseFailAlloc_505_, 1, v_tail_486_);
v___x_504_ = v_reuseFailAlloc_505_;
goto v_reusejp_503_;
}
v_reusejp_503_:
{
v_digits_469_ = v___x_504_;
goto v___jp_468_;
}
}
}
}
}
else
{
v_digits_469_ = v_last_484_;
goto v___jp_468_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_endsInNumber___boxed(lean_object* v_s_515_){
_start:
{
uint8_t v_res_516_; lean_object* v_r_517_; 
v_res_516_ = l_Std_Http_URI_endsInNumber(v_s_515_);
v_r_517_ = lean_box(v_res_516_);
return v_r_517_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___redArg(){
_start:
{
lean_object* v___x_521_; 
v___x_521_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___redArg___closed__0));
return v___x_521_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___redArg___boxed(lean_object* v___dummy_522_){
_start:
{
lean_object* v_res_523_; 
v_res_523_ = l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___redArg();
return v_res_523_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0(void){
_start:
{
lean_object* v___x_524_; 
v___x_524_ = l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___redArg();
return v___x_524_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0(lean_object* v_s_525_){
_start:
{
lean_object* v___x_526_; 
v___x_526_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0);
return v___x_526_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___boxed(lean_object* v_s_527_){
_start:
{
lean_object* v_res_528_; 
v_res_528_ = l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0(v_s_527_);
lean_dec_ref(v_s_527_);
return v_res_528_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2___redArg(uint8_t v___x_529_, lean_object* v___y_530_, lean_object* v___x_531_, lean_object* v___x_532_, lean_object* v_a_533_, uint8_t v_b_534_){
_start:
{
uint8_t v___y_536_; lean_object* v_it_537_; lean_object* v_startInclusive_538_; lean_object* v_endExclusive_539_; uint8_t v___y_544_; 
if (v___x_529_ == 0)
{
uint8_t v___x_570_; 
v___x_570_ = 1;
v___y_544_ = v___x_570_;
goto v___jp_543_;
}
else
{
uint8_t v___x_571_; 
v___x_571_ = 0;
v___y_544_ = v___x_571_;
goto v___jp_543_;
}
v___jp_535_:
{
lean_object* v___x_540_; uint8_t v___x_541_; 
v___x_540_ = lean_string_utf8_extract_fast(v___y_530_, v_startInclusive_538_, v_endExclusive_539_);
lean_dec(v_endExclusive_539_);
lean_dec(v_startInclusive_538_);
v___x_541_ = l_Std_Http_URI_isValidDomainLabel(v___x_540_);
if (v___x_541_ == 0)
{
lean_dec(v_it_537_);
lean_dec(v___x_532_);
return v___x_541_;
}
else
{
v_a_533_ = v_it_537_;
v_b_534_ = v___y_536_;
goto _start;
}
}
v___jp_543_:
{
if (lean_obj_tag(v_a_533_) == 0)
{
lean_object* v_currPos_545_; lean_object* v_searcher_546_; lean_object* v___x_548_; uint8_t v_isShared_549_; uint8_t v_isSharedCheck_569_; 
v_currPos_545_ = lean_ctor_get(v_a_533_, 0);
v_searcher_546_ = lean_ctor_get(v_a_533_, 1);
v_isSharedCheck_569_ = !lean_is_exclusive(v_a_533_);
if (v_isSharedCheck_569_ == 0)
{
v___x_548_ = v_a_533_;
v_isShared_549_ = v_isSharedCheck_569_;
goto v_resetjp_547_;
}
else
{
lean_inc(v_searcher_546_);
lean_inc(v_currPos_545_);
lean_dec(v_a_533_);
v___x_548_ = lean_box(0);
v_isShared_549_ = v_isSharedCheck_569_;
goto v_resetjp_547_;
}
v_resetjp_547_:
{
uint8_t v_decide_550_; 
v_decide_550_ = lean_nat_dec_eq(v_searcher_546_, v___x_532_);
if (v_decide_550_ == 0)
{
uint32_t v___x_551_; uint32_t v___x_552_; uint8_t v___x_553_; 
v___x_551_ = 46;
v___x_552_ = lean_string_utf8_get_fast(v___y_530_, v_searcher_546_);
v___x_553_ = lean_uint32_dec_eq(v___x_552_, v___x_551_);
if (v___x_553_ == 0)
{
lean_object* v___x_554_; lean_object* v___x_556_; 
v___x_554_ = lean_string_utf8_next_fast(v___y_530_, v_searcher_546_);
lean_dec(v_searcher_546_);
if (v_isShared_549_ == 0)
{
lean_ctor_set(v___x_548_, 1, v___x_554_);
v___x_556_ = v___x_548_;
goto v_reusejp_555_;
}
else
{
lean_object* v_reuseFailAlloc_558_; 
v_reuseFailAlloc_558_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_558_, 0, v_currPos_545_);
lean_ctor_set(v_reuseFailAlloc_558_, 1, v___x_554_);
v___x_556_ = v_reuseFailAlloc_558_;
goto v_reusejp_555_;
}
v_reusejp_555_:
{
v_a_533_ = v___x_556_;
goto _start;
}
}
else
{
lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v_slice_562_; lean_object* v_nextIt_564_; 
v___x_559_ = lean_string_utf8_next_fast(v___y_530_, v_searcher_546_);
v___x_560_ = lean_nat_sub(v___x_559_, v_searcher_546_);
v___x_561_ = lean_nat_add(v_searcher_546_, v___x_560_);
lean_dec(v___x_560_);
v_slice_562_ = l_String_Slice_subslice_x21(v___x_531_, v_currPos_545_, v_searcher_546_);
lean_inc(v___x_561_);
if (v_isShared_549_ == 0)
{
lean_ctor_set(v___x_548_, 1, v___x_561_);
lean_ctor_set(v___x_548_, 0, v___x_561_);
v_nextIt_564_ = v___x_548_;
goto v_reusejp_563_;
}
else
{
lean_object* v_reuseFailAlloc_567_; 
v_reuseFailAlloc_567_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_567_, 0, v___x_561_);
lean_ctor_set(v_reuseFailAlloc_567_, 1, v___x_561_);
v_nextIt_564_ = v_reuseFailAlloc_567_;
goto v_reusejp_563_;
}
v_reusejp_563_:
{
lean_object* v_startInclusive_565_; lean_object* v_endExclusive_566_; 
v_startInclusive_565_ = lean_ctor_get(v_slice_562_, 0);
lean_inc(v_startInclusive_565_);
v_endExclusive_566_ = lean_ctor_get(v_slice_562_, 1);
lean_inc(v_endExclusive_566_);
lean_dec_ref(v_slice_562_);
v___y_536_ = v___y_544_;
v_it_537_ = v_nextIt_564_;
v_startInclusive_538_ = v_startInclusive_565_;
v_endExclusive_539_ = v_endExclusive_566_;
goto v___jp_535_;
}
}
}
else
{
lean_object* v___x_568_; 
lean_del_object(v___x_548_);
lean_dec(v_searcher_546_);
v___x_568_ = lean_box(1);
lean_inc(v___x_532_);
v___y_536_ = v___y_544_;
v_it_537_ = v___x_568_;
v_startInclusive_538_ = v_currPos_545_;
v_endExclusive_539_ = v___x_532_;
goto v___jp_535_;
}
}
}
else
{
lean_dec(v___x_532_);
return v_b_534_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2___redArg___boxed(lean_object* v___x_572_, lean_object* v___y_573_, lean_object* v___x_574_, lean_object* v___x_575_, lean_object* v_a_576_, lean_object* v_b_577_){
_start:
{
uint8_t v___x_4049__boxed_578_; uint8_t v_b_boxed_579_; uint8_t v_res_580_; lean_object* v_r_581_; 
v___x_4049__boxed_578_ = lean_unbox(v___x_572_);
v_b_boxed_579_ = lean_unbox(v_b_577_);
v_res_580_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2___redArg(v___x_4049__boxed_578_, v___y_573_, v___x_574_, v___x_575_, v_a_576_, v_b_boxed_579_);
lean_dec_ref(v___x_574_);
lean_dec_ref(v___y_573_);
v_r_581_ = lean_box(v_res_580_);
return v_r_581_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1___redArg(lean_object* v___x_582_, lean_object* v___y_583_, lean_object* v___x_584_, lean_object* v_a_585_, uint8_t v_b_586_){
_start:
{
if (lean_obj_tag(v_a_585_) == 0)
{
lean_object* v_currPos_587_; lean_object* v_searcher_588_; lean_object* v___x_590_; uint8_t v_isShared_591_; uint8_t v_isSharedCheck_603_; 
v_currPos_587_ = lean_ctor_get(v_a_585_, 0);
v_searcher_588_ = lean_ctor_get(v_a_585_, 1);
v_isSharedCheck_603_ = !lean_is_exclusive(v_a_585_);
if (v_isSharedCheck_603_ == 0)
{
v___x_590_ = v_a_585_;
v_isShared_591_ = v_isSharedCheck_603_;
goto v_resetjp_589_;
}
else
{
lean_inc(v_searcher_588_);
lean_inc(v_currPos_587_);
lean_dec(v_a_585_);
v___x_590_ = lean_box(0);
v_isShared_591_ = v_isSharedCheck_603_;
goto v_resetjp_589_;
}
v_resetjp_589_:
{
lean_object* v___x_592_; uint8_t v___x_593_; uint8_t v_decide_594_; 
v___x_592_ = lean_unsigned_to_nat(0u);
v___x_593_ = lean_nat_dec_eq(v___x_582_, v___x_592_);
v_decide_594_ = lean_nat_dec_eq(v_searcher_588_, v___x_584_);
if (v_decide_594_ == 0)
{
uint32_t v___x_595_; uint32_t v___x_596_; uint8_t v___x_597_; 
v___x_595_ = 46;
v___x_596_ = lean_string_utf8_get_fast(v___y_583_, v_searcher_588_);
v___x_597_ = lean_uint32_dec_eq(v___x_596_, v___x_595_);
if (v___x_597_ == 0)
{
lean_object* v___x_598_; lean_object* v___x_600_; 
v___x_598_ = lean_string_utf8_next_fast(v___y_583_, v_searcher_588_);
lean_dec(v_searcher_588_);
if (v_isShared_591_ == 0)
{
lean_ctor_set(v___x_590_, 1, v___x_598_);
v___x_600_ = v___x_590_;
goto v_reusejp_599_;
}
else
{
lean_object* v_reuseFailAlloc_602_; 
v_reuseFailAlloc_602_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_602_, 0, v_currPos_587_);
lean_ctor_set(v_reuseFailAlloc_602_, 1, v___x_598_);
v___x_600_ = v_reuseFailAlloc_602_;
goto v_reusejp_599_;
}
v_reusejp_599_:
{
v_a_585_ = v___x_600_;
goto _start;
}
}
else
{
lean_del_object(v___x_590_);
lean_dec(v_searcher_588_);
lean_dec(v_currPos_587_);
return v___x_593_;
}
}
else
{
lean_del_object(v___x_590_);
lean_dec(v_searcher_588_);
lean_dec(v_currPos_587_);
return v___x_593_;
}
}
}
else
{
return v_b_586_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1___redArg___boxed(lean_object* v___x_604_, lean_object* v___y_605_, lean_object* v___x_606_, lean_object* v_a_607_, lean_object* v_b_608_){
_start:
{
uint8_t v_b_boxed_609_; uint8_t v_res_610_; lean_object* v_r_611_; 
v_b_boxed_609_ = lean_unbox(v_b_608_);
v_res_610_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1___redArg(v___x_604_, v___y_605_, v___x_606_, v_a_607_, v_b_boxed_609_);
lean_dec(v___x_606_);
lean_dec_ref(v___y_605_);
lean_dec(v___x_604_);
v_r_611_ = lean_box(v_res_610_);
return v_r_611_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_DomainName_ofString_x3f(lean_object* v_s_612_){
_start:
{
lean_object* v___x_613_; lean_object* v_lower_614_; lean_object* v___x_615_; uint8_t v___x_616_; 
v___x_613_ = lean_unsigned_to_nat(0u);
v_lower_614_ = l_String_mapAux___at___00Std_Http_URI_Scheme_ofString_x3f_spec__0(v_s_612_, v___x_613_);
v___x_615_ = lean_string_utf8_byte_size(v_lower_614_);
v___x_616_ = lean_nat_dec_eq(v___x_615_, v___x_613_);
if (v___x_616_ == 0)
{
uint8_t v___y_618_; uint8_t v___y_619_; lean_object* v___y_620_; lean_object* v___y_634_; lean_object* v___x_645_; 
lean_inc_ref(v_lower_614_);
v___x_645_ = l_String_dropSuffix_x3f___at___00Std_Http_URI_endsInNumber_spec__3___redArg(v_lower_614_);
if (lean_obj_tag(v___x_645_) == 0)
{
lean_inc_ref(v_lower_614_);
v___y_634_ = v_lower_614_;
goto v___jp_633_;
}
else
{
lean_object* v_val_646_; lean_object* v_str_647_; lean_object* v_endExclusive_648_; lean_object* v___x_649_; 
v_val_646_ = lean_ctor_get(v___x_645_, 0);
lean_inc(v_val_646_);
lean_dec_ref_known(v___x_645_, 1);
v_str_647_ = lean_ctor_get(v_val_646_, 0);
lean_inc_ref(v_str_647_);
v_endExclusive_648_ = lean_ctor_get(v_val_646_, 2);
lean_inc(v_endExclusive_648_);
lean_dec(v_val_646_);
v___x_649_ = lean_string_utf8_extract_fast(v_str_647_, v___x_613_, v_endExclusive_648_);
lean_dec(v_endExclusive_648_);
lean_dec_ref(v_str_647_);
v___y_634_ = v___x_649_;
goto v___jp_633_;
}
v___jp_617_:
{
lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; uint8_t v___x_624_; 
v___x_621_ = lean_string_utf8_byte_size(v___y_620_);
lean_inc_ref(v___y_620_);
v___x_622_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_622_, 0, v___y_620_);
lean_ctor_set(v___x_622_, 1, v___x_613_);
lean_ctor_set(v___x_622_, 2, v___x_621_);
v___x_623_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0);
v___x_624_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2___redArg(v___y_619_, v___y_620_, v___x_622_, v___x_621_, v___x_623_, v___y_618_);
lean_dec_ref_known(v___x_622_, 3);
lean_dec_ref(v___y_620_);
if (v___x_624_ == 0)
{
lean_object* v___x_625_; 
lean_dec_ref(v_lower_614_);
v___x_625_ = lean_box(0);
return v___x_625_;
}
else
{
uint8_t v___x_626_; 
lean_inc_ref(v_lower_614_);
v___x_626_ = l_Std_Http_URI_endsInNumber(v_lower_614_);
if (v___x_626_ == 0)
{
lean_object* v___x_627_; lean_object* v___x_628_; uint8_t v___x_629_; 
v___x_627_ = lean_string_length(v_lower_614_);
v___x_628_ = lean_unsigned_to_nat(255u);
v___x_629_ = lean_nat_dec_le(v___x_627_, v___x_628_);
if (v___x_629_ == 0)
{
lean_object* v___x_630_; 
lean_dec_ref(v_lower_614_);
v___x_630_ = lean_box(0);
return v___x_630_;
}
else
{
lean_object* v___x_631_; 
v___x_631_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_631_, 0, v_lower_614_);
return v___x_631_;
}
}
else
{
lean_object* v___x_632_; 
lean_dec_ref(v_lower_614_);
v___x_632_ = lean_box(0);
return v___x_632_;
}
}
}
v___jp_633_:
{
lean_object* v___x_635_; lean_object* v___x_636_; uint8_t v___x_637_; uint8_t v___x_638_; 
v___x_635_ = lean_string_utf8_byte_size(v___y_634_);
v___x_636_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Std_Http_URI_DomainName_ofString_x3f_spec__0___closed__0);
v___x_637_ = 1;
v___x_638_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1___redArg(v___x_615_, v___y_634_, v___x_635_, v___x_636_, v___x_637_);
lean_dec_ref(v___y_634_);
if (v___x_638_ == 0)
{
lean_object* v___x_639_; 
lean_inc_ref(v_lower_614_);
v___x_639_ = l_String_dropSuffix_x3f___at___00Std_Http_URI_endsInNumber_spec__3___redArg(v_lower_614_);
if (lean_obj_tag(v___x_639_) == 0)
{
lean_inc_ref(v_lower_614_);
v___y_618_ = v___x_637_;
v___y_619_ = v___x_638_;
v___y_620_ = v_lower_614_;
goto v___jp_617_;
}
else
{
lean_object* v_val_640_; lean_object* v_str_641_; lean_object* v_endExclusive_642_; lean_object* v___x_643_; 
v_val_640_ = lean_ctor_get(v___x_639_, 0);
lean_inc(v_val_640_);
lean_dec_ref_known(v___x_639_, 1);
v_str_641_ = lean_ctor_get(v_val_640_, 0);
lean_inc_ref(v_str_641_);
v_endExclusive_642_ = lean_ctor_get(v_val_640_, 2);
lean_inc(v_endExclusive_642_);
lean_dec(v_val_640_);
v___x_643_ = lean_string_utf8_extract_fast(v_str_641_, v___x_613_, v_endExclusive_642_);
lean_dec(v_endExclusive_642_);
lean_dec_ref(v_str_641_);
v___y_618_ = v___x_637_;
v___y_619_ = v___x_638_;
v___y_620_ = v___x_643_;
goto v___jp_617_;
}
}
else
{
lean_object* v___x_644_; 
lean_dec_ref(v_lower_614_);
v___x_644_ = lean_box(0);
return v___x_644_;
}
}
}
else
{
lean_object* v___x_650_; 
lean_dec_ref(v_lower_614_);
v___x_650_ = lean_box(0);
return v___x_650_;
}
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1(lean_object* v___x_651_, lean_object* v___y_652_, lean_object* v___x_653_, lean_object* v___x_654_, lean_object* v_inst_655_, lean_object* v_R_656_, lean_object* v_a_657_, uint8_t v_b_658_, lean_object* v_c_659_){
_start:
{
uint8_t v___x_660_; 
v___x_660_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1___redArg(v___x_651_, v___y_652_, v___x_654_, v_a_657_, v_b_658_);
return v___x_660_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1___boxed(lean_object* v___x_661_, lean_object* v___y_662_, lean_object* v___x_663_, lean_object* v___x_664_, lean_object* v_inst_665_, lean_object* v_R_666_, lean_object* v_a_667_, lean_object* v_b_668_, lean_object* v_c_669_){
_start:
{
uint8_t v_b_boxed_670_; uint8_t v_res_671_; lean_object* v_r_672_; 
v_b_boxed_670_ = lean_unbox(v_b_668_);
v_res_671_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__1(v___x_661_, v___y_662_, v___x_663_, v___x_664_, v_inst_665_, v_R_666_, v_a_667_, v_b_boxed_670_, v_c_669_);
lean_dec(v___x_664_);
lean_dec_ref(v___x_663_);
lean_dec_ref(v___y_662_);
lean_dec(v___x_661_);
v_r_672_ = lean_box(v_res_671_);
return v_r_672_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2(uint8_t v___x_673_, lean_object* v___y_674_, lean_object* v___x_675_, lean_object* v___x_676_, lean_object* v_inst_677_, lean_object* v_R_678_, lean_object* v_a_679_, uint8_t v_b_680_, lean_object* v_c_681_){
_start:
{
uint8_t v___x_682_; 
v___x_682_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2___redArg(v___x_673_, v___y_674_, v___x_675_, v___x_676_, v_a_679_, v_b_680_);
return v___x_682_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2___boxed(lean_object* v___x_683_, lean_object* v___y_684_, lean_object* v___x_685_, lean_object* v___x_686_, lean_object* v_inst_687_, lean_object* v_R_688_, lean_object* v_a_689_, lean_object* v_b_690_, lean_object* v_c_691_){
_start:
{
uint8_t v___x_4253__boxed_692_; uint8_t v_b_boxed_693_; uint8_t v_res_694_; lean_object* v_r_695_; 
v___x_4253__boxed_692_ = lean_unbox(v___x_683_);
v_b_boxed_693_ = lean_unbox(v_b_690_);
v_res_694_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_URI_DomainName_ofString_x3f_spec__2(v___x_4253__boxed_692_, v___y_684_, v___x_685_, v___x_686_, v_inst_687_, v_R_688_, v_a_689_, v_b_boxed_693_, v_c_691_);
lean_dec_ref(v___x_685_);
lean_dec_ref(v___y_684_);
v_r_695_ = lean_box(v_res_694_);
return v_r_695_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ctorIdx___impl(lean_object* v_x_696_){
_start:
{
lean_object* v___x_697_; 
v___x_697_ = lean_obj_tag_nat(v_x_696_);
return v___x_697_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ctorIdx___impl___boxed(lean_object* v_x_698_){
_start:
{
lean_object* v_res_699_; 
v_res_699_ = l_Std_Http_URI_Host_ctorIdx___impl(v_x_698_);
lean_dec(v_x_698_);
return v_res_699_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ctorElim___redArg(lean_object* v_t_700_, lean_object* v_k_701_){
_start:
{
if (lean_obj_tag(v_t_700_) == 3)
{
return v_k_701_;
}
else
{
lean_object* v_name_702_; lean_object* v___x_703_; 
v_name_702_ = lean_ctor_get(v_t_700_, 0);
lean_inc_ref(v_name_702_);
lean_dec(v_t_700_);
v___x_703_ = lean_apply_1(v_k_701_, v_name_702_);
return v___x_703_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ctorElim(lean_object* v_motive_704_, lean_object* v_ctorIdx_705_, lean_object* v_t_706_, lean_object* v_h_707_, lean_object* v_k_708_){
_start:
{
lean_object* v___x_709_; 
v___x_709_ = l_Std_Http_URI_Host_ctorElim___redArg(v_t_706_, v_k_708_);
return v___x_709_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ctorElim___boxed(lean_object* v_motive_710_, lean_object* v_ctorIdx_711_, lean_object* v_t_712_, lean_object* v_h_713_, lean_object* v_k_714_){
_start:
{
lean_object* v_res_715_; 
v_res_715_ = l_Std_Http_URI_Host_ctorElim(v_motive_710_, v_ctorIdx_711_, v_t_712_, v_h_713_, v_k_714_);
lean_dec(v_ctorIdx_711_);
return v_res_715_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_name_elim___redArg(lean_object* v_t_716_, lean_object* v_name_717_){
_start:
{
lean_object* v___x_718_; 
v___x_718_ = l_Std_Http_URI_Host_ctorElim___redArg(v_t_716_, v_name_717_);
return v___x_718_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_name_elim(lean_object* v_motive_719_, lean_object* v_t_720_, lean_object* v_h_721_, lean_object* v_name_722_){
_start:
{
lean_object* v___x_723_; 
v___x_723_ = l_Std_Http_URI_Host_ctorElim___redArg(v_t_720_, v_name_722_);
return v___x_723_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ipv4_elim___redArg(lean_object* v_t_724_, lean_object* v_ipv4_725_){
_start:
{
lean_object* v___x_726_; 
v___x_726_ = l_Std_Http_URI_Host_ctorElim___redArg(v_t_724_, v_ipv4_725_);
return v___x_726_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ipv4_elim(lean_object* v_motive_727_, lean_object* v_t_728_, lean_object* v_h_729_, lean_object* v_ipv4_730_){
_start:
{
lean_object* v___x_731_; 
v___x_731_ = l_Std_Http_URI_Host_ctorElim___redArg(v_t_728_, v_ipv4_730_);
return v___x_731_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ipv6_elim___redArg(lean_object* v_t_732_, lean_object* v_ipv6_733_){
_start:
{
lean_object* v___x_734_; 
v___x_734_ = l_Std_Http_URI_Host_ctorElim___redArg(v_t_732_, v_ipv6_733_);
return v___x_734_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_ipv6_elim(lean_object* v_motive_735_, lean_object* v_t_736_, lean_object* v_h_737_, lean_object* v_ipv6_738_){
_start:
{
lean_object* v___x_739_; 
v___x_739_ = l_Std_Http_URI_Host_ctorElim___redArg(v_t_736_, v_ipv6_738_);
return v___x_739_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_empty_elim___redArg(lean_object* v_t_740_, lean_object* v_empty_741_){
_start:
{
lean_object* v___x_742_; 
v___x_742_ = l_Std_Http_URI_Host_ctorElim___redArg(v_t_740_, v_empty_741_);
return v___x_742_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Host_empty_elim(lean_object* v_motive_743_, lean_object* v_t_744_, lean_object* v_h_745_, lean_object* v_empty_746_){
_start:
{
lean_object* v___x_747_; 
v___x_747_ = l_Std_Http_URI_Host_ctorElim___redArg(v_t_744_, v_empty_746_);
return v___x_747_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedHost_default___closed__0(void){
_start:
{
lean_object* v___x_748_; lean_object* v___x_749_; 
v___x_748_ = l_Std_Net_instInhabitedIPv4Addr_default;
v___x_749_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_749_, 0, v___x_748_);
return v___x_749_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedHost_default(void){
_start:
{
lean_object* v___x_750_; 
v___x_750_ = lean_obj_once(&l_Std_Http_URI_instInhabitedHost_default___closed__0, &l_Std_Http_URI_instInhabitedHost_default___closed__0_once, _init_l_Std_Http_URI_instInhabitedHost_default___closed__0);
return v___x_750_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedHost(void){
_start:
{
lean_object* v___x_751_; 
v___x_751_ = l_Std_Http_URI_instInhabitedHost_default;
return v___x_751_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqHost_beq(lean_object* v_x_752_, lean_object* v_x_753_){
_start:
{
switch(lean_obj_tag(v_x_752_))
{
case 0:
{
if (lean_obj_tag(v_x_753_) == 0)
{
lean_object* v_name_754_; lean_object* v_name_755_; uint8_t v___x_756_; 
v_name_754_ = lean_ctor_get(v_x_752_, 0);
v_name_755_ = lean_ctor_get(v_x_753_, 0);
v___x_756_ = lean_string_dec_eq(v_name_754_, v_name_755_);
return v___x_756_;
}
else
{
uint8_t v___x_757_; 
v___x_757_ = 0;
return v___x_757_;
}
}
case 1:
{
if (lean_obj_tag(v_x_753_) == 1)
{
lean_object* v_ipv4_758_; lean_object* v_ipv4_759_; uint8_t v___x_760_; 
v_ipv4_758_ = lean_ctor_get(v_x_752_, 0);
v_ipv4_759_ = lean_ctor_get(v_x_753_, 0);
v___x_760_ = l_Std_Net_instDecidableEqIPv4Addr_decEq(v_ipv4_758_, v_ipv4_759_);
return v___x_760_;
}
else
{
uint8_t v___x_761_; 
v___x_761_ = 0;
return v___x_761_;
}
}
case 2:
{
if (lean_obj_tag(v_x_753_) == 2)
{
lean_object* v_ipv6_762_; lean_object* v_ipv6_763_; uint8_t v___x_764_; 
v_ipv6_762_ = lean_ctor_get(v_x_752_, 0);
v_ipv6_763_ = lean_ctor_get(v_x_753_, 0);
v___x_764_ = l_Std_Net_instDecidableEqIPv6Addr_decEq(v_ipv6_762_, v_ipv6_763_);
return v___x_764_;
}
else
{
uint8_t v___x_765_; 
v___x_765_ = 0;
return v___x_765_;
}
}
default: 
{
if (lean_obj_tag(v_x_753_) == 3)
{
uint8_t v___x_766_; 
v___x_766_ = 1;
return v___x_766_;
}
else
{
uint8_t v___x_767_; 
v___x_767_ = 0;
return v___x_767_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqHost_beq___boxed(lean_object* v_x_768_, lean_object* v_x_769_){
_start:
{
uint8_t v_res_770_; lean_object* v_r_771_; 
v_res_770_ = l_Std_Http_URI_instBEqHost_beq(v_x_768_, v_x_769_);
lean_dec(v_x_769_);
lean_dec(v_x_768_);
v_r_771_ = lean_box(v_res_770_);
return v_r_771_;
}
}
static lean_object* _init_l_Std_Http_URI_instReprHost___lam__0___closed__6(void){
_start:
{
lean_object* v___x_781_; lean_object* v___x_782_; 
v___x_781_ = lean_unsigned_to_nat(2u);
v___x_782_ = lean_nat_to_int(v___x_781_);
return v___x_782_;
}
}
static lean_object* _init_l_Std_Http_URI_instReprHost___lam__0___closed__7(void){
_start:
{
lean_object* v___x_783_; lean_object* v___x_784_; 
v___x_783_ = lean_unsigned_to_nat(1u);
v___x_784_ = lean_nat_to_int(v___x_783_);
return v___x_784_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprHost___lam__0(lean_object* v_x_785_, lean_object* v_prec_786_){
_start:
{
lean_object* v___y_788_; lean_object* v_ctr_789_; lean_object* v_a_790_; lean_object* v___y_802_; lean_object* v___x_834_; uint8_t v___x_835_; 
v___x_834_ = lean_unsigned_to_nat(1024u);
v___x_835_ = lean_nat_dec_le(v___x_834_, v_prec_786_);
if (v___x_835_ == 0)
{
lean_object* v___x_836_; 
v___x_836_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__6, &l_Std_Http_URI_instReprHost___lam__0___closed__6_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__6);
v___y_802_ = v___x_836_;
goto v___jp_801_;
}
else
{
lean_object* v___x_837_; 
v___x_837_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__7, &l_Std_Http_URI_instReprHost___lam__0___closed__7_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__7);
v___y_802_ = v___x_837_;
goto v___jp_801_;
}
v___jp_787_:
{
lean_object* v___x_791_; lean_object* v___x_792_; lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; uint8_t v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; 
v___x_791_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__0));
v___x_792_ = lean_string_append(v___x_791_, v_ctr_789_);
v___x_793_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_793_, 0, v___x_792_);
v___x_794_ = lean_box(1);
v___x_795_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_795_, 0, v___x_793_);
lean_ctor_set(v___x_795_, 1, v___x_794_);
v___x_796_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_796_, 0, v___x_795_);
lean_ctor_set(v___x_796_, 1, v_a_790_);
lean_inc(v___y_788_);
v___x_797_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_797_, 0, v___y_788_);
lean_ctor_set(v___x_797_, 1, v___x_796_);
v___x_798_ = 0;
v___x_799_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_799_, 0, v___x_797_);
lean_ctor_set_uint8(v___x_799_, sizeof(void*)*1, v___x_798_);
v___x_800_ = l_Repr_addAppParen(v___x_799_, v_prec_786_);
return v___x_800_;
}
v___jp_801_:
{
switch(lean_obj_tag(v_x_785_))
{
case 0:
{
lean_object* v_name_803_; lean_object* v___x_805_; uint8_t v_isShared_806_; uint8_t v_isSharedCheck_812_; 
v_name_803_ = lean_ctor_get(v_x_785_, 0);
v_isSharedCheck_812_ = !lean_is_exclusive(v_x_785_);
if (v_isSharedCheck_812_ == 0)
{
v___x_805_ = v_x_785_;
v_isShared_806_ = v_isSharedCheck_812_;
goto v_resetjp_804_;
}
else
{
lean_inc(v_name_803_);
lean_dec(v_x_785_);
v___x_805_ = lean_box(0);
v_isShared_806_ = v_isSharedCheck_812_;
goto v_resetjp_804_;
}
v_resetjp_804_:
{
lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_810_; 
v___x_807_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__1));
v___x_808_ = l_String_quote(v_name_803_);
if (v_isShared_806_ == 0)
{
lean_ctor_set_tag(v___x_805_, 3);
lean_ctor_set(v___x_805_, 0, v___x_808_);
v___x_810_ = v___x_805_;
goto v_reusejp_809_;
}
else
{
lean_object* v_reuseFailAlloc_811_; 
v_reuseFailAlloc_811_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_811_, 0, v___x_808_);
v___x_810_ = v_reuseFailAlloc_811_;
goto v_reusejp_809_;
}
v_reusejp_809_:
{
v___y_788_ = v___y_802_;
v_ctr_789_ = v___x_807_;
v_a_790_ = v___x_810_;
goto v___jp_787_;
}
}
}
case 1:
{
lean_object* v_ipv4_813_; lean_object* v___x_815_; uint8_t v_isShared_816_; uint8_t v_isSharedCheck_822_; 
v_ipv4_813_ = lean_ctor_get(v_x_785_, 0);
v_isSharedCheck_822_ = !lean_is_exclusive(v_x_785_);
if (v_isSharedCheck_822_ == 0)
{
v___x_815_ = v_x_785_;
v_isShared_816_ = v_isSharedCheck_822_;
goto v_resetjp_814_;
}
else
{
lean_inc(v_ipv4_813_);
lean_dec(v_x_785_);
v___x_815_ = lean_box(0);
v_isShared_816_ = v_isSharedCheck_822_;
goto v_resetjp_814_;
}
v_resetjp_814_:
{
lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_820_; 
v___x_817_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__2));
v___x_818_ = lean_uv_ntop_v4(v_ipv4_813_);
lean_dec_ref(v_ipv4_813_);
if (v_isShared_816_ == 0)
{
lean_ctor_set_tag(v___x_815_, 3);
lean_ctor_set(v___x_815_, 0, v___x_818_);
v___x_820_ = v___x_815_;
goto v_reusejp_819_;
}
else
{
lean_object* v_reuseFailAlloc_821_; 
v_reuseFailAlloc_821_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_821_, 0, v___x_818_);
v___x_820_ = v_reuseFailAlloc_821_;
goto v_reusejp_819_;
}
v_reusejp_819_:
{
v___y_788_ = v___y_802_;
v_ctr_789_ = v___x_817_;
v_a_790_ = v___x_820_;
goto v___jp_787_;
}
}
}
case 2:
{
lean_object* v_ipv6_823_; lean_object* v___x_825_; uint8_t v_isShared_826_; uint8_t v_isSharedCheck_832_; 
v_ipv6_823_ = lean_ctor_get(v_x_785_, 0);
v_isSharedCheck_832_ = !lean_is_exclusive(v_x_785_);
if (v_isSharedCheck_832_ == 0)
{
v___x_825_ = v_x_785_;
v_isShared_826_ = v_isSharedCheck_832_;
goto v_resetjp_824_;
}
else
{
lean_inc(v_ipv6_823_);
lean_dec(v_x_785_);
v___x_825_ = lean_box(0);
v_isShared_826_ = v_isSharedCheck_832_;
goto v_resetjp_824_;
}
v_resetjp_824_:
{
lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_830_; 
v___x_827_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__3));
v___x_828_ = lean_uv_ntop_v6(v_ipv6_823_);
lean_dec_ref(v_ipv6_823_);
if (v_isShared_826_ == 0)
{
lean_ctor_set_tag(v___x_825_, 3);
lean_ctor_set(v___x_825_, 0, v___x_828_);
v___x_830_ = v___x_825_;
goto v_reusejp_829_;
}
else
{
lean_object* v_reuseFailAlloc_831_; 
v_reuseFailAlloc_831_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_831_, 0, v___x_828_);
v___x_830_ = v_reuseFailAlloc_831_;
goto v_reusejp_829_;
}
v_reusejp_829_:
{
v___y_788_ = v___y_802_;
v_ctr_789_ = v___x_827_;
v_a_790_ = v___x_830_;
goto v___jp_787_;
}
}
}
default: 
{
lean_object* v___x_833_; 
v___x_833_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__5));
return v___x_833_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprHost___lam__0___boxed(lean_object* v_x_838_, lean_object* v_prec_839_){
_start:
{
lean_object* v_res_840_; 
v_res_840_ = l_Std_Http_URI_instReprHost___lam__0(v_x_838_, v_prec_839_);
lean_dec(v_prec_839_);
return v_res_840_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringHost___lam__0(lean_object* v_x_846_){
_start:
{
switch(lean_obj_tag(v_x_846_))
{
case 0:
{
lean_object* v_name_847_; 
v_name_847_ = lean_ctor_get(v_x_846_, 0);
lean_inc_ref(v_name_847_);
return v_name_847_;
}
case 1:
{
lean_object* v_ipv4_848_; lean_object* v___x_849_; 
v_ipv4_848_ = lean_ctor_get(v_x_846_, 0);
v___x_849_ = lean_uv_ntop_v4(v_ipv4_848_);
return v___x_849_;
}
case 2:
{
lean_object* v_ipv6_850_; lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; 
v_ipv6_850_ = lean_ctor_get(v_x_846_, 0);
v___x_851_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_852_ = lean_uv_ntop_v6(v_ipv6_850_);
v___x_853_ = lean_string_append(v___x_851_, v___x_852_);
lean_dec_ref(v___x_852_);
v___x_854_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_855_ = lean_string_append(v___x_853_, v___x_854_);
return v___x_855_;
}
default: 
{
lean_object* v___x_856_; 
v___x_856_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
return v___x_856_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringHost___lam__0___boxed(lean_object* v_x_857_){
_start:
{
lean_object* v_res_858_; 
v_res_858_ = l_Std_Http_URI_instToStringHost___lam__0(v_x_857_);
lean_dec(v_x_857_);
return v_res_858_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorIdx___impl(lean_object* v_x_861_){
_start:
{
lean_object* v___x_862_; 
v___x_862_ = lean_obj_tag_nat(v_x_861_);
return v___x_862_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorIdx___impl___boxed(lean_object* v_x_863_){
_start:
{
lean_object* v_res_864_; 
v_res_864_ = l_Std_Http_URI_Port_ctorIdx___impl(v_x_863_);
lean_dec(v_x_863_);
return v_res_864_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorElim___redArg(lean_object* v_t_865_, lean_object* v_k_866_){
_start:
{
if (lean_obj_tag(v_t_865_) == 2)
{
uint16_t v_port_867_; lean_object* v___x_868_; lean_object* v___x_869_; 
v_port_867_ = lean_ctor_get_uint16(v_t_865_, 0);
v___x_868_ = lean_box(v_port_867_);
v___x_869_ = lean_apply_1(v_k_866_, v___x_868_);
return v___x_869_;
}
else
{
return v_k_866_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorElim___redArg___boxed(lean_object* v_t_870_, lean_object* v_k_871_){
_start:
{
lean_object* v_res_872_; 
v_res_872_ = l_Std_Http_URI_Port_ctorElim___redArg(v_t_870_, v_k_871_);
lean_dec(v_t_870_);
return v_res_872_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorElim(lean_object* v_motive_873_, lean_object* v_ctorIdx_874_, lean_object* v_t_875_, lean_object* v_h_876_, lean_object* v_k_877_){
_start:
{
lean_object* v___x_878_; 
v___x_878_ = l_Std_Http_URI_Port_ctorElim___redArg(v_t_875_, v_k_877_);
return v___x_878_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_ctorElim___boxed(lean_object* v_motive_879_, lean_object* v_ctorIdx_880_, lean_object* v_t_881_, lean_object* v_h_882_, lean_object* v_k_883_){
_start:
{
lean_object* v_res_884_; 
v_res_884_ = l_Std_Http_URI_Port_ctorElim(v_motive_879_, v_ctorIdx_880_, v_t_881_, v_h_882_, v_k_883_);
lean_dec(v_t_881_);
lean_dec(v_ctorIdx_880_);
return v_res_884_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_omitted_elim___redArg(lean_object* v_t_885_, lean_object* v_omitted_886_){
_start:
{
lean_object* v___x_887_; 
v___x_887_ = l_Std_Http_URI_Port_ctorElim___redArg(v_t_885_, v_omitted_886_);
return v___x_887_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_omitted_elim___redArg___boxed(lean_object* v_t_888_, lean_object* v_omitted_889_){
_start:
{
lean_object* v_res_890_; 
v_res_890_ = l_Std_Http_URI_Port_omitted_elim___redArg(v_t_888_, v_omitted_889_);
lean_dec(v_t_888_);
return v_res_890_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_omitted_elim(lean_object* v_motive_891_, lean_object* v_t_892_, lean_object* v_h_893_, lean_object* v_omitted_894_){
_start:
{
lean_object* v___x_895_; 
v___x_895_ = l_Std_Http_URI_Port_ctorElim___redArg(v_t_892_, v_omitted_894_);
return v___x_895_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_omitted_elim___boxed(lean_object* v_motive_896_, lean_object* v_t_897_, lean_object* v_h_898_, lean_object* v_omitted_899_){
_start:
{
lean_object* v_res_900_; 
v_res_900_ = l_Std_Http_URI_Port_omitted_elim(v_motive_896_, v_t_897_, v_h_898_, v_omitted_899_);
lean_dec(v_t_897_);
return v_res_900_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_empty_elim___redArg(lean_object* v_t_901_, lean_object* v_empty_902_){
_start:
{
lean_object* v___x_903_; 
v___x_903_ = l_Std_Http_URI_Port_ctorElim___redArg(v_t_901_, v_empty_902_);
return v___x_903_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_empty_elim___redArg___boxed(lean_object* v_t_904_, lean_object* v_empty_905_){
_start:
{
lean_object* v_res_906_; 
v_res_906_ = l_Std_Http_URI_Port_empty_elim___redArg(v_t_904_, v_empty_905_);
lean_dec(v_t_904_);
return v_res_906_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_empty_elim(lean_object* v_motive_907_, lean_object* v_t_908_, lean_object* v_h_909_, lean_object* v_empty_910_){
_start:
{
lean_object* v___x_911_; 
v___x_911_ = l_Std_Http_URI_Port_ctorElim___redArg(v_t_908_, v_empty_910_);
return v___x_911_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_empty_elim___boxed(lean_object* v_motive_912_, lean_object* v_t_913_, lean_object* v_h_914_, lean_object* v_empty_915_){
_start:
{
lean_object* v_res_916_; 
v_res_916_ = l_Std_Http_URI_Port_empty_elim(v_motive_912_, v_t_913_, v_h_914_, v_empty_915_);
lean_dec(v_t_913_);
return v_res_916_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_value_elim___redArg(lean_object* v_t_917_, lean_object* v_value_918_){
_start:
{
lean_object* v___x_919_; 
v___x_919_ = l_Std_Http_URI_Port_ctorElim___redArg(v_t_917_, v_value_918_);
return v___x_919_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_value_elim___redArg___boxed(lean_object* v_t_920_, lean_object* v_value_921_){
_start:
{
lean_object* v_res_922_; 
v_res_922_ = l_Std_Http_URI_Port_value_elim___redArg(v_t_920_, v_value_921_);
lean_dec(v_t_920_);
return v_res_922_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_value_elim(lean_object* v_motive_923_, lean_object* v_t_924_, lean_object* v_h_925_, lean_object* v_value_926_){
_start:
{
lean_object* v___x_927_; 
v___x_927_ = l_Std_Http_URI_Port_ctorElim___redArg(v_t_924_, v_value_926_);
return v___x_927_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Port_value_elim___boxed(lean_object* v_motive_928_, lean_object* v_t_929_, lean_object* v_h_930_, lean_object* v_value_931_){
_start:
{
lean_object* v_res_932_; 
v_res_932_ = l_Std_Http_URI_Port_value_elim(v_motive_928_, v_t_929_, v_h_930_, v_value_931_);
lean_dec(v_t_929_);
return v_res_932_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedPort_default(void){
_start:
{
lean_object* v___x_933_; 
v___x_933_ = lean_box(0);
return v___x_933_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedPort(void){
_start:
{
lean_object* v___x_934_; 
v___x_934_ = lean_box(0);
return v___x_934_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprPort_repr(lean_object* v_x_947_, lean_object* v_prec_948_){
_start:
{
switch(lean_obj_tag(v_x_947_))
{
case 0:
{
lean_object* v___y_950_; lean_object* v___x_956_; uint8_t v___x_957_; 
v___x_956_ = lean_unsigned_to_nat(1024u);
v___x_957_ = lean_nat_dec_le(v___x_956_, v_prec_948_);
if (v___x_957_ == 0)
{
lean_object* v___x_958_; 
v___x_958_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__6, &l_Std_Http_URI_instReprHost___lam__0___closed__6_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__6);
v___y_950_ = v___x_958_;
goto v___jp_949_;
}
else
{
lean_object* v___x_959_; 
v___x_959_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__7, &l_Std_Http_URI_instReprHost___lam__0___closed__7_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__7);
v___y_950_ = v___x_959_;
goto v___jp_949_;
}
v___jp_949_:
{
lean_object* v___x_951_; lean_object* v___x_952_; uint8_t v___x_953_; lean_object* v___x_954_; lean_object* v___x_955_; 
v___x_951_ = ((lean_object*)(l_Std_Http_URI_instReprPort_repr___closed__1));
lean_inc(v___y_950_);
v___x_952_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_952_, 0, v___y_950_);
lean_ctor_set(v___x_952_, 1, v___x_951_);
v___x_953_ = 0;
v___x_954_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_954_, 0, v___x_952_);
lean_ctor_set_uint8(v___x_954_, sizeof(void*)*1, v___x_953_);
v___x_955_ = l_Repr_addAppParen(v___x_954_, v_prec_948_);
return v___x_955_;
}
}
case 1:
{
lean_object* v___y_961_; lean_object* v___x_967_; uint8_t v___x_968_; 
v___x_967_ = lean_unsigned_to_nat(1024u);
v___x_968_ = lean_nat_dec_le(v___x_967_, v_prec_948_);
if (v___x_968_ == 0)
{
lean_object* v___x_969_; 
v___x_969_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__6, &l_Std_Http_URI_instReprHost___lam__0___closed__6_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__6);
v___y_961_ = v___x_969_;
goto v___jp_960_;
}
else
{
lean_object* v___x_970_; 
v___x_970_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__7, &l_Std_Http_URI_instReprHost___lam__0___closed__7_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__7);
v___y_961_ = v___x_970_;
goto v___jp_960_;
}
v___jp_960_:
{
lean_object* v___x_962_; lean_object* v___x_963_; uint8_t v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; 
v___x_962_ = ((lean_object*)(l_Std_Http_URI_instReprPort_repr___closed__3));
lean_inc(v___y_961_);
v___x_963_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_963_, 0, v___y_961_);
lean_ctor_set(v___x_963_, 1, v___x_962_);
v___x_964_ = 0;
v___x_965_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_965_, 0, v___x_963_);
lean_ctor_set_uint8(v___x_965_, sizeof(void*)*1, v___x_964_);
v___x_966_ = l_Repr_addAppParen(v___x_965_, v_prec_948_);
return v___x_966_;
}
}
default: 
{
uint16_t v_port_971_; lean_object* v___y_973_; lean_object* v___x_983_; uint8_t v___x_984_; 
v_port_971_ = lean_ctor_get_uint16(v_x_947_, 0);
v___x_983_ = lean_unsigned_to_nat(1024u);
v___x_984_ = lean_nat_dec_le(v___x_983_, v_prec_948_);
if (v___x_984_ == 0)
{
lean_object* v___x_985_; 
v___x_985_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__6, &l_Std_Http_URI_instReprHost___lam__0___closed__6_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__6);
v___y_973_ = v___x_985_;
goto v___jp_972_;
}
else
{
lean_object* v___x_986_; 
v___x_986_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__7, &l_Std_Http_URI_instReprHost___lam__0___closed__7_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__7);
v___y_973_ = v___x_986_;
goto v___jp_972_;
}
v___jp_972_:
{
lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; uint8_t v___x_980_; lean_object* v___x_981_; lean_object* v___x_982_; 
v___x_974_ = ((lean_object*)(l_Std_Http_URI_instReprPort_repr___closed__6));
v___x_975_ = lean_uint16_to_nat(v_port_971_);
v___x_976_ = l_Nat_reprFast(v___x_975_);
v___x_977_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_977_, 0, v___x_976_);
v___x_978_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_978_, 0, v___x_974_);
lean_ctor_set(v___x_978_, 1, v___x_977_);
lean_inc(v___y_973_);
v___x_979_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_979_, 0, v___y_973_);
lean_ctor_set(v___x_979_, 1, v___x_978_);
v___x_980_ = 0;
v___x_981_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_981_, 0, v___x_979_);
lean_ctor_set_uint8(v___x_981_, sizeof(void*)*1, v___x_980_);
v___x_982_ = l_Repr_addAppParen(v___x_981_, v_prec_948_);
return v___x_982_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprPort_repr___boxed(lean_object* v_x_987_, lean_object* v_prec_988_){
_start:
{
lean_object* v_res_989_; 
v_res_989_ = l_Std_Http_URI_instReprPort_repr(v_x_987_, v_prec_988_);
lean_dec(v_prec_988_);
lean_dec(v_x_987_);
return v_res_989_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableEqPort_decEq(lean_object* v_x_992_, lean_object* v_x_993_){
_start:
{
switch(lean_obj_tag(v_x_992_))
{
case 0:
{
if (lean_obj_tag(v_x_993_) == 0)
{
uint8_t v___x_994_; 
v___x_994_ = 1;
return v___x_994_;
}
else
{
uint8_t v___x_995_; 
v___x_995_ = 0;
return v___x_995_;
}
}
case 1:
{
if (lean_obj_tag(v_x_993_) == 1)
{
uint8_t v___x_996_; 
v___x_996_ = 1;
return v___x_996_;
}
else
{
uint8_t v___x_997_; 
v___x_997_ = 0;
return v___x_997_;
}
}
default: 
{
if (lean_obj_tag(v_x_993_) == 2)
{
uint16_t v_port_998_; uint16_t v_port_999_; uint8_t v___x_1000_; 
v_port_998_ = lean_ctor_get_uint16(v_x_992_, 0);
v_port_999_ = lean_ctor_get_uint16(v_x_993_, 0);
v___x_1000_ = lean_uint16_dec_eq(v_port_998_, v_port_999_);
return v___x_1000_;
}
else
{
uint8_t v___x_1001_; 
v___x_1001_ = 0;
return v___x_1001_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableEqPort_decEq___boxed(lean_object* v_x_1002_, lean_object* v_x_1003_){
_start:
{
uint8_t v_res_1004_; lean_object* v_r_1005_; 
v_res_1004_ = l_Std_Http_URI_instDecidableEqPort_decEq(v_x_1002_, v_x_1003_);
lean_dec(v_x_1003_);
lean_dec(v_x_1002_);
v_r_1005_ = lean_box(v_res_1004_);
return v_r_1005_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instDecidableEqPort(lean_object* v_x_1006_, lean_object* v_x_1007_){
_start:
{
uint8_t v___x_1008_; 
v___x_1008_ = l_Std_Http_URI_instDecidableEqPort_decEq(v_x_1006_, v_x_1007_);
return v___x_1008_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instDecidableEqPort___boxed(lean_object* v_x_1009_, lean_object* v_x_1010_){
_start:
{
uint8_t v_res_1011_; lean_object* v_r_1012_; 
v_res_1011_ = l_Std_Http_URI_instDecidableEqPort(v_x_1009_, v_x_1010_);
lean_dec(v_x_1010_);
lean_dec(v_x_1009_);
v_r_1012_ = lean_box(v_res_1011_);
return v_r_1012_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedAuthority_default___closed__0(void){
_start:
{
lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; 
v___x_1013_ = lean_box(0);
v___x_1014_ = l_Std_Http_URI_instInhabitedHost_default;
v___x_1015_ = lean_box(0);
v___x_1016_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1016_, 0, v___x_1015_);
lean_ctor_set(v___x_1016_, 1, v___x_1014_);
lean_ctor_set(v___x_1016_, 2, v___x_1013_);
return v___x_1016_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedAuthority_default(void){
_start:
{
lean_object* v___x_1017_; 
v___x_1017_ = lean_obj_once(&l_Std_Http_URI_instInhabitedAuthority_default___closed__0, &l_Std_Http_URI_instInhabitedAuthority_default___closed__0_once, _init_l_Std_Http_URI_instInhabitedAuthority_default___closed__0);
return v___x_1017_;
}
}
static lean_object* _init_l_Std_Http_URI_instInhabitedAuthority(void){
_start:
{
lean_object* v___x_1018_; 
v___x_1018_ = l_Std_Http_URI_instInhabitedAuthority_default;
return v___x_1018_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_URI_instReprAuthority_repr_spec__0(lean_object* v_x_1019_, lean_object* v_x_1020_){
_start:
{
if (lean_obj_tag(v_x_1019_) == 0)
{
lean_object* v___x_1021_; 
v___x_1021_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__1));
return v___x_1021_;
}
else
{
lean_object* v_val_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; 
v_val_1022_ = lean_ctor_get(v_x_1019_, 0);
lean_inc(v_val_1022_);
lean_dec_ref_known(v_x_1019_, 1);
v___x_1023_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__3));
v___x_1024_ = l_Std_Http_URI_instReprUserInfo_repr___redArg(v_val_1022_);
v___x_1025_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1025_, 0, v___x_1023_);
lean_ctor_set(v___x_1025_, 1, v___x_1024_);
v___x_1026_ = l_Repr_addAppParen(v___x_1025_, v_x_1020_);
return v___x_1026_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_URI_instReprAuthority_repr_spec__0___boxed(lean_object* v_x_1027_, lean_object* v_x_1028_){
_start:
{
lean_object* v_res_1029_; 
v_res_1029_ = l_Option_repr___at___00Std_Http_URI_instReprAuthority_repr_spec__0(v_x_1027_, v_x_1028_);
lean_dec(v_x_1028_);
return v_res_1029_;
}
}
static lean_object* _init_l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6(void){
_start:
{
lean_object* v___x_1042_; lean_object* v___x_1043_; 
v___x_1042_ = lean_unsigned_to_nat(8u);
v___x_1043_ = lean_nat_to_int(v___x_1042_);
return v___x_1043_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprAuthority_repr___redArg(lean_object* v_x_1047_){
_start:
{
lean_object* v_userInfo_1048_; lean_object* v_host_1049_; lean_object* v_port_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; uint8_t v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v___y_1069_; lean_object* v___x_1089_; lean_object* v_ctr_1091_; lean_object* v_a_1092_; 
v_userInfo_1048_ = lean_ctor_get(v_x_1047_, 0);
lean_inc(v_userInfo_1048_);
v_host_1049_ = lean_ctor_get(v_x_1047_, 1);
lean_inc(v_host_1049_);
v_port_1050_ = lean_ctor_get(v_x_1047_, 2);
lean_inc(v_port_1050_);
lean_dec_ref(v_x_1047_);
v___x_1051_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5));
v___x_1052_ = ((lean_object*)(l_Std_Http_URI_instReprAuthority_repr___redArg___closed__3));
v___x_1053_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7);
v___x_1054_ = lean_unsigned_to_nat(0u);
v___x_1055_ = l_Option_repr___at___00Std_Http_URI_instReprAuthority_repr_spec__0(v_userInfo_1048_, v___x_1054_);
v___x_1056_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1056_, 0, v___x_1053_);
lean_ctor_set(v___x_1056_, 1, v___x_1055_);
v___x_1057_ = 0;
v___x_1058_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1058_, 0, v___x_1056_);
lean_ctor_set_uint8(v___x_1058_, sizeof(void*)*1, v___x_1057_);
v___x_1059_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1059_, 0, v___x_1052_);
lean_ctor_set(v___x_1059_, 1, v___x_1058_);
v___x_1060_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__9));
v___x_1061_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1061_, 0, v___x_1059_);
lean_ctor_set(v___x_1061_, 1, v___x_1060_);
v___x_1062_ = lean_box(1);
v___x_1063_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1063_, 0, v___x_1061_);
lean_ctor_set(v___x_1063_, 1, v___x_1062_);
v___x_1064_ = ((lean_object*)(l_Std_Http_URI_instReprAuthority_repr___redArg___closed__5));
v___x_1065_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1065_, 0, v___x_1063_);
lean_ctor_set(v___x_1065_, 1, v___x_1064_);
v___x_1066_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1066_, 0, v___x_1065_);
lean_ctor_set(v___x_1066_, 1, v___x_1051_);
v___x_1067_ = lean_obj_once(&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6, &l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6_once, _init_l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6);
v___x_1089_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__6, &l_Std_Http_URI_instReprHost___lam__0___closed__6_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__6);
switch(lean_obj_tag(v_host_1049_))
{
case 0:
{
lean_object* v_name_1101_; lean_object* v___x_1103_; uint8_t v_isShared_1104_; uint8_t v_isSharedCheck_1110_; 
v_name_1101_ = lean_ctor_get(v_host_1049_, 0);
v_isSharedCheck_1110_ = !lean_is_exclusive(v_host_1049_);
if (v_isSharedCheck_1110_ == 0)
{
v___x_1103_ = v_host_1049_;
v_isShared_1104_ = v_isSharedCheck_1110_;
goto v_resetjp_1102_;
}
else
{
lean_inc(v_name_1101_);
lean_dec(v_host_1049_);
v___x_1103_ = lean_box(0);
v_isShared_1104_ = v_isSharedCheck_1110_;
goto v_resetjp_1102_;
}
v_resetjp_1102_:
{
lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1108_; 
v___x_1105_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__1));
v___x_1106_ = l_String_quote(v_name_1101_);
if (v_isShared_1104_ == 0)
{
lean_ctor_set_tag(v___x_1103_, 3);
lean_ctor_set(v___x_1103_, 0, v___x_1106_);
v___x_1108_ = v___x_1103_;
goto v_reusejp_1107_;
}
else
{
lean_object* v_reuseFailAlloc_1109_; 
v_reuseFailAlloc_1109_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1109_, 0, v___x_1106_);
v___x_1108_ = v_reuseFailAlloc_1109_;
goto v_reusejp_1107_;
}
v_reusejp_1107_:
{
v_ctr_1091_ = v___x_1105_;
v_a_1092_ = v___x_1108_;
goto v___jp_1090_;
}
}
}
case 1:
{
lean_object* v_ipv4_1111_; lean_object* v___x_1113_; uint8_t v_isShared_1114_; uint8_t v_isSharedCheck_1120_; 
v_ipv4_1111_ = lean_ctor_get(v_host_1049_, 0);
v_isSharedCheck_1120_ = !lean_is_exclusive(v_host_1049_);
if (v_isSharedCheck_1120_ == 0)
{
v___x_1113_ = v_host_1049_;
v_isShared_1114_ = v_isSharedCheck_1120_;
goto v_resetjp_1112_;
}
else
{
lean_inc(v_ipv4_1111_);
lean_dec(v_host_1049_);
v___x_1113_ = lean_box(0);
v_isShared_1114_ = v_isSharedCheck_1120_;
goto v_resetjp_1112_;
}
v_resetjp_1112_:
{
lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v___x_1118_; 
v___x_1115_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__2));
v___x_1116_ = lean_uv_ntop_v4(v_ipv4_1111_);
lean_dec_ref(v_ipv4_1111_);
if (v_isShared_1114_ == 0)
{
lean_ctor_set_tag(v___x_1113_, 3);
lean_ctor_set(v___x_1113_, 0, v___x_1116_);
v___x_1118_ = v___x_1113_;
goto v_reusejp_1117_;
}
else
{
lean_object* v_reuseFailAlloc_1119_; 
v_reuseFailAlloc_1119_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1119_, 0, v___x_1116_);
v___x_1118_ = v_reuseFailAlloc_1119_;
goto v_reusejp_1117_;
}
v_reusejp_1117_:
{
v_ctr_1091_ = v___x_1115_;
v_a_1092_ = v___x_1118_;
goto v___jp_1090_;
}
}
}
case 2:
{
lean_object* v_ipv6_1121_; lean_object* v___x_1123_; uint8_t v_isShared_1124_; uint8_t v_isSharedCheck_1130_; 
v_ipv6_1121_ = lean_ctor_get(v_host_1049_, 0);
v_isSharedCheck_1130_ = !lean_is_exclusive(v_host_1049_);
if (v_isSharedCheck_1130_ == 0)
{
v___x_1123_ = v_host_1049_;
v_isShared_1124_ = v_isSharedCheck_1130_;
goto v_resetjp_1122_;
}
else
{
lean_inc(v_ipv6_1121_);
lean_dec(v_host_1049_);
v___x_1123_ = lean_box(0);
v_isShared_1124_ = v_isSharedCheck_1130_;
goto v_resetjp_1122_;
}
v_resetjp_1122_:
{
lean_object* v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1128_; 
v___x_1125_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__3));
v___x_1126_ = lean_uv_ntop_v6(v_ipv6_1121_);
lean_dec_ref(v_ipv6_1121_);
if (v_isShared_1124_ == 0)
{
lean_ctor_set_tag(v___x_1123_, 3);
lean_ctor_set(v___x_1123_, 0, v___x_1126_);
v___x_1128_ = v___x_1123_;
goto v_reusejp_1127_;
}
else
{
lean_object* v_reuseFailAlloc_1129_; 
v_reuseFailAlloc_1129_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1129_, 0, v___x_1126_);
v___x_1128_ = v_reuseFailAlloc_1129_;
goto v_reusejp_1127_;
}
v_reusejp_1127_:
{
v_ctr_1091_ = v___x_1125_;
v_a_1092_ = v___x_1128_;
goto v___jp_1090_;
}
}
}
default: 
{
lean_object* v___x_1131_; 
v___x_1131_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__5));
v___y_1069_ = v___x_1131_;
goto v___jp_1068_;
}
}
v___jp_1068_:
{
lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v___x_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; 
v___x_1070_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1070_, 0, v___x_1067_);
lean_ctor_set(v___x_1070_, 1, v___y_1069_);
v___x_1071_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1071_, 0, v___x_1070_);
lean_ctor_set_uint8(v___x_1071_, sizeof(void*)*1, v___x_1057_);
v___x_1072_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1072_, 0, v___x_1066_);
lean_ctor_set(v___x_1072_, 1, v___x_1071_);
v___x_1073_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1073_, 0, v___x_1072_);
lean_ctor_set(v___x_1073_, 1, v___x_1060_);
v___x_1074_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1074_, 0, v___x_1073_);
lean_ctor_set(v___x_1074_, 1, v___x_1062_);
v___x_1075_ = ((lean_object*)(l_Std_Http_URI_instReprAuthority_repr___redArg___closed__8));
v___x_1076_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1076_, 0, v___x_1074_);
lean_ctor_set(v___x_1076_, 1, v___x_1075_);
v___x_1077_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1077_, 0, v___x_1076_);
lean_ctor_set(v___x_1077_, 1, v___x_1051_);
v___x_1078_ = l_Std_Http_URI_instReprPort_repr(v_port_1050_, v___x_1054_);
lean_dec(v_port_1050_);
v___x_1079_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1079_, 0, v___x_1067_);
lean_ctor_set(v___x_1079_, 1, v___x_1078_);
v___x_1080_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1080_, 0, v___x_1079_);
lean_ctor_set_uint8(v___x_1080_, sizeof(void*)*1, v___x_1057_);
v___x_1081_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1081_, 0, v___x_1077_);
lean_ctor_set(v___x_1081_, 1, v___x_1080_);
v___x_1082_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14);
v___x_1083_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__15));
v___x_1084_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1084_, 0, v___x_1083_);
lean_ctor_set(v___x_1084_, 1, v___x_1081_);
v___x_1085_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__16));
v___x_1086_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1086_, 0, v___x_1084_);
lean_ctor_set(v___x_1086_, 1, v___x_1085_);
v___x_1087_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1087_, 0, v___x_1082_);
lean_ctor_set(v___x_1087_, 1, v___x_1086_);
v___x_1088_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1088_, 0, v___x_1087_);
lean_ctor_set_uint8(v___x_1088_, sizeof(void*)*1, v___x_1057_);
return v___x_1088_;
}
v___jp_1090_:
{
lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; 
v___x_1093_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__0));
v___x_1094_ = lean_string_append(v___x_1093_, v_ctr_1091_);
v___x_1095_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1095_, 0, v___x_1094_);
v___x_1096_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1096_, 0, v___x_1095_);
lean_ctor_set(v___x_1096_, 1, v___x_1062_);
v___x_1097_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1097_, 0, v___x_1096_);
lean_ctor_set(v___x_1097_, 1, v_a_1092_);
v___x_1098_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1098_, 0, v___x_1089_);
lean_ctor_set(v___x_1098_, 1, v___x_1097_);
v___x_1099_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1099_, 0, v___x_1098_);
lean_ctor_set_uint8(v___x_1099_, sizeof(void*)*1, v___x_1057_);
v___x_1100_ = l_Repr_addAppParen(v___x_1099_, v___x_1054_);
v___y_1069_ = v___x_1100_;
goto v___jp_1068_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprAuthority_repr(lean_object* v_x_1132_, lean_object* v_prec_1133_){
_start:
{
lean_object* v___x_1134_; 
v___x_1134_ = l_Std_Http_URI_instReprAuthority_repr___redArg(v_x_1132_);
return v___x_1134_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprAuthority_repr___boxed(lean_object* v_x_1135_, lean_object* v_prec_1136_){
_start:
{
lean_object* v_res_1137_; 
v_res_1137_ = l_Std_Http_URI_instReprAuthority_repr(v_x_1135_, v_prec_1136_);
lean_dec(v_prec_1136_);
return v_res_1137_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_Http_URI_instBEqAuthority_beq_spec__0(lean_object* v_x_1140_, lean_object* v_x_1141_){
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
lean_object* v_val_1145_; lean_object* v_val_1146_; uint8_t v___x_1147_; 
v_val_1145_ = lean_ctor_get(v_x_1140_, 0);
v_val_1146_ = lean_ctor_get(v_x_1141_, 0);
v___x_1147_ = l_Std_Http_URI_instBEqUserInfo_beq(v_val_1145_, v_val_1146_);
return v___x_1147_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_Http_URI_instBEqAuthority_beq_spec__0___boxed(lean_object* v_x_1148_, lean_object* v_x_1149_){
_start:
{
uint8_t v_res_1150_; lean_object* v_r_1151_; 
v_res_1150_ = l_instBEqOption_beq___at___00Std_Http_URI_instBEqAuthority_beq_spec__0(v_x_1148_, v_x_1149_);
lean_dec(v_x_1149_);
lean_dec(v_x_1148_);
v_r_1151_ = lean_box(v_res_1150_);
return v_r_1151_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqAuthority_beq(lean_object* v_x_1152_, lean_object* v_x_1153_){
_start:
{
lean_object* v_userInfo_1154_; lean_object* v_host_1155_; lean_object* v_port_1156_; lean_object* v_userInfo_1157_; lean_object* v_host_1158_; lean_object* v_port_1159_; uint8_t v___x_1160_; 
v_userInfo_1154_ = lean_ctor_get(v_x_1152_, 0);
v_host_1155_ = lean_ctor_get(v_x_1152_, 1);
v_port_1156_ = lean_ctor_get(v_x_1152_, 2);
v_userInfo_1157_ = lean_ctor_get(v_x_1153_, 0);
v_host_1158_ = lean_ctor_get(v_x_1153_, 1);
v_port_1159_ = lean_ctor_get(v_x_1153_, 2);
v___x_1160_ = l_instBEqOption_beq___at___00Std_Http_URI_instBEqAuthority_beq_spec__0(v_userInfo_1154_, v_userInfo_1157_);
if (v___x_1160_ == 0)
{
return v___x_1160_;
}
else
{
uint8_t v___x_1161_; 
v___x_1161_ = l_Std_Http_URI_instBEqHost_beq(v_host_1155_, v_host_1158_);
if (v___x_1161_ == 0)
{
return v___x_1161_;
}
else
{
uint8_t v___x_1162_; 
v___x_1162_ = l_Std_Http_URI_instDecidableEqPort_decEq(v_port_1156_, v_port_1159_);
return v___x_1162_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqAuthority_beq___boxed(lean_object* v_x_1163_, lean_object* v_x_1164_){
_start:
{
uint8_t v_res_1165_; lean_object* v_r_1166_; 
v_res_1165_ = l_Std_Http_URI_instBEqAuthority_beq(v_x_1163_, v_x_1164_);
lean_dec_ref(v_x_1164_);
lean_dec_ref(v_x_1163_);
v_r_1166_ = lean_box(v_res_1165_);
return v_r_1166_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringAuthority___lam__0(lean_object* v_auth_1171_){
_start:
{
lean_object* v_userInfo_1172_; lean_object* v_host_1173_; lean_object* v_port_1174_; lean_object* v___y_1176_; lean_object* v___y_1177_; lean_object* v___y_1178_; lean_object* v___y_1182_; lean_object* v___y_1183_; lean_object* v___y_1192_; 
v_userInfo_1172_ = lean_ctor_get(v_auth_1171_, 0);
lean_inc(v_userInfo_1172_);
v_host_1173_ = lean_ctor_get(v_auth_1171_, 1);
lean_inc(v_host_1173_);
v_port_1174_ = lean_ctor_get(v_auth_1171_, 2);
lean_inc(v_port_1174_);
lean_dec_ref(v_auth_1171_);
if (lean_obj_tag(v_userInfo_1172_) == 0)
{
lean_object* v___x_1203_; 
v___x_1203_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_1192_ = v___x_1203_;
goto v___jp_1191_;
}
else
{
lean_object* v_val_1204_; lean_object* v_password_1205_; 
v_val_1204_ = lean_ctor_get(v_userInfo_1172_, 0);
lean_inc(v_val_1204_);
lean_dec_ref_known(v_userInfo_1172_, 1);
v_password_1205_ = lean_ctor_get(v_val_1204_, 1);
if (lean_obj_tag(v_password_1205_) == 0)
{
lean_object* v_username_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; 
v_username_1206_ = lean_ctor_get(v_val_1204_, 0);
lean_inc_ref(v_username_1206_);
lean_dec(v_val_1204_);
v___x_1207_ = lean_string_from_utf8_unchecked(v_username_1206_);
v___x_1208_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_1209_ = lean_string_append(v___x_1207_, v___x_1208_);
v___y_1192_ = v___x_1209_;
goto v___jp_1191_;
}
else
{
lean_object* v_username_1210_; lean_object* v_val_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; lean_object* v___x_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; 
lean_inc_ref(v_password_1205_);
v_username_1210_ = lean_ctor_get(v_val_1204_, 0);
lean_inc_ref(v_username_1210_);
lean_dec(v_val_1204_);
v_val_1211_ = lean_ctor_get(v_password_1205_, 0);
lean_inc(v_val_1211_);
lean_dec_ref_known(v_password_1205_, 1);
v___x_1212_ = lean_string_from_utf8_unchecked(v_username_1210_);
v___x_1213_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_1214_ = lean_string_append(v___x_1212_, v___x_1213_);
v___x_1215_ = lean_string_from_utf8_unchecked(v_val_1211_);
v___x_1216_ = lean_string_append(v___x_1214_, v___x_1215_);
lean_dec_ref(v___x_1215_);
v___x_1217_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_1218_ = lean_string_append(v___x_1216_, v___x_1217_);
v___y_1192_ = v___x_1218_;
goto v___jp_1191_;
}
}
v___jp_1175_:
{
lean_object* v___x_1179_; lean_object* v___x_1180_; 
v___x_1179_ = lean_string_append(v___y_1177_, v___y_1176_);
lean_dec_ref(v___y_1176_);
v___x_1180_ = lean_string_append(v___x_1179_, v___y_1178_);
lean_dec_ref(v___y_1178_);
return v___x_1180_;
}
v___jp_1181_:
{
switch(lean_obj_tag(v_port_1174_))
{
case 0:
{
lean_object* v___x_1184_; 
v___x_1184_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_1176_ = v___y_1183_;
v___y_1177_ = v___y_1182_;
v___y_1178_ = v___x_1184_;
goto v___jp_1175_;
}
case 1:
{
lean_object* v___x_1185_; 
v___x_1185_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_1176_ = v___y_1183_;
v___y_1177_ = v___y_1182_;
v___y_1178_ = v___x_1185_;
goto v___jp_1175_;
}
default: 
{
uint16_t v_port_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; 
v_port_1186_ = lean_ctor_get_uint16(v_port_1174_, 0);
lean_dec_ref_known(v_port_1174_, 0);
v___x_1187_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_1188_ = lean_uint16_to_nat(v_port_1186_);
v___x_1189_ = l_Nat_reprFast(v___x_1188_);
v___x_1190_ = lean_string_append(v___x_1187_, v___x_1189_);
lean_dec_ref(v___x_1189_);
v___y_1176_ = v___y_1183_;
v___y_1177_ = v___y_1182_;
v___y_1178_ = v___x_1190_;
goto v___jp_1175_;
}
}
}
v___jp_1191_:
{
switch(lean_obj_tag(v_host_1173_))
{
case 0:
{
lean_object* v_name_1193_; 
v_name_1193_ = lean_ctor_get(v_host_1173_, 0);
lean_inc_ref(v_name_1193_);
lean_dec_ref_known(v_host_1173_, 1);
v___y_1182_ = v___y_1192_;
v___y_1183_ = v_name_1193_;
goto v___jp_1181_;
}
case 1:
{
lean_object* v_ipv4_1194_; lean_object* v___x_1195_; 
v_ipv4_1194_ = lean_ctor_get(v_host_1173_, 0);
lean_inc_ref(v_ipv4_1194_);
lean_dec_ref_known(v_host_1173_, 1);
v___x_1195_ = lean_uv_ntop_v4(v_ipv4_1194_);
lean_dec_ref(v_ipv4_1194_);
v___y_1182_ = v___y_1192_;
v___y_1183_ = v___x_1195_;
goto v___jp_1181_;
}
case 2:
{
lean_object* v_ipv6_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; 
v_ipv6_1196_ = lean_ctor_get(v_host_1173_, 0);
lean_inc_ref(v_ipv6_1196_);
lean_dec_ref_known(v_host_1173_, 1);
v___x_1197_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_1198_ = lean_uv_ntop_v6(v_ipv6_1196_);
lean_dec_ref(v_ipv6_1196_);
v___x_1199_ = lean_string_append(v___x_1197_, v___x_1198_);
lean_dec_ref(v___x_1198_);
v___x_1200_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_1201_ = lean_string_append(v___x_1199_, v___x_1200_);
v___y_1182_ = v___y_1192_;
v___y_1183_ = v___x_1201_;
goto v___jp_1181_;
}
default: 
{
lean_object* v___x_1202_; 
v___x_1202_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_1182_ = v___y_1192_;
v___y_1183_ = v___x_1202_;
goto v___jp_1181_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0_spec__1_spec__2(lean_object* v_x_1228_, lean_object* v_x_1229_, lean_object* v_x_1230_){
_start:
{
if (lean_obj_tag(v_x_1230_) == 0)
{
lean_dec(v_x_1228_);
return v_x_1229_;
}
else
{
lean_object* v_head_1231_; lean_object* v_tail_1232_; lean_object* v___x_1234_; uint8_t v_isShared_1235_; uint8_t v_isSharedCheck_1244_; 
v_head_1231_ = lean_ctor_get(v_x_1230_, 0);
v_tail_1232_ = lean_ctor_get(v_x_1230_, 1);
v_isSharedCheck_1244_ = !lean_is_exclusive(v_x_1230_);
if (v_isSharedCheck_1244_ == 0)
{
v___x_1234_ = v_x_1230_;
v_isShared_1235_ = v_isSharedCheck_1244_;
goto v_resetjp_1233_;
}
else
{
lean_inc(v_tail_1232_);
lean_inc(v_head_1231_);
lean_dec(v_x_1230_);
v___x_1234_ = lean_box(0);
v_isShared_1235_ = v_isSharedCheck_1244_;
goto v_resetjp_1233_;
}
v_resetjp_1233_:
{
lean_object* v___x_1237_; 
lean_inc(v_x_1228_);
if (v_isShared_1235_ == 0)
{
lean_ctor_set_tag(v___x_1234_, 5);
lean_ctor_set(v___x_1234_, 1, v_x_1228_);
lean_ctor_set(v___x_1234_, 0, v_x_1229_);
v___x_1237_ = v___x_1234_;
goto v_reusejp_1236_;
}
else
{
lean_object* v_reuseFailAlloc_1243_; 
v_reuseFailAlloc_1243_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1243_, 0, v_x_1229_);
lean_ctor_set(v_reuseFailAlloc_1243_, 1, v_x_1228_);
v___x_1237_ = v_reuseFailAlloc_1243_;
goto v_reusejp_1236_;
}
v_reusejp_1236_:
{
lean_object* v___x_1238_; lean_object* v___x_1239_; lean_object* v___x_1240_; lean_object* v___x_1241_; 
v___x_1238_ = lean_string_from_utf8_unchecked(v_head_1231_);
v___x_1239_ = l_String_quote(v___x_1238_);
v___x_1240_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1240_, 0, v___x_1239_);
v___x_1241_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1241_, 0, v___x_1237_);
lean_ctor_set(v___x_1241_, 1, v___x_1240_);
v_x_1229_ = v___x_1241_;
v_x_1230_ = v_tail_1232_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0_spec__1(lean_object* v_x_1245_, lean_object* v_x_1246_, lean_object* v_x_1247_){
_start:
{
if (lean_obj_tag(v_x_1247_) == 0)
{
lean_dec(v_x_1245_);
return v_x_1246_;
}
else
{
lean_object* v_head_1248_; lean_object* v_tail_1249_; lean_object* v___x_1251_; uint8_t v_isShared_1252_; uint8_t v_isSharedCheck_1261_; 
v_head_1248_ = lean_ctor_get(v_x_1247_, 0);
v_tail_1249_ = lean_ctor_get(v_x_1247_, 1);
v_isSharedCheck_1261_ = !lean_is_exclusive(v_x_1247_);
if (v_isSharedCheck_1261_ == 0)
{
v___x_1251_ = v_x_1247_;
v_isShared_1252_ = v_isSharedCheck_1261_;
goto v_resetjp_1250_;
}
else
{
lean_inc(v_tail_1249_);
lean_inc(v_head_1248_);
lean_dec(v_x_1247_);
v___x_1251_ = lean_box(0);
v_isShared_1252_ = v_isSharedCheck_1261_;
goto v_resetjp_1250_;
}
v_resetjp_1250_:
{
lean_object* v___x_1254_; 
lean_inc(v_x_1245_);
if (v_isShared_1252_ == 0)
{
lean_ctor_set_tag(v___x_1251_, 5);
lean_ctor_set(v___x_1251_, 1, v_x_1245_);
lean_ctor_set(v___x_1251_, 0, v_x_1246_);
v___x_1254_ = v___x_1251_;
goto v_reusejp_1253_;
}
else
{
lean_object* v_reuseFailAlloc_1260_; 
v_reuseFailAlloc_1260_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1260_, 0, v_x_1246_);
lean_ctor_set(v_reuseFailAlloc_1260_, 1, v_x_1245_);
v___x_1254_ = v_reuseFailAlloc_1260_;
goto v_reusejp_1253_;
}
v_reusejp_1253_:
{
lean_object* v___x_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; lean_object* v___x_1259_; 
v___x_1255_ = lean_string_from_utf8_unchecked(v_head_1248_);
v___x_1256_ = l_String_quote(v___x_1255_);
v___x_1257_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1257_, 0, v___x_1256_);
v___x_1258_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1258_, 0, v___x_1254_);
lean_ctor_set(v___x_1258_, 1, v___x_1257_);
v___x_1259_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0_spec__1_spec__2(v_x_1245_, v___x_1258_, v_tail_1249_);
return v___x_1259_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0___lam__0(lean_object* v___y_1262_){
_start:
{
lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; 
v___x_1263_ = lean_string_from_utf8_unchecked(v___y_1262_);
v___x_1264_ = l_String_quote(v___x_1263_);
v___x_1265_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1265_, 0, v___x_1264_);
return v___x_1265_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0(lean_object* v_x_1266_, lean_object* v_x_1267_){
_start:
{
if (lean_obj_tag(v_x_1266_) == 0)
{
lean_object* v___x_1268_; 
lean_dec(v_x_1267_);
v___x_1268_ = lean_box(0);
return v___x_1268_;
}
else
{
lean_object* v_tail_1269_; 
v_tail_1269_ = lean_ctor_get(v_x_1266_, 1);
if (lean_obj_tag(v_tail_1269_) == 0)
{
lean_object* v_head_1270_; lean_object* v___x_1271_; 
lean_dec(v_x_1267_);
v_head_1270_ = lean_ctor_get(v_x_1266_, 0);
lean_inc(v_head_1270_);
lean_dec_ref_known(v_x_1266_, 2);
v___x_1271_ = l_Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0___lam__0(v_head_1270_);
return v___x_1271_;
}
else
{
lean_object* v_head_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; 
lean_inc(v_tail_1269_);
v_head_1272_ = lean_ctor_get(v_x_1266_, 0);
lean_inc(v_head_1272_);
lean_dec_ref_known(v_x_1266_, 2);
v___x_1273_ = l_Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0___lam__0(v_head_1272_);
v___x_1274_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0_spec__1(v_x_1267_, v___x_1273_, v_tail_1269_);
return v___x_1274_;
}
}
}
}
static lean_object* _init_l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__2(void){
_start:
{
lean_object* v___x_1279_; lean_object* v___x_1280_; 
v___x_1279_ = ((lean_object*)(l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__0));
v___x_1280_ = lean_string_length(v___x_1279_);
return v___x_1280_;
}
}
static lean_object* _init_l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__3(void){
_start:
{
lean_object* v___x_1281_; lean_object* v___x_1282_; 
v___x_1281_ = lean_obj_once(&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__2, &l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__2_once, _init_l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__2);
v___x_1282_ = lean_nat_to_int(v___x_1281_);
return v___x_1282_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0(lean_object* v_xs_1290_){
_start:
{
lean_object* v___x_1291_; lean_object* v___x_1292_; uint8_t v___x_1293_; 
v___x_1291_ = lean_array_get_size(v_xs_1290_);
v___x_1292_ = lean_unsigned_to_nat(0u);
v___x_1293_ = lean_nat_dec_eq(v___x_1291_, v___x_1292_);
if (v___x_1293_ == 0)
{
lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; 
v___x_1294_ = lean_array_to_list(v_xs_1290_);
v___x_1295_ = ((lean_object*)(l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__1));
v___x_1296_ = l_Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0_spec__0(v___x_1294_, v___x_1295_);
v___x_1297_ = lean_obj_once(&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__3, &l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__3_once, _init_l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__3);
v___x_1298_ = ((lean_object*)(l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__4));
v___x_1299_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1299_, 0, v___x_1298_);
lean_ctor_set(v___x_1299_, 1, v___x_1296_);
v___x_1300_ = ((lean_object*)(l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__5));
v___x_1301_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1301_, 0, v___x_1299_);
lean_ctor_set(v___x_1301_, 1, v___x_1300_);
v___x_1302_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1302_, 0, v___x_1297_);
lean_ctor_set(v___x_1302_, 1, v___x_1301_);
v___x_1303_ = l_Std_Format_fill(v___x_1302_);
return v___x_1303_;
}
else
{
lean_object* v___x_1304_; 
lean_dec_ref(v_xs_1290_);
v___x_1304_ = ((lean_object*)(l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__7));
return v___x_1304_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprPath_repr___redArg(lean_object* v_x_1317_){
_start:
{
lean_object* v_segments_1318_; uint8_t v_absolute_1319_; lean_object* v___x_1321_; uint8_t v_isShared_1322_; uint8_t v_isSharedCheck_1351_; 
v_segments_1318_ = lean_ctor_get(v_x_1317_, 0);
v_absolute_1319_ = lean_ctor_get_uint8(v_x_1317_, sizeof(void*)*1);
v_isSharedCheck_1351_ = !lean_is_exclusive(v_x_1317_);
if (v_isSharedCheck_1351_ == 0)
{
v___x_1321_ = v_x_1317_;
v_isShared_1322_ = v_isSharedCheck_1351_;
goto v_resetjp_1320_;
}
else
{
lean_inc(v_segments_1318_);
lean_dec(v_x_1317_);
v___x_1321_ = lean_box(0);
v_isShared_1322_ = v_isSharedCheck_1351_;
goto v_resetjp_1320_;
}
v_resetjp_1320_:
{
lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; uint8_t v___x_1328_; lean_object* v___x_1330_; 
v___x_1323_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5));
v___x_1324_ = ((lean_object*)(l_Std_Http_URI_instReprPath_repr___redArg___closed__3));
v___x_1325_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7);
v___x_1326_ = l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0(v_segments_1318_);
v___x_1327_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1327_, 0, v___x_1325_);
lean_ctor_set(v___x_1327_, 1, v___x_1326_);
v___x_1328_ = 0;
if (v_isShared_1322_ == 0)
{
lean_ctor_set_tag(v___x_1321_, 6);
lean_ctor_set(v___x_1321_, 0, v___x_1327_);
v___x_1330_ = v___x_1321_;
goto v_reusejp_1329_;
}
else
{
lean_object* v_reuseFailAlloc_1350_; 
v_reuseFailAlloc_1350_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1350_, 0, v___x_1327_);
v___x_1330_ = v_reuseFailAlloc_1350_;
goto v_reusejp_1329_;
}
v_reusejp_1329_:
{
lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; 
lean_ctor_set_uint8(v___x_1330_, sizeof(void*)*1, v___x_1328_);
v___x_1331_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1331_, 0, v___x_1324_);
lean_ctor_set(v___x_1331_, 1, v___x_1330_);
v___x_1332_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__9));
v___x_1333_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1333_, 0, v___x_1331_);
lean_ctor_set(v___x_1333_, 1, v___x_1332_);
v___x_1334_ = lean_box(1);
v___x_1335_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1335_, 0, v___x_1333_);
lean_ctor_set(v___x_1335_, 1, v___x_1334_);
v___x_1336_ = ((lean_object*)(l_Std_Http_URI_instReprPath_repr___redArg___closed__5));
v___x_1337_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1337_, 0, v___x_1335_);
lean_ctor_set(v___x_1337_, 1, v___x_1336_);
v___x_1338_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1338_, 0, v___x_1337_);
lean_ctor_set(v___x_1338_, 1, v___x_1323_);
v___x_1339_ = l_Bool_repr___redArg(v_absolute_1319_);
v___x_1340_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1340_, 0, v___x_1325_);
lean_ctor_set(v___x_1340_, 1, v___x_1339_);
v___x_1341_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1341_, 0, v___x_1340_);
lean_ctor_set_uint8(v___x_1341_, sizeof(void*)*1, v___x_1328_);
v___x_1342_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1342_, 0, v___x_1338_);
lean_ctor_set(v___x_1342_, 1, v___x_1341_);
v___x_1343_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14);
v___x_1344_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__15));
v___x_1345_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1345_, 0, v___x_1344_);
lean_ctor_set(v___x_1345_, 1, v___x_1342_);
v___x_1346_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__16));
v___x_1347_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1347_, 0, v___x_1345_);
lean_ctor_set(v___x_1347_, 1, v___x_1346_);
v___x_1348_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1348_, 0, v___x_1343_);
lean_ctor_set(v___x_1348_, 1, v___x_1347_);
v___x_1349_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1349_, 0, v___x_1348_);
lean_ctor_set_uint8(v___x_1349_, sizeof(void*)*1, v___x_1328_);
return v___x_1349_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprPath_repr(lean_object* v_x_1352_, lean_object* v_prec_1353_){
_start:
{
lean_object* v___x_1354_; 
v___x_1354_ = l_Std_Http_URI_instReprPath_repr___redArg(v_x_1352_);
return v___x_1354_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprPath_repr___boxed(lean_object* v_x_1355_, lean_object* v_prec_1356_){
_start:
{
lean_object* v_res_1357_; 
v_res_1357_ = l_Std_Http_URI_instReprPath_repr(v_x_1355_, v_prec_1356_);
lean_dec(v_prec_1356_);
return v_res_1357_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0___redArg(lean_object* v_xs_1360_, lean_object* v_ys_1361_, lean_object* v_x_1362_){
_start:
{
lean_object* v_zero_1363_; uint8_t v_isZero_1364_; 
v_zero_1363_ = lean_unsigned_to_nat(0u);
v_isZero_1364_ = lean_nat_dec_eq(v_x_1362_, v_zero_1363_);
if (v_isZero_1364_ == 1)
{
lean_dec(v_x_1362_);
return v_isZero_1364_;
}
else
{
lean_object* v_one_1365_; lean_object* v_n_1366_; lean_object* v___x_1367_; lean_object* v___x_1368_; uint8_t v___x_1369_; 
v_one_1365_ = lean_unsigned_to_nat(1u);
v_n_1366_ = lean_nat_sub(v_x_1362_, v_one_1365_);
lean_dec(v_x_1362_);
v___x_1367_ = lean_array_fget_borrowed(v_xs_1360_, v_n_1366_);
v___x_1368_ = lean_array_fget_borrowed(v_ys_1361_, v_n_1366_);
v___x_1369_ = lean_sarray_dec_eq(v___x_1367_, v___x_1368_);
if (v___x_1369_ == 0)
{
lean_dec(v_n_1366_);
return v___x_1369_;
}
else
{
v_x_1362_ = v_n_1366_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0___redArg___boxed(lean_object* v_xs_1371_, lean_object* v_ys_1372_, lean_object* v_x_1373_){
_start:
{
uint8_t v_res_1374_; lean_object* v_r_1375_; 
v_res_1374_ = l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0___redArg(v_xs_1371_, v_ys_1372_, v_x_1373_);
lean_dec_ref(v_ys_1372_);
lean_dec_ref(v_xs_1371_);
v_r_1375_ = lean_box(v_res_1374_);
return v_r_1375_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqPath_beq(lean_object* v_x_1376_, lean_object* v_x_1377_){
_start:
{
lean_object* v_segments_1378_; uint8_t v_absolute_1379_; lean_object* v_segments_1380_; uint8_t v_absolute_1381_; lean_object* v___x_1382_; lean_object* v___x_1383_; uint8_t v___x_1384_; 
v_segments_1378_ = lean_ctor_get(v_x_1376_, 0);
v_absolute_1379_ = lean_ctor_get_uint8(v_x_1376_, sizeof(void*)*1);
v_segments_1380_ = lean_ctor_get(v_x_1377_, 0);
v_absolute_1381_ = lean_ctor_get_uint8(v_x_1377_, sizeof(void*)*1);
v___x_1382_ = lean_array_get_size(v_segments_1378_);
v___x_1383_ = lean_array_get_size(v_segments_1380_);
v___x_1384_ = lean_nat_dec_eq(v___x_1382_, v___x_1383_);
if (v___x_1384_ == 0)
{
return v___x_1384_;
}
else
{
uint8_t v___x_1385_; 
v___x_1385_ = l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0___redArg(v_segments_1378_, v_segments_1380_, v___x_1382_);
if (v___x_1385_ == 0)
{
return v___x_1385_;
}
else
{
if (v_absolute_1381_ == 0)
{
if (v_absolute_1379_ == 0)
{
return v___x_1385_;
}
else
{
return v_absolute_1381_;
}
}
else
{
return v_absolute_1379_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqPath_beq___boxed(lean_object* v_x_1386_, lean_object* v_x_1387_){
_start:
{
uint8_t v_res_1388_; lean_object* v_r_1389_; 
v_res_1388_ = l_Std_Http_URI_instBEqPath_beq(v_x_1386_, v_x_1387_);
lean_dec_ref(v_x_1387_);
lean_dec_ref(v_x_1386_);
v_r_1389_ = lean_box(v_res_1388_);
return v_r_1389_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0(lean_object* v_xs_1390_, lean_object* v_ys_1391_, lean_object* v_hsz_1392_, lean_object* v_x_1393_, lean_object* v_x_1394_){
_start:
{
uint8_t v___x_1395_; 
v___x_1395_ = l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0___redArg(v_xs_1390_, v_ys_1391_, v_x_1393_);
return v___x_1395_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0___boxed(lean_object* v_xs_1396_, lean_object* v_ys_1397_, lean_object* v_hsz_1398_, lean_object* v_x_1399_, lean_object* v_x_1400_){
_start:
{
uint8_t v_res_1401_; lean_object* v_r_1402_; 
v_res_1401_ = l_Array_isEqvAux___at___00Std_Http_URI_instBEqPath_beq_spec__0(v_xs_1396_, v_ys_1397_, v_hsz_1398_, v_x_1399_, v_x_1400_);
lean_dec_ref(v_ys_1397_);
lean_dec_ref(v_xs_1396_);
v_r_1402_ = lean_box(v_res_1401_);
return v_r_1402_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringPath___lam__0(lean_object* v_x_1405_){
_start:
{
lean_object* v___x_1406_; 
v___x_1406_ = lean_string_from_utf8_unchecked(v_x_1405_);
return v___x_1406_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instToStringPath___lam__1(lean_object* v___f_1427_, lean_object* v_path_1428_){
_start:
{
lean_object* v_segments_1429_; uint8_t v_absolute_1430_; lean_object* v___x_1431_; lean_object* v___x_1432_; size_t v_sz_1433_; size_t v___x_1434_; lean_object* v___x_1435_; lean_object* v___x_1436_; lean_object* v_result_1437_; 
v_segments_1429_ = lean_ctor_get(v_path_1428_, 0);
lean_inc_ref(v_segments_1429_);
v_absolute_1430_ = lean_ctor_get_uint8(v_path_1428_, sizeof(void*)*1);
lean_dec_ref(v_path_1428_);
v___x_1431_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__0));
v___x_1432_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__10));
v_sz_1433_ = lean_array_size(v_segments_1429_);
v___x_1434_ = ((size_t)0ULL);
v___x_1435_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1432_, v___f_1427_, v_sz_1433_, v___x_1434_, v_segments_1429_);
v___x_1436_ = lean_array_to_list(v___x_1435_);
v_result_1437_ = l_String_intercalate(v___x_1431_, v___x_1436_);
if (v_absolute_1430_ == 0)
{
return v_result_1437_;
}
else
{
lean_object* v___x_1438_; 
v___x_1438_ = lean_string_append(v___x_1431_, v_result_1437_);
lean_dec_ref(v_result_1437_);
return v___x_1438_;
}
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_Path_isEmpty(lean_object* v_p_1443_){
_start:
{
lean_object* v_segments_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; uint8_t v___x_1447_; 
v_segments_1444_ = lean_ctor_get(v_p_1443_, 0);
v___x_1445_ = lean_array_get_size(v_segments_1444_);
v___x_1446_ = lean_unsigned_to_nat(0u);
v___x_1447_ = lean_nat_dec_eq(v___x_1445_, v___x_1446_);
return v___x_1447_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_isEmpty___boxed(lean_object* v_p_1448_){
_start:
{
uint8_t v_res_1449_; lean_object* v_r_1450_; 
v_res_1449_ = l_Std_Http_URI_Path_isEmpty(v_p_1448_);
lean_dec_ref(v_p_1448_);
v_r_1450_ = lean_box(v_res_1449_);
return v_r_1450_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Path_render_spec__0___usize(lean_object* v_a_1451_, size_t v_i_1452_){
_start:
{
lean_object* v_i_1453_; size_t v___x_1454_; uint8_t v___x_1455_; 
v_i_1453_ = lean_usize_to_nat(v_i_1452_);
v___x_1454_ = lean_sarray_size(v_a_1451_);
v___x_1455_ = lean_usize_dec_lt(v_i_1452_, v___x_1454_);
if (v___x_1455_ == 0)
{
lean_object* v___x_1456_; 
lean_dec(v_i_1453_);
v___x_1456_ = lean_box(0);
return v___x_1456_;
}
else
{
uint8_t v___x_1457_; uint8_t v___x_1458_; uint8_t v___x_1459_; 
v___x_1457_ = lean_byte_array_uget(v_a_1451_, v_i_1452_);
v___x_1458_ = 58;
v___x_1459_ = lean_uint8_dec_eq(v___x_1457_, v___x_1458_);
if (v___x_1459_ == 0)
{
size_t v___x_1460_; size_t v___x_1461_; 
lean_dec(v_i_1453_);
v___x_1460_ = ((size_t)1ULL);
v___x_1461_ = lean_usize_add(v_i_1452_, v___x_1460_);
v_i_1452_ = v___x_1461_;
goto _start;
}
else
{
lean_object* v___x_1463_; 
v___x_1463_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1463_, 0, v_i_1453_);
return v___x_1463_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Path_render_spec__0(lean_object* v_a_1464_, lean_object* v_i_1465_){
_start:
{
uint8_t v___x_1466_; 
v___x_1466_ = lean_is_scalar(v_i_1465_);
if (v___x_1466_ == 0)
{
lean_object* v___x_1467_; uint8_t v___x_1468_; 
v___x_1467_ = lean_byte_array_size(v_a_1464_);
v___x_1468_ = lean_nat_dec_lt(v_i_1465_, v___x_1467_);
if (v___x_1468_ == 0)
{
lean_object* v___x_1469_; 
lean_dec(v_i_1465_);
v___x_1469_ = lean_box(0);
return v___x_1469_;
}
else
{
uint8_t v___x_1470_; uint8_t v___x_1471_; uint8_t v___x_1472_; 
v___x_1470_ = lean_byte_array_fget(v_a_1464_, v_i_1465_);
v___x_1471_ = 58;
v___x_1472_ = lean_uint8_dec_eq(v___x_1470_, v___x_1471_);
if (v___x_1472_ == 0)
{
lean_object* v___x_1473_; lean_object* v___x_1474_; 
v___x_1473_ = lean_unsigned_to_nat(1u);
v___x_1474_ = lean_nat_add(v_i_1465_, v___x_1473_);
lean_dec(v_i_1465_);
v_i_1465_ = v___x_1474_;
goto _start;
}
else
{
lean_object* v___x_1476_; 
v___x_1476_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1476_, 0, v_i_1465_);
return v___x_1476_;
}
}
}
else
{
size_t v___x_1477_; lean_object* v___x_1478_; 
v___x_1477_ = lean_usize_of_nat(v_i_1465_);
lean_dec(v_i_1465_);
v___x_1478_ = l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Path_render_spec__0___usize(v_a_1464_, v___x_1477_);
return v___x_1478_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Path_render_spec__0___usize___boxed(lean_object* v_a_1479_, lean_object* v_i_1480_){
_start:
{
size_t v_i_boxed_1481_; lean_object* v_res_1482_; 
v_i_boxed_1481_ = lean_unbox_usize(v_i_1480_);
lean_dec(v_i_1480_);
v_res_1482_ = l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Path_render_spec__0___usize(v_a_1479_, v_i_boxed_1481_);
lean_dec_ref(v_a_1479_);
return v_res_1482_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Path_render_spec__0___boxed(lean_object* v_a_1483_, lean_object* v_i_1484_){
_start:
{
lean_object* v_res_1485_; 
v_res_1485_ = l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Path_render_spec__0(v_a_1483_, v_i_1484_);
lean_dec_ref(v_a_1483_);
return v_res_1485_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Path_render_spec__1(size_t v_sz_1486_, size_t v_i_1487_, lean_object* v_bs_1488_){
_start:
{
uint8_t v___x_1489_; 
v___x_1489_ = lean_usize_dec_lt(v_i_1487_, v_sz_1486_);
if (v___x_1489_ == 0)
{
return v_bs_1488_;
}
else
{
lean_object* v_v_1490_; lean_object* v___x_1491_; lean_object* v_bs_x27_1492_; lean_object* v___x_1493_; size_t v___x_1494_; size_t v___x_1495_; lean_object* v___x_1496_; 
v_v_1490_ = lean_array_uget(v_bs_1488_, v_i_1487_);
v___x_1491_ = lean_unsigned_to_nat(0u);
v_bs_x27_1492_ = lean_array_uset(v_bs_1488_, v_i_1487_, v___x_1491_);
v___x_1493_ = lean_string_from_utf8_unchecked(v_v_1490_);
v___x_1494_ = ((size_t)1ULL);
v___x_1495_ = lean_usize_add(v_i_1487_, v___x_1494_);
v___x_1496_ = lean_array_uset(v_bs_x27_1492_, v_i_1487_, v___x_1493_);
v_i_1487_ = v___x_1495_;
v_bs_1488_ = v___x_1496_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Path_render_spec__1___boxed(lean_object* v_sz_1498_, lean_object* v_i_1499_, lean_object* v_bs_1500_){
_start:
{
size_t v_sz_boxed_1501_; size_t v_i_boxed_1502_; lean_object* v_res_1503_; 
v_sz_boxed_1501_ = lean_unbox_usize(v_sz_1498_);
lean_dec(v_sz_1498_);
v_i_boxed_1502_ = lean_unbox_usize(v_i_1499_);
lean_dec(v_i_1499_);
v_res_1503_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Path_render_spec__1(v_sz_boxed_1501_, v_i_boxed_1502_, v_bs_1500_);
return v_res_1503_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_render(lean_object* v_p_1506_, uint8_t v_hasAuthority_1507_, uint8_t v_hasScheme_1508_){
_start:
{
lean_object* v_segments_1509_; uint8_t v_absolute_1510_; lean_object* v___y_1512_; lean_object* v___y_1516_; uint8_t v___y_1517_; lean_object* v___y_1518_; lean_object* v___y_1519_; uint8_t v___y_1520_; lean_object* v___y_1530_; uint8_t v___y_1531_; lean_object* v___y_1532_; lean_object* v___y_1533_; lean_object* v___y_1534_; lean_object* v___y_1543_; lean_object* v___x_1550_; size_t v_sz_1551_; size_t v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v_result_1555_; 
v_segments_1509_ = lean_ctor_get(v_p_1506_, 0);
lean_inc_ref_n(v_segments_1509_, 2);
v_absolute_1510_ = lean_ctor_get_uint8(v_p_1506_, sizeof(void*)*1);
lean_dec_ref(v_p_1506_);
v___x_1550_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__0));
v_sz_1551_ = lean_array_size(v_segments_1509_);
v___x_1552_ = ((size_t)0ULL);
v___x_1553_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Path_render_spec__1(v_sz_1551_, v___x_1552_, v_segments_1509_);
v___x_1554_ = lean_array_to_list(v___x_1553_);
v_result_1555_ = l_String_intercalate(v___x_1550_, v___x_1554_);
if (v_absolute_1510_ == 0)
{
v___y_1543_ = v_result_1555_;
goto v___jp_1542_;
}
else
{
lean_object* v___x_1556_; 
v___x_1556_ = lean_string_append(v___x_1550_, v_result_1555_);
lean_dec_ref(v_result_1555_);
v___y_1543_ = v___x_1556_;
goto v___jp_1542_;
}
v___jp_1511_:
{
lean_object* v___x_1513_; lean_object* v___x_1514_; 
v___x_1513_ = ((lean_object*)(l_Std_Http_URI_Path_render___closed__0));
v___x_1514_ = lean_string_append(v___x_1513_, v___y_1512_);
lean_dec_ref(v___y_1512_);
return v___x_1514_;
}
v___jp_1515_:
{
if (v_hasAuthority_1507_ == 0)
{
if (v___y_1517_ == 0)
{
if (v___y_1520_ == 0)
{
if (v_hasScheme_1508_ == 0)
{
if (lean_obj_tag(v___y_1519_) == 0)
{
lean_dec(v___y_1518_);
return v___y_1516_;
}
else
{
lean_object* v_val_1521_; lean_object* v___x_1522_; 
v_val_1521_ = lean_ctor_get(v___y_1519_, 0);
lean_inc(v_val_1521_);
lean_dec_ref_known(v___y_1519_, 1);
v___x_1522_ = l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Path_render_spec__0(v_val_1521_, v___y_1518_);
lean_dec(v_val_1521_);
if (lean_obj_tag(v___x_1522_) == 0)
{
return v___y_1516_;
}
else
{
lean_dec_ref_known(v___x_1522_, 1);
v___y_1512_ = v___y_1516_;
goto v___jp_1511_;
}
}
}
else
{
lean_dec(v___y_1519_);
lean_dec(v___y_1518_);
return v___y_1516_;
}
}
else
{
lean_dec(v___y_1519_);
lean_dec(v___y_1518_);
v___y_1512_ = v___y_1516_;
goto v___jp_1511_;
}
}
else
{
lean_dec(v___y_1519_);
lean_dec(v___y_1518_);
if (v___y_1520_ == 0)
{
return v___y_1516_;
}
else
{
lean_object* v___x_1523_; lean_object* v___x_1524_; 
v___x_1523_ = ((lean_object*)(l_Std_Http_URI_Path_render___closed__1));
v___x_1524_ = lean_string_append(v___x_1523_, v___y_1516_);
lean_dec_ref(v___y_1516_);
return v___x_1524_;
}
}
}
else
{
lean_dec(v___y_1519_);
if (v___y_1517_ == 0)
{
lean_object* v___x_1525_; uint8_t v___x_1526_; 
v___x_1525_ = lean_string_utf8_byte_size(v___y_1516_);
v___x_1526_ = lean_nat_dec_eq(v___x_1525_, v___y_1518_);
lean_dec(v___y_1518_);
if (v___x_1526_ == 0)
{
lean_object* v___x_1527_; lean_object* v___x_1528_; 
v___x_1527_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__0));
v___x_1528_ = lean_string_append(v___x_1527_, v___y_1516_);
lean_dec_ref(v___y_1516_);
return v___x_1528_;
}
else
{
return v___y_1516_;
}
}
else
{
lean_dec(v___y_1518_);
return v___y_1516_;
}
}
}
v___jp_1529_:
{
lean_object* v___x_1535_; lean_object* v___x_1536_; uint8_t v___x_1537_; 
v___x_1535_ = lean_unsigned_to_nat(1u);
v___x_1536_ = lean_array_get_size(v___y_1532_);
lean_dec_ref(v___y_1532_);
v___x_1537_ = lean_nat_dec_lt(v___x_1535_, v___x_1536_);
if (v___x_1537_ == 0)
{
v___y_1516_ = v___y_1530_;
v___y_1517_ = v___y_1531_;
v___y_1518_ = v___y_1533_;
v___y_1519_ = v___y_1534_;
v___y_1520_ = v___x_1537_;
goto v___jp_1515_;
}
else
{
if (lean_obj_tag(v___y_1534_) == 0)
{
uint8_t v___x_1538_; 
v___x_1538_ = 0;
v___y_1516_ = v___y_1530_;
v___y_1517_ = v___y_1531_;
v___y_1518_ = v___y_1533_;
v___y_1519_ = v___y_1534_;
v___y_1520_ = v___x_1538_;
goto v___jp_1515_;
}
else
{
lean_object* v_val_1539_; lean_object* v___x_1540_; uint8_t v___x_1541_; 
v_val_1539_ = lean_ctor_get(v___y_1534_, 0);
v___x_1540_ = lean_byte_array_size(v_val_1539_);
v___x_1541_ = lean_nat_dec_eq(v___x_1540_, v___y_1533_);
v___y_1516_ = v___y_1530_;
v___y_1517_ = v___y_1531_;
v___y_1518_ = v___y_1533_;
v___y_1519_ = v___y_1534_;
v___y_1520_ = v___x_1541_;
goto v___jp_1515_;
}
}
}
v___jp_1542_:
{
lean_object* v___x_1544_; lean_object* v___x_1545_; uint8_t v___x_1546_; 
v___x_1544_ = lean_unsigned_to_nat(0u);
v___x_1545_ = lean_array_get_size(v_segments_1509_);
v___x_1546_ = lean_nat_dec_lt(v___x_1544_, v___x_1545_);
if (v___x_1546_ == 0)
{
lean_object* v___x_1547_; 
v___x_1547_ = lean_box(0);
v___y_1530_ = v___y_1543_;
v___y_1531_ = v_absolute_1510_;
v___y_1532_ = v_segments_1509_;
v___y_1533_ = v___x_1544_;
v___y_1534_ = v___x_1547_;
goto v___jp_1529_;
}
else
{
lean_object* v___x_1548_; lean_object* v___x_1549_; 
v___x_1548_ = lean_array_fget_borrowed(v_segments_1509_, v___x_1544_);
lean_inc(v___x_1548_);
v___x_1549_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1549_, 0, v___x_1548_);
v___y_1530_ = v___y_1543_;
v___y_1531_ = v_absolute_1510_;
v___y_1532_ = v_segments_1509_;
v___y_1533_ = v___x_1544_;
v___y_1534_ = v___x_1549_;
goto v___jp_1529_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_render___boxed(lean_object* v_p_1557_, lean_object* v_hasAuthority_1558_, lean_object* v_hasScheme_1559_){
_start:
{
uint8_t v_hasAuthority_boxed_1560_; uint8_t v_hasScheme_boxed_1561_; lean_object* v_res_1562_; 
v_hasAuthority_boxed_1560_ = lean_unbox(v_hasAuthority_1558_);
v_hasScheme_boxed_1561_ = lean_unbox(v_hasScheme_1559_);
v_res_1562_ = l_Std_Http_URI_Path_render(v_p_1557_, v_hasAuthority_boxed_1560_, v_hasScheme_boxed_1561_);
return v_res_1562_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_parent(lean_object* v_p_1563_){
_start:
{
lean_object* v_segments_1564_; uint8_t v_absolute_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; uint8_t v___x_1568_; 
v_segments_1564_ = lean_ctor_get(v_p_1563_, 0);
v_absolute_1565_ = lean_ctor_get_uint8(v_p_1563_, sizeof(void*)*1);
v___x_1566_ = lean_array_get_size(v_segments_1564_);
v___x_1567_ = lean_unsigned_to_nat(0u);
v___x_1568_ = lean_nat_dec_eq(v___x_1566_, v___x_1567_);
if (v___x_1568_ == 0)
{
lean_object* v___x_1570_; uint8_t v_isShared_1571_; uint8_t v_isSharedCheck_1576_; 
lean_inc_ref(v_segments_1564_);
v_isSharedCheck_1576_ = !lean_is_exclusive(v_p_1563_);
if (v_isSharedCheck_1576_ == 0)
{
lean_object* v_unused_1577_; 
v_unused_1577_ = lean_ctor_get(v_p_1563_, 0);
lean_dec(v_unused_1577_);
v___x_1570_ = v_p_1563_;
v_isShared_1571_ = v_isSharedCheck_1576_;
goto v_resetjp_1569_;
}
else
{
lean_dec(v_p_1563_);
v___x_1570_ = lean_box(0);
v_isShared_1571_ = v_isSharedCheck_1576_;
goto v_resetjp_1569_;
}
v_resetjp_1569_:
{
lean_object* v___x_1572_; lean_object* v___x_1574_; 
v___x_1572_ = lean_array_pop(v_segments_1564_);
if (v_isShared_1571_ == 0)
{
lean_ctor_set(v___x_1570_, 0, v___x_1572_);
v___x_1574_ = v___x_1570_;
goto v_reusejp_1573_;
}
else
{
lean_object* v_reuseFailAlloc_1575_; 
v_reuseFailAlloc_1575_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1575_, 0, v___x_1572_);
lean_ctor_set_uint8(v_reuseFailAlloc_1575_, sizeof(void*)*1, v_absolute_1565_);
v___x_1574_ = v_reuseFailAlloc_1575_;
goto v_reusejp_1573_;
}
v_reusejp_1573_:
{
return v___x_1574_;
}
}
}
else
{
return v_p_1563_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_join(lean_object* v_p1_1578_, lean_object* v_p2_1579_){
_start:
{
uint8_t v_absolute_1580_; 
v_absolute_1580_ = lean_ctor_get_uint8(v_p2_1579_, sizeof(void*)*1);
if (v_absolute_1580_ == 0)
{
lean_object* v_segments_1581_; lean_object* v_segments_1582_; uint8_t v_absolute_1583_; lean_object* v___x_1585_; uint8_t v_isShared_1586_; uint8_t v_isSharedCheck_1591_; 
v_segments_1581_ = lean_ctor_get(v_p2_1579_, 0);
v_segments_1582_ = lean_ctor_get(v_p1_1578_, 0);
v_absolute_1583_ = lean_ctor_get_uint8(v_p1_1578_, sizeof(void*)*1);
v_isSharedCheck_1591_ = !lean_is_exclusive(v_p1_1578_);
if (v_isSharedCheck_1591_ == 0)
{
v___x_1585_ = v_p1_1578_;
v_isShared_1586_ = v_isSharedCheck_1591_;
goto v_resetjp_1584_;
}
else
{
lean_inc(v_segments_1582_);
lean_dec(v_p1_1578_);
v___x_1585_ = lean_box(0);
v_isShared_1586_ = v_isSharedCheck_1591_;
goto v_resetjp_1584_;
}
v_resetjp_1584_:
{
lean_object* v___x_1587_; lean_object* v___x_1589_; 
v___x_1587_ = l_Array_append___redArg(v_segments_1582_, v_segments_1581_);
if (v_isShared_1586_ == 0)
{
lean_ctor_set(v___x_1585_, 0, v___x_1587_);
v___x_1589_ = v___x_1585_;
goto v_reusejp_1588_;
}
else
{
lean_object* v_reuseFailAlloc_1590_; 
v_reuseFailAlloc_1590_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1590_, 0, v___x_1587_);
lean_ctor_set_uint8(v_reuseFailAlloc_1590_, sizeof(void*)*1, v_absolute_1583_);
v___x_1589_ = v_reuseFailAlloc_1590_;
goto v_reusejp_1588_;
}
v_reusejp_1588_:
{
return v___x_1589_;
}
}
}
else
{
lean_dec_ref(v_p1_1578_);
lean_inc_ref(v_p2_1579_);
return v_p2_1579_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_join___boxed(lean_object* v_p1_1592_, lean_object* v_p2_1593_){
_start:
{
lean_object* v_res_1594_; 
v_res_1594_ = l_Std_Http_URI_Path_join(v_p1_1592_, v_p2_1593_);
lean_dec_ref(v_p2_1593_);
return v_res_1594_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_append(lean_object* v_p_1595_, lean_object* v_segment_1596_){
_start:
{
lean_object* v_segments_1597_; uint8_t v_absolute_1598_; lean_object* v___x_1600_; uint8_t v_isShared_1601_; uint8_t v_isSharedCheck_1607_; 
v_segments_1597_ = lean_ctor_get(v_p_1595_, 0);
v_absolute_1598_ = lean_ctor_get_uint8(v_p_1595_, sizeof(void*)*1);
v_isSharedCheck_1607_ = !lean_is_exclusive(v_p_1595_);
if (v_isSharedCheck_1607_ == 0)
{
v___x_1600_ = v_p_1595_;
v_isShared_1601_ = v_isSharedCheck_1607_;
goto v_resetjp_1599_;
}
else
{
lean_inc(v_segments_1597_);
lean_dec(v_p_1595_);
v___x_1600_ = lean_box(0);
v_isShared_1601_ = v_isSharedCheck_1607_;
goto v_resetjp_1599_;
}
v_resetjp_1599_:
{
lean_object* v___x_1602_; lean_object* v___x_1603_; lean_object* v___x_1605_; 
v___x_1602_ = l_Std_Http_URI_EncodedSegment_encode(v_segment_1596_);
v___x_1603_ = lean_array_push(v_segments_1597_, v___x_1602_);
if (v_isShared_1601_ == 0)
{
lean_ctor_set(v___x_1600_, 0, v___x_1603_);
v___x_1605_ = v___x_1600_;
goto v_reusejp_1604_;
}
else
{
lean_object* v_reuseFailAlloc_1606_; 
v_reuseFailAlloc_1606_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1606_, 0, v___x_1603_);
lean_ctor_set_uint8(v_reuseFailAlloc_1606_, sizeof(void*)*1, v_absolute_1598_);
v___x_1605_ = v_reuseFailAlloc_1606_;
goto v_reusejp_1604_;
}
v_reusejp_1604_:
{
return v___x_1605_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_appendEncoded(lean_object* v_p_1608_, lean_object* v_segment_1609_){
_start:
{
lean_object* v_segments_1610_; uint8_t v_absolute_1611_; lean_object* v___x_1613_; uint8_t v_isShared_1614_; uint8_t v_isSharedCheck_1619_; 
v_segments_1610_ = lean_ctor_get(v_p_1608_, 0);
v_absolute_1611_ = lean_ctor_get_uint8(v_p_1608_, sizeof(void*)*1);
v_isSharedCheck_1619_ = !lean_is_exclusive(v_p_1608_);
if (v_isSharedCheck_1619_ == 0)
{
v___x_1613_ = v_p_1608_;
v_isShared_1614_ = v_isSharedCheck_1619_;
goto v_resetjp_1612_;
}
else
{
lean_inc(v_segments_1610_);
lean_dec(v_p_1608_);
v___x_1613_ = lean_box(0);
v_isShared_1614_ = v_isSharedCheck_1619_;
goto v_resetjp_1612_;
}
v_resetjp_1612_:
{
lean_object* v___x_1615_; lean_object* v___x_1617_; 
v___x_1615_ = lean_array_push(v_segments_1610_, v_segment_1609_);
if (v_isShared_1614_ == 0)
{
lean_ctor_set(v___x_1613_, 0, v___x_1615_);
v___x_1617_ = v___x_1613_;
goto v_reusejp_1616_;
}
else
{
lean_object* v_reuseFailAlloc_1618_; 
v_reuseFailAlloc_1618_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1618_, 0, v___x_1615_);
lean_ctor_set_uint8(v_reuseFailAlloc_1618_, sizeof(void*)*1, v_absolute_1611_);
v___x_1617_ = v_reuseFailAlloc_1618_;
goto v_reusejp_1616_;
}
v_reusejp_1616_:
{
return v___x_1617_;
}
}
}
}
static lean_object* _init_l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___lam__0___closed__0(void){
_start:
{
lean_object* v___x_1620_; lean_object* v___x_1621_; 
v___x_1620_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___x_1621_ = l_Std_Http_URI_EncodedSegment_encode(v___x_1620_);
return v___x_1621_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___lam__0(lean_object* v_tail_1622_, lean_object* v_output_1623_){
_start:
{
uint8_t v___x_1624_; 
v___x_1624_ = l_List_isEmpty___redArg(v_tail_1622_);
if (v___x_1624_ == 0)
{
return v_output_1623_;
}
else
{
lean_object* v___x_1625_; lean_object* v___x_1626_; 
v___x_1625_ = lean_obj_once(&l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___lam__0___closed__0, &l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___lam__0___closed__0_once, _init_l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___lam__0___closed__0);
v___x_1626_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1626_, 0, v___x_1625_);
lean_ctor_set(v___x_1626_, 1, v_output_1623_);
return v___x_1626_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___lam__0___boxed(lean_object* v_tail_1627_, lean_object* v_output_1628_){
_start:
{
lean_object* v_res_1629_; 
v_res_1629_ = l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___lam__0(v_tail_1627_, v_output_1628_);
lean_dec(v_tail_1627_);
return v_res_1629_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop(lean_object* v_input_1631_, lean_object* v_output_1632_){
_start:
{
if (lean_obj_tag(v_input_1631_) == 0)
{
lean_object* v___x_1633_; 
v___x_1633_ = l_List_reverse___redArg(v_output_1632_);
return v___x_1633_;
}
else
{
lean_object* v_head_1634_; lean_object* v_tail_1635_; lean_object* v___x_1637_; uint8_t v_isShared_1638_; uint8_t v_isSharedCheck_1655_; 
v_head_1634_ = lean_ctor_get(v_input_1631_, 0);
v_tail_1635_ = lean_ctor_get(v_input_1631_, 1);
v_isSharedCheck_1655_ = !lean_is_exclusive(v_input_1631_);
if (v_isSharedCheck_1655_ == 0)
{
v___x_1637_ = v_input_1631_;
v_isShared_1638_ = v_isSharedCheck_1655_;
goto v_resetjp_1636_;
}
else
{
lean_inc(v_tail_1635_);
lean_inc(v_head_1634_);
lean_dec(v_input_1631_);
v___x_1637_ = lean_box(0);
v_isShared_1638_ = v_isSharedCheck_1655_;
goto v_resetjp_1636_;
}
v_resetjp_1636_:
{
lean_object* v___x_1639_; lean_object* v___x_1640_; uint8_t v___x_1641_; 
lean_inc(v_head_1634_);
v___x_1639_ = lean_string_from_utf8_unchecked(v_head_1634_);
v___x_1640_ = ((lean_object*)(l_String_dropSuffix_x3f___at___00Std_Http_URI_endsInNumber_spec__3___redArg___closed__0));
v___x_1641_ = lean_string_dec_eq(v___x_1639_, v___x_1640_);
if (v___x_1641_ == 0)
{
lean_object* v___x_1642_; uint8_t v___x_1643_; 
v___x_1642_ = ((lean_object*)(l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___closed__0));
v___x_1643_ = lean_string_dec_eq(v___x_1639_, v___x_1642_);
lean_dec_ref(v___x_1639_);
if (v___x_1643_ == 0)
{
lean_object* v___x_1645_; 
if (v_isShared_1638_ == 0)
{
lean_ctor_set(v___x_1637_, 1, v_output_1632_);
v___x_1645_ = v___x_1637_;
goto v_reusejp_1644_;
}
else
{
lean_object* v_reuseFailAlloc_1647_; 
v_reuseFailAlloc_1647_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1647_, 0, v_head_1634_);
lean_ctor_set(v_reuseFailAlloc_1647_, 1, v_output_1632_);
v___x_1645_ = v_reuseFailAlloc_1647_;
goto v_reusejp_1644_;
}
v_reusejp_1644_:
{
v_input_1631_ = v_tail_1635_;
v_output_1632_ = v___x_1645_;
goto _start;
}
}
else
{
lean_del_object(v___x_1637_);
lean_dec(v_head_1634_);
if (lean_obj_tag(v_output_1632_) == 0)
{
lean_object* v___x_1648_; 
v___x_1648_ = l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___lam__0(v_tail_1635_, v_output_1632_);
v_input_1631_ = v_tail_1635_;
v_output_1632_ = v___x_1648_;
goto _start;
}
else
{
lean_object* v_tail_1650_; lean_object* v___x_1651_; 
v_tail_1650_ = lean_ctor_get(v_output_1632_, 1);
lean_inc(v_tail_1650_);
lean_dec_ref_known(v_output_1632_, 2);
v___x_1651_ = l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___lam__0(v_tail_1635_, v_tail_1650_);
v_input_1631_ = v_tail_1635_;
v_output_1632_ = v___x_1651_;
goto _start;
}
}
}
else
{
lean_object* v___x_1653_; 
lean_dec_ref(v___x_1639_);
lean_del_object(v___x_1637_);
lean_dec(v_head_1634_);
v___x_1653_ = l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop___lam__0(v_tail_1635_, v_output_1632_);
v_input_1631_ = v_tail_1635_;
v_output_1632_ = v___x_1653_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_normalize(lean_object* v_p_1656_){
_start:
{
lean_object* v_segments_1657_; uint8_t v_absolute_1658_; lean_object* v___x_1660_; uint8_t v_isShared_1661_; uint8_t v_isSharedCheck_1669_; 
v_segments_1657_ = lean_ctor_get(v_p_1656_, 0);
v_absolute_1658_ = lean_ctor_get_uint8(v_p_1656_, sizeof(void*)*1);
v_isSharedCheck_1669_ = !lean_is_exclusive(v_p_1656_);
if (v_isSharedCheck_1669_ == 0)
{
v___x_1660_ = v_p_1656_;
v_isShared_1661_ = v_isSharedCheck_1669_;
goto v_resetjp_1659_;
}
else
{
lean_inc(v_segments_1657_);
lean_dec(v_p_1656_);
v___x_1660_ = lean_box(0);
v_isShared_1661_ = v_isSharedCheck_1669_;
goto v_resetjp_1659_;
}
v_resetjp_1659_:
{
lean_object* v___x_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1667_; 
v___x_1662_ = lean_array_to_list(v_segments_1657_);
v___x_1663_ = lean_box(0);
v___x_1664_ = l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Path_normalize_loop(v___x_1662_, v___x_1663_);
v___x_1665_ = lean_array_mk(v___x_1664_);
if (v_isShared_1661_ == 0)
{
lean_ctor_set(v___x_1660_, 0, v___x_1665_);
v___x_1667_ = v___x_1660_;
goto v_reusejp_1666_;
}
else
{
lean_object* v_reuseFailAlloc_1668_; 
v_reuseFailAlloc_1668_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1668_, 0, v___x_1665_);
lean_ctor_set_uint8(v_reuseFailAlloc_1668_, sizeof(void*)*1, v_absolute_1658_);
v___x_1667_ = v_reuseFailAlloc_1668_;
goto v_reusejp_1666_;
}
v_reusejp_1666_:
{
return v___x_1667_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Path_toDecodedSegments_spec__0(size_t v_sz_1670_, size_t v_i_1671_, lean_object* v_bs_1672_){
_start:
{
uint8_t v___x_1673_; 
v___x_1673_ = lean_usize_dec_lt(v_i_1671_, v_sz_1670_);
if (v___x_1673_ == 0)
{
return v_bs_1672_;
}
else
{
lean_object* v_v_1674_; lean_object* v___x_1675_; lean_object* v_bs_x27_1676_; lean_object* v___y_1678_; lean_object* v___x_1683_; 
v_v_1674_ = lean_array_uget(v_bs_1672_, v_i_1671_);
v___x_1675_ = lean_unsigned_to_nat(0u);
v_bs_x27_1676_ = lean_array_uset(v_bs_1672_, v_i_1671_, v___x_1675_);
v___x_1683_ = l_Std_Http_URI_EncodedSegment_decode(v_v_1674_);
if (lean_obj_tag(v___x_1683_) == 0)
{
lean_object* v___x_1684_; 
v___x_1684_ = lean_string_from_utf8_unchecked(v_v_1674_);
v___y_1678_ = v___x_1684_;
goto v___jp_1677_;
}
else
{
lean_object* v_val_1685_; 
lean_dec(v_v_1674_);
v_val_1685_ = lean_ctor_get(v___x_1683_, 0);
lean_inc(v_val_1685_);
lean_dec_ref_known(v___x_1683_, 1);
v___y_1678_ = v_val_1685_;
goto v___jp_1677_;
}
v___jp_1677_:
{
size_t v___x_1679_; size_t v___x_1680_; lean_object* v___x_1681_; 
v___x_1679_ = ((size_t)1ULL);
v___x_1680_ = lean_usize_add(v_i_1671_, v___x_1679_);
v___x_1681_ = lean_array_uset(v_bs_x27_1676_, v_i_1671_, v___y_1678_);
v_i_1671_ = v___x_1680_;
v_bs_1672_ = v___x_1681_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Path_toDecodedSegments_spec__0___boxed(lean_object* v_sz_1686_, lean_object* v_i_1687_, lean_object* v_bs_1688_){
_start:
{
size_t v_sz_boxed_1689_; size_t v_i_boxed_1690_; lean_object* v_res_1691_; 
v_sz_boxed_1689_ = lean_unbox_usize(v_sz_1686_);
lean_dec(v_sz_1686_);
v_i_boxed_1690_ = lean_unbox_usize(v_i_1687_);
lean_dec(v_i_1687_);
v_res_1691_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Path_toDecodedSegments_spec__0(v_sz_boxed_1689_, v_i_boxed_1690_, v_bs_1688_);
return v_res_1691_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_toDecodedSegments(lean_object* v_p_1692_){
_start:
{
lean_object* v_segments_1693_; size_t v_sz_1694_; size_t v___x_1695_; lean_object* v___x_1696_; 
v_segments_1693_ = lean_ctor_get(v_p_1692_, 0);
lean_inc_ref(v_segments_1693_);
lean_dec_ref(v_p_1692_);
v_sz_1694_ = lean_array_size(v_segments_1693_);
v___x_1695_ = ((size_t)0ULL);
v___x_1696_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Path_toDecodedSegments_spec__0(v_sz_1694_, v___x_1695_, v_segments_1693_);
return v___x_1696_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprQuery___aux__1___redArg(lean_object* v_xs_1705_){
_start:
{
lean_object* v___x_1706_; lean_object* v___x_1707_; 
v___x_1706_ = ((lean_object*)(l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__3));
v___x_1707_ = l_Array_repr___redArg(v___x_1706_, v_xs_1705_);
return v___x_1707_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprQuery___aux__1(lean_object* v_xs_1708_, lean_object* v_x_1709_){
_start:
{
lean_object* v___x_1710_; lean_object* v___x_1711_; 
v___x_1710_ = ((lean_object*)(l_Std_Http_URI_instReprQuery___aux__1___redArg___closed__3));
v___x_1711_ = l_Array_repr___redArg(v___x_1710_, v_xs_1708_);
return v___x_1711_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprQuery___aux__1___boxed(lean_object* v_xs_1712_, lean_object* v_x_1713_){
_start:
{
lean_object* v_res_1714_; 
v_res_1714_ = l_Std_Http_URI_instReprQuery___aux__1(v_xs_1712_, v_x_1713_);
lean_dec(v_x_1713_);
return v_res_1714_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__2_spec__3(lean_object* v_x_1715_, lean_object* v_x_1716_, lean_object* v_x_1717_){
_start:
{
if (lean_obj_tag(v_x_1717_) == 0)
{
lean_dec(v_x_1715_);
return v_x_1716_;
}
else
{
lean_object* v_head_1718_; lean_object* v_tail_1719_; lean_object* v___x_1721_; uint8_t v_isShared_1722_; uint8_t v_isSharedCheck_1728_; 
v_head_1718_ = lean_ctor_get(v_x_1717_, 0);
v_tail_1719_ = lean_ctor_get(v_x_1717_, 1);
v_isSharedCheck_1728_ = !lean_is_exclusive(v_x_1717_);
if (v_isSharedCheck_1728_ == 0)
{
v___x_1721_ = v_x_1717_;
v_isShared_1722_ = v_isSharedCheck_1728_;
goto v_resetjp_1720_;
}
else
{
lean_inc(v_tail_1719_);
lean_inc(v_head_1718_);
lean_dec(v_x_1717_);
v___x_1721_ = lean_box(0);
v_isShared_1722_ = v_isSharedCheck_1728_;
goto v_resetjp_1720_;
}
v_resetjp_1720_:
{
lean_object* v___x_1724_; 
lean_inc(v_x_1715_);
if (v_isShared_1722_ == 0)
{
lean_ctor_set_tag(v___x_1721_, 5);
lean_ctor_set(v___x_1721_, 1, v_x_1715_);
lean_ctor_set(v___x_1721_, 0, v_x_1716_);
v___x_1724_ = v___x_1721_;
goto v_reusejp_1723_;
}
else
{
lean_object* v_reuseFailAlloc_1727_; 
v_reuseFailAlloc_1727_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1727_, 0, v_x_1716_);
lean_ctor_set(v_reuseFailAlloc_1727_, 1, v_x_1715_);
v___x_1724_ = v_reuseFailAlloc_1727_;
goto v_reusejp_1723_;
}
v_reusejp_1723_:
{
lean_object* v___x_1725_; 
v___x_1725_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1725_, 0, v___x_1724_);
lean_ctor_set(v___x_1725_, 1, v_head_1718_);
v_x_1716_ = v___x_1725_;
v_x_1717_ = v_tail_1719_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__2(lean_object* v_x_1729_, lean_object* v_x_1730_){
_start:
{
if (lean_obj_tag(v_x_1729_) == 0)
{
lean_object* v___x_1731_; 
lean_dec(v_x_1730_);
v___x_1731_ = lean_box(0);
return v___x_1731_;
}
else
{
lean_object* v_tail_1732_; 
v_tail_1732_ = lean_ctor_get(v_x_1729_, 1);
if (lean_obj_tag(v_tail_1732_) == 0)
{
lean_object* v_head_1733_; 
lean_dec(v_x_1730_);
v_head_1733_ = lean_ctor_get(v_x_1729_, 0);
lean_inc(v_head_1733_);
lean_dec_ref_known(v_x_1729_, 2);
return v_head_1733_;
}
else
{
lean_object* v_head_1734_; lean_object* v___x_1735_; 
lean_inc(v_tail_1732_);
v_head_1734_ = lean_ctor_get(v_x_1729_, 0);
lean_inc(v_head_1734_);
lean_dec_ref_known(v_x_1729_, 2);
v___x_1735_ = l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__2_spec__3(v_x_1730_, v_head_1734_, v_tail_1732_);
return v___x_1735_;
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__1(lean_object* v_x_1736_, lean_object* v_x_1737_){
_start:
{
if (lean_obj_tag(v_x_1736_) == 0)
{
lean_object* v___x_1738_; 
v___x_1738_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__1));
return v___x_1738_;
}
else
{
lean_object* v_val_1739_; lean_object* v___x_1741_; uint8_t v_isShared_1742_; uint8_t v_isSharedCheck_1751_; 
v_val_1739_ = lean_ctor_get(v_x_1736_, 0);
v_isSharedCheck_1751_ = !lean_is_exclusive(v_x_1736_);
if (v_isSharedCheck_1751_ == 0)
{
v___x_1741_ = v_x_1736_;
v_isShared_1742_ = v_isSharedCheck_1751_;
goto v_resetjp_1740_;
}
else
{
lean_inc(v_val_1739_);
lean_dec(v_x_1736_);
v___x_1741_ = lean_box(0);
v_isShared_1742_ = v_isSharedCheck_1751_;
goto v_resetjp_1740_;
}
v_resetjp_1740_:
{
lean_object* v___x_1743_; lean_object* v___x_1744_; lean_object* v___x_1745_; lean_object* v___x_1747_; 
v___x_1743_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__3));
v___x_1744_ = lean_string_from_utf8_unchecked(v_val_1739_);
v___x_1745_ = l_String_quote(v___x_1744_);
if (v_isShared_1742_ == 0)
{
lean_ctor_set_tag(v___x_1741_, 3);
lean_ctor_set(v___x_1741_, 0, v___x_1745_);
v___x_1747_ = v___x_1741_;
goto v_reusejp_1746_;
}
else
{
lean_object* v_reuseFailAlloc_1750_; 
v_reuseFailAlloc_1750_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1750_, 0, v___x_1745_);
v___x_1747_ = v_reuseFailAlloc_1750_;
goto v_reusejp_1746_;
}
v_reusejp_1746_:
{
lean_object* v___x_1748_; lean_object* v___x_1749_; 
v___x_1748_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1748_, 0, v___x_1743_);
lean_ctor_set(v___x_1748_, 1, v___x_1747_);
v___x_1749_ = l_Repr_addAppParen(v___x_1748_, v_x_1737_);
return v___x_1749_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__1___boxed(lean_object* v_x_1752_, lean_object* v_x_1753_){
_start:
{
lean_object* v_res_1754_; 
v_res_1754_ = l_Option_repr___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__1(v_x_1752_, v_x_1753_);
lean_dec(v_x_1753_);
return v_res_1754_;
}
}
static lean_object* _init_l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__2(void){
_start:
{
lean_object* v___x_1757_; lean_object* v___x_1758_; 
v___x_1757_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__0));
v___x_1758_ = lean_string_length(v___x_1757_);
return v___x_1758_;
}
}
static lean_object* _init_l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_1759_; lean_object* v___x_1760_; 
v___x_1759_ = lean_obj_once(&l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__2, &l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__2_once, _init_l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__2);
v___x_1760_ = lean_nat_to_int(v___x_1759_);
return v___x_1760_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg(lean_object* v_x_1765_){
_start:
{
lean_object* v_fst_1766_; lean_object* v_snd_1767_; lean_object* v___x_1769_; uint8_t v_isShared_1770_; uint8_t v_isSharedCheck_1792_; 
v_fst_1766_ = lean_ctor_get(v_x_1765_, 0);
v_snd_1767_ = lean_ctor_get(v_x_1765_, 1);
v_isSharedCheck_1792_ = !lean_is_exclusive(v_x_1765_);
if (v_isSharedCheck_1792_ == 0)
{
v___x_1769_ = v_x_1765_;
v_isShared_1770_ = v_isSharedCheck_1792_;
goto v_resetjp_1768_;
}
else
{
lean_inc(v_snd_1767_);
lean_inc(v_fst_1766_);
lean_dec(v_x_1765_);
v___x_1769_ = lean_box(0);
v_isShared_1770_ = v_isSharedCheck_1792_;
goto v_resetjp_1768_;
}
v_resetjp_1768_:
{
lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v___x_1774_; lean_object* v___x_1776_; 
v___x_1771_ = lean_string_from_utf8_unchecked(v_fst_1766_);
v___x_1772_ = l_String_quote(v___x_1771_);
v___x_1773_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1773_, 0, v___x_1772_);
v___x_1774_ = lean_box(0);
if (v_isShared_1770_ == 0)
{
lean_ctor_set_tag(v___x_1769_, 1);
lean_ctor_set(v___x_1769_, 1, v___x_1774_);
lean_ctor_set(v___x_1769_, 0, v___x_1773_);
v___x_1776_ = v___x_1769_;
goto v_reusejp_1775_;
}
else
{
lean_object* v_reuseFailAlloc_1791_; 
v_reuseFailAlloc_1791_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1791_, 0, v___x_1773_);
lean_ctor_set(v_reuseFailAlloc_1791_, 1, v___x_1774_);
v___x_1776_ = v_reuseFailAlloc_1791_;
goto v_reusejp_1775_;
}
v_reusejp_1775_:
{
lean_object* v___x_1777_; lean_object* v___x_1778_; lean_object* v___x_1779_; lean_object* v___x_1780_; lean_object* v___x_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; lean_object* v___x_1786_; lean_object* v___x_1787_; lean_object* v___x_1788_; uint8_t v___x_1789_; lean_object* v___x_1790_; 
v___x_1777_ = lean_unsigned_to_nat(0u);
v___x_1778_ = l_Option_repr___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__1(v_snd_1767_, v___x_1777_);
v___x_1779_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1779_, 0, v___x_1778_);
lean_ctor_set(v___x_1779_, 1, v___x_1776_);
v___x_1780_ = l_List_reverse___redArg(v___x_1779_);
v___x_1781_ = ((lean_object*)(l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__1));
v___x_1782_ = l_Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0_spec__2(v___x_1780_, v___x_1781_);
v___x_1783_ = lean_obj_once(&l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__3, &l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__3_once, _init_l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__3);
v___x_1784_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__4));
v___x_1785_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1785_, 0, v___x_1784_);
lean_ctor_set(v___x_1785_, 1, v___x_1782_);
v___x_1786_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg___closed__5));
v___x_1787_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1787_, 0, v___x_1785_);
lean_ctor_set(v___x_1787_, 1, v___x_1786_);
v___x_1788_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1788_, 0, v___x_1783_);
lean_ctor_set(v___x_1788_, 1, v___x_1787_);
v___x_1789_ = 0;
v___x_1790_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1790_, 0, v___x_1788_);
lean_ctor_set_uint8(v___x_1790_, sizeof(void*)*1, v___x_1789_);
return v___x_1790_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__1_spec__4_spec__6(lean_object* v_x_1793_, lean_object* v_x_1794_, lean_object* v_x_1795_){
_start:
{
if (lean_obj_tag(v_x_1795_) == 0)
{
lean_dec(v_x_1793_);
return v_x_1794_;
}
else
{
lean_object* v_head_1796_; lean_object* v_tail_1797_; lean_object* v___x_1799_; uint8_t v_isShared_1800_; uint8_t v_isSharedCheck_1807_; 
v_head_1796_ = lean_ctor_get(v_x_1795_, 0);
v_tail_1797_ = lean_ctor_get(v_x_1795_, 1);
v_isSharedCheck_1807_ = !lean_is_exclusive(v_x_1795_);
if (v_isSharedCheck_1807_ == 0)
{
v___x_1799_ = v_x_1795_;
v_isShared_1800_ = v_isSharedCheck_1807_;
goto v_resetjp_1798_;
}
else
{
lean_inc(v_tail_1797_);
lean_inc(v_head_1796_);
lean_dec(v_x_1795_);
v___x_1799_ = lean_box(0);
v_isShared_1800_ = v_isSharedCheck_1807_;
goto v_resetjp_1798_;
}
v_resetjp_1798_:
{
lean_object* v___x_1802_; 
lean_inc(v_x_1793_);
if (v_isShared_1800_ == 0)
{
lean_ctor_set_tag(v___x_1799_, 5);
lean_ctor_set(v___x_1799_, 1, v_x_1793_);
lean_ctor_set(v___x_1799_, 0, v_x_1794_);
v___x_1802_ = v___x_1799_;
goto v_reusejp_1801_;
}
else
{
lean_object* v_reuseFailAlloc_1806_; 
v_reuseFailAlloc_1806_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1806_, 0, v_x_1794_);
lean_ctor_set(v_reuseFailAlloc_1806_, 1, v_x_1793_);
v___x_1802_ = v_reuseFailAlloc_1806_;
goto v_reusejp_1801_;
}
v_reusejp_1801_:
{
lean_object* v___x_1803_; lean_object* v___x_1804_; 
v___x_1803_ = l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg(v_head_1796_);
v___x_1804_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1804_, 0, v___x_1802_);
lean_ctor_set(v___x_1804_, 1, v___x_1803_);
v_x_1794_ = v___x_1804_;
v_x_1795_ = v_tail_1797_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__1_spec__4(lean_object* v_x_1808_, lean_object* v_x_1809_, lean_object* v_x_1810_){
_start:
{
if (lean_obj_tag(v_x_1810_) == 0)
{
lean_dec(v_x_1808_);
return v_x_1809_;
}
else
{
lean_object* v_head_1811_; lean_object* v_tail_1812_; lean_object* v___x_1814_; uint8_t v_isShared_1815_; uint8_t v_isSharedCheck_1822_; 
v_head_1811_ = lean_ctor_get(v_x_1810_, 0);
v_tail_1812_ = lean_ctor_get(v_x_1810_, 1);
v_isSharedCheck_1822_ = !lean_is_exclusive(v_x_1810_);
if (v_isSharedCheck_1822_ == 0)
{
v___x_1814_ = v_x_1810_;
v_isShared_1815_ = v_isSharedCheck_1822_;
goto v_resetjp_1813_;
}
else
{
lean_inc(v_tail_1812_);
lean_inc(v_head_1811_);
lean_dec(v_x_1810_);
v___x_1814_ = lean_box(0);
v_isShared_1815_ = v_isSharedCheck_1822_;
goto v_resetjp_1813_;
}
v_resetjp_1813_:
{
lean_object* v___x_1817_; 
lean_inc(v_x_1808_);
if (v_isShared_1815_ == 0)
{
lean_ctor_set_tag(v___x_1814_, 5);
lean_ctor_set(v___x_1814_, 1, v_x_1808_);
lean_ctor_set(v___x_1814_, 0, v_x_1809_);
v___x_1817_ = v___x_1814_;
goto v_reusejp_1816_;
}
else
{
lean_object* v_reuseFailAlloc_1821_; 
v_reuseFailAlloc_1821_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1821_, 0, v_x_1809_);
lean_ctor_set(v_reuseFailAlloc_1821_, 1, v_x_1808_);
v___x_1817_ = v_reuseFailAlloc_1821_;
goto v_reusejp_1816_;
}
v_reusejp_1816_:
{
lean_object* v___x_1818_; lean_object* v___x_1819_; lean_object* v___x_1820_; 
v___x_1818_ = l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg(v_head_1811_);
v___x_1819_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1819_, 0, v___x_1817_);
lean_ctor_set(v___x_1819_, 1, v___x_1818_);
v___x_1820_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__1_spec__4_spec__6(v_x_1808_, v___x_1819_, v_tail_1812_);
return v___x_1820_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__1(lean_object* v_x_1823_, lean_object* v_x_1824_){
_start:
{
if (lean_obj_tag(v_x_1823_) == 0)
{
lean_object* v___x_1825_; 
lean_dec(v_x_1824_);
v___x_1825_ = lean_box(0);
return v___x_1825_;
}
else
{
lean_object* v_tail_1826_; 
v_tail_1826_ = lean_ctor_get(v_x_1823_, 1);
if (lean_obj_tag(v_tail_1826_) == 0)
{
lean_object* v_head_1827_; lean_object* v___x_1828_; 
lean_dec(v_x_1824_);
v_head_1827_ = lean_ctor_get(v_x_1823_, 0);
lean_inc(v_head_1827_);
lean_dec_ref_known(v_x_1823_, 2);
v___x_1828_ = l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg(v_head_1827_);
return v___x_1828_;
}
else
{
lean_object* v_head_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; 
lean_inc(v_tail_1826_);
v_head_1829_ = lean_ctor_get(v_x_1823_, 0);
lean_inc(v_head_1829_);
lean_dec_ref_known(v_x_1823_, 2);
v___x_1830_ = l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg(v_head_1829_);
v___x_1831_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__1_spec__4(v_x_1824_, v___x_1830_, v_tail_1826_);
return v___x_1831_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Std_Http_URI_instReprQuery_spec__0(lean_object* v_xs_1832_){
_start:
{
lean_object* v___x_1833_; lean_object* v___x_1834_; uint8_t v___x_1835_; 
v___x_1833_ = lean_array_get_size(v_xs_1832_);
v___x_1834_ = lean_unsigned_to_nat(0u);
v___x_1835_ = lean_nat_dec_eq(v___x_1833_, v___x_1834_);
if (v___x_1835_ == 0)
{
lean_object* v___x_1836_; lean_object* v___x_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; lean_object* v___x_1840_; lean_object* v___x_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; lean_object* v___x_1845_; 
v___x_1836_ = lean_array_to_list(v_xs_1832_);
v___x_1837_ = ((lean_object*)(l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__1));
v___x_1838_ = l_Std_Format_joinSep___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__1(v___x_1836_, v___x_1837_);
v___x_1839_ = lean_obj_once(&l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__3, &l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__3_once, _init_l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__3);
v___x_1840_ = ((lean_object*)(l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__4));
v___x_1841_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1841_, 0, v___x_1840_);
lean_ctor_set(v___x_1841_, 1, v___x_1838_);
v___x_1842_ = ((lean_object*)(l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__5));
v___x_1843_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1843_, 0, v___x_1841_);
lean_ctor_set(v___x_1843_, 1, v___x_1842_);
v___x_1844_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1844_, 0, v___x_1839_);
lean_ctor_set(v___x_1844_, 1, v___x_1843_);
v___x_1845_ = l_Std_Format_fill(v___x_1844_);
return v___x_1845_;
}
else
{
lean_object* v___x_1846_; 
lean_dec_ref(v_xs_1832_);
v___x_1846_ = ((lean_object*)(l_Array_repr___at___00Std_Http_URI_instReprPath_repr_spec__0___closed__7));
return v___x_1846_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprQuery___lam__0(lean_object* v___y_1847_, lean_object* v___y_1848_){
_start:
{
lean_object* v___x_1849_; 
v___x_1849_ = l_Array_repr___at___00Std_Http_URI_instReprQuery_spec__0(v___y_1847_);
return v___x_1849_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprQuery___lam__0___boxed(lean_object* v___y_1850_, lean_object* v___y_1851_){
_start:
{
lean_object* v_res_1852_; 
v_res_1852_ = l_Std_Http_URI_instReprQuery___lam__0(v___y_1850_, v___y_1851_);
lean_dec(v___y_1851_);
return v_res_1852_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0(lean_object* v_x_1855_, lean_object* v_x_1856_){
_start:
{
lean_object* v___x_1857_; 
v___x_1857_ = l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___redArg(v_x_1855_);
return v___x_1857_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0___boxed(lean_object* v_x_1858_, lean_object* v_x_1859_){
_start:
{
lean_object* v_res_1860_; 
v_res_1860_ = l_Prod_repr___at___00Array_repr___at___00Std_Http_URI_instReprQuery_spec__0_spec__0(v_x_1858_, v_x_1859_);
lean_dec(v_x_1859_);
return v_res_1860_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqQuery___aux__1___lam__0(lean_object* v___f_1865_, lean_object* v_x_1866_, lean_object* v_x_1867_){
_start:
{
lean_object* v_fst_1868_; lean_object* v_snd_1869_; lean_object* v_fst_1870_; lean_object* v_snd_1871_; uint8_t v___x_1872_; 
v_fst_1868_ = lean_ctor_get(v_x_1866_, 0);
lean_inc(v_fst_1868_);
v_snd_1869_ = lean_ctor_get(v_x_1866_, 1);
lean_inc(v_snd_1869_);
lean_dec_ref(v_x_1866_);
v_fst_1870_ = lean_ctor_get(v_x_1867_, 0);
lean_inc(v_fst_1870_);
v_snd_1871_ = lean_ctor_get(v_x_1867_, 1);
lean_inc(v_snd_1871_);
lean_dec_ref(v_x_1867_);
v___x_1872_ = lean_sarray_dec_eq(v_fst_1868_, v_fst_1870_);
lean_dec(v_fst_1870_);
lean_dec(v_fst_1868_);
if (v___x_1872_ == 0)
{
lean_dec(v_snd_1871_);
lean_dec(v_snd_1869_);
lean_dec_ref(v___f_1865_);
return v___x_1872_;
}
else
{
uint8_t v___x_1873_; 
v___x_1873_ = l_instBEqOption_beq___redArg(v___f_1865_, v_snd_1869_, v_snd_1871_);
return v___x_1873_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqQuery___aux__1___lam__0___boxed(lean_object* v___f_1874_, lean_object* v_x_1875_, lean_object* v_x_1876_){
_start:
{
uint8_t v_res_1877_; lean_object* v_r_1878_; 
v_res_1877_ = l_Std_Http_URI_instBEqQuery___aux__1___lam__0(v___f_1874_, v_x_1875_, v_x_1876_);
v_r_1878_ = lean_box(v_res_1877_);
return v_r_1878_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqQuery___aux__1(lean_object* v_xs_1882_, lean_object* v_ys_1883_){
_start:
{
lean_object* v___x_1884_; lean_object* v___x_1885_; uint8_t v___x_1886_; 
v___x_1884_ = lean_array_get_size(v_xs_1882_);
v___x_1885_ = lean_array_get_size(v_ys_1883_);
v___x_1886_ = lean_nat_dec_eq(v___x_1884_, v___x_1885_);
if (v___x_1886_ == 0)
{
return v___x_1886_;
}
else
{
lean_object* v___f_1887_; uint8_t v___x_1888_; 
v___f_1887_ = ((lean_object*)(l_Std_Http_URI_instBEqQuery___aux__1___closed__1));
v___x_1888_ = l_Array_isEqvAux___redArg(v_xs_1882_, v_ys_1883_, v___f_1887_, v___x_1884_);
return v___x_1888_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqQuery___aux__1___boxed(lean_object* v_xs_1889_, lean_object* v_ys_1890_){
_start:
{
uint8_t v_res_1891_; lean_object* v_r_1892_; 
v_res_1891_ = l_Std_Http_URI_instBEqQuery___aux__1(v_xs_1889_, v_ys_1890_);
lean_dec_ref(v_ys_1890_);
lean_dec_ref(v_xs_1889_);
v_r_1892_ = lean_box(v_res_1891_);
return v_r_1892_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_Http_URI_instBEqQuery_spec__0(lean_object* v_x_1893_, lean_object* v_x_1894_){
_start:
{
if (lean_obj_tag(v_x_1893_) == 0)
{
if (lean_obj_tag(v_x_1894_) == 0)
{
uint8_t v___x_1895_; 
v___x_1895_ = 1;
return v___x_1895_;
}
else
{
uint8_t v___x_1896_; 
v___x_1896_ = 0;
return v___x_1896_;
}
}
else
{
if (lean_obj_tag(v_x_1894_) == 0)
{
uint8_t v___x_1897_; 
v___x_1897_ = 0;
return v___x_1897_;
}
else
{
lean_object* v_val_1898_; lean_object* v_val_1899_; uint8_t v___x_1900_; 
v_val_1898_ = lean_ctor_get(v_x_1893_, 0);
v_val_1899_ = lean_ctor_get(v_x_1894_, 0);
v___x_1900_ = lean_sarray_dec_eq(v_val_1898_, v_val_1899_);
return v___x_1900_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_Http_URI_instBEqQuery_spec__0___boxed(lean_object* v_x_1901_, lean_object* v_x_1902_){
_start:
{
uint8_t v_res_1903_; lean_object* v_r_1904_; 
v_res_1903_ = l_instBEqOption_beq___at___00Std_Http_URI_instBEqQuery_spec__0(v_x_1901_, v_x_1902_);
lean_dec(v_x_1902_);
lean_dec(v_x_1901_);
v_r_1904_ = lean_box(v_res_1903_);
return v_r_1904_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1___redArg(lean_object* v_xs_1905_, lean_object* v_ys_1906_, lean_object* v_x_1907_){
_start:
{
lean_object* v_zero_1908_; uint8_t v_isZero_1909_; 
v_zero_1908_ = lean_unsigned_to_nat(0u);
v_isZero_1909_ = lean_nat_dec_eq(v_x_1907_, v_zero_1908_);
if (v_isZero_1909_ == 1)
{
lean_dec(v_x_1907_);
return v_isZero_1909_;
}
else
{
lean_object* v_one_1910_; lean_object* v_n_1911_; lean_object* v___x_1912_; lean_object* v_fst_1913_; lean_object* v_snd_1914_; lean_object* v___x_1915_; lean_object* v_fst_1916_; lean_object* v_snd_1917_; uint8_t v___x_1918_; 
v_one_1910_ = lean_unsigned_to_nat(1u);
v_n_1911_ = lean_nat_sub(v_x_1907_, v_one_1910_);
lean_dec(v_x_1907_);
v___x_1912_ = lean_array_fget_borrowed(v_xs_1905_, v_n_1911_);
v_fst_1913_ = lean_ctor_get(v___x_1912_, 0);
v_snd_1914_ = lean_ctor_get(v___x_1912_, 1);
v___x_1915_ = lean_array_fget_borrowed(v_ys_1906_, v_n_1911_);
v_fst_1916_ = lean_ctor_get(v___x_1915_, 0);
v_snd_1917_ = lean_ctor_get(v___x_1915_, 1);
v___x_1918_ = lean_sarray_dec_eq(v_fst_1913_, v_fst_1916_);
if (v___x_1918_ == 0)
{
lean_dec(v_n_1911_);
return v___x_1918_;
}
else
{
uint8_t v___x_1919_; 
v___x_1919_ = l_instBEqOption_beq___at___00Std_Http_URI_instBEqQuery_spec__0(v_snd_1914_, v_snd_1917_);
if (v___x_1919_ == 0)
{
lean_dec(v_n_1911_);
return v___x_1919_;
}
else
{
v_x_1907_ = v_n_1911_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1___redArg___boxed(lean_object* v_xs_1921_, lean_object* v_ys_1922_, lean_object* v_x_1923_){
_start:
{
uint8_t v_res_1924_; lean_object* v_r_1925_; 
v_res_1924_ = l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1___redArg(v_xs_1921_, v_ys_1922_, v_x_1923_);
lean_dec_ref(v_ys_1922_);
lean_dec_ref(v_xs_1921_);
v_r_1925_ = lean_box(v_res_1924_);
return v_r_1925_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqQuery___lam__0(lean_object* v___y_1926_, lean_object* v___y_1927_){
_start:
{
lean_object* v___x_1928_; lean_object* v___x_1929_; uint8_t v___x_1930_; 
v___x_1928_ = lean_array_get_size(v___y_1926_);
v___x_1929_ = lean_array_get_size(v___y_1927_);
v___x_1930_ = lean_nat_dec_eq(v___x_1928_, v___x_1929_);
if (v___x_1930_ == 0)
{
return v___x_1930_;
}
else
{
uint8_t v___x_1931_; 
v___x_1931_ = l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1___redArg(v___y_1926_, v___y_1927_, v___x_1928_);
return v___x_1931_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqQuery___lam__0___boxed(lean_object* v___y_1932_, lean_object* v___y_1933_){
_start:
{
uint8_t v_res_1934_; lean_object* v_r_1935_; 
v_res_1934_ = l_Std_Http_URI_instBEqQuery___lam__0(v___y_1932_, v___y_1933_);
lean_dec_ref(v___y_1933_);
lean_dec_ref(v___y_1932_);
v_r_1935_ = lean_box(v_res_1934_);
return v_r_1935_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1(lean_object* v_xs_1938_, lean_object* v_ys_1939_, lean_object* v_hsz_1940_, lean_object* v_x_1941_, lean_object* v_x_1942_){
_start:
{
uint8_t v___x_1943_; 
v___x_1943_ = l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1___redArg(v_xs_1938_, v_ys_1939_, v_x_1941_);
return v___x_1943_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1___boxed(lean_object* v_xs_1944_, lean_object* v_ys_1945_, lean_object* v_hsz_1946_, lean_object* v_x_1947_, lean_object* v_x_1948_){
_start:
{
uint8_t v_res_1949_; lean_object* v_r_1950_; 
v_res_1949_ = l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1(v_xs_1944_, v_ys_1945_, v_hsz_1946_, v_x_1947_, v_x_1948_);
lean_dec_ref(v_ys_1945_);
lean_dec_ref(v_xs_1944_);
v_r_1950_ = lean_box(v_res_1949_);
return v_r_1950_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0_spec__0___redArg(lean_object* v_a_1951_, lean_object* v_x_1952_){
_start:
{
if (lean_obj_tag(v_x_1952_) == 0)
{
uint8_t v___x_1953_; 
v___x_1953_ = 0;
return v___x_1953_;
}
else
{
lean_object* v_key_1954_; lean_object* v_tail_1955_; uint8_t v___x_1956_; 
v_key_1954_ = lean_ctor_get(v_x_1952_, 0);
v_tail_1955_ = lean_ctor_get(v_x_1952_, 2);
v___x_1956_ = lean_sarray_dec_eq(v_key_1954_, v_a_1951_);
if (v___x_1956_ == 0)
{
v_x_1952_ = v_tail_1955_;
goto _start;
}
else
{
return v___x_1956_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0_spec__0___redArg___boxed(lean_object* v_a_1958_, lean_object* v_x_1959_){
_start:
{
uint8_t v_res_1960_; lean_object* v_r_1961_; 
v_res_1960_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0_spec__0___redArg(v_a_1958_, v_x_1959_);
lean_dec(v_x_1959_);
lean_dec_ref(v_a_1958_);
v_r_1961_ = lean_box(v_res_1960_);
return v_r_1961_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0___redArg(lean_object* v_m_1962_, lean_object* v_a_1963_){
_start:
{
lean_object* v_buckets_1964_; lean_object* v___x_1965_; uint64_t v___x_1966_; uint64_t v___x_1967_; uint64_t v___x_1968_; uint64_t v_fold_1969_; uint64_t v___x_1970_; uint64_t v___x_1971_; uint64_t v___x_1972_; size_t v___x_1973_; size_t v___x_1974_; size_t v___x_1975_; size_t v___x_1976_; size_t v___x_1977_; lean_object* v___x_1978_; uint8_t v___x_1979_; 
v_buckets_1964_ = lean_ctor_get(v_m_1962_, 1);
v___x_1965_ = lean_array_get_size(v_buckets_1964_);
v___x_1966_ = lean_byte_array_hash(v_a_1963_);
v___x_1967_ = 32ULL;
v___x_1968_ = lean_uint64_shift_right(v___x_1966_, v___x_1967_);
v_fold_1969_ = lean_uint64_xor(v___x_1966_, v___x_1968_);
v___x_1970_ = 16ULL;
v___x_1971_ = lean_uint64_shift_right(v_fold_1969_, v___x_1970_);
v___x_1972_ = lean_uint64_xor(v_fold_1969_, v___x_1971_);
v___x_1973_ = lean_uint64_to_usize(v___x_1972_);
v___x_1974_ = lean_usize_of_nat(v___x_1965_);
v___x_1975_ = ((size_t)1ULL);
v___x_1976_ = lean_usize_sub(v___x_1974_, v___x_1975_);
v___x_1977_ = lean_usize_land(v___x_1973_, v___x_1976_);
v___x_1978_ = lean_array_uget_borrowed(v_buckets_1964_, v___x_1977_);
v___x_1979_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0_spec__0___redArg(v_a_1963_, v___x_1978_);
return v___x_1979_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0___redArg___boxed(lean_object* v_m_1980_, lean_object* v_a_1981_){
_start:
{
uint8_t v_res_1982_; lean_object* v_r_1983_; 
v_res_1982_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0___redArg(v_m_1980_, v_a_1981_);
lean_dec_ref(v_a_1981_);
lean_dec_ref(v_m_1980_);
v_r_1983_ = lean_box(v_res_1982_);
return v_r_1983_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2_spec__3_spec__5___redArg(lean_object* v_x_1984_, lean_object* v_x_1985_){
_start:
{
if (lean_obj_tag(v_x_1985_) == 0)
{
return v_x_1984_;
}
else
{
lean_object* v_key_1986_; lean_object* v_value_1987_; lean_object* v_tail_1988_; lean_object* v___x_1990_; uint8_t v_isShared_1991_; uint8_t v_isSharedCheck_2011_; 
v_key_1986_ = lean_ctor_get(v_x_1985_, 0);
v_value_1987_ = lean_ctor_get(v_x_1985_, 1);
v_tail_1988_ = lean_ctor_get(v_x_1985_, 2);
v_isSharedCheck_2011_ = !lean_is_exclusive(v_x_1985_);
if (v_isSharedCheck_2011_ == 0)
{
v___x_1990_ = v_x_1985_;
v_isShared_1991_ = v_isSharedCheck_2011_;
goto v_resetjp_1989_;
}
else
{
lean_inc(v_tail_1988_);
lean_inc(v_value_1987_);
lean_inc(v_key_1986_);
lean_dec(v_x_1985_);
v___x_1990_ = lean_box(0);
v_isShared_1991_ = v_isSharedCheck_2011_;
goto v_resetjp_1989_;
}
v_resetjp_1989_:
{
lean_object* v___x_1992_; uint64_t v___x_1993_; uint64_t v___x_1994_; uint64_t v___x_1995_; uint64_t v_fold_1996_; uint64_t v___x_1997_; uint64_t v___x_1998_; uint64_t v___x_1999_; size_t v___x_2000_; size_t v___x_2001_; size_t v___x_2002_; size_t v___x_2003_; size_t v___x_2004_; lean_object* v___x_2005_; lean_object* v___x_2007_; 
v___x_1992_ = lean_array_get_size(v_x_1984_);
v___x_1993_ = lean_byte_array_hash(v_key_1986_);
v___x_1994_ = 32ULL;
v___x_1995_ = lean_uint64_shift_right(v___x_1993_, v___x_1994_);
v_fold_1996_ = lean_uint64_xor(v___x_1993_, v___x_1995_);
v___x_1997_ = 16ULL;
v___x_1998_ = lean_uint64_shift_right(v_fold_1996_, v___x_1997_);
v___x_1999_ = lean_uint64_xor(v_fold_1996_, v___x_1998_);
v___x_2000_ = lean_uint64_to_usize(v___x_1999_);
v___x_2001_ = lean_usize_of_nat(v___x_1992_);
v___x_2002_ = ((size_t)1ULL);
v___x_2003_ = lean_usize_sub(v___x_2001_, v___x_2002_);
v___x_2004_ = lean_usize_land(v___x_2000_, v___x_2003_);
v___x_2005_ = lean_array_uget_borrowed(v_x_1984_, v___x_2004_);
lean_inc(v___x_2005_);
if (v_isShared_1991_ == 0)
{
lean_ctor_set(v___x_1990_, 2, v___x_2005_);
v___x_2007_ = v___x_1990_;
goto v_reusejp_2006_;
}
else
{
lean_object* v_reuseFailAlloc_2010_; 
v_reuseFailAlloc_2010_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2010_, 0, v_key_1986_);
lean_ctor_set(v_reuseFailAlloc_2010_, 1, v_value_1987_);
lean_ctor_set(v_reuseFailAlloc_2010_, 2, v___x_2005_);
v___x_2007_ = v_reuseFailAlloc_2010_;
goto v_reusejp_2006_;
}
v_reusejp_2006_:
{
lean_object* v___x_2008_; 
v___x_2008_ = lean_array_uset(v_x_1984_, v___x_2004_, v___x_2007_);
v_x_1984_ = v___x_2008_;
v_x_1985_ = v_tail_1988_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2_spec__3___redArg___usize(size_t v_i_2012_, lean_object* v_source_2013_, lean_object* v_target_2014_){
_start:
{
size_t v___x_2015_; uint8_t v___x_2016_; 
v___x_2015_ = lean_array_size(v_source_2013_);
v___x_2016_ = lean_usize_dec_lt(v_i_2012_, v___x_2015_);
if (v___x_2016_ == 0)
{
lean_dec_ref(v_source_2013_);
return v_target_2014_;
}
else
{
lean_object* v_es_2017_; lean_object* v___x_2018_; lean_object* v_source_2019_; lean_object* v_target_2020_; size_t v___x_2021_; size_t v___x_2022_; 
v_es_2017_ = lean_array_uget(v_source_2013_, v_i_2012_);
v___x_2018_ = lean_box(0);
v_source_2019_ = lean_array_uset(v_source_2013_, v_i_2012_, v___x_2018_);
v_target_2020_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2_spec__3_spec__5___redArg(v_target_2014_, v_es_2017_);
v___x_2021_ = ((size_t)1ULL);
v___x_2022_ = lean_usize_add(v_i_2012_, v___x_2021_);
v_i_2012_ = v___x_2022_;
v_source_2013_ = v_source_2019_;
v_target_2014_ = v_target_2020_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2_spec__3___redArg(lean_object* v_i_2024_, lean_object* v_source_2025_, lean_object* v_target_2026_){
_start:
{
uint8_t v___x_2027_; 
v___x_2027_ = lean_is_scalar(v_i_2024_);
if (v___x_2027_ == 0)
{
lean_object* v___x_2028_; uint8_t v___x_2029_; 
v___x_2028_ = lean_array_get_size(v_source_2025_);
v___x_2029_ = lean_nat_dec_lt(v_i_2024_, v___x_2028_);
if (v___x_2029_ == 0)
{
lean_dec_ref(v_source_2025_);
lean_dec(v_i_2024_);
return v_target_2026_;
}
else
{
lean_object* v_es_2030_; lean_object* v___x_2031_; lean_object* v_source_2032_; lean_object* v_target_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; 
v_es_2030_ = lean_array_fget(v_source_2025_, v_i_2024_);
v___x_2031_ = lean_box(0);
v_source_2032_ = lean_array_fset(v_source_2025_, v_i_2024_, v___x_2031_);
v_target_2033_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2_spec__3_spec__5___redArg(v_target_2026_, v_es_2030_);
v___x_2034_ = lean_unsigned_to_nat(1u);
v___x_2035_ = lean_nat_add(v_i_2024_, v___x_2034_);
lean_dec(v_i_2024_);
v_i_2024_ = v___x_2035_;
v_source_2025_ = v_source_2032_;
v_target_2026_ = v_target_2033_;
goto _start;
}
}
else
{
size_t v___x_2037_; lean_object* v___x_2038_; 
v___x_2037_ = lean_usize_of_nat(v_i_2024_);
lean_dec(v_i_2024_);
v___x_2038_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2_spec__3___redArg___usize(v___x_2037_, v_source_2025_, v_target_2026_);
return v___x_2038_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object* v_i_2039_, lean_object* v_source_2040_, lean_object* v_target_2041_){
_start:
{
size_t v_i_boxed_2042_; lean_object* v_res_2043_; 
v_i_boxed_2042_ = lean_unbox_usize(v_i_2039_);
lean_dec(v_i_2039_);
v_res_2043_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2_spec__3___redArg___usize(v_i_boxed_2042_, v_source_2040_, v_target_2041_);
return v_res_2043_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2___redArg(lean_object* v_data_2044_){
_start:
{
lean_object* v___x_2045_; lean_object* v___x_2046_; lean_object* v_nbuckets_2047_; lean_object* v___x_2048_; lean_object* v___x_2049_; lean_object* v___x_2050_; lean_object* v___x_2051_; lean_object* v___x_2052_; 
v___x_2045_ = lean_array_get_size(v_data_2044_);
v___x_2046_ = lean_unsigned_to_nat(2u);
v_nbuckets_2047_ = lean_nat_mul(v___x_2045_, v___x_2046_);
v___x_2048_ = lean_unsigned_to_nat(0u);
v___x_2049_ = lean_box(0);
v___x_2050_ = lean_mk_array(v_nbuckets_2047_, v___x_2049_);
v___x_2051_ = lean_array_propagate_mark(v_data_2044_, v___x_2050_);
v___x_2052_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2_spec__3___redArg(v___x_2048_, v_data_2044_, v___x_2051_);
return v___x_2052_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1___redArg(lean_object* v_m_2053_, lean_object* v_a_2054_, lean_object* v_b_2055_){
_start:
{
lean_object* v_size_2056_; lean_object* v_buckets_2057_; lean_object* v___x_2058_; uint64_t v___x_2059_; uint64_t v___x_2060_; uint64_t v___x_2061_; uint64_t v_fold_2062_; uint64_t v___x_2063_; uint64_t v___x_2064_; uint64_t v___x_2065_; size_t v___x_2066_; size_t v___x_2067_; size_t v___x_2068_; size_t v___x_2069_; size_t v___x_2070_; lean_object* v_bkt_2071_; uint8_t v___x_2072_; 
v_size_2056_ = lean_ctor_get(v_m_2053_, 0);
v_buckets_2057_ = lean_ctor_get(v_m_2053_, 1);
v___x_2058_ = lean_array_get_size(v_buckets_2057_);
v___x_2059_ = lean_byte_array_hash(v_a_2054_);
v___x_2060_ = 32ULL;
v___x_2061_ = lean_uint64_shift_right(v___x_2059_, v___x_2060_);
v_fold_2062_ = lean_uint64_xor(v___x_2059_, v___x_2061_);
v___x_2063_ = 16ULL;
v___x_2064_ = lean_uint64_shift_right(v_fold_2062_, v___x_2063_);
v___x_2065_ = lean_uint64_xor(v_fold_2062_, v___x_2064_);
v___x_2066_ = lean_uint64_to_usize(v___x_2065_);
v___x_2067_ = lean_usize_of_nat(v___x_2058_);
v___x_2068_ = ((size_t)1ULL);
v___x_2069_ = lean_usize_sub(v___x_2067_, v___x_2068_);
v___x_2070_ = lean_usize_land(v___x_2066_, v___x_2069_);
v_bkt_2071_ = lean_array_uget_borrowed(v_buckets_2057_, v___x_2070_);
v___x_2072_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0_spec__0___redArg(v_a_2054_, v_bkt_2071_);
if (v___x_2072_ == 0)
{
lean_object* v___x_2074_; uint8_t v_isShared_2075_; uint8_t v_isSharedCheck_2093_; 
lean_inc_ref(v_buckets_2057_);
lean_inc(v_size_2056_);
v_isSharedCheck_2093_ = !lean_is_exclusive(v_m_2053_);
if (v_isSharedCheck_2093_ == 0)
{
lean_object* v_unused_2094_; lean_object* v_unused_2095_; 
v_unused_2094_ = lean_ctor_get(v_m_2053_, 1);
lean_dec(v_unused_2094_);
v_unused_2095_ = lean_ctor_get(v_m_2053_, 0);
lean_dec(v_unused_2095_);
v___x_2074_ = v_m_2053_;
v_isShared_2075_ = v_isSharedCheck_2093_;
goto v_resetjp_2073_;
}
else
{
lean_dec(v_m_2053_);
v___x_2074_ = lean_box(0);
v_isShared_2075_ = v_isSharedCheck_2093_;
goto v_resetjp_2073_;
}
v_resetjp_2073_:
{
lean_object* v___x_2076_; lean_object* v_size_x27_2077_; lean_object* v___x_2078_; lean_object* v_buckets_x27_2079_; lean_object* v___x_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; uint8_t v___x_2085_; 
v___x_2076_ = lean_unsigned_to_nat(1u);
v_size_x27_2077_ = lean_nat_add(v_size_2056_, v___x_2076_);
lean_dec(v_size_2056_);
lean_inc(v_bkt_2071_);
v___x_2078_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2078_, 0, v_a_2054_);
lean_ctor_set(v___x_2078_, 1, v_b_2055_);
lean_ctor_set(v___x_2078_, 2, v_bkt_2071_);
v_buckets_x27_2079_ = lean_array_uset(v_buckets_2057_, v___x_2070_, v___x_2078_);
v___x_2080_ = lean_unsigned_to_nat(4u);
v___x_2081_ = lean_nat_mul(v_size_x27_2077_, v___x_2080_);
v___x_2082_ = lean_unsigned_to_nat(3u);
v___x_2083_ = lean_nat_div(v___x_2081_, v___x_2082_);
lean_dec(v___x_2081_);
v___x_2084_ = lean_array_get_size(v_buckets_x27_2079_);
v___x_2085_ = lean_nat_dec_le(v___x_2083_, v___x_2084_);
lean_dec(v___x_2083_);
if (v___x_2085_ == 0)
{
lean_object* v_val_2086_; lean_object* v___x_2088_; 
v_val_2086_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2___redArg(v_buckets_x27_2079_);
if (v_isShared_2075_ == 0)
{
lean_ctor_set(v___x_2074_, 1, v_val_2086_);
lean_ctor_set(v___x_2074_, 0, v_size_x27_2077_);
v___x_2088_ = v___x_2074_;
goto v_reusejp_2087_;
}
else
{
lean_object* v_reuseFailAlloc_2089_; 
v_reuseFailAlloc_2089_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2089_, 0, v_size_x27_2077_);
lean_ctor_set(v_reuseFailAlloc_2089_, 1, v_val_2086_);
v___x_2088_ = v_reuseFailAlloc_2089_;
goto v_reusejp_2087_;
}
v_reusejp_2087_:
{
return v___x_2088_;
}
}
else
{
lean_object* v___x_2091_; 
if (v_isShared_2075_ == 0)
{
lean_ctor_set(v___x_2074_, 1, v_buckets_x27_2079_);
lean_ctor_set(v___x_2074_, 0, v_size_x27_2077_);
v___x_2091_ = v___x_2074_;
goto v_reusejp_2090_;
}
else
{
lean_object* v_reuseFailAlloc_2092_; 
v_reuseFailAlloc_2092_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2092_, 0, v_size_x27_2077_);
lean_ctor_set(v_reuseFailAlloc_2092_, 1, v_buckets_x27_2079_);
v___x_2091_ = v_reuseFailAlloc_2092_;
goto v_reusejp_2090_;
}
v_reusejp_2090_:
{
return v___x_2091_;
}
}
}
}
else
{
lean_dec(v_b_2055_);
lean_dec_ref(v_a_2054_);
return v_m_2053_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_names_spec__2(lean_object* v_as_2096_, size_t v_i_2097_, size_t v_stop_2098_, lean_object* v_b_2099_){
_start:
{
uint8_t v___x_2100_; 
v___x_2100_ = lean_usize_dec_eq(v_i_2097_, v_stop_2098_);
if (v___x_2100_ == 0)
{
lean_object* v_fst_2101_; lean_object* v_snd_2102_; lean_object* v___x_2103_; lean_object* v_fst_2104_; lean_object* v___x_2106_; uint8_t v_isShared_2107_; uint8_t v_isSharedCheck_2120_; 
v_fst_2101_ = lean_ctor_get(v_b_2099_, 0);
v_snd_2102_ = lean_ctor_get(v_b_2099_, 1);
v___x_2103_ = lean_array_uget(v_as_2096_, v_i_2097_);
v_fst_2104_ = lean_ctor_get(v___x_2103_, 0);
v_isSharedCheck_2120_ = !lean_is_exclusive(v___x_2103_);
if (v_isSharedCheck_2120_ == 0)
{
lean_object* v_unused_2121_; 
v_unused_2121_ = lean_ctor_get(v___x_2103_, 1);
lean_dec(v_unused_2121_);
v___x_2106_ = v___x_2103_;
v_isShared_2107_ = v_isSharedCheck_2120_;
goto v_resetjp_2105_;
}
else
{
lean_inc(v_fst_2104_);
lean_dec(v___x_2103_);
v___x_2106_ = lean_box(0);
v_isShared_2107_ = v_isSharedCheck_2120_;
goto v_resetjp_2105_;
}
v_resetjp_2105_:
{
lean_object* v___y_2109_; uint8_t v___x_2113_; 
v___x_2113_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0___redArg(v_fst_2101_, v_fst_2104_);
if (v___x_2113_ == 0)
{
lean_object* v___x_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; lean_object* v___x_2118_; 
lean_inc(v_snd_2102_);
lean_inc(v_fst_2101_);
lean_dec_ref(v_b_2099_);
v___x_2114_ = lean_box(0);
lean_inc(v_fst_2104_);
v___x_2115_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1___redArg(v_fst_2101_, v_fst_2104_, v___x_2114_);
v___x_2116_ = lean_array_push(v_snd_2102_, v_fst_2104_);
if (v_isShared_2107_ == 0)
{
lean_ctor_set(v___x_2106_, 1, v___x_2116_);
lean_ctor_set(v___x_2106_, 0, v___x_2115_);
v___x_2118_ = v___x_2106_;
goto v_reusejp_2117_;
}
else
{
lean_object* v_reuseFailAlloc_2119_; 
v_reuseFailAlloc_2119_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2119_, 0, v___x_2115_);
lean_ctor_set(v_reuseFailAlloc_2119_, 1, v___x_2116_);
v___x_2118_ = v_reuseFailAlloc_2119_;
goto v_reusejp_2117_;
}
v_reusejp_2117_:
{
v___y_2109_ = v___x_2118_;
goto v___jp_2108_;
}
}
else
{
lean_del_object(v___x_2106_);
lean_dec(v_fst_2104_);
v___y_2109_ = v_b_2099_;
goto v___jp_2108_;
}
v___jp_2108_:
{
size_t v___x_2110_; size_t v___x_2111_; 
v___x_2110_ = ((size_t)1ULL);
v___x_2111_ = lean_usize_add(v_i_2097_, v___x_2110_);
v_i_2097_ = v___x_2111_;
v_b_2099_ = v___y_2109_;
goto _start;
}
}
}
else
{
return v_b_2099_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_names_spec__2___boxed(lean_object* v_as_2122_, lean_object* v_i_2123_, lean_object* v_stop_2124_, lean_object* v_b_2125_){
_start:
{
size_t v_i_boxed_2126_; size_t v_stop_boxed_2127_; lean_object* v_res_2128_; 
v_i_boxed_2126_ = lean_unbox_usize(v_i_2123_);
lean_dec(v_i_2123_);
v_stop_boxed_2127_ = lean_unbox_usize(v_stop_2124_);
lean_dec(v_stop_2124_);
v_res_2128_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_names_spec__2(v_as_2122_, v_i_boxed_2126_, v_stop_boxed_2127_, v_b_2125_);
lean_dec_ref(v_as_2122_);
return v_res_2128_;
}
}
static lean_object* _init_l_Std_Http_URI_Query_names___closed__1(void){
_start:
{
lean_object* v___x_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; 
v___x_2131_ = lean_box(0);
v___x_2132_ = lean_unsigned_to_nat(16u);
v___x_2133_ = lean_mk_array(v___x_2132_, v___x_2131_);
return v___x_2133_;
}
}
static lean_object* _init_l_Std_Http_URI_Query_names___closed__2(void){
_start:
{
lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; 
v___x_2134_ = lean_obj_once(&l_Std_Http_URI_Query_names___closed__1, &l_Std_Http_URI_Query_names___closed__1_once, _init_l_Std_Http_URI_Query_names___closed__1);
v___x_2135_ = lean_unsigned_to_nat(0u);
v___x_2136_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2136_, 0, v___x_2135_);
lean_ctor_set(v___x_2136_, 1, v___x_2134_);
return v___x_2136_;
}
}
static lean_object* _init_l_Std_Http_URI_Query_names___closed__3(void){
_start:
{
lean_object* v___x_2137_; lean_object* v___x_2138_; lean_object* v_init_2139_; 
v___x_2137_ = ((lean_object*)(l_Std_Http_URI_Query_names___closed__0));
v___x_2138_ = lean_obj_once(&l_Std_Http_URI_Query_names___closed__2, &l_Std_Http_URI_Query_names___closed__2_once, _init_l_Std_Http_URI_Query_names___closed__2);
v_init_2139_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_init_2139_, 0, v___x_2138_);
lean_ctor_set(v_init_2139_, 1, v___x_2137_);
return v_init_2139_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_names(lean_object* v_query_2140_){
_start:
{
lean_object* v___x_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; uint8_t v___x_2144_; 
v___x_2141_ = lean_unsigned_to_nat(0u);
v___x_2142_ = ((lean_object*)(l_Std_Http_URI_Query_names___closed__0));
v___x_2143_ = lean_array_get_size(v_query_2140_);
v___x_2144_ = lean_nat_dec_lt(v___x_2141_, v___x_2143_);
if (v___x_2144_ == 0)
{
return v___x_2142_;
}
else
{
lean_object* v_init_2145_; size_t v___x_2146_; size_t v___x_2147_; lean_object* v___x_2148_; lean_object* v_snd_2149_; 
v_init_2145_ = lean_obj_once(&l_Std_Http_URI_Query_names___closed__3, &l_Std_Http_URI_Query_names___closed__3_once, _init_l_Std_Http_URI_Query_names___closed__3);
v___x_2146_ = ((size_t)0ULL);
v___x_2147_ = lean_usize_of_nat(v___x_2143_);
v___x_2148_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_names_spec__2(v_query_2140_, v___x_2146_, v___x_2147_, v_init_2145_);
v_snd_2149_ = lean_ctor_get(v___x_2148_, 1);
lean_inc(v_snd_2149_);
lean_dec_ref(v___x_2148_);
return v_snd_2149_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_names___boxed(lean_object* v_query_2150_){
_start:
{
lean_object* v_res_2151_; 
v_res_2151_ = l_Std_Http_URI_Query_names(v_query_2150_);
lean_dec_ref(v_query_2150_);
return v_res_2151_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0(lean_object* v_00_u03b2_2152_, lean_object* v_m_2153_, lean_object* v_a_2154_){
_start:
{
uint8_t v___x_2155_; 
v___x_2155_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0___redArg(v_m_2153_, v_a_2154_);
return v___x_2155_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0___boxed(lean_object* v_00_u03b2_2156_, lean_object* v_m_2157_, lean_object* v_a_2158_){
_start:
{
uint8_t v_res_2159_; lean_object* v_r_2160_; 
v_res_2159_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0(v_00_u03b2_2156_, v_m_2157_, v_a_2158_);
lean_dec_ref(v_a_2158_);
lean_dec_ref(v_m_2157_);
v_r_2160_ = lean_box(v_res_2159_);
return v_r_2160_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1(lean_object* v_00_u03b2_2161_, lean_object* v_m_2162_, lean_object* v_a_2163_, lean_object* v_b_2164_){
_start:
{
lean_object* v___x_2165_; 
v___x_2165_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1___redArg(v_m_2162_, v_a_2163_, v_b_2164_);
return v___x_2165_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0_spec__0(lean_object* v_00_u03b2_2166_, lean_object* v_a_2167_, lean_object* v_x_2168_){
_start:
{
uint8_t v___x_2169_; 
v___x_2169_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0_spec__0___redArg(v_a_2167_, v_x_2168_);
return v___x_2169_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2170_, lean_object* v_a_2171_, lean_object* v_x_2172_){
_start:
{
uint8_t v_res_2173_; lean_object* v_r_2174_; 
v_res_2173_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Http_URI_Query_names_spec__0_spec__0(v_00_u03b2_2170_, v_a_2171_, v_x_2172_);
lean_dec(v_x_2172_);
lean_dec_ref(v_a_2171_);
v_r_2174_ = lean_box(v_res_2173_);
return v_r_2174_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2(lean_object* v_00_u03b2_2175_, lean_object* v_data_2176_){
_start:
{
lean_object* v___x_2177_; 
v___x_2177_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2___redArg(v_data_2176_);
return v___x_2177_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_2178_, lean_object* v_i_2179_, lean_object* v_source_2180_, lean_object* v_target_2181_){
_start:
{
lean_object* v___x_2182_; 
v___x_2182_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2_spec__3___redArg(v_i_2179_, v_source_2180_, v_target_2181_);
return v___x_2182_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2_spec__3_spec__5(lean_object* v_00_u03b2_2183_, lean_object* v_x_2184_, lean_object* v_x_2185_){
_start:
{
lean_object* v___x_2186_; 
v___x_2186_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Http_URI_Query_names_spec__1_spec__2_spec__3_spec__5___redArg(v_x_2184_, v_x_2185_);
return v___x_2186_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_values_spec__0(size_t v_sz_2187_, size_t v_i_2188_, lean_object* v_bs_2189_){
_start:
{
uint8_t v___x_2190_; 
v___x_2190_ = lean_usize_dec_lt(v_i_2188_, v_sz_2187_);
if (v___x_2190_ == 0)
{
return v_bs_2189_;
}
else
{
lean_object* v_v_2191_; lean_object* v_snd_2192_; lean_object* v___x_2193_; lean_object* v_bs_x27_2194_; size_t v___x_2195_; size_t v___x_2196_; lean_object* v___x_2197_; 
v_v_2191_ = lean_array_uget_borrowed(v_bs_2189_, v_i_2188_);
v_snd_2192_ = lean_ctor_get(v_v_2191_, 1);
lean_inc(v_snd_2192_);
v___x_2193_ = lean_unsigned_to_nat(0u);
v_bs_x27_2194_ = lean_array_uset(v_bs_2189_, v_i_2188_, v___x_2193_);
v___x_2195_ = ((size_t)1ULL);
v___x_2196_ = lean_usize_add(v_i_2188_, v___x_2195_);
v___x_2197_ = lean_array_uset(v_bs_x27_2194_, v_i_2188_, v_snd_2192_);
v_i_2188_ = v___x_2196_;
v_bs_2189_ = v___x_2197_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_values_spec__0___boxed(lean_object* v_sz_2199_, lean_object* v_i_2200_, lean_object* v_bs_2201_){
_start:
{
size_t v_sz_boxed_2202_; size_t v_i_boxed_2203_; lean_object* v_res_2204_; 
v_sz_boxed_2202_ = lean_unbox_usize(v_sz_2199_);
lean_dec(v_sz_2199_);
v_i_boxed_2203_ = lean_unbox_usize(v_i_2200_);
lean_dec(v_i_2200_);
v_res_2204_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_values_spec__0(v_sz_boxed_2202_, v_i_boxed_2203_, v_bs_2201_);
return v_res_2204_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_values(lean_object* v_query_2205_){
_start:
{
size_t v_sz_2206_; size_t v___x_2207_; lean_object* v___x_2208_; 
v_sz_2206_ = lean_array_size(v_query_2205_);
v___x_2207_ = ((size_t)0ULL);
v___x_2208_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_values_spec__0(v_sz_2206_, v___x_2207_, v_query_2205_);
return v___x_2208_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_toArray(lean_object* v_query_2209_){
_start:
{
lean_inc_ref(v_query_2209_);
return v_query_2209_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_toArray___boxed(lean_object* v_query_2210_){
_start:
{
lean_object* v_res_2211_; 
v_res_2211_ = l_Std_Http_URI_Query_toArray(v_query_2210_);
lean_dec_ref(v_query_2210_);
return v_res_2211_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1_spec__1___redArg(lean_object* v_s_2212_, lean_object* v_replacement_2213_, lean_object* v_a_2214_, lean_object* v_b_2215_){
_start:
{
lean_object* v_str_2216_; lean_object* v_startInclusive_2217_; lean_object* v_endExclusive_2218_; lean_object* v___x_2219_; uint8_t v_decide_2220_; 
v_str_2216_ = lean_ctor_get(v_s_2212_, 0);
v_startInclusive_2217_ = lean_ctor_get(v_s_2212_, 1);
v_endExclusive_2218_ = lean_ctor_get(v_s_2212_, 2);
v___x_2219_ = lean_nat_sub(v_endExclusive_2218_, v_startInclusive_2217_);
v_decide_2220_ = lean_nat_dec_eq(v_a_2214_, v___x_2219_);
lean_dec(v___x_2219_);
if (v_decide_2220_ == 0)
{
lean_object* v___x_2221_; uint32_t v___x_2222_; uint32_t v___x_2223_; uint8_t v___x_2224_; 
v___x_2221_ = lean_nat_add(v_startInclusive_2217_, v_a_2214_);
v___x_2222_ = lean_string_utf8_get_fast(v_str_2216_, v___x_2221_);
v___x_2223_ = 61;
v___x_2224_ = lean_uint32_dec_eq(v___x_2222_, v___x_2223_);
if (v___x_2224_ == 0)
{
lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v_str_2228_; lean_object* v_startInclusive_2229_; lean_object* v_endExclusive_2230_; lean_object* v___x_2231_; lean_object* v___x_2232_; 
v___x_2225_ = lean_string_utf8_next_fast(v_str_2216_, v___x_2221_);
lean_dec(v___x_2221_);
v___x_2226_ = lean_nat_sub(v___x_2225_, v_startInclusive_2217_);
lean_inc_ref(v_s_2212_);
v___x_2227_ = l_String_Slice_slice_x21(v_s_2212_, v_a_2214_, v___x_2226_);
lean_dec(v_a_2214_);
v_str_2228_ = lean_ctor_get(v___x_2227_, 0);
lean_inc_ref(v_str_2228_);
v_startInclusive_2229_ = lean_ctor_get(v___x_2227_, 1);
lean_inc(v_startInclusive_2229_);
v_endExclusive_2230_ = lean_ctor_get(v___x_2227_, 2);
lean_inc(v_endExclusive_2230_);
lean_dec_ref(v___x_2227_);
v___x_2231_ = lean_string_utf8_extract_fast(v_str_2228_, v_startInclusive_2229_, v_endExclusive_2230_);
lean_dec(v_endExclusive_2230_);
lean_dec(v_startInclusive_2229_);
lean_dec_ref(v_str_2228_);
v___x_2232_ = lean_string_append(v_b_2215_, v___x_2231_);
lean_dec_ref(v___x_2231_);
v_a_2214_ = v___x_2226_;
v_b_2215_ = v___x_2232_;
goto _start;
}
else
{
lean_object* v___x_2234_; lean_object* v___x_2235_; lean_object* v___x_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; 
v___x_2234_ = lean_string_utf8_next_fast(v_str_2216_, v___x_2221_);
v___x_2235_ = lean_nat_sub(v___x_2234_, v___x_2221_);
lean_dec(v___x_2221_);
v___x_2236_ = lean_nat_add(v_a_2214_, v___x_2235_);
lean_dec(v___x_2235_);
lean_dec(v_a_2214_);
v___x_2237_ = lean_unsigned_to_nat(0u);
v___x_2238_ = lean_string_utf8_byte_size(v_replacement_2213_);
v___x_2239_ = lean_string_utf8_extract_fast(v_replacement_2213_, v___x_2237_, v___x_2238_);
v___x_2240_ = lean_string_append(v_b_2215_, v___x_2239_);
lean_dec_ref(v___x_2239_);
v_a_2214_ = v___x_2236_;
v_b_2215_ = v___x_2240_;
goto _start;
}
}
else
{
lean_dec(v_a_2214_);
lean_dec_ref(v_s_2212_);
return v_b_2215_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1_spec__1___redArg___boxed(lean_object* v_s_2242_, lean_object* v_replacement_2243_, lean_object* v_a_2244_, lean_object* v_b_2245_){
_start:
{
lean_object* v_res_2246_; 
v_res_2246_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1_spec__1___redArg(v_s_2242_, v_replacement_2243_, v_a_2244_, v_b_2245_);
lean_dec_ref(v_replacement_2243_);
return v_res_2246_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1___redArg(lean_object* v_s_2247_, lean_object* v_replacement_2248_){
_start:
{
lean_object* v___x_2249_; lean_object* v___x_2250_; lean_object* v___x_2251_; 
v___x_2249_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___x_2250_ = lean_unsigned_to_nat(0u);
v___x_2251_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1_spec__1___redArg(v_s_2247_, v_replacement_2248_, v___x_2250_, v___x_2249_);
return v___x_2251_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1___redArg___boxed(lean_object* v_s_2252_, lean_object* v_replacement_2253_){
_start:
{
lean_object* v_res_2254_; 
v_res_2254_ = l_String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1___redArg(v_s_2252_, v_replacement_2253_);
lean_dec_ref(v_replacement_2253_);
return v_res_2254_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Query_formatQueryParam_spec__0___usize(lean_object* v_a_2255_, size_t v_i_2256_){
_start:
{
lean_object* v_i_2257_; size_t v___x_2258_; uint8_t v___x_2259_; 
v_i_2257_ = lean_usize_to_nat(v_i_2256_);
v___x_2258_ = lean_sarray_size(v_a_2255_);
v___x_2259_ = lean_usize_dec_lt(v_i_2256_, v___x_2258_);
if (v___x_2259_ == 0)
{
lean_object* v___x_2260_; 
lean_dec(v_i_2257_);
v___x_2260_ = lean_box(0);
return v___x_2260_;
}
else
{
uint8_t v___x_2261_; uint8_t v___x_2262_; uint8_t v___x_2263_; 
v___x_2261_ = lean_byte_array_uget(v_a_2255_, v_i_2256_);
v___x_2262_ = 61;
v___x_2263_ = lean_uint8_dec_eq(v___x_2261_, v___x_2262_);
if (v___x_2263_ == 0)
{
size_t v___x_2264_; size_t v___x_2265_; 
lean_dec(v_i_2257_);
v___x_2264_ = ((size_t)1ULL);
v___x_2265_ = lean_usize_add(v_i_2256_, v___x_2264_);
v_i_2256_ = v___x_2265_;
goto _start;
}
else
{
lean_object* v___x_2267_; 
v___x_2267_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2267_, 0, v_i_2257_);
return v___x_2267_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Query_formatQueryParam_spec__0(lean_object* v_a_2268_, lean_object* v_i_2269_){
_start:
{
uint8_t v___x_2270_; 
v___x_2270_ = lean_is_scalar(v_i_2269_);
if (v___x_2270_ == 0)
{
lean_object* v___x_2271_; uint8_t v___x_2272_; 
v___x_2271_ = lean_byte_array_size(v_a_2268_);
v___x_2272_ = lean_nat_dec_lt(v_i_2269_, v___x_2271_);
if (v___x_2272_ == 0)
{
lean_object* v___x_2273_; 
lean_dec(v_i_2269_);
v___x_2273_ = lean_box(0);
return v___x_2273_;
}
else
{
uint8_t v___x_2274_; uint8_t v___x_2275_; uint8_t v___x_2276_; 
v___x_2274_ = lean_byte_array_fget(v_a_2268_, v_i_2269_);
v___x_2275_ = 61;
v___x_2276_ = lean_uint8_dec_eq(v___x_2274_, v___x_2275_);
if (v___x_2276_ == 0)
{
lean_object* v___x_2277_; lean_object* v___x_2278_; 
v___x_2277_ = lean_unsigned_to_nat(1u);
v___x_2278_ = lean_nat_add(v_i_2269_, v___x_2277_);
lean_dec(v_i_2269_);
v_i_2269_ = v___x_2278_;
goto _start;
}
else
{
lean_object* v___x_2280_; 
v___x_2280_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2280_, 0, v_i_2269_);
return v___x_2280_;
}
}
}
else
{
size_t v___x_2281_; lean_object* v___x_2282_; 
v___x_2281_ = lean_usize_of_nat(v_i_2269_);
lean_dec(v_i_2269_);
v___x_2282_ = l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Query_formatQueryParam_spec__0___usize(v_a_2268_, v___x_2281_);
return v___x_2282_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Query_formatQueryParam_spec__0___usize___boxed(lean_object* v_a_2283_, lean_object* v_i_2284_){
_start:
{
size_t v_i_boxed_2285_; lean_object* v_res_2286_; 
v_i_boxed_2285_ = lean_unbox_usize(v_i_2284_);
lean_dec(v_i_2284_);
v_res_2286_ = l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Query_formatQueryParam_spec__0___usize(v_a_2283_, v_i_boxed_2285_);
lean_dec_ref(v_a_2283_);
return v_res_2286_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Query_formatQueryParam_spec__0___boxed(lean_object* v_a_2287_, lean_object* v_i_2288_){
_start:
{
lean_object* v_res_2289_; 
v_res_2289_ = l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Query_formatQueryParam_spec__0(v_a_2287_, v_i_2288_);
lean_dec_ref(v_a_2287_);
return v_res_2289_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_formatQueryParam(lean_object* v_key_2292_, lean_object* v_value_2293_){
_start:
{
lean_object* v___y_2295_; lean_object* v___x_2301_; lean_object* v___x_2302_; 
v___x_2301_ = lean_unsigned_to_nat(0u);
v___x_2302_ = l_ByteArray_findIdx_x3f_loop___at___00Std_Http_URI_Query_formatQueryParam_spec__0(v_key_2292_, v___x_2301_);
if (lean_obj_tag(v___x_2302_) == 0)
{
lean_object* v___x_2303_; 
v___x_2303_ = lean_string_from_utf8_unchecked(v_key_2292_);
v___y_2295_ = v___x_2303_;
goto v___jp_2294_;
}
else
{
lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; lean_object* v___x_2307_; lean_object* v___x_2308_; 
lean_dec_ref_known(v___x_2302_, 1);
v___x_2304_ = lean_string_from_utf8_unchecked(v_key_2292_);
v___x_2305_ = ((lean_object*)(l_Std_Http_URI_Query_formatQueryParam___closed__1));
v___x_2306_ = lean_string_utf8_byte_size(v___x_2304_);
v___x_2307_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2307_, 0, v___x_2304_);
lean_ctor_set(v___x_2307_, 1, v___x_2301_);
lean_ctor_set(v___x_2307_, 2, v___x_2306_);
v___x_2308_ = l_String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1___redArg(v___x_2307_, v___x_2305_);
v___y_2295_ = v___x_2308_;
goto v___jp_2294_;
}
v___jp_2294_:
{
if (lean_obj_tag(v_value_2293_) == 0)
{
return v___y_2295_;
}
else
{
lean_object* v_val_2296_; lean_object* v___x_2297_; lean_object* v___x_2298_; lean_object* v___x_2299_; lean_object* v___x_2300_; 
v_val_2296_ = lean_ctor_get(v_value_2293_, 0);
lean_inc(v_val_2296_);
lean_dec_ref_known(v_value_2293_, 1);
v___x_2297_ = ((lean_object*)(l_Std_Http_URI_Query_formatQueryParam___closed__0));
v___x_2298_ = lean_string_append(v___y_2295_, v___x_2297_);
v___x_2299_ = lean_string_from_utf8_unchecked(v_val_2296_);
v___x_2300_ = lean_string_append(v___x_2298_, v___x_2299_);
lean_dec_ref(v___x_2299_);
return v___x_2300_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1(lean_object* v_s_2309_, uint32_t v_pattern_2310_, lean_object* v_replacement_2311_){
_start:
{
lean_object* v___x_2312_; 
v___x_2312_ = l_String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1___redArg(v_s_2309_, v_replacement_2311_);
return v___x_2312_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1___boxed(lean_object* v_s_2313_, lean_object* v_pattern_2314_, lean_object* v_replacement_2315_){
_start:
{
uint32_t v_pattern_boxed_2316_; lean_object* v_res_2317_; 
v_pattern_boxed_2316_ = lean_unbox_uint32(v_pattern_2314_);
lean_dec(v_pattern_2314_);
v_res_2317_ = l_String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1(v_s_2313_, v_pattern_boxed_2316_, v_replacement_2315_);
lean_dec_ref(v_replacement_2315_);
return v_res_2317_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1_spec__1(lean_object* v_s_2318_, lean_object* v_replacement_2319_, lean_object* v_inst_2320_, lean_object* v_R_2321_, lean_object* v_a_2322_, lean_object* v_b_2323_, lean_object* v_c_2324_){
_start:
{
lean_object* v___x_2325_; 
v___x_2325_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1_spec__1___redArg(v_s_2318_, v_replacement_2319_, v_a_2322_, v_b_2323_);
return v___x_2325_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1_spec__1___boxed(lean_object* v_s_2326_, lean_object* v_replacement_2327_, lean_object* v_inst_2328_, lean_object* v_R_2329_, lean_object* v_a_2330_, lean_object* v_b_2331_, lean_object* v_c_2332_){
_start:
{
lean_object* v_res_2333_; 
v_res_2333_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Std_Http_URI_Query_formatQueryParam_spec__1_spec__1(v_s_2326_, v_replacement_2327_, v_inst_2328_, v_R_2329_, v_a_2330_, v_b_2331_, v_c_2332_);
lean_dec_ref(v_replacement_2327_);
return v_res_2333_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0(lean_object* v_key_2337_, lean_object* v_as_2338_, size_t v_sz_2339_, size_t v_i_2340_, lean_object* v_b_2341_){
_start:
{
uint8_t v___x_2342_; 
v___x_2342_ = lean_usize_dec_lt(v_i_2340_, v_sz_2339_);
if (v___x_2342_ == 0)
{
lean_inc_ref(v_b_2341_);
return v_b_2341_;
}
else
{
lean_object* v_a_2343_; lean_object* v_fst_2344_; lean_object* v___x_2345_; uint8_t v___x_2346_; 
v_a_2343_ = lean_array_uget_borrowed(v_as_2338_, v_i_2340_);
v_fst_2344_ = lean_ctor_get(v_a_2343_, 0);
v___x_2345_ = lean_box(0);
v___x_2346_ = lean_sarray_dec_eq(v_fst_2344_, v_key_2337_);
if (v___x_2346_ == 0)
{
lean_object* v___x_2347_; size_t v___x_2348_; size_t v___x_2349_; 
v___x_2347_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0___closed__0));
v___x_2348_ = ((size_t)1ULL);
v___x_2349_ = lean_usize_add(v_i_2340_, v___x_2348_);
v_i_2340_ = v___x_2349_;
v_b_2341_ = v___x_2347_;
goto _start;
}
else
{
lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; 
lean_inc(v_a_2343_);
v___x_2351_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2351_, 0, v_a_2343_);
v___x_2352_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2352_, 0, v___x_2351_);
v___x_2353_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2353_, 0, v___x_2352_);
lean_ctor_set(v___x_2353_, 1, v___x_2345_);
return v___x_2353_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0___boxed(lean_object* v_key_2354_, lean_object* v_as_2355_, lean_object* v_sz_2356_, lean_object* v_i_2357_, lean_object* v_b_2358_){
_start:
{
size_t v_sz_boxed_2359_; size_t v_i_boxed_2360_; lean_object* v_res_2361_; 
v_sz_boxed_2359_ = lean_unbox_usize(v_sz_2356_);
lean_dec(v_sz_2356_);
v_i_boxed_2360_ = lean_unbox_usize(v_i_2357_);
lean_dec(v_i_2357_);
v_res_2361_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0(v_key_2354_, v_as_2355_, v_sz_boxed_2359_, v_i_boxed_2360_, v_b_2358_);
lean_dec_ref(v_b_2358_);
lean_dec_ref(v_as_2355_);
lean_dec_ref(v_key_2354_);
return v_res_2361_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findEncoded_x3f(lean_object* v_query_2362_, lean_object* v_key_2363_){
_start:
{
lean_object* v___x_2364_; lean_object* v___x_2365_; size_t v_sz_2366_; size_t v___x_2367_; lean_object* v___x_2368_; lean_object* v_fst_2369_; 
v___x_2364_ = lean_box(0);
v___x_2365_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0___closed__0));
v_sz_2366_ = lean_array_size(v_query_2362_);
v___x_2367_ = ((size_t)0ULL);
v___x_2368_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0(v_key_2363_, v_query_2362_, v_sz_2366_, v___x_2367_, v___x_2365_);
v_fst_2369_ = lean_ctor_get(v___x_2368_, 0);
lean_inc(v_fst_2369_);
lean_dec_ref(v___x_2368_);
if (lean_obj_tag(v_fst_2369_) == 0)
{
return v___x_2364_;
}
else
{
lean_object* v_val_2370_; 
v_val_2370_ = lean_ctor_get(v_fst_2369_, 0);
lean_inc(v_val_2370_);
lean_dec_ref_known(v_fst_2369_, 1);
if (lean_obj_tag(v_val_2370_) == 0)
{
return v___x_2364_;
}
else
{
lean_object* v_val_2371_; lean_object* v___x_2373_; uint8_t v_isShared_2374_; uint8_t v_isSharedCheck_2379_; 
v_val_2371_ = lean_ctor_get(v_val_2370_, 0);
v_isSharedCheck_2379_ = !lean_is_exclusive(v_val_2370_);
if (v_isSharedCheck_2379_ == 0)
{
v___x_2373_ = v_val_2370_;
v_isShared_2374_ = v_isSharedCheck_2379_;
goto v_resetjp_2372_;
}
else
{
lean_inc(v_val_2371_);
lean_dec(v_val_2370_);
v___x_2373_ = lean_box(0);
v_isShared_2374_ = v_isSharedCheck_2379_;
goto v_resetjp_2372_;
}
v_resetjp_2372_:
{
lean_object* v_snd_2375_; lean_object* v___x_2377_; 
v_snd_2375_ = lean_ctor_get(v_val_2371_, 1);
lean_inc(v_snd_2375_);
lean_dec(v_val_2371_);
if (v_isShared_2374_ == 0)
{
lean_ctor_set(v___x_2373_, 0, v_snd_2375_);
v___x_2377_ = v___x_2373_;
goto v_reusejp_2376_;
}
else
{
lean_object* v_reuseFailAlloc_2378_; 
v_reuseFailAlloc_2378_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2378_, 0, v_snd_2375_);
v___x_2377_ = v_reuseFailAlloc_2378_;
goto v_reusejp_2376_;
}
v_reusejp_2376_:
{
return v___x_2377_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findEncoded_x3f___boxed(lean_object* v_query_2380_, lean_object* v_key_2381_){
_start:
{
lean_object* v_res_2382_; 
v_res_2382_ = l_Std_Http_URI_Query_findEncoded_x3f(v_query_2380_, v_key_2381_);
lean_dec_ref(v_key_2381_);
lean_dec_ref(v_query_2380_);
return v_res_2382_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Query_nameIs(lean_object* v_key_2383_, lean_object* v_name_2384_){
_start:
{
uint8_t v___x_2385_; 
v___x_2385_ = l_Std_Http_URI_EncodedQueryString_decodesTo___redArg(v_name_2384_, v_key_2383_);
return v___x_2385_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Query_nameIs___boxed(lean_object* v_key_2386_, lean_object* v_name_2387_){
_start:
{
uint8_t v_res_2388_; lean_object* v_r_2389_; 
v_res_2388_ = l___private_Std_Http_Data_URI_Basic_0__Std_Http_URI_Query_nameIs(v_key_2386_, v_name_2387_);
lean_dec_ref(v_name_2387_);
lean_dec_ref(v_key_2386_);
v_r_2389_ = lean_box(v_res_2388_);
return v_r_2389_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_find_x3f_spec__0(lean_object* v_key_2390_, lean_object* v_as_2391_, size_t v_sz_2392_, size_t v_i_2393_, lean_object* v_b_2394_){
_start:
{
uint8_t v___x_2395_; 
v___x_2395_ = lean_usize_dec_lt(v_i_2393_, v_sz_2392_);
if (v___x_2395_ == 0)
{
lean_inc_ref(v_b_2394_);
return v_b_2394_;
}
else
{
lean_object* v_a_2396_; lean_object* v_fst_2397_; lean_object* v___x_2398_; uint8_t v___x_2399_; 
v_a_2396_ = lean_array_uget_borrowed(v_as_2391_, v_i_2393_);
v_fst_2397_ = lean_ctor_get(v_a_2396_, 0);
v___x_2398_ = lean_box(0);
v___x_2399_ = l_Std_Http_URI_EncodedQueryString_decodesTo___redArg(v_fst_2397_, v_key_2390_);
if (v___x_2399_ == 0)
{
lean_object* v___x_2400_; size_t v___x_2401_; size_t v___x_2402_; 
v___x_2400_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0___closed__0));
v___x_2401_ = ((size_t)1ULL);
v___x_2402_ = lean_usize_add(v_i_2393_, v___x_2401_);
v_i_2393_ = v___x_2402_;
v_b_2394_ = v___x_2400_;
goto _start;
}
else
{
lean_object* v___x_2404_; lean_object* v___x_2405_; lean_object* v___x_2406_; 
lean_inc(v_a_2396_);
v___x_2404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2404_, 0, v_a_2396_);
v___x_2405_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2405_, 0, v___x_2404_);
v___x_2406_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2406_, 0, v___x_2405_);
lean_ctor_set(v___x_2406_, 1, v___x_2398_);
return v___x_2406_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_find_x3f_spec__0___boxed(lean_object* v_key_2407_, lean_object* v_as_2408_, lean_object* v_sz_2409_, lean_object* v_i_2410_, lean_object* v_b_2411_){
_start:
{
size_t v_sz_boxed_2412_; size_t v_i_boxed_2413_; lean_object* v_res_2414_; 
v_sz_boxed_2412_ = lean_unbox_usize(v_sz_2409_);
lean_dec(v_sz_2409_);
v_i_boxed_2413_ = lean_unbox_usize(v_i_2410_);
lean_dec(v_i_2410_);
v_res_2414_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_find_x3f_spec__0(v_key_2407_, v_as_2408_, v_sz_boxed_2412_, v_i_boxed_2413_, v_b_2411_);
lean_dec_ref(v_b_2411_);
lean_dec_ref(v_as_2408_);
lean_dec_ref(v_key_2407_);
return v_res_2414_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_find_x3f(lean_object* v_query_2415_, lean_object* v_key_2416_){
_start:
{
lean_object* v___x_2417_; lean_object* v___x_2418_; size_t v_sz_2419_; size_t v___x_2420_; lean_object* v___x_2421_; lean_object* v_fst_2422_; 
v___x_2417_ = lean_box(0);
v___x_2418_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_findEncoded_x3f_spec__0___closed__0));
v_sz_2419_ = lean_array_size(v_query_2415_);
v___x_2420_ = ((size_t)0ULL);
v___x_2421_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Http_URI_Query_find_x3f_spec__0(v_key_2416_, v_query_2415_, v_sz_2419_, v___x_2420_, v___x_2418_);
v_fst_2422_ = lean_ctor_get(v___x_2421_, 0);
lean_inc(v_fst_2422_);
lean_dec_ref(v___x_2421_);
if (lean_obj_tag(v_fst_2422_) == 0)
{
return v___x_2417_;
}
else
{
lean_object* v_val_2423_; 
v_val_2423_ = lean_ctor_get(v_fst_2422_, 0);
lean_inc(v_val_2423_);
lean_dec_ref_known(v_fst_2422_, 1);
if (lean_obj_tag(v_val_2423_) == 0)
{
return v___x_2417_;
}
else
{
lean_object* v_val_2424_; lean_object* v___x_2426_; uint8_t v_isShared_2427_; uint8_t v_isSharedCheck_2432_; 
v_val_2424_ = lean_ctor_get(v_val_2423_, 0);
v_isSharedCheck_2432_ = !lean_is_exclusive(v_val_2423_);
if (v_isSharedCheck_2432_ == 0)
{
v___x_2426_ = v_val_2423_;
v_isShared_2427_ = v_isSharedCheck_2432_;
goto v_resetjp_2425_;
}
else
{
lean_inc(v_val_2424_);
lean_dec(v_val_2423_);
v___x_2426_ = lean_box(0);
v_isShared_2427_ = v_isSharedCheck_2432_;
goto v_resetjp_2425_;
}
v_resetjp_2425_:
{
lean_object* v_snd_2428_; lean_object* v___x_2430_; 
v_snd_2428_ = lean_ctor_get(v_val_2424_, 1);
lean_inc(v_snd_2428_);
lean_dec(v_val_2424_);
if (v_isShared_2427_ == 0)
{
lean_ctor_set(v___x_2426_, 0, v_snd_2428_);
v___x_2430_ = v___x_2426_;
goto v_reusejp_2429_;
}
else
{
lean_object* v_reuseFailAlloc_2431_; 
v_reuseFailAlloc_2431_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2431_, 0, v_snd_2428_);
v___x_2430_ = v_reuseFailAlloc_2431_;
goto v_reusejp_2429_;
}
v_reusejp_2429_:
{
return v___x_2430_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_find_x3f___boxed(lean_object* v_query_2433_, lean_object* v_key_2434_){
_start:
{
lean_object* v_res_2435_; 
v_res_2435_ = l_Std_Http_URI_Query_find_x3f(v_query_2433_, v_key_2434_);
lean_dec_ref(v_key_2434_);
lean_dec_ref(v_query_2433_);
return v_res_2435_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0_spec__0(lean_object* v_key_2436_, lean_object* v_as_2437_, size_t v_i_2438_, size_t v_stop_2439_, lean_object* v_b_2440_){
_start:
{
uint8_t v___x_2441_; 
v___x_2441_ = lean_usize_dec_eq(v_i_2438_, v_stop_2439_);
if (v___x_2441_ == 0)
{
lean_object* v___x_2442_; lean_object* v_fst_2443_; lean_object* v_snd_2444_; lean_object* v___y_2446_; uint8_t v___x_2450_; 
v___x_2442_ = lean_array_uget_borrowed(v_as_2437_, v_i_2438_);
v_fst_2443_ = lean_ctor_get(v___x_2442_, 0);
v_snd_2444_ = lean_ctor_get(v___x_2442_, 1);
v___x_2450_ = lean_sarray_dec_eq(v_fst_2443_, v_key_2436_);
if (v___x_2450_ == 0)
{
v___y_2446_ = v_b_2440_;
goto v___jp_2445_;
}
else
{
lean_object* v___x_2451_; 
lean_inc(v_snd_2444_);
v___x_2451_ = lean_array_push(v_b_2440_, v_snd_2444_);
v___y_2446_ = v___x_2451_;
goto v___jp_2445_;
}
v___jp_2445_:
{
size_t v___x_2447_; size_t v___x_2448_; 
v___x_2447_ = ((size_t)1ULL);
v___x_2448_ = lean_usize_add(v_i_2438_, v___x_2447_);
v_i_2438_ = v___x_2448_;
v_b_2440_ = v___y_2446_;
goto _start;
}
}
else
{
return v_b_2440_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0_spec__0___boxed(lean_object* v_key_2452_, lean_object* v_as_2453_, lean_object* v_i_2454_, lean_object* v_stop_2455_, lean_object* v_b_2456_){
_start:
{
size_t v_i_boxed_2457_; size_t v_stop_boxed_2458_; lean_object* v_res_2459_; 
v_i_boxed_2457_ = lean_unbox_usize(v_i_2454_);
lean_dec(v_i_2454_);
v_stop_boxed_2458_ = lean_unbox_usize(v_stop_2455_);
lean_dec(v_stop_2455_);
v_res_2459_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0_spec__0(v_key_2452_, v_as_2453_, v_i_boxed_2457_, v_stop_boxed_2458_, v_b_2456_);
lean_dec_ref(v_as_2453_);
lean_dec_ref(v_key_2452_);
return v_res_2459_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0(lean_object* v_key_2462_, lean_object* v_as_2463_, lean_object* v_start_2464_, lean_object* v_stop_2465_){
_start:
{
lean_object* v___x_2466_; uint8_t v___x_2467_; 
v___x_2466_ = ((lean_object*)(l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0___closed__0));
v___x_2467_ = lean_nat_dec_lt(v_start_2464_, v_stop_2465_);
if (v___x_2467_ == 0)
{
return v___x_2466_;
}
else
{
lean_object* v___x_2468_; uint8_t v___x_2469_; 
v___x_2468_ = lean_array_get_size(v_as_2463_);
v___x_2469_ = lean_nat_dec_le(v_stop_2465_, v___x_2468_);
if (v___x_2469_ == 0)
{
uint8_t v___x_2470_; 
v___x_2470_ = lean_nat_dec_lt(v_start_2464_, v___x_2468_);
if (v___x_2470_ == 0)
{
return v___x_2466_;
}
else
{
size_t v___x_2471_; size_t v___x_2472_; lean_object* v___x_2473_; 
v___x_2471_ = lean_usize_of_nat(v_start_2464_);
v___x_2472_ = lean_usize_of_nat(v___x_2468_);
v___x_2473_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0_spec__0(v_key_2462_, v_as_2463_, v___x_2471_, v___x_2472_, v___x_2466_);
return v___x_2473_;
}
}
else
{
size_t v___x_2474_; size_t v___x_2475_; lean_object* v___x_2476_; 
v___x_2474_ = lean_usize_of_nat(v_start_2464_);
v___x_2475_ = lean_usize_of_nat(v_stop_2465_);
v___x_2476_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0_spec__0(v_key_2462_, v_as_2463_, v___x_2474_, v___x_2475_, v___x_2466_);
return v___x_2476_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0___boxed(lean_object* v_key_2477_, lean_object* v_as_2478_, lean_object* v_start_2479_, lean_object* v_stop_2480_){
_start:
{
lean_object* v_res_2481_; 
v_res_2481_ = l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0(v_key_2477_, v_as_2478_, v_start_2479_, v_stop_2480_);
lean_dec(v_stop_2480_);
lean_dec(v_start_2479_);
lean_dec_ref(v_as_2478_);
lean_dec_ref(v_key_2477_);
return v_res_2481_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findAllEncoded(lean_object* v_query_2482_, lean_object* v_key_2483_){
_start:
{
lean_object* v___x_2484_; lean_object* v___x_2485_; lean_object* v___x_2486_; 
v___x_2484_ = lean_unsigned_to_nat(0u);
v___x_2485_ = lean_array_get_size(v_query_2482_);
v___x_2486_ = l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0(v_key_2483_, v_query_2482_, v___x_2484_, v___x_2485_);
return v___x_2486_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findAllEncoded___boxed(lean_object* v_query_2487_, lean_object* v_key_2488_){
_start:
{
lean_object* v_res_2489_; 
v_res_2489_ = l_Std_Http_URI_Query_findAllEncoded(v_query_2487_, v_key_2488_);
lean_dec_ref(v_key_2488_);
lean_dec_ref(v_query_2487_);
return v_res_2489_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAll_spec__0_spec__0(lean_object* v_key_2490_, lean_object* v_as_2491_, size_t v_i_2492_, size_t v_stop_2493_, lean_object* v_b_2494_){
_start:
{
uint8_t v___x_2495_; 
v___x_2495_ = lean_usize_dec_eq(v_i_2492_, v_stop_2493_);
if (v___x_2495_ == 0)
{
lean_object* v___x_2496_; lean_object* v_fst_2497_; lean_object* v_snd_2498_; lean_object* v___y_2500_; uint8_t v___x_2504_; 
v___x_2496_ = lean_array_uget_borrowed(v_as_2491_, v_i_2492_);
v_fst_2497_ = lean_ctor_get(v___x_2496_, 0);
v_snd_2498_ = lean_ctor_get(v___x_2496_, 1);
v___x_2504_ = l_Std_Http_URI_EncodedQueryString_decodesTo___redArg(v_fst_2497_, v_key_2490_);
if (v___x_2504_ == 0)
{
v___y_2500_ = v_b_2494_;
goto v___jp_2499_;
}
else
{
lean_object* v___x_2505_; 
lean_inc(v_snd_2498_);
v___x_2505_ = lean_array_push(v_b_2494_, v_snd_2498_);
v___y_2500_ = v___x_2505_;
goto v___jp_2499_;
}
v___jp_2499_:
{
size_t v___x_2501_; size_t v___x_2502_; 
v___x_2501_ = ((size_t)1ULL);
v___x_2502_ = lean_usize_add(v_i_2492_, v___x_2501_);
v_i_2492_ = v___x_2502_;
v_b_2494_ = v___y_2500_;
goto _start;
}
}
else
{
return v_b_2494_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAll_spec__0_spec__0___boxed(lean_object* v_key_2506_, lean_object* v_as_2507_, lean_object* v_i_2508_, lean_object* v_stop_2509_, lean_object* v_b_2510_){
_start:
{
size_t v_i_boxed_2511_; size_t v_stop_boxed_2512_; lean_object* v_res_2513_; 
v_i_boxed_2511_ = lean_unbox_usize(v_i_2508_);
lean_dec(v_i_2508_);
v_stop_boxed_2512_ = lean_unbox_usize(v_stop_2509_);
lean_dec(v_stop_2509_);
v_res_2513_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAll_spec__0_spec__0(v_key_2506_, v_as_2507_, v_i_boxed_2511_, v_stop_boxed_2512_, v_b_2510_);
lean_dec_ref(v_as_2507_);
lean_dec_ref(v_key_2506_);
return v_res_2513_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Http_URI_Query_findAll_spec__0(lean_object* v_key_2514_, lean_object* v_as_2515_, lean_object* v_start_2516_, lean_object* v_stop_2517_){
_start:
{
lean_object* v___x_2518_; uint8_t v___x_2519_; 
v___x_2518_ = ((lean_object*)(l_Array_filterMapM___at___00Std_Http_URI_Query_findAllEncoded_spec__0___closed__0));
v___x_2519_ = lean_nat_dec_lt(v_start_2516_, v_stop_2517_);
if (v___x_2519_ == 0)
{
return v___x_2518_;
}
else
{
lean_object* v___x_2520_; uint8_t v___x_2521_; 
v___x_2520_ = lean_array_get_size(v_as_2515_);
v___x_2521_ = lean_nat_dec_le(v_stop_2517_, v___x_2520_);
if (v___x_2521_ == 0)
{
uint8_t v___x_2522_; 
v___x_2522_ = lean_nat_dec_lt(v_start_2516_, v___x_2520_);
if (v___x_2522_ == 0)
{
return v___x_2518_;
}
else
{
size_t v___x_2523_; size_t v___x_2524_; lean_object* v___x_2525_; 
v___x_2523_ = lean_usize_of_nat(v_start_2516_);
v___x_2524_ = lean_usize_of_nat(v___x_2520_);
v___x_2525_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAll_spec__0_spec__0(v_key_2514_, v_as_2515_, v___x_2523_, v___x_2524_, v___x_2518_);
return v___x_2525_;
}
}
else
{
size_t v___x_2526_; size_t v___x_2527_; lean_object* v___x_2528_; 
v___x_2526_ = lean_usize_of_nat(v_start_2516_);
v___x_2527_ = lean_usize_of_nat(v_stop_2517_);
v___x_2528_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_URI_Query_findAll_spec__0_spec__0(v_key_2514_, v_as_2515_, v___x_2526_, v___x_2527_, v___x_2518_);
return v___x_2528_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Http_URI_Query_findAll_spec__0___boxed(lean_object* v_key_2529_, lean_object* v_as_2530_, lean_object* v_start_2531_, lean_object* v_stop_2532_){
_start:
{
lean_object* v_res_2533_; 
v_res_2533_ = l_Array_filterMapM___at___00Std_Http_URI_Query_findAll_spec__0(v_key_2529_, v_as_2530_, v_start_2531_, v_stop_2532_);
lean_dec(v_stop_2532_);
lean_dec(v_start_2531_);
lean_dec_ref(v_as_2530_);
lean_dec_ref(v_key_2529_);
return v_res_2533_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findAll(lean_object* v_query_2534_, lean_object* v_key_2535_){
_start:
{
lean_object* v___x_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; 
v___x_2536_ = lean_unsigned_to_nat(0u);
v___x_2537_ = lean_array_get_size(v_query_2534_);
v___x_2538_ = l_Array_filterMapM___at___00Std_Http_URI_Query_findAll_spec__0(v_key_2535_, v_query_2534_, v___x_2536_, v___x_2537_);
return v___x_2538_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_findAll___boxed(lean_object* v_query_2539_, lean_object* v_key_2540_){
_start:
{
lean_object* v_res_2541_; 
v_res_2541_ = l_Std_Http_URI_Query_findAll(v_query_2539_, v_key_2540_);
lean_dec_ref(v_key_2540_);
lean_dec_ref(v_query_2539_);
return v_res_2541_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_insert(lean_object* v_query_2542_, lean_object* v_key_2543_, lean_object* v_value_2544_){
_start:
{
lean_object* v_encodedKey_2545_; lean_object* v_encodedValue_2546_; lean_object* v___x_2547_; lean_object* v___x_2548_; lean_object* v___x_2549_; 
v_encodedKey_2545_ = l_Std_Http_URI_EncodedQueryParam_encode(v_key_2543_);
v_encodedValue_2546_ = l_Std_Http_URI_EncodedQueryParam_encode(v_value_2544_);
v___x_2547_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2547_, 0, v_encodedValue_2546_);
v___x_2548_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2548_, 0, v_encodedKey_2545_);
lean_ctor_set(v___x_2548_, 1, v___x_2547_);
v___x_2549_ = lean_array_push(v_query_2542_, v___x_2548_);
return v___x_2549_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_insertEncoded(lean_object* v_query_2550_, lean_object* v_key_2551_, lean_object* v_value_2552_){
_start:
{
lean_object* v___x_2553_; lean_object* v___x_2554_; 
v___x_2553_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2553_, 0, v_key_2551_);
lean_ctor_set(v___x_2553_, 1, v_value_2552_);
v___x_2554_ = lean_array_push(v_query_2550_, v___x_2553_);
return v___x_2554_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_ofList(lean_object* v_pairs_2558_){
_start:
{
lean_object* v___x_2559_; 
v___x_2559_ = lean_array_mk(v_pairs_2558_);
return v___x_2559_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_URI_Query_containsEncoded_spec__0(lean_object* v_key_2560_, lean_object* v_as_2561_, size_t v_i_2562_, size_t v_stop_2563_){
_start:
{
uint8_t v___x_2564_; 
v___x_2564_ = lean_usize_dec_eq(v_i_2562_, v_stop_2563_);
if (v___x_2564_ == 0)
{
lean_object* v___x_2565_; lean_object* v_fst_2566_; uint8_t v___x_2567_; 
v___x_2565_ = lean_array_uget_borrowed(v_as_2561_, v_i_2562_);
v_fst_2566_ = lean_ctor_get(v___x_2565_, 0);
v___x_2567_ = lean_sarray_dec_eq(v_fst_2566_, v_key_2560_);
if (v___x_2567_ == 0)
{
size_t v___x_2568_; size_t v___x_2569_; 
v___x_2568_ = ((size_t)1ULL);
v___x_2569_ = lean_usize_add(v_i_2562_, v___x_2568_);
v_i_2562_ = v___x_2569_;
goto _start;
}
else
{
return v___x_2567_;
}
}
else
{
uint8_t v___x_2571_; 
v___x_2571_ = 0;
return v___x_2571_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_URI_Query_containsEncoded_spec__0___boxed(lean_object* v_key_2572_, lean_object* v_as_2573_, lean_object* v_i_2574_, lean_object* v_stop_2575_){
_start:
{
size_t v_i_boxed_2576_; size_t v_stop_boxed_2577_; uint8_t v_res_2578_; lean_object* v_r_2579_; 
v_i_boxed_2576_ = lean_unbox_usize(v_i_2574_);
lean_dec(v_i_2574_);
v_stop_boxed_2577_ = lean_unbox_usize(v_stop_2575_);
lean_dec(v_stop_2575_);
v_res_2578_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_URI_Query_containsEncoded_spec__0(v_key_2572_, v_as_2573_, v_i_boxed_2576_, v_stop_boxed_2577_);
lean_dec_ref(v_as_2573_);
lean_dec_ref(v_key_2572_);
v_r_2579_ = lean_box(v_res_2578_);
return v_r_2579_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_Query_containsEncoded___cold(lean_object* v_query_2580_, lean_object* v_key_2581_){
_start:
{
lean_object* v___x_2582_; lean_object* v___x_2583_; uint8_t v___x_2584_; 
v___x_2582_ = lean_unsigned_to_nat(0u);
v___x_2583_ = lean_array_get_size(v_query_2580_);
v___x_2584_ = lean_nat_dec_lt(v___x_2582_, v___x_2583_);
if (v___x_2584_ == 0)
{
return v___x_2584_;
}
else
{
if (v___x_2584_ == 0)
{
return v___x_2584_;
}
else
{
size_t v___x_2585_; size_t v___x_2586_; uint8_t v___x_2587_; 
v___x_2585_ = ((size_t)0ULL);
v___x_2586_ = lean_usize_of_nat(v___x_2583_);
v___x_2587_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_URI_Query_containsEncoded_spec__0(v_key_2581_, v_query_2580_, v___x_2585_, v___x_2586_);
return v___x_2587_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_containsEncoded___cold___boxed(lean_object* v_query_2588_, lean_object* v_key_2589_){
_start:
{
uint8_t v_res_2590_; lean_object* v_r_2591_; 
v_res_2590_ = l_Std_Http_URI_Query_containsEncoded___cold(v_query_2588_, v_key_2589_);
lean_dec_ref(v_key_2589_);
lean_dec_ref(v_query_2588_);
v_r_2591_ = lean_box(v_res_2590_);
return v_r_2591_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_Query_containsEncoded(lean_object* v_query_2592_, lean_object* v_key_2593_){
_start:
{
lean_object* v___x_2594_; lean_object* v___x_2595_; uint8_t v___x_2596_; 
v___x_2594_ = lean_unsigned_to_nat(0u);
v___x_2595_ = lean_array_get_size(v_query_2592_);
v___x_2596_ = lean_nat_dec_lt(v___x_2594_, v___x_2595_);
if (v___x_2596_ == 0)
{
uint8_t v___x_2597_; 
v___x_2597_ = l_Std_Http_URI_Query_containsEncoded___cold(v_query_2592_, v_key_2593_);
return v___x_2597_;
}
else
{
size_t v___x_2598_; size_t v___x_2599_; uint8_t v___x_2600_; 
v___x_2598_ = ((size_t)0ULL);
v___x_2599_ = lean_usize_of_nat(v___x_2595_);
v___x_2600_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_URI_Query_containsEncoded_spec__0(v_key_2593_, v_query_2592_, v___x_2598_, v___x_2599_);
return v___x_2600_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_containsEncoded___boxed(lean_object* v_query_2601_, lean_object* v_key_2602_){
_start:
{
uint8_t v_res_2603_; lean_object* v_r_2604_; 
v_res_2603_ = l_Std_Http_URI_Query_containsEncoded(v_query_2601_, v_key_2602_);
lean_dec_ref(v_key_2602_);
lean_dec_ref(v_query_2601_);
v_r_2604_ = lean_box(v_res_2603_);
return v_r_2604_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_URI_Query_contains_spec__0(lean_object* v_key_2605_, lean_object* v_as_2606_, size_t v_i_2607_, size_t v_stop_2608_){
_start:
{
uint8_t v___x_2609_; 
v___x_2609_ = lean_usize_dec_eq(v_i_2607_, v_stop_2608_);
if (v___x_2609_ == 0)
{
lean_object* v___x_2610_; lean_object* v_fst_2611_; uint8_t v___x_2612_; 
v___x_2610_ = lean_array_uget_borrowed(v_as_2606_, v_i_2607_);
v_fst_2611_ = lean_ctor_get(v___x_2610_, 0);
v___x_2612_ = l_Std_Http_URI_EncodedQueryString_decodesTo___redArg(v_fst_2611_, v_key_2605_);
if (v___x_2612_ == 0)
{
size_t v___x_2613_; size_t v___x_2614_; 
v___x_2613_ = ((size_t)1ULL);
v___x_2614_ = lean_usize_add(v_i_2607_, v___x_2613_);
v_i_2607_ = v___x_2614_;
goto _start;
}
else
{
return v___x_2612_;
}
}
else
{
uint8_t v___x_2616_; 
v___x_2616_ = 0;
return v___x_2616_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_URI_Query_contains_spec__0___boxed(lean_object* v_key_2617_, lean_object* v_as_2618_, lean_object* v_i_2619_, lean_object* v_stop_2620_){
_start:
{
size_t v_i_boxed_2621_; size_t v_stop_boxed_2622_; uint8_t v_res_2623_; lean_object* v_r_2624_; 
v_i_boxed_2621_ = lean_unbox_usize(v_i_2619_);
lean_dec(v_i_2619_);
v_stop_boxed_2622_ = lean_unbox_usize(v_stop_2620_);
lean_dec(v_stop_2620_);
v_res_2623_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_URI_Query_contains_spec__0(v_key_2617_, v_as_2618_, v_i_boxed_2621_, v_stop_boxed_2622_);
lean_dec_ref(v_as_2618_);
lean_dec_ref(v_key_2617_);
v_r_2624_ = lean_box(v_res_2623_);
return v_r_2624_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_Query_contains___cold(lean_object* v_query_2625_, lean_object* v_key_2626_){
_start:
{
lean_object* v___x_2627_; lean_object* v___x_2628_; uint8_t v___x_2629_; 
v___x_2627_ = lean_unsigned_to_nat(0u);
v___x_2628_ = lean_array_get_size(v_query_2625_);
v___x_2629_ = lean_nat_dec_lt(v___x_2627_, v___x_2628_);
if (v___x_2629_ == 0)
{
return v___x_2629_;
}
else
{
if (v___x_2629_ == 0)
{
return v___x_2629_;
}
else
{
size_t v___x_2630_; size_t v___x_2631_; uint8_t v___x_2632_; 
v___x_2630_ = ((size_t)0ULL);
v___x_2631_ = lean_usize_of_nat(v___x_2628_);
v___x_2632_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_URI_Query_contains_spec__0(v_key_2626_, v_query_2625_, v___x_2630_, v___x_2631_);
return v___x_2632_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_contains___cold___boxed(lean_object* v_query_2633_, lean_object* v_key_2634_){
_start:
{
uint8_t v_res_2635_; lean_object* v_r_2636_; 
v_res_2635_ = l_Std_Http_URI_Query_contains___cold(v_query_2633_, v_key_2634_);
lean_dec_ref(v_key_2634_);
lean_dec_ref(v_query_2633_);
v_r_2636_ = lean_box(v_res_2635_);
return v_r_2636_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_Query_contains(lean_object* v_query_2637_, lean_object* v_key_2638_){
_start:
{
lean_object* v___x_2639_; lean_object* v___x_2640_; uint8_t v___x_2641_; 
v___x_2639_ = lean_unsigned_to_nat(0u);
v___x_2640_ = lean_array_get_size(v_query_2637_);
v___x_2641_ = lean_nat_dec_lt(v___x_2639_, v___x_2640_);
if (v___x_2641_ == 0)
{
uint8_t v___x_2642_; 
v___x_2642_ = l_Std_Http_URI_Query_contains___cold(v_query_2637_, v_key_2638_);
return v___x_2642_;
}
else
{
size_t v___x_2643_; size_t v___x_2644_; uint8_t v___x_2645_; 
v___x_2643_ = ((size_t)0ULL);
v___x_2644_ = lean_usize_of_nat(v___x_2640_);
v___x_2645_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_URI_Query_contains_spec__0(v_key_2638_, v_query_2637_, v___x_2643_, v___x_2644_);
return v___x_2645_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_contains___boxed(lean_object* v_query_2646_, lean_object* v_key_2647_){
_start:
{
uint8_t v_res_2648_; lean_object* v_r_2649_; 
v_res_2648_ = l_Std_Http_URI_Query_contains(v_query_2646_, v_key_2647_);
lean_dec_ref(v_key_2647_);
lean_dec_ref(v_query_2646_);
v_r_2649_ = lean_box(v_res_2648_);
return v_r_2649_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_eraseEncoded_spec__0(lean_object* v_key_2650_, lean_object* v_as_2651_, size_t v_i_2652_, size_t v_stop_2653_, lean_object* v_b_2654_){
_start:
{
uint8_t v___x_2655_; 
v___x_2655_ = lean_usize_dec_eq(v_i_2652_, v_stop_2653_);
if (v___x_2655_ == 0)
{
lean_object* v___x_2656_; lean_object* v_fst_2657_; lean_object* v___y_2659_; uint8_t v___x_2663_; 
v___x_2656_ = lean_array_uget_borrowed(v_as_2651_, v_i_2652_);
v_fst_2657_ = lean_ctor_get(v___x_2656_, 0);
v___x_2663_ = lean_sarray_dec_eq(v_fst_2657_, v_key_2650_);
if (v___x_2663_ == 0)
{
lean_object* v___x_2664_; 
lean_inc(v___x_2656_);
v___x_2664_ = lean_array_push(v_b_2654_, v___x_2656_);
v___y_2659_ = v___x_2664_;
goto v___jp_2658_;
}
else
{
v___y_2659_ = v_b_2654_;
goto v___jp_2658_;
}
v___jp_2658_:
{
size_t v___x_2660_; size_t v___x_2661_; 
v___x_2660_ = ((size_t)1ULL);
v___x_2661_ = lean_usize_add(v_i_2652_, v___x_2660_);
v_i_2652_ = v___x_2661_;
v_b_2654_ = v___y_2659_;
goto _start;
}
}
else
{
return v_b_2654_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_eraseEncoded_spec__0___boxed(lean_object* v_key_2665_, lean_object* v_as_2666_, lean_object* v_i_2667_, lean_object* v_stop_2668_, lean_object* v_b_2669_){
_start:
{
size_t v_i_boxed_2670_; size_t v_stop_boxed_2671_; lean_object* v_res_2672_; 
v_i_boxed_2670_ = lean_unbox_usize(v_i_2667_);
lean_dec(v_i_2667_);
v_stop_boxed_2671_ = lean_unbox_usize(v_stop_2668_);
lean_dec(v_stop_2668_);
v_res_2672_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_eraseEncoded_spec__0(v_key_2665_, v_as_2666_, v_i_boxed_2670_, v_stop_boxed_2671_, v_b_2669_);
lean_dec_ref(v_as_2666_);
lean_dec_ref(v_key_2665_);
return v_res_2672_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_eraseEncoded(lean_object* v_query_2673_, lean_object* v_key_2674_){
_start:
{
lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2677_; uint8_t v___x_2678_; 
v___x_2675_ = lean_unsigned_to_nat(0u);
v___x_2676_ = lean_array_get_size(v_query_2673_);
v___x_2677_ = ((lean_object*)(l_Std_Http_URI_Query_empty___closed__0));
v___x_2678_ = lean_nat_dec_lt(v___x_2675_, v___x_2676_);
if (v___x_2678_ == 0)
{
return v___x_2677_;
}
else
{
size_t v___x_2679_; size_t v___x_2680_; lean_object* v___x_2681_; 
v___x_2679_ = ((size_t)0ULL);
v___x_2680_ = lean_usize_of_nat(v___x_2676_);
v___x_2681_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_eraseEncoded_spec__0(v_key_2674_, v_query_2673_, v___x_2679_, v___x_2680_, v___x_2677_);
return v___x_2681_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_eraseEncoded___boxed(lean_object* v_query_2682_, lean_object* v_key_2683_){
_start:
{
lean_object* v_res_2684_; 
v_res_2684_ = l_Std_Http_URI_Query_eraseEncoded(v_query_2682_, v_key_2683_);
lean_dec_ref(v_key_2683_);
lean_dec_ref(v_query_2682_);
return v_res_2684_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_erase_spec__0(lean_object* v_key_2685_, lean_object* v_as_2686_, size_t v_i_2687_, size_t v_stop_2688_, lean_object* v_b_2689_){
_start:
{
uint8_t v___x_2690_; 
v___x_2690_ = lean_usize_dec_eq(v_i_2687_, v_stop_2688_);
if (v___x_2690_ == 0)
{
lean_object* v___x_2691_; lean_object* v_fst_2692_; lean_object* v___y_2694_; uint8_t v___x_2698_; 
v___x_2691_ = lean_array_uget_borrowed(v_as_2686_, v_i_2687_);
v_fst_2692_ = lean_ctor_get(v___x_2691_, 0);
v___x_2698_ = l_Std_Http_URI_EncodedQueryString_decodesTo___redArg(v_fst_2692_, v_key_2685_);
if (v___x_2698_ == 0)
{
lean_object* v___x_2699_; 
lean_inc(v___x_2691_);
v___x_2699_ = lean_array_push(v_b_2689_, v___x_2691_);
v___y_2694_ = v___x_2699_;
goto v___jp_2693_;
}
else
{
v___y_2694_ = v_b_2689_;
goto v___jp_2693_;
}
v___jp_2693_:
{
size_t v___x_2695_; size_t v___x_2696_; 
v___x_2695_ = ((size_t)1ULL);
v___x_2696_ = lean_usize_add(v_i_2687_, v___x_2695_);
v_i_2687_ = v___x_2696_;
v_b_2689_ = v___y_2694_;
goto _start;
}
}
else
{
return v_b_2689_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_erase_spec__0___boxed(lean_object* v_key_2700_, lean_object* v_as_2701_, lean_object* v_i_2702_, lean_object* v_stop_2703_, lean_object* v_b_2704_){
_start:
{
size_t v_i_boxed_2705_; size_t v_stop_boxed_2706_; lean_object* v_res_2707_; 
v_i_boxed_2705_ = lean_unbox_usize(v_i_2702_);
lean_dec(v_i_2702_);
v_stop_boxed_2706_ = lean_unbox_usize(v_stop_2703_);
lean_dec(v_stop_2703_);
v_res_2707_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_erase_spec__0(v_key_2700_, v_as_2701_, v_i_boxed_2705_, v_stop_boxed_2706_, v_b_2704_);
lean_dec_ref(v_as_2701_);
lean_dec_ref(v_key_2700_);
return v_res_2707_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_erase(lean_object* v_query_2708_, lean_object* v_key_2709_){
_start:
{
lean_object* v___x_2710_; lean_object* v___x_2711_; lean_object* v___x_2712_; uint8_t v___x_2713_; 
v___x_2710_ = lean_unsigned_to_nat(0u);
v___x_2711_ = lean_array_get_size(v_query_2708_);
v___x_2712_ = ((lean_object*)(l_Std_Http_URI_Query_empty___closed__0));
v___x_2713_ = lean_nat_dec_lt(v___x_2710_, v___x_2711_);
if (v___x_2713_ == 0)
{
return v___x_2712_;
}
else
{
size_t v___x_2714_; size_t v___x_2715_; lean_object* v___x_2716_; 
v___x_2714_ = ((size_t)0ULL);
v___x_2715_ = lean_usize_of_nat(v___x_2711_);
v___x_2716_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_URI_Query_erase_spec__0(v_key_2709_, v_query_2708_, v___x_2714_, v___x_2715_, v___x_2712_);
return v___x_2716_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_erase___boxed(lean_object* v_query_2717_, lean_object* v_key_2718_){
_start:
{
lean_object* v_res_2719_; 
v_res_2719_ = l_Std_Http_URI_Query_erase(v_query_2717_, v_key_2718_);
lean_dec_ref(v_key_2718_);
lean_dec_ref(v_query_2717_);
return v_res_2719_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_get(lean_object* v_query_2722_, lean_object* v_key_2723_){
_start:
{
lean_object* v___x_2724_; 
v___x_2724_ = l_Std_Http_URI_Query_find_x3f(v_query_2722_, v_key_2723_);
if (lean_obj_tag(v___x_2724_) == 0)
{
lean_object* v___x_2725_; 
v___x_2725_ = lean_box(0);
return v___x_2725_;
}
else
{
lean_object* v_val_2726_; 
v_val_2726_ = lean_ctor_get(v___x_2724_, 0);
lean_inc(v_val_2726_);
lean_dec_ref_known(v___x_2724_, 1);
if (lean_obj_tag(v_val_2726_) == 0)
{
lean_object* v___x_2727_; 
v___x_2727_ = ((lean_object*)(l_Std_Http_URI_Query_get___closed__0));
return v___x_2727_;
}
else
{
lean_object* v_val_2728_; lean_object* v___x_2729_; 
v_val_2728_ = lean_ctor_get(v_val_2726_, 0);
lean_inc(v_val_2728_);
lean_dec_ref_known(v_val_2726_, 1);
v___x_2729_ = l_Std_Http_URI_EncodedQueryParam_decode(v_val_2728_);
lean_dec(v_val_2728_);
return v___x_2729_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_get___boxed(lean_object* v_query_2730_, lean_object* v_key_2731_){
_start:
{
lean_object* v_res_2732_; 
v_res_2732_ = l_Std_Http_URI_Query_get(v_query_2730_, v_key_2731_);
lean_dec_ref(v_key_2731_);
lean_dec_ref(v_query_2730_);
return v_res_2732_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_getD(lean_object* v_query_2733_, lean_object* v_key_2734_, lean_object* v_default_2735_){
_start:
{
lean_object* v___x_2736_; 
v___x_2736_ = l_Std_Http_URI_Query_get(v_query_2733_, v_key_2734_);
if (lean_obj_tag(v___x_2736_) == 0)
{
lean_inc_ref(v_default_2735_);
return v_default_2735_;
}
else
{
lean_object* v_val_2737_; 
v_val_2737_ = lean_ctor_get(v___x_2736_, 0);
lean_inc(v_val_2737_);
lean_dec_ref_known(v___x_2736_, 1);
return v_val_2737_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_getD___boxed(lean_object* v_query_2738_, lean_object* v_key_2739_, lean_object* v_default_2740_){
_start:
{
lean_object* v_res_2741_; 
v_res_2741_ = l_Std_Http_URI_Query_getD(v_query_2738_, v_key_2739_, v_default_2740_);
lean_dec_ref(v_default_2740_);
lean_dec_ref(v_key_2739_);
lean_dec_ref(v_query_2738_);
return v_res_2741_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_set(lean_object* v_query_2742_, lean_object* v_key_2743_, lean_object* v_value_2744_){
_start:
{
lean_object* v___x_2745_; lean_object* v___x_2746_; 
v___x_2745_ = l_Std_Http_URI_Query_erase(v_query_2742_, v_key_2743_);
v___x_2746_ = l_Std_Http_URI_Query_insert(v___x_2745_, v_key_2743_, v_value_2744_);
return v___x_2746_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_set___boxed(lean_object* v_query_2747_, lean_object* v_key_2748_, lean_object* v_value_2749_){
_start:
{
lean_object* v_res_2750_; 
v_res_2750_ = l_Std_Http_URI_Query_set(v_query_2747_, v_key_2748_, v_value_2749_);
lean_dec_ref(v_query_2747_);
return v_res_2750_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_toRawString_spec__0(size_t v_sz_2751_, size_t v_i_2752_, lean_object* v_bs_2753_){
_start:
{
uint8_t v___x_2754_; 
v___x_2754_ = lean_usize_dec_lt(v_i_2752_, v_sz_2751_);
if (v___x_2754_ == 0)
{
return v_bs_2753_;
}
else
{
lean_object* v_v_2755_; lean_object* v_fst_2756_; lean_object* v_snd_2757_; lean_object* v___x_2758_; lean_object* v_bs_x27_2759_; lean_object* v___x_2760_; size_t v___x_2761_; size_t v___x_2762_; lean_object* v___x_2763_; 
v_v_2755_ = lean_array_uget_borrowed(v_bs_2753_, v_i_2752_);
v_fst_2756_ = lean_ctor_get(v_v_2755_, 0);
lean_inc(v_fst_2756_);
v_snd_2757_ = lean_ctor_get(v_v_2755_, 1);
lean_inc(v_snd_2757_);
v___x_2758_ = lean_unsigned_to_nat(0u);
v_bs_x27_2759_ = lean_array_uset(v_bs_2753_, v_i_2752_, v___x_2758_);
v___x_2760_ = l_Std_Http_URI_Query_formatQueryParam(v_fst_2756_, v_snd_2757_);
v___x_2761_ = ((size_t)1ULL);
v___x_2762_ = lean_usize_add(v_i_2752_, v___x_2761_);
v___x_2763_ = lean_array_uset(v_bs_x27_2759_, v_i_2752_, v___x_2760_);
v_i_2752_ = v___x_2762_;
v_bs_2753_ = v___x_2763_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_toRawString_spec__0___boxed(lean_object* v_sz_2765_, lean_object* v_i_2766_, lean_object* v_bs_2767_){
_start:
{
size_t v_sz_boxed_2768_; size_t v_i_boxed_2769_; lean_object* v_res_2770_; 
v_sz_boxed_2768_ = lean_unbox_usize(v_sz_2765_);
lean_dec(v_sz_2765_);
v_i_boxed_2769_ = lean_unbox_usize(v_i_2766_);
lean_dec(v_i_2766_);
v_res_2770_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_toRawString_spec__0(v_sz_boxed_2768_, v_i_boxed_2769_, v_bs_2767_);
return v_res_2770_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_toRawString(lean_object* v_query_2772_){
_start:
{
size_t v_sz_2773_; size_t v___x_2774_; lean_object* v_params_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___x_2778_; 
v_sz_2773_ = lean_array_size(v_query_2772_);
v___x_2774_ = ((size_t)0ULL);
v_params_2775_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Query_toRawString_spec__0(v_sz_2773_, v___x_2774_, v_query_2772_);
v___x_2776_ = ((lean_object*)(l_Std_Http_URI_Query_toRawString___closed__0));
v___x_2777_ = lean_array_to_list(v_params_2775_);
v___x_2778_ = l_String_intercalate(v___x_2776_, v___x_2777_);
return v___x_2778_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_instSingletonProdString___lam__0(lean_object* v_x_2780_){
_start:
{
lean_object* v_fst_2781_; lean_object* v_snd_2782_; lean_object* v___x_2783_; lean_object* v___x_2784_; 
v_fst_2781_ = lean_ctor_get(v_x_2780_, 0);
lean_inc(v_fst_2781_);
v_snd_2782_ = lean_ctor_get(v_x_2780_, 1);
lean_inc(v_snd_2782_);
lean_dec_ref(v_x_2780_);
v___x_2783_ = ((lean_object*)(l_Std_Http_URI_Query_empty));
v___x_2784_ = l_Std_Http_URI_Query_insert(v___x_2783_, v_fst_2781_, v_snd_2782_);
return v___x_2784_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_instInsertProdString___lam__0(lean_object* v_x_2787_, lean_object* v_q_2788_){
_start:
{
lean_object* v_fst_2789_; lean_object* v_snd_2790_; lean_object* v___x_2791_; 
v_fst_2789_ = lean_ctor_get(v_x_2787_, 0);
lean_inc(v_fst_2789_);
v_snd_2790_ = lean_ctor_get(v_x_2787_, 1);
lean_inc(v_snd_2790_);
lean_dec_ref(v_x_2787_);
v___x_2791_ = l_Std_Http_URI_Query_insert(v_q_2788_, v_fst_2789_, v_snd_2790_);
return v___x_2791_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_instToString___lam__0(lean_object* v_x_2794_){
_start:
{
lean_object* v_fst_2795_; lean_object* v_snd_2796_; lean_object* v___x_2797_; 
v_fst_2795_ = lean_ctor_get(v_x_2794_, 0);
lean_inc(v_fst_2795_);
v_snd_2796_ = lean_ctor_get(v_x_2794_, 1);
lean_inc(v_snd_2796_);
lean_dec_ref(v_x_2794_);
v___x_2797_ = l_Std_Http_URI_Query_formatQueryParam(v_fst_2795_, v_snd_2796_);
return v___x_2797_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_instToString___lam__1(lean_object* v___f_2799_, lean_object* v_q_2800_){
_start:
{
lean_object* v___x_2801_; lean_object* v___x_2802_; uint8_t v___x_2803_; 
v___x_2801_ = lean_array_get_size(v_q_2800_);
v___x_2802_ = lean_unsigned_to_nat(0u);
v___x_2803_ = lean_nat_dec_eq(v___x_2801_, v___x_2802_);
if (v___x_2803_ == 0)
{
lean_object* v___x_2804_; lean_object* v___x_2805_; lean_object* v_encodedParams_2806_; lean_object* v___x_2807_; lean_object* v___x_2808_; lean_object* v___x_2809_; lean_object* v___x_2810_; 
v___x_2804_ = lean_array_to_list(v_q_2800_);
v___x_2805_ = lean_box(0);
v_encodedParams_2806_ = l_List_mapTR_loop___redArg(v___f_2799_, v___x_2804_, v___x_2805_);
v___x_2807_ = ((lean_object*)(l_Std_Http_URI_Query_instToString___lam__1___closed__0));
v___x_2808_ = ((lean_object*)(l_Std_Http_URI_Query_toRawString___closed__0));
v___x_2809_ = l_String_intercalate(v___x_2808_, v_encodedParams_2806_);
v___x_2810_ = lean_string_append(v___x_2807_, v___x_2809_);
lean_dec_ref(v___x_2809_);
return v___x_2810_;
}
else
{
lean_object* v___x_2811_; 
lean_dec_ref(v_q_2800_);
lean_dec_ref(v___f_2799_);
v___x_2811_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
return v___x_2811_;
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Std_Http_URI_Query_formatOption_spec__0(lean_object* v_a_2816_, lean_object* v_a_2817_){
_start:
{
if (lean_obj_tag(v_a_2816_) == 0)
{
lean_object* v___x_2818_; 
v___x_2818_ = l_List_reverse___redArg(v_a_2817_);
return v___x_2818_;
}
else
{
lean_object* v_head_2819_; lean_object* v_tail_2820_; lean_object* v___x_2822_; uint8_t v_isShared_2823_; uint8_t v_isSharedCheck_2831_; 
v_head_2819_ = lean_ctor_get(v_a_2816_, 0);
v_tail_2820_ = lean_ctor_get(v_a_2816_, 1);
v_isSharedCheck_2831_ = !lean_is_exclusive(v_a_2816_);
if (v_isSharedCheck_2831_ == 0)
{
v___x_2822_ = v_a_2816_;
v_isShared_2823_ = v_isSharedCheck_2831_;
goto v_resetjp_2821_;
}
else
{
lean_inc(v_tail_2820_);
lean_inc(v_head_2819_);
lean_dec(v_a_2816_);
v___x_2822_ = lean_box(0);
v_isShared_2823_ = v_isSharedCheck_2831_;
goto v_resetjp_2821_;
}
v_resetjp_2821_:
{
lean_object* v_fst_2824_; lean_object* v_snd_2825_; lean_object* v___x_2826_; lean_object* v___x_2828_; 
v_fst_2824_ = lean_ctor_get(v_head_2819_, 0);
lean_inc(v_fst_2824_);
v_snd_2825_ = lean_ctor_get(v_head_2819_, 1);
lean_inc(v_snd_2825_);
lean_dec(v_head_2819_);
v___x_2826_ = l_Std_Http_URI_Query_formatQueryParam(v_fst_2824_, v_snd_2825_);
if (v_isShared_2823_ == 0)
{
lean_ctor_set(v___x_2822_, 1, v_a_2817_);
lean_ctor_set(v___x_2822_, 0, v___x_2826_);
v___x_2828_ = v___x_2822_;
goto v_reusejp_2827_;
}
else
{
lean_object* v_reuseFailAlloc_2830_; 
v_reuseFailAlloc_2830_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2830_, 0, v___x_2826_);
lean_ctor_set(v_reuseFailAlloc_2830_, 1, v_a_2817_);
v___x_2828_ = v_reuseFailAlloc_2830_;
goto v_reusejp_2827_;
}
v_reusejp_2827_:
{
v_a_2816_ = v_tail_2820_;
v_a_2817_ = v___x_2828_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Query_formatOption(lean_object* v_x_2832_){
_start:
{
if (lean_obj_tag(v_x_2832_) == 0)
{
lean_object* v___x_2833_; 
v___x_2833_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
return v___x_2833_;
}
else
{
lean_object* v_val_2834_; lean_object* v___x_2835_; lean_object* v___x_2836_; uint8_t v___x_2837_; 
v_val_2834_ = lean_ctor_get(v_x_2832_, 0);
lean_inc(v_val_2834_);
lean_dec_ref_known(v_x_2832_, 1);
v___x_2835_ = lean_array_get_size(v_val_2834_);
v___x_2836_ = lean_unsigned_to_nat(0u);
v___x_2837_ = lean_nat_dec_eq(v___x_2835_, v___x_2836_);
if (v___x_2837_ == 0)
{
lean_object* v___x_2838_; lean_object* v___x_2839_; lean_object* v_encodedParams_2840_; lean_object* v___x_2841_; lean_object* v___x_2842_; lean_object* v___x_2843_; lean_object* v___x_2844_; 
v___x_2838_ = lean_array_to_list(v_val_2834_);
v___x_2839_ = lean_box(0);
v_encodedParams_2840_ = l_List_mapTR_loop___at___00Std_Http_URI_Query_formatOption_spec__0(v___x_2838_, v___x_2839_);
v___x_2841_ = ((lean_object*)(l_Std_Http_URI_Query_instToString___lam__1___closed__0));
v___x_2842_ = ((lean_object*)(l_Std_Http_URI_Query_toRawString___closed__0));
v___x_2843_ = l_String_intercalate(v___x_2842_, v_encodedParams_2840_);
v___x_2844_ = lean_string_append(v___x_2841_, v___x_2843_);
lean_dec_ref(v___x_2843_);
return v___x_2844_;
}
else
{
lean_object* v___x_2845_; 
lean_dec(v_val_2834_);
v___x_2845_ = ((lean_object*)(l_Std_Http_URI_Query_instToString___lam__1___closed__0));
return v___x_2845_;
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__0(lean_object* v_x_2846_, lean_object* v_x_2847_){
_start:
{
if (lean_obj_tag(v_x_2846_) == 0)
{
lean_object* v___x_2848_; 
v___x_2848_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__1));
return v___x_2848_;
}
else
{
lean_object* v_val_2849_; lean_object* v___x_2850_; lean_object* v___x_2851_; lean_object* v___x_2852_; lean_object* v___x_2853_; 
v_val_2849_ = lean_ctor_get(v_x_2846_, 0);
lean_inc(v_val_2849_);
lean_dec_ref_known(v_x_2846_, 1);
v___x_2850_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__3));
v___x_2851_ = l_Std_Http_URI_instReprAuthority_repr___redArg(v_val_2849_);
v___x_2852_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2852_, 0, v___x_2850_);
lean_ctor_set(v___x_2852_, 1, v___x_2851_);
v___x_2853_ = l_Repr_addAppParen(v___x_2852_, v_x_2847_);
return v___x_2853_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__0___boxed(lean_object* v_x_2854_, lean_object* v_x_2855_){
_start:
{
lean_object* v_res_2856_; 
v_res_2856_ = l_Option_repr___at___00Std_Http_instReprURI_repr_spec__0(v_x_2854_, v_x_2855_);
lean_dec(v_x_2855_);
return v_res_2856_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__1(lean_object* v_x_2857_, lean_object* v_x_2858_){
_start:
{
if (lean_obj_tag(v_x_2857_) == 0)
{
lean_object* v___x_2859_; 
v___x_2859_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__1));
return v___x_2859_;
}
else
{
lean_object* v_val_2860_; lean_object* v___x_2861_; lean_object* v___x_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; 
v_val_2860_ = lean_ctor_get(v_x_2857_, 0);
lean_inc(v_val_2860_);
lean_dec_ref_known(v_x_2857_, 1);
v___x_2861_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__3));
v___x_2862_ = l_Array_repr___at___00Std_Http_URI_instReprQuery_spec__0(v_val_2860_);
v___x_2863_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2863_, 0, v___x_2861_);
lean_ctor_set(v___x_2863_, 1, v___x_2862_);
v___x_2864_ = l_Repr_addAppParen(v___x_2863_, v_x_2858_);
return v___x_2864_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__1___boxed(lean_object* v_x_2865_, lean_object* v_x_2866_){
_start:
{
lean_object* v_res_2867_; 
v_res_2867_ = l_Option_repr___at___00Std_Http_instReprURI_repr_spec__1(v_x_2865_, v_x_2866_);
lean_dec(v_x_2866_);
return v_res_2867_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__2(lean_object* v_x_2868_, lean_object* v_x_2869_){
_start:
{
if (lean_obj_tag(v_x_2868_) == 0)
{
lean_object* v___x_2870_; 
v___x_2870_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__1));
return v___x_2870_;
}
else
{
lean_object* v_val_2871_; lean_object* v___x_2873_; uint8_t v_isShared_2874_; uint8_t v_isSharedCheck_2882_; 
v_val_2871_ = lean_ctor_get(v_x_2868_, 0);
v_isSharedCheck_2882_ = !lean_is_exclusive(v_x_2868_);
if (v_isSharedCheck_2882_ == 0)
{
v___x_2873_ = v_x_2868_;
v_isShared_2874_ = v_isSharedCheck_2882_;
goto v_resetjp_2872_;
}
else
{
lean_inc(v_val_2871_);
lean_dec(v_x_2868_);
v___x_2873_ = lean_box(0);
v_isShared_2874_ = v_isSharedCheck_2882_;
goto v_resetjp_2872_;
}
v_resetjp_2872_:
{
lean_object* v___x_2875_; lean_object* v___x_2876_; lean_object* v___x_2878_; 
v___x_2875_ = ((lean_object*)(l_Option_repr___at___00Std_Http_URI_instReprUserInfo_repr_spec__0___closed__3));
v___x_2876_ = l_String_quote(v_val_2871_);
if (v_isShared_2874_ == 0)
{
lean_ctor_set_tag(v___x_2873_, 3);
lean_ctor_set(v___x_2873_, 0, v___x_2876_);
v___x_2878_ = v___x_2873_;
goto v_reusejp_2877_;
}
else
{
lean_object* v_reuseFailAlloc_2881_; 
v_reuseFailAlloc_2881_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2881_, 0, v___x_2876_);
v___x_2878_ = v_reuseFailAlloc_2881_;
goto v_reusejp_2877_;
}
v_reusejp_2877_:
{
lean_object* v___x_2879_; lean_object* v___x_2880_; 
v___x_2879_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2879_, 0, v___x_2875_);
lean_ctor_set(v___x_2879_, 1, v___x_2878_);
v___x_2880_ = l_Repr_addAppParen(v___x_2879_, v_x_2869_);
return v___x_2880_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Http_instReprURI_repr_spec__2___boxed(lean_object* v_x_2883_, lean_object* v_x_2884_){
_start:
{
lean_object* v_res_2885_; 
v_res_2885_ = l_Option_repr___at___00Std_Http_instReprURI_repr_spec__2(v_x_2883_, v_x_2884_);
lean_dec(v_x_2884_);
return v_res_2885_;
}
}
static lean_object* _init_l_Std_Http_instReprURI_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_2895_; lean_object* v___x_2896_; 
v___x_2895_ = lean_unsigned_to_nat(10u);
v___x_2896_ = lean_nat_to_int(v___x_2895_);
return v___x_2896_;
}
}
static lean_object* _init_l_Std_Http_instReprURI_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_2900_; lean_object* v___x_2901_; 
v___x_2900_ = lean_unsigned_to_nat(13u);
v___x_2901_ = lean_nat_to_int(v___x_2900_);
return v___x_2901_;
}
}
static lean_object* _init_l_Std_Http_instReprURI_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_2908_; lean_object* v___x_2909_; 
v___x_2908_ = lean_unsigned_to_nat(9u);
v___x_2909_ = lean_nat_to_int(v___x_2908_);
return v___x_2909_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instReprURI_repr___redArg(lean_object* v_x_2913_){
_start:
{
lean_object* v_scheme_2914_; lean_object* v_authority_2915_; lean_object* v_path_2916_; lean_object* v_query_2917_; lean_object* v_fragment_2918_; lean_object* v___x_2919_; lean_object* v___x_2920_; lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; uint8_t v___x_2925_; lean_object* v___x_2926_; lean_object* v___x_2927_; lean_object* v___x_2928_; lean_object* v___x_2929_; lean_object* v___x_2930_; lean_object* v___x_2931_; lean_object* v___x_2932_; lean_object* v___x_2933_; lean_object* v___x_2934_; lean_object* v___x_2935_; lean_object* v___x_2936_; lean_object* v___x_2937_; lean_object* v___x_2938_; lean_object* v___x_2939_; lean_object* v___x_2940_; lean_object* v___x_2941_; lean_object* v___x_2942_; lean_object* v___x_2943_; lean_object* v___x_2944_; lean_object* v___x_2945_; lean_object* v___x_2946_; lean_object* v___x_2947_; lean_object* v___x_2948_; lean_object* v___x_2949_; lean_object* v___x_2950_; lean_object* v___x_2951_; lean_object* v___x_2952_; lean_object* v___x_2953_; lean_object* v___x_2954_; lean_object* v___x_2955_; lean_object* v___x_2956_; lean_object* v___x_2957_; lean_object* v___x_2958_; lean_object* v___x_2959_; lean_object* v___x_2960_; lean_object* v___x_2961_; lean_object* v___x_2962_; lean_object* v___x_2963_; lean_object* v___x_2964_; lean_object* v___x_2965_; lean_object* v___x_2966_; lean_object* v___x_2967_; lean_object* v___x_2968_; lean_object* v___x_2969_; lean_object* v___x_2970_; lean_object* v___x_2971_; lean_object* v___x_2972_; lean_object* v___x_2973_; lean_object* v___x_2974_; lean_object* v___x_2975_; lean_object* v___x_2976_; lean_object* v___x_2977_; 
v_scheme_2914_ = lean_ctor_get(v_x_2913_, 0);
lean_inc_ref(v_scheme_2914_);
v_authority_2915_ = lean_ctor_get(v_x_2913_, 1);
lean_inc(v_authority_2915_);
v_path_2916_ = lean_ctor_get(v_x_2913_, 2);
lean_inc_ref(v_path_2916_);
v_query_2917_ = lean_ctor_get(v_x_2913_, 3);
lean_inc(v_query_2917_);
v_fragment_2918_ = lean_ctor_get(v_x_2913_, 4);
lean_inc(v_fragment_2918_);
lean_dec_ref(v_x_2913_);
v___x_2919_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5));
v___x_2920_ = ((lean_object*)(l_Std_Http_instReprURI_repr___redArg___closed__3));
v___x_2921_ = lean_obj_once(&l_Std_Http_instReprURI_repr___redArg___closed__4, &l_Std_Http_instReprURI_repr___redArg___closed__4_once, _init_l_Std_Http_instReprURI_repr___redArg___closed__4);
v___x_2922_ = l_String_quote(v_scheme_2914_);
v___x_2923_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2923_, 0, v___x_2922_);
v___x_2924_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2924_, 0, v___x_2921_);
lean_ctor_set(v___x_2924_, 1, v___x_2923_);
v___x_2925_ = 0;
v___x_2926_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2926_, 0, v___x_2924_);
lean_ctor_set_uint8(v___x_2926_, sizeof(void*)*1, v___x_2925_);
v___x_2927_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2927_, 0, v___x_2920_);
lean_ctor_set(v___x_2927_, 1, v___x_2926_);
v___x_2928_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__9));
v___x_2929_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2929_, 0, v___x_2927_);
lean_ctor_set(v___x_2929_, 1, v___x_2928_);
v___x_2930_ = lean_box(1);
v___x_2931_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2931_, 0, v___x_2929_);
lean_ctor_set(v___x_2931_, 1, v___x_2930_);
v___x_2932_ = ((lean_object*)(l_Std_Http_instReprURI_repr___redArg___closed__6));
v___x_2933_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2933_, 0, v___x_2931_);
lean_ctor_set(v___x_2933_, 1, v___x_2932_);
v___x_2934_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2934_, 0, v___x_2933_);
lean_ctor_set(v___x_2934_, 1, v___x_2919_);
v___x_2935_ = lean_obj_once(&l_Std_Http_instReprURI_repr___redArg___closed__7, &l_Std_Http_instReprURI_repr___redArg___closed__7_once, _init_l_Std_Http_instReprURI_repr___redArg___closed__7);
v___x_2936_ = lean_unsigned_to_nat(0u);
v___x_2937_ = l_Option_repr___at___00Std_Http_instReprURI_repr_spec__0(v_authority_2915_, v___x_2936_);
v___x_2938_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2938_, 0, v___x_2935_);
lean_ctor_set(v___x_2938_, 1, v___x_2937_);
v___x_2939_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2939_, 0, v___x_2938_);
lean_ctor_set_uint8(v___x_2939_, sizeof(void*)*1, v___x_2925_);
v___x_2940_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2940_, 0, v___x_2934_);
lean_ctor_set(v___x_2940_, 1, v___x_2939_);
v___x_2941_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2941_, 0, v___x_2940_);
lean_ctor_set(v___x_2941_, 1, v___x_2928_);
v___x_2942_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2942_, 0, v___x_2941_);
lean_ctor_set(v___x_2942_, 1, v___x_2930_);
v___x_2943_ = ((lean_object*)(l_Std_Http_instReprURI_repr___redArg___closed__9));
v___x_2944_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2944_, 0, v___x_2942_);
lean_ctor_set(v___x_2944_, 1, v___x_2943_);
v___x_2945_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2945_, 0, v___x_2944_);
lean_ctor_set(v___x_2945_, 1, v___x_2919_);
v___x_2946_ = lean_obj_once(&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6, &l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6_once, _init_l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6);
v___x_2947_ = l_Std_Http_URI_instReprPath_repr___redArg(v_path_2916_);
v___x_2948_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2948_, 0, v___x_2946_);
lean_ctor_set(v___x_2948_, 1, v___x_2947_);
v___x_2949_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2949_, 0, v___x_2948_);
lean_ctor_set_uint8(v___x_2949_, sizeof(void*)*1, v___x_2925_);
v___x_2950_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2950_, 0, v___x_2945_);
lean_ctor_set(v___x_2950_, 1, v___x_2949_);
v___x_2951_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2951_, 0, v___x_2950_);
lean_ctor_set(v___x_2951_, 1, v___x_2928_);
v___x_2952_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2952_, 0, v___x_2951_);
lean_ctor_set(v___x_2952_, 1, v___x_2930_);
v___x_2953_ = ((lean_object*)(l_Std_Http_instReprURI_repr___redArg___closed__11));
v___x_2954_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2954_, 0, v___x_2952_);
lean_ctor_set(v___x_2954_, 1, v___x_2953_);
v___x_2955_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2955_, 0, v___x_2954_);
lean_ctor_set(v___x_2955_, 1, v___x_2919_);
v___x_2956_ = lean_obj_once(&l_Std_Http_instReprURI_repr___redArg___closed__12, &l_Std_Http_instReprURI_repr___redArg___closed__12_once, _init_l_Std_Http_instReprURI_repr___redArg___closed__12);
v___x_2957_ = l_Option_repr___at___00Std_Http_instReprURI_repr_spec__1(v_query_2917_, v___x_2936_);
v___x_2958_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2958_, 0, v___x_2956_);
lean_ctor_set(v___x_2958_, 1, v___x_2957_);
v___x_2959_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2959_, 0, v___x_2958_);
lean_ctor_set_uint8(v___x_2959_, sizeof(void*)*1, v___x_2925_);
v___x_2960_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2960_, 0, v___x_2955_);
lean_ctor_set(v___x_2960_, 1, v___x_2959_);
v___x_2961_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2961_, 0, v___x_2960_);
lean_ctor_set(v___x_2961_, 1, v___x_2928_);
v___x_2962_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2962_, 0, v___x_2961_);
lean_ctor_set(v___x_2962_, 1, v___x_2930_);
v___x_2963_ = ((lean_object*)(l_Std_Http_instReprURI_repr___redArg___closed__14));
v___x_2964_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2964_, 0, v___x_2962_);
lean_ctor_set(v___x_2964_, 1, v___x_2963_);
v___x_2965_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2965_, 0, v___x_2964_);
lean_ctor_set(v___x_2965_, 1, v___x_2919_);
v___x_2966_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7);
v___x_2967_ = l_Option_repr___at___00Std_Http_instReprURI_repr_spec__2(v_fragment_2918_, v___x_2936_);
v___x_2968_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2968_, 0, v___x_2966_);
lean_ctor_set(v___x_2968_, 1, v___x_2967_);
v___x_2969_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2969_, 0, v___x_2968_);
lean_ctor_set_uint8(v___x_2969_, sizeof(void*)*1, v___x_2925_);
v___x_2970_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2970_, 0, v___x_2965_);
lean_ctor_set(v___x_2970_, 1, v___x_2969_);
v___x_2971_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14);
v___x_2972_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__15));
v___x_2973_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2973_, 0, v___x_2972_);
lean_ctor_set(v___x_2973_, 1, v___x_2970_);
v___x_2974_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__16));
v___x_2975_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2975_, 0, v___x_2973_);
lean_ctor_set(v___x_2975_, 1, v___x_2974_);
v___x_2976_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2976_, 0, v___x_2971_);
lean_ctor_set(v___x_2976_, 1, v___x_2975_);
v___x_2977_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2977_, 0, v___x_2976_);
lean_ctor_set_uint8(v___x_2977_, sizeof(void*)*1, v___x_2925_);
return v___x_2977_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instReprURI_repr(lean_object* v_x_2978_, lean_object* v_prec_2979_){
_start:
{
lean_object* v___x_2980_; 
v___x_2980_ = l_Std_Http_instReprURI_repr___redArg(v_x_2978_);
return v___x_2980_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instReprURI_repr___boxed(lean_object* v_x_2981_, lean_object* v_prec_2982_){
_start:
{
lean_object* v_res_2983_; 
v_res_2983_ = l_Std_Http_instReprURI_repr(v_x_2981_, v_prec_2982_);
lean_dec(v_prec_2982_);
return v_res_2983_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__0(lean_object* v_x_2992_, lean_object* v_x_2993_){
_start:
{
if (lean_obj_tag(v_x_2992_) == 0)
{
if (lean_obj_tag(v_x_2993_) == 0)
{
uint8_t v___x_2994_; 
v___x_2994_ = 1;
return v___x_2994_;
}
else
{
uint8_t v___x_2995_; 
v___x_2995_ = 0;
return v___x_2995_;
}
}
else
{
if (lean_obj_tag(v_x_2993_) == 0)
{
uint8_t v___x_2996_; 
v___x_2996_ = 0;
return v___x_2996_;
}
else
{
lean_object* v_val_2997_; lean_object* v_val_2998_; uint8_t v___x_2999_; 
v_val_2997_ = lean_ctor_get(v_x_2992_, 0);
v_val_2998_ = lean_ctor_get(v_x_2993_, 0);
v___x_2999_ = l_Std_Http_URI_instBEqAuthority_beq(v_val_2997_, v_val_2998_);
return v___x_2999_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__0___boxed(lean_object* v_x_3000_, lean_object* v_x_3001_){
_start:
{
uint8_t v_res_3002_; lean_object* v_r_3003_; 
v_res_3002_ = l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__0(v_x_3000_, v_x_3001_);
lean_dec(v_x_3001_);
lean_dec(v_x_3000_);
v_r_3003_ = lean_box(v_res_3002_);
return v_r_3003_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__1(lean_object* v_x_3004_, lean_object* v_x_3005_){
_start:
{
if (lean_obj_tag(v_x_3004_) == 0)
{
if (lean_obj_tag(v_x_3005_) == 0)
{
uint8_t v___x_3006_; 
v___x_3006_ = 1;
return v___x_3006_;
}
else
{
uint8_t v___x_3007_; 
v___x_3007_ = 0;
return v___x_3007_;
}
}
else
{
if (lean_obj_tag(v_x_3005_) == 0)
{
uint8_t v___x_3008_; 
v___x_3008_ = 0;
return v___x_3008_;
}
else
{
lean_object* v_val_3009_; lean_object* v_val_3010_; lean_object* v___x_3011_; lean_object* v___x_3012_; uint8_t v___x_3013_; 
v_val_3009_ = lean_ctor_get(v_x_3004_, 0);
v_val_3010_ = lean_ctor_get(v_x_3005_, 0);
v___x_3011_ = lean_array_get_size(v_val_3009_);
v___x_3012_ = lean_array_get_size(v_val_3010_);
v___x_3013_ = lean_nat_dec_eq(v___x_3011_, v___x_3012_);
if (v___x_3013_ == 0)
{
return v___x_3013_;
}
else
{
uint8_t v___x_3014_; 
v___x_3014_ = l_Array_isEqvAux___at___00Std_Http_URI_instBEqQuery_spec__1___redArg(v_val_3009_, v_val_3010_, v___x_3011_);
return v___x_3014_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__1___boxed(lean_object* v_x_3015_, lean_object* v_x_3016_){
_start:
{
uint8_t v_res_3017_; lean_object* v_r_3018_; 
v_res_3017_ = l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__1(v_x_3015_, v_x_3016_);
lean_dec(v_x_3016_);
lean_dec(v_x_3015_);
v_r_3018_ = lean_box(v_res_3017_);
return v_r_3018_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__2(lean_object* v_x_3019_, lean_object* v_x_3020_){
_start:
{
if (lean_obj_tag(v_x_3019_) == 0)
{
if (lean_obj_tag(v_x_3020_) == 0)
{
uint8_t v___x_3021_; 
v___x_3021_ = 1;
return v___x_3021_;
}
else
{
uint8_t v___x_3022_; 
v___x_3022_ = 0;
return v___x_3022_;
}
}
else
{
if (lean_obj_tag(v_x_3020_) == 0)
{
uint8_t v___x_3023_; 
v___x_3023_ = 0;
return v___x_3023_;
}
else
{
lean_object* v_val_3024_; lean_object* v_val_3025_; uint8_t v___x_3026_; 
v_val_3024_ = lean_ctor_get(v_x_3019_, 0);
v_val_3025_ = lean_ctor_get(v_x_3020_, 0);
v___x_3026_ = lean_string_dec_eq(v_val_3024_, v_val_3025_);
return v___x_3026_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__2___boxed(lean_object* v_x_3027_, lean_object* v_x_3028_){
_start:
{
uint8_t v_res_3029_; lean_object* v_r_3030_; 
v_res_3029_ = l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__2(v_x_3027_, v_x_3028_);
lean_dec(v_x_3028_);
lean_dec(v_x_3027_);
v_r_3030_ = lean_box(v_res_3029_);
return v_r_3030_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_instBEqURI_beq(lean_object* v_x_3031_, lean_object* v_x_3032_){
_start:
{
lean_object* v_scheme_3033_; lean_object* v_authority_3034_; lean_object* v_path_3035_; lean_object* v_query_3036_; lean_object* v_fragment_3037_; lean_object* v_scheme_3038_; lean_object* v_authority_3039_; lean_object* v_path_3040_; lean_object* v_query_3041_; lean_object* v_fragment_3042_; uint8_t v___x_3043_; 
v_scheme_3033_ = lean_ctor_get(v_x_3031_, 0);
v_authority_3034_ = lean_ctor_get(v_x_3031_, 1);
v_path_3035_ = lean_ctor_get(v_x_3031_, 2);
v_query_3036_ = lean_ctor_get(v_x_3031_, 3);
v_fragment_3037_ = lean_ctor_get(v_x_3031_, 4);
v_scheme_3038_ = lean_ctor_get(v_x_3032_, 0);
v_authority_3039_ = lean_ctor_get(v_x_3032_, 1);
v_path_3040_ = lean_ctor_get(v_x_3032_, 2);
v_query_3041_ = lean_ctor_get(v_x_3032_, 3);
v_fragment_3042_ = lean_ctor_get(v_x_3032_, 4);
v___x_3043_ = lean_string_dec_eq(v_scheme_3033_, v_scheme_3038_);
if (v___x_3043_ == 0)
{
return v___x_3043_;
}
else
{
uint8_t v___x_3044_; 
v___x_3044_ = l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__0(v_authority_3034_, v_authority_3039_);
if (v___x_3044_ == 0)
{
return v___x_3044_;
}
else
{
uint8_t v___x_3045_; 
v___x_3045_ = l_Std_Http_URI_instBEqPath_beq(v_path_3035_, v_path_3040_);
if (v___x_3045_ == 0)
{
return v___x_3045_;
}
else
{
uint8_t v___x_3046_; 
v___x_3046_ = l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__1(v_query_3036_, v_query_3041_);
if (v___x_3046_ == 0)
{
return v___x_3046_;
}
else
{
uint8_t v___x_3047_; 
v___x_3047_ = l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__2(v_fragment_3037_, v_fragment_3042_);
return v___x_3047_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_instBEqURI_beq___boxed(lean_object* v_x_3048_, lean_object* v_x_3049_){
_start:
{
uint8_t v_res_3050_; lean_object* v_r_3051_; 
v_res_3050_ = l_Std_Http_instBEqURI_beq(v_x_3048_, v_x_3049_);
lean_dec_ref(v_x_3049_);
lean_dec_ref(v_x_3048_);
v_r_3051_ = lean_box(v_res_3050_);
return v_r_3051_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instToStringURI___lam__0(lean_object* v_uri_3056_){
_start:
{
lean_object* v_scheme_3057_; lean_object* v_authority_3058_; lean_object* v_path_3059_; lean_object* v_query_3060_; lean_object* v_fragment_3061_; lean_object* v___y_3063_; lean_object* v___y_3064_; lean_object* v___y_3065_; lean_object* v___y_3066_; lean_object* v___y_3074_; uint8_t v___y_3075_; lean_object* v___y_3086_; 
v_scheme_3057_ = lean_ctor_get(v_uri_3056_, 0);
lean_inc_ref(v_scheme_3057_);
v_authority_3058_ = lean_ctor_get(v_uri_3056_, 1);
lean_inc(v_authority_3058_);
v_path_3059_ = lean_ctor_get(v_uri_3056_, 2);
lean_inc_ref(v_path_3059_);
v_query_3060_ = lean_ctor_get(v_uri_3056_, 3);
lean_inc(v_query_3060_);
v_fragment_3061_ = lean_ctor_get(v_uri_3056_, 4);
lean_inc(v_fragment_3061_);
lean_dec_ref(v_uri_3056_);
if (lean_obj_tag(v_authority_3058_) == 0)
{
lean_object* v___x_3089_; 
v___x_3089_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_3086_ = v___x_3089_;
goto v___jp_3085_;
}
else
{
lean_object* v_val_3090_; lean_object* v_userInfo_3091_; lean_object* v_host_3092_; lean_object* v_port_3093_; lean_object* v___x_3094_; lean_object* v___y_3096_; lean_object* v___y_3097_; lean_object* v___y_3098_; lean_object* v___y_3103_; lean_object* v___y_3104_; lean_object* v___y_3113_; 
v_val_3090_ = lean_ctor_get(v_authority_3058_, 0);
v_userInfo_3091_ = lean_ctor_get(v_val_3090_, 0);
v_host_3092_ = lean_ctor_get(v_val_3090_, 1);
v_port_3093_ = lean_ctor_get(v_val_3090_, 2);
v___x_3094_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__0___closed__1));
if (lean_obj_tag(v_userInfo_3091_) == 0)
{
lean_object* v___x_3124_; 
v___x_3124_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_3113_ = v___x_3124_;
goto v___jp_3112_;
}
else
{
lean_object* v_val_3125_; lean_object* v_password_3126_; 
v_val_3125_ = lean_ctor_get(v_userInfo_3091_, 0);
v_password_3126_ = lean_ctor_get(v_val_3125_, 1);
if (lean_obj_tag(v_password_3126_) == 0)
{
lean_object* v_username_3127_; lean_object* v___x_3128_; lean_object* v___x_3129_; lean_object* v___x_3130_; 
v_username_3127_ = lean_ctor_get(v_val_3125_, 0);
lean_inc_ref(v_username_3127_);
v___x_3128_ = lean_string_from_utf8_unchecked(v_username_3127_);
v___x_3129_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_3130_ = lean_string_append(v___x_3128_, v___x_3129_);
v___y_3113_ = v___x_3130_;
goto v___jp_3112_;
}
else
{
lean_object* v_username_3131_; lean_object* v_val_3132_; lean_object* v___x_3133_; lean_object* v___x_3134_; lean_object* v___x_3135_; lean_object* v___x_3136_; lean_object* v___x_3137_; lean_object* v___x_3138_; lean_object* v___x_3139_; 
v_username_3131_ = lean_ctor_get(v_val_3125_, 0);
v_val_3132_ = lean_ctor_get(v_password_3126_, 0);
lean_inc_ref(v_username_3131_);
v___x_3133_ = lean_string_from_utf8_unchecked(v_username_3131_);
v___x_3134_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_3135_ = lean_string_append(v___x_3133_, v___x_3134_);
lean_inc(v_val_3132_);
v___x_3136_ = lean_string_from_utf8_unchecked(v_val_3132_);
v___x_3137_ = lean_string_append(v___x_3135_, v___x_3136_);
lean_dec_ref(v___x_3136_);
v___x_3138_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_3139_ = lean_string_append(v___x_3137_, v___x_3138_);
v___y_3113_ = v___x_3139_;
goto v___jp_3112_;
}
}
v___jp_3095_:
{
lean_object* v___x_3099_; lean_object* v___x_3100_; lean_object* v___x_3101_; 
v___x_3099_ = lean_string_append(v___y_3097_, v___y_3096_);
lean_dec_ref(v___y_3096_);
v___x_3100_ = lean_string_append(v___x_3099_, v___y_3098_);
lean_dec_ref(v___y_3098_);
v___x_3101_ = lean_string_append(v___x_3094_, v___x_3100_);
lean_dec_ref(v___x_3100_);
v___y_3086_ = v___x_3101_;
goto v___jp_3085_;
}
v___jp_3102_:
{
switch(lean_obj_tag(v_port_3093_))
{
case 0:
{
lean_object* v___x_3105_; 
v___x_3105_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_3096_ = v___y_3104_;
v___y_3097_ = v___y_3103_;
v___y_3098_ = v___x_3105_;
goto v___jp_3095_;
}
case 1:
{
lean_object* v___x_3106_; 
v___x_3106_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_3096_ = v___y_3104_;
v___y_3097_ = v___y_3103_;
v___y_3098_ = v___x_3106_;
goto v___jp_3095_;
}
default: 
{
uint16_t v_port_3107_; lean_object* v___x_3108_; lean_object* v___x_3109_; lean_object* v___x_3110_; lean_object* v___x_3111_; 
v_port_3107_ = lean_ctor_get_uint16(v_port_3093_, 0);
v___x_3108_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_3109_ = lean_uint16_to_nat(v_port_3107_);
v___x_3110_ = l_Nat_reprFast(v___x_3109_);
v___x_3111_ = lean_string_append(v___x_3108_, v___x_3110_);
lean_dec_ref(v___x_3110_);
v___y_3096_ = v___y_3104_;
v___y_3097_ = v___y_3103_;
v___y_3098_ = v___x_3111_;
goto v___jp_3095_;
}
}
}
v___jp_3112_:
{
switch(lean_obj_tag(v_host_3092_))
{
case 0:
{
lean_object* v_name_3114_; 
v_name_3114_ = lean_ctor_get(v_host_3092_, 0);
lean_inc_ref(v_name_3114_);
v___y_3103_ = v___y_3113_;
v___y_3104_ = v_name_3114_;
goto v___jp_3102_;
}
case 1:
{
lean_object* v_ipv4_3115_; lean_object* v___x_3116_; 
v_ipv4_3115_ = lean_ctor_get(v_host_3092_, 0);
v___x_3116_ = lean_uv_ntop_v4(v_ipv4_3115_);
v___y_3103_ = v___y_3113_;
v___y_3104_ = v___x_3116_;
goto v___jp_3102_;
}
case 2:
{
lean_object* v_ipv6_3117_; lean_object* v___x_3118_; lean_object* v___x_3119_; lean_object* v___x_3120_; lean_object* v___x_3121_; lean_object* v___x_3122_; 
v_ipv6_3117_ = lean_ctor_get(v_host_3092_, 0);
v___x_3118_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_3119_ = lean_uv_ntop_v6(v_ipv6_3117_);
v___x_3120_ = lean_string_append(v___x_3118_, v___x_3119_);
lean_dec_ref(v___x_3119_);
v___x_3121_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_3122_ = lean_string_append(v___x_3120_, v___x_3121_);
v___y_3103_ = v___y_3113_;
v___y_3104_ = v___x_3122_;
goto v___jp_3102_;
}
default: 
{
lean_object* v___x_3123_; 
v___x_3123_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_3103_ = v___y_3113_;
v___y_3104_ = v___x_3123_;
goto v___jp_3102_;
}
}
}
}
v___jp_3062_:
{
lean_object* v___x_3067_; lean_object* v___x_3068_; lean_object* v___x_3069_; lean_object* v___x_3070_; lean_object* v___x_3071_; lean_object* v___x_3072_; 
v___x_3067_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_3068_ = lean_string_append(v_scheme_3057_, v___x_3067_);
v___x_3069_ = lean_string_append(v___x_3068_, v___y_3064_);
lean_dec_ref(v___y_3064_);
v___x_3070_ = lean_string_append(v___x_3069_, v___y_3065_);
lean_dec_ref(v___y_3065_);
v___x_3071_ = lean_string_append(v___x_3070_, v___y_3063_);
lean_dec_ref(v___y_3063_);
v___x_3072_ = lean_string_append(v___x_3071_, v___y_3066_);
lean_dec_ref(v___y_3066_);
return v___x_3072_;
}
v___jp_3073_:
{
uint8_t v___x_3076_; lean_object* v_pathPart_3077_; lean_object* v_queryPart_3078_; 
v___x_3076_ = 1;
v_pathPart_3077_ = l_Std_Http_URI_Path_render(v_path_3059_, v___y_3075_, v___x_3076_);
v_queryPart_3078_ = l_Std_Http_URI_Query_formatOption(v_query_3060_);
if (lean_obj_tag(v_fragment_3061_) == 0)
{
lean_object* v___x_3079_; 
v___x_3079_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_3063_ = v_queryPart_3078_;
v___y_3064_ = v___y_3074_;
v___y_3065_ = v_pathPart_3077_;
v___y_3066_ = v___x_3079_;
goto v___jp_3062_;
}
else
{
lean_object* v_val_3080_; lean_object* v___x_3081_; lean_object* v___x_3082_; lean_object* v___x_3083_; lean_object* v___x_3084_; 
v_val_3080_ = lean_ctor_get(v_fragment_3061_, 0);
lean_inc(v_val_3080_);
lean_dec_ref_known(v_fragment_3061_, 1);
v___x_3081_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__0___closed__0));
v___x_3082_ = l_Std_Http_URI_EncodedFragment_encode(v_val_3080_);
v___x_3083_ = lean_string_from_utf8_unchecked(v___x_3082_);
v___x_3084_ = lean_string_append(v___x_3081_, v___x_3083_);
lean_dec_ref(v___x_3083_);
v___y_3063_ = v_queryPart_3078_;
v___y_3064_ = v___y_3074_;
v___y_3065_ = v_pathPart_3077_;
v___y_3066_ = v___x_3084_;
goto v___jp_3062_;
}
}
v___jp_3085_:
{
if (lean_obj_tag(v_authority_3058_) == 0)
{
uint8_t v___x_3087_; 
v___x_3087_ = 0;
v___y_3074_ = v___y_3086_;
v___y_3075_ = v___x_3087_;
goto v___jp_3073_;
}
else
{
uint8_t v___x_3088_; 
lean_dec_ref_known(v_authority_3058_, 1);
v___x_3088_ = 1;
v___y_3074_ = v___y_3086_;
v___y_3075_ = v___x_3088_;
goto v___jp_3073_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setScheme_x3f(lean_object* v_b_3151_, lean_object* v_scheme_3152_){
_start:
{
lean_object* v___x_3153_; 
v___x_3153_ = l_Std_Http_URI_Scheme_ofString_x3f(v_scheme_3152_);
if (lean_obj_tag(v___x_3153_) == 0)
{
lean_object* v___x_3154_; 
lean_dec_ref(v_b_3151_);
v___x_3154_ = lean_box(0);
return v___x_3154_;
}
else
{
lean_object* v_userInfo_3155_; lean_object* v_host_3156_; lean_object* v_port_3157_; lean_object* v_pathSegments_3158_; lean_object* v_query_3159_; lean_object* v_fragment_3160_; lean_object* v___x_3162_; uint8_t v_isShared_3163_; uint8_t v_isSharedCheck_3175_; 
v_userInfo_3155_ = lean_ctor_get(v_b_3151_, 1);
v_host_3156_ = lean_ctor_get(v_b_3151_, 2);
v_port_3157_ = lean_ctor_get(v_b_3151_, 3);
v_pathSegments_3158_ = lean_ctor_get(v_b_3151_, 4);
v_query_3159_ = lean_ctor_get(v_b_3151_, 5);
v_fragment_3160_ = lean_ctor_get(v_b_3151_, 6);
v_isSharedCheck_3175_ = !lean_is_exclusive(v_b_3151_);
if (v_isSharedCheck_3175_ == 0)
{
lean_object* v_unused_3176_; 
v_unused_3176_ = lean_ctor_get(v_b_3151_, 0);
lean_dec(v_unused_3176_);
v___x_3162_ = v_b_3151_;
v_isShared_3163_ = v_isSharedCheck_3175_;
goto v_resetjp_3161_;
}
else
{
lean_inc(v_fragment_3160_);
lean_inc(v_query_3159_);
lean_inc(v_pathSegments_3158_);
lean_inc(v_port_3157_);
lean_inc(v_host_3156_);
lean_inc(v_userInfo_3155_);
lean_dec(v_b_3151_);
v___x_3162_ = lean_box(0);
v_isShared_3163_ = v_isSharedCheck_3175_;
goto v_resetjp_3161_;
}
v_resetjp_3161_:
{
lean_object* v___x_3165_; 
lean_inc_ref(v___x_3153_);
if (v_isShared_3163_ == 0)
{
lean_ctor_set(v___x_3162_, 0, v___x_3153_);
v___x_3165_ = v___x_3162_;
goto v_reusejp_3164_;
}
else
{
lean_object* v_reuseFailAlloc_3174_; 
v_reuseFailAlloc_3174_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3174_, 0, v___x_3153_);
lean_ctor_set(v_reuseFailAlloc_3174_, 1, v_userInfo_3155_);
lean_ctor_set(v_reuseFailAlloc_3174_, 2, v_host_3156_);
lean_ctor_set(v_reuseFailAlloc_3174_, 3, v_port_3157_);
lean_ctor_set(v_reuseFailAlloc_3174_, 4, v_pathSegments_3158_);
lean_ctor_set(v_reuseFailAlloc_3174_, 5, v_query_3159_);
lean_ctor_set(v_reuseFailAlloc_3174_, 6, v_fragment_3160_);
v___x_3165_ = v_reuseFailAlloc_3174_;
goto v_reusejp_3164_;
}
v_reusejp_3164_:
{
lean_object* v___x_3167_; uint8_t v_isShared_3168_; uint8_t v_isSharedCheck_3172_; 
v_isSharedCheck_3172_ = !lean_is_exclusive(v___x_3153_);
if (v_isSharedCheck_3172_ == 0)
{
lean_object* v_unused_3173_; 
v_unused_3173_ = lean_ctor_get(v___x_3153_, 0);
lean_dec(v_unused_3173_);
v___x_3167_ = v___x_3153_;
v_isShared_3168_ = v_isSharedCheck_3172_;
goto v_resetjp_3166_;
}
else
{
lean_dec(v___x_3153_);
v___x_3167_ = lean_box(0);
v_isShared_3168_ = v_isSharedCheck_3172_;
goto v_resetjp_3166_;
}
v_resetjp_3166_:
{
lean_object* v___x_3170_; 
if (v_isShared_3168_ == 0)
{
lean_ctor_set(v___x_3167_, 0, v___x_3165_);
v___x_3170_ = v___x_3167_;
goto v_reusejp_3169_;
}
else
{
lean_object* v_reuseFailAlloc_3171_; 
v_reuseFailAlloc_3171_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3171_, 0, v___x_3165_);
v___x_3170_ = v_reuseFailAlloc_3171_;
goto v_reusejp_3169_;
}
v_reusejp_3169_:
{
return v___x_3170_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_URI_Builder_setScheme_x21_spec__0(lean_object* v_msg_3177_){
_start:
{
lean_object* v___x_3178_; lean_object* v___x_3179_; 
v___x_3178_ = ((lean_object*)(l_Std_Http_URI_instInhabitedBuilder_default));
v___x_3179_ = lean_panic_fn_borrowed(v___x_3178_, v_msg_3177_);
return v___x_3179_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setScheme_x21(lean_object* v_b_3181_, lean_object* v_scheme_3182_){
_start:
{
lean_object* v___x_3183_; 
lean_inc_ref(v_scheme_3182_);
v___x_3183_ = l_Std_Http_URI_Builder_setScheme_x3f(v_b_3181_, v_scheme_3182_);
if (lean_obj_tag(v___x_3183_) == 0)
{
lean_object* v___x_3184_; lean_object* v___x_3185_; lean_object* v___x_3186_; lean_object* v___x_3187_; lean_object* v___x_3188_; lean_object* v___x_3189_; lean_object* v___x_3190_; lean_object* v___x_3191_; lean_object* v___x_3192_; 
v___x_3184_ = ((lean_object*)(l_Std_Http_URI_Scheme_ofString_x21___closed__0));
v___x_3185_ = ((lean_object*)(l_Std_Http_URI_Builder_setScheme_x21___closed__0));
v___x_3186_ = lean_unsigned_to_nat(757u);
v___x_3187_ = lean_unsigned_to_nat(14u);
v___x_3188_ = ((lean_object*)(l_Std_Http_URI_Scheme_ofString_x21___closed__2));
v___x_3189_ = l_String_quote(v_scheme_3182_);
v___x_3190_ = lean_string_append(v___x_3188_, v___x_3189_);
lean_dec_ref(v___x_3189_);
v___x_3191_ = l_mkPanicMessageWithDecl(v___x_3184_, v___x_3185_, v___x_3186_, v___x_3187_, v___x_3190_);
lean_dec_ref(v___x_3190_);
v___x_3192_ = l_panic___at___00Std_Http_URI_Builder_setScheme_x21_spec__0(v___x_3191_);
return v___x_3192_;
}
else
{
lean_object* v_val_3193_; 
lean_dec_ref(v_scheme_3182_);
v_val_3193_ = lean_ctor_get(v___x_3183_, 0);
lean_inc(v_val_3193_);
lean_dec_ref_known(v___x_3183_, 1);
return v_val_3193_;
}
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_Builder_setUserInfo___lam__0(uint8_t v___y_3194_){
_start:
{
uint8_t v___x_3238_; uint8_t v___x_3239_; 
v___x_3238_ = 48;
v___x_3239_ = lean_uint8_dec_le(v___x_3238_, v___y_3194_);
if (v___x_3239_ == 0)
{
goto v___jp_3233_;
}
else
{
uint8_t v___x_3240_; uint8_t v___x_3241_; 
v___x_3240_ = 57;
v___x_3241_ = lean_uint8_dec_le(v___y_3194_, v___x_3240_);
if (v___x_3241_ == 0)
{
goto v___jp_3233_;
}
else
{
return v___x_3241_;
}
}
v___jp_3195_:
{
uint8_t v___x_3196_; uint8_t v___x_3197_; 
v___x_3196_ = 45;
v___x_3197_ = lean_uint8_dec_eq(v___y_3194_, v___x_3196_);
if (v___x_3197_ == 0)
{
uint8_t v___x_3198_; uint8_t v___x_3199_; 
v___x_3198_ = 46;
v___x_3199_ = lean_uint8_dec_eq(v___y_3194_, v___x_3198_);
if (v___x_3199_ == 0)
{
uint8_t v___x_3200_; uint8_t v___x_3201_; 
v___x_3200_ = 95;
v___x_3201_ = lean_uint8_dec_eq(v___y_3194_, v___x_3200_);
if (v___x_3201_ == 0)
{
uint8_t v___x_3202_; uint8_t v___x_3203_; 
v___x_3202_ = 126;
v___x_3203_ = lean_uint8_dec_eq(v___y_3194_, v___x_3202_);
if (v___x_3203_ == 0)
{
uint8_t v___x_3204_; uint8_t v___x_3205_; 
v___x_3204_ = 33;
v___x_3205_ = lean_uint8_dec_eq(v___y_3194_, v___x_3204_);
if (v___x_3205_ == 0)
{
uint8_t v___x_3206_; uint8_t v___x_3207_; 
v___x_3206_ = 36;
v___x_3207_ = lean_uint8_dec_eq(v___y_3194_, v___x_3206_);
if (v___x_3207_ == 0)
{
uint8_t v___x_3208_; uint8_t v___x_3209_; 
v___x_3208_ = 38;
v___x_3209_ = lean_uint8_dec_eq(v___y_3194_, v___x_3208_);
if (v___x_3209_ == 0)
{
uint8_t v___x_3210_; uint8_t v___x_3211_; 
v___x_3210_ = 39;
v___x_3211_ = lean_uint8_dec_eq(v___y_3194_, v___x_3210_);
if (v___x_3211_ == 0)
{
uint8_t v___x_3212_; uint8_t v___x_3213_; 
v___x_3212_ = 40;
v___x_3213_ = lean_uint8_dec_eq(v___y_3194_, v___x_3212_);
if (v___x_3213_ == 0)
{
uint8_t v___x_3214_; uint8_t v___x_3215_; 
v___x_3214_ = 41;
v___x_3215_ = lean_uint8_dec_eq(v___y_3194_, v___x_3214_);
if (v___x_3215_ == 0)
{
uint8_t v___x_3216_; uint8_t v___x_3217_; 
v___x_3216_ = 42;
v___x_3217_ = lean_uint8_dec_eq(v___y_3194_, v___x_3216_);
if (v___x_3217_ == 0)
{
uint8_t v___x_3218_; uint8_t v___x_3219_; 
v___x_3218_ = 43;
v___x_3219_ = lean_uint8_dec_eq(v___y_3194_, v___x_3218_);
if (v___x_3219_ == 0)
{
uint8_t v___x_3220_; uint8_t v___x_3221_; 
v___x_3220_ = 44;
v___x_3221_ = lean_uint8_dec_eq(v___y_3194_, v___x_3220_);
if (v___x_3221_ == 0)
{
uint8_t v___x_3222_; uint8_t v___x_3223_; 
v___x_3222_ = 59;
v___x_3223_ = lean_uint8_dec_eq(v___y_3194_, v___x_3222_);
if (v___x_3223_ == 0)
{
uint8_t v___x_3224_; uint8_t v___x_3225_; 
v___x_3224_ = 61;
v___x_3225_ = lean_uint8_dec_eq(v___y_3194_, v___x_3224_);
if (v___x_3225_ == 0)
{
uint8_t v___x_3226_; uint8_t v___x_3227_; 
v___x_3226_ = 58;
v___x_3227_ = lean_uint8_dec_eq(v___y_3194_, v___x_3226_);
return v___x_3227_;
}
else
{
return v___x_3225_;
}
}
else
{
return v___x_3223_;
}
}
else
{
return v___x_3221_;
}
}
else
{
return v___x_3219_;
}
}
else
{
return v___x_3217_;
}
}
else
{
return v___x_3215_;
}
}
else
{
return v___x_3213_;
}
}
else
{
return v___x_3211_;
}
}
else
{
return v___x_3209_;
}
}
else
{
return v___x_3207_;
}
}
else
{
return v___x_3205_;
}
}
else
{
return v___x_3203_;
}
}
else
{
return v___x_3201_;
}
}
else
{
return v___x_3199_;
}
}
else
{
return v___x_3197_;
}
}
v___jp_3228_:
{
uint8_t v___x_3229_; uint8_t v___x_3230_; 
v___x_3229_ = 65;
v___x_3230_ = lean_uint8_dec_le(v___x_3229_, v___y_3194_);
if (v___x_3230_ == 0)
{
goto v___jp_3195_;
}
else
{
uint8_t v___x_3231_; uint8_t v___x_3232_; 
v___x_3231_ = 90;
v___x_3232_ = lean_uint8_dec_le(v___y_3194_, v___x_3231_);
if (v___x_3232_ == 0)
{
goto v___jp_3195_;
}
else
{
return v___x_3232_;
}
}
}
v___jp_3233_:
{
uint8_t v___x_3234_; uint8_t v___x_3235_; 
v___x_3234_ = 97;
v___x_3235_ = lean_uint8_dec_le(v___x_3234_, v___y_3194_);
if (v___x_3235_ == 0)
{
goto v___jp_3228_;
}
else
{
uint8_t v___x_3236_; uint8_t v___x_3237_; 
v___x_3236_ = 122;
v___x_3237_ = lean_uint8_dec_le(v___y_3194_, v___x_3236_);
if (v___x_3237_ == 0)
{
goto v___jp_3228_;
}
else
{
return v___x_3237_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setUserInfo___lam__0___boxed(lean_object* v___y_3242_){
_start:
{
uint8_t v___y_287__boxed_3243_; uint8_t v_res_3244_; lean_object* v_r_3245_; 
v___y_287__boxed_3243_ = lean_unbox(v___y_3242_);
v_res_3244_ = l_Std_Http_URI_Builder_setUserInfo___lam__0(v___y_287__boxed_3243_);
v_r_3245_ = lean_box(v_res_3244_);
return v_r_3245_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setUserInfo(lean_object* v_b_3247_, lean_object* v_username_3248_, lean_object* v_password_3249_){
_start:
{
lean_object* v_scheme_3250_; lean_object* v_host_3251_; lean_object* v_port_3252_; lean_object* v_pathSegments_3253_; lean_object* v_query_3254_; lean_object* v_fragment_3255_; lean_object* v___x_3257_; uint8_t v_isShared_3258_; uint8_t v_isSharedCheck_3280_; 
v_scheme_3250_ = lean_ctor_get(v_b_3247_, 0);
v_host_3251_ = lean_ctor_get(v_b_3247_, 2);
v_port_3252_ = lean_ctor_get(v_b_3247_, 3);
v_pathSegments_3253_ = lean_ctor_get(v_b_3247_, 4);
v_query_3254_ = lean_ctor_get(v_b_3247_, 5);
v_fragment_3255_ = lean_ctor_get(v_b_3247_, 6);
v_isSharedCheck_3280_ = !lean_is_exclusive(v_b_3247_);
if (v_isSharedCheck_3280_ == 0)
{
lean_object* v_unused_3281_; 
v_unused_3281_ = lean_ctor_get(v_b_3247_, 1);
lean_dec(v_unused_3281_);
v___x_3257_ = v_b_3247_;
v_isShared_3258_ = v_isSharedCheck_3280_;
goto v_resetjp_3256_;
}
else
{
lean_inc(v_fragment_3255_);
lean_inc(v_query_3254_);
lean_inc(v_pathSegments_3253_);
lean_inc(v_port_3252_);
lean_inc(v_host_3251_);
lean_inc(v_scheme_3250_);
lean_dec(v_b_3247_);
v___x_3257_ = lean_box(0);
v_isShared_3258_ = v_isSharedCheck_3280_;
goto v_resetjp_3256_;
}
v_resetjp_3256_:
{
lean_object* v___y_3260_; lean_object* v___f_3265_; lean_object* v___f_3266_; lean_object* v___x_3267_; 
v___f_3265_ = ((lean_object*)(l_Std_Http_URI_Builder_setUserInfo___closed__0));
v___f_3266_ = ((lean_object*)(l_Std_Http_URI_UserInfo_ofStrings___closed__0));
v___x_3267_ = l_Std_Http_URI_EncodedString_encodeEscaping(v___f_3265_, v_username_3248_, v___f_3266_);
if (lean_obj_tag(v_password_3249_) == 0)
{
lean_object* v___x_3268_; lean_object* v___x_3269_; 
v___x_3268_ = lean_box(0);
v___x_3269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3269_, 0, v___x_3267_);
lean_ctor_set(v___x_3269_, 1, v___x_3268_);
v___y_3260_ = v___x_3269_;
goto v___jp_3259_;
}
else
{
lean_object* v_val_3270_; lean_object* v___x_3272_; uint8_t v_isShared_3273_; uint8_t v_isSharedCheck_3279_; 
v_val_3270_ = lean_ctor_get(v_password_3249_, 0);
v_isSharedCheck_3279_ = !lean_is_exclusive(v_password_3249_);
if (v_isSharedCheck_3279_ == 0)
{
v___x_3272_ = v_password_3249_;
v_isShared_3273_ = v_isSharedCheck_3279_;
goto v_resetjp_3271_;
}
else
{
lean_inc(v_val_3270_);
lean_dec(v_password_3249_);
v___x_3272_ = lean_box(0);
v_isShared_3273_ = v_isSharedCheck_3279_;
goto v_resetjp_3271_;
}
v_resetjp_3271_:
{
lean_object* v___x_3274_; lean_object* v___x_3276_; 
v___x_3274_ = l_Std_Http_URI_EncodedUserInfo_encode(v_val_3270_);
if (v_isShared_3273_ == 0)
{
lean_ctor_set(v___x_3272_, 0, v___x_3274_);
v___x_3276_ = v___x_3272_;
goto v_reusejp_3275_;
}
else
{
lean_object* v_reuseFailAlloc_3278_; 
v_reuseFailAlloc_3278_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3278_, 0, v___x_3274_);
v___x_3276_ = v_reuseFailAlloc_3278_;
goto v_reusejp_3275_;
}
v_reusejp_3275_:
{
lean_object* v___x_3277_; 
v___x_3277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3277_, 0, v___x_3267_);
lean_ctor_set(v___x_3277_, 1, v___x_3276_);
v___y_3260_ = v___x_3277_;
goto v___jp_3259_;
}
}
}
v___jp_3259_:
{
lean_object* v___x_3261_; lean_object* v___x_3263_; 
v___x_3261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3261_, 0, v___y_3260_);
if (v_isShared_3258_ == 0)
{
lean_ctor_set(v___x_3257_, 1, v___x_3261_);
v___x_3263_ = v___x_3257_;
goto v_reusejp_3262_;
}
else
{
lean_object* v_reuseFailAlloc_3264_; 
v_reuseFailAlloc_3264_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3264_, 0, v_scheme_3250_);
lean_ctor_set(v_reuseFailAlloc_3264_, 1, v___x_3261_);
lean_ctor_set(v_reuseFailAlloc_3264_, 2, v_host_3251_);
lean_ctor_set(v_reuseFailAlloc_3264_, 3, v_port_3252_);
lean_ctor_set(v_reuseFailAlloc_3264_, 4, v_pathSegments_3253_);
lean_ctor_set(v_reuseFailAlloc_3264_, 5, v_query_3254_);
lean_ctor_set(v_reuseFailAlloc_3264_, 6, v_fragment_3255_);
v___x_3263_ = v_reuseFailAlloc_3264_;
goto v_reusejp_3262_;
}
v_reusejp_3262_:
{
return v___x_3263_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setHost_x3f(lean_object* v_b_3282_, lean_object* v_name_3283_){
_start:
{
lean_object* v___x_3284_; 
v___x_3284_ = lean_uv_pton_v4(v_name_3283_);
if (lean_obj_tag(v___x_3284_) == 1)
{
lean_object* v_val_3285_; lean_object* v___x_3287_; uint8_t v_isShared_3288_; uint8_t v_isSharedCheck_3308_; 
lean_dec_ref(v_name_3283_);
v_val_3285_ = lean_ctor_get(v___x_3284_, 0);
v_isSharedCheck_3308_ = !lean_is_exclusive(v___x_3284_);
if (v_isSharedCheck_3308_ == 0)
{
v___x_3287_ = v___x_3284_;
v_isShared_3288_ = v_isSharedCheck_3308_;
goto v_resetjp_3286_;
}
else
{
lean_inc(v_val_3285_);
lean_dec(v___x_3284_);
v___x_3287_ = lean_box(0);
v_isShared_3288_ = v_isSharedCheck_3308_;
goto v_resetjp_3286_;
}
v_resetjp_3286_:
{
lean_object* v_scheme_3289_; lean_object* v_userInfo_3290_; lean_object* v_port_3291_; lean_object* v_pathSegments_3292_; lean_object* v_query_3293_; lean_object* v_fragment_3294_; lean_object* v___x_3296_; uint8_t v_isShared_3297_; uint8_t v_isSharedCheck_3306_; 
v_scheme_3289_ = lean_ctor_get(v_b_3282_, 0);
v_userInfo_3290_ = lean_ctor_get(v_b_3282_, 1);
v_port_3291_ = lean_ctor_get(v_b_3282_, 3);
v_pathSegments_3292_ = lean_ctor_get(v_b_3282_, 4);
v_query_3293_ = lean_ctor_get(v_b_3282_, 5);
v_fragment_3294_ = lean_ctor_get(v_b_3282_, 6);
v_isSharedCheck_3306_ = !lean_is_exclusive(v_b_3282_);
if (v_isSharedCheck_3306_ == 0)
{
lean_object* v_unused_3307_; 
v_unused_3307_ = lean_ctor_get(v_b_3282_, 2);
lean_dec(v_unused_3307_);
v___x_3296_ = v_b_3282_;
v_isShared_3297_ = v_isSharedCheck_3306_;
goto v_resetjp_3295_;
}
else
{
lean_inc(v_fragment_3294_);
lean_inc(v_query_3293_);
lean_inc(v_pathSegments_3292_);
lean_inc(v_port_3291_);
lean_inc(v_userInfo_3290_);
lean_inc(v_scheme_3289_);
lean_dec(v_b_3282_);
v___x_3296_ = lean_box(0);
v_isShared_3297_ = v_isSharedCheck_3306_;
goto v_resetjp_3295_;
}
v_resetjp_3295_:
{
lean_object* v___x_3298_; lean_object* v___x_3300_; 
v___x_3298_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3298_, 0, v_val_3285_);
if (v_isShared_3288_ == 0)
{
lean_ctor_set(v___x_3287_, 0, v___x_3298_);
v___x_3300_ = v___x_3287_;
goto v_reusejp_3299_;
}
else
{
lean_object* v_reuseFailAlloc_3305_; 
v_reuseFailAlloc_3305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3305_, 0, v___x_3298_);
v___x_3300_ = v_reuseFailAlloc_3305_;
goto v_reusejp_3299_;
}
v_reusejp_3299_:
{
lean_object* v___x_3302_; 
if (v_isShared_3297_ == 0)
{
lean_ctor_set(v___x_3296_, 2, v___x_3300_);
v___x_3302_ = v___x_3296_;
goto v_reusejp_3301_;
}
else
{
lean_object* v_reuseFailAlloc_3304_; 
v_reuseFailAlloc_3304_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3304_, 0, v_scheme_3289_);
lean_ctor_set(v_reuseFailAlloc_3304_, 1, v_userInfo_3290_);
lean_ctor_set(v_reuseFailAlloc_3304_, 2, v___x_3300_);
lean_ctor_set(v_reuseFailAlloc_3304_, 3, v_port_3291_);
lean_ctor_set(v_reuseFailAlloc_3304_, 4, v_pathSegments_3292_);
lean_ctor_set(v_reuseFailAlloc_3304_, 5, v_query_3293_);
lean_ctor_set(v_reuseFailAlloc_3304_, 6, v_fragment_3294_);
v___x_3302_ = v_reuseFailAlloc_3304_;
goto v_reusejp_3301_;
}
v_reusejp_3301_:
{
lean_object* v___x_3303_; 
v___x_3303_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3303_, 0, v___x_3302_);
return v___x_3303_;
}
}
}
}
}
else
{
lean_object* v___x_3309_; 
lean_dec(v___x_3284_);
v___x_3309_ = l_Std_Http_URI_DomainName_ofString_x3f(v_name_3283_);
if (lean_obj_tag(v___x_3309_) == 0)
{
lean_object* v___x_3310_; 
lean_dec_ref(v_b_3282_);
v___x_3310_ = lean_box(0);
return v___x_3310_;
}
else
{
lean_object* v_val_3311_; lean_object* v___x_3313_; uint8_t v_isShared_3314_; uint8_t v_isSharedCheck_3334_; 
v_val_3311_ = lean_ctor_get(v___x_3309_, 0);
v_isSharedCheck_3334_ = !lean_is_exclusive(v___x_3309_);
if (v_isSharedCheck_3334_ == 0)
{
v___x_3313_ = v___x_3309_;
v_isShared_3314_ = v_isSharedCheck_3334_;
goto v_resetjp_3312_;
}
else
{
lean_inc(v_val_3311_);
lean_dec(v___x_3309_);
v___x_3313_ = lean_box(0);
v_isShared_3314_ = v_isSharedCheck_3334_;
goto v_resetjp_3312_;
}
v_resetjp_3312_:
{
lean_object* v_scheme_3315_; lean_object* v_userInfo_3316_; lean_object* v_port_3317_; lean_object* v_pathSegments_3318_; lean_object* v_query_3319_; lean_object* v_fragment_3320_; lean_object* v___x_3322_; uint8_t v_isShared_3323_; uint8_t v_isSharedCheck_3332_; 
v_scheme_3315_ = lean_ctor_get(v_b_3282_, 0);
v_userInfo_3316_ = lean_ctor_get(v_b_3282_, 1);
v_port_3317_ = lean_ctor_get(v_b_3282_, 3);
v_pathSegments_3318_ = lean_ctor_get(v_b_3282_, 4);
v_query_3319_ = lean_ctor_get(v_b_3282_, 5);
v_fragment_3320_ = lean_ctor_get(v_b_3282_, 6);
v_isSharedCheck_3332_ = !lean_is_exclusive(v_b_3282_);
if (v_isSharedCheck_3332_ == 0)
{
lean_object* v_unused_3333_; 
v_unused_3333_ = lean_ctor_get(v_b_3282_, 2);
lean_dec(v_unused_3333_);
v___x_3322_ = v_b_3282_;
v_isShared_3323_ = v_isSharedCheck_3332_;
goto v_resetjp_3321_;
}
else
{
lean_inc(v_fragment_3320_);
lean_inc(v_query_3319_);
lean_inc(v_pathSegments_3318_);
lean_inc(v_port_3317_);
lean_inc(v_userInfo_3316_);
lean_inc(v_scheme_3315_);
lean_dec(v_b_3282_);
v___x_3322_ = lean_box(0);
v_isShared_3323_ = v_isSharedCheck_3332_;
goto v_resetjp_3321_;
}
v_resetjp_3321_:
{
lean_object* v___x_3324_; lean_object* v___x_3326_; 
v___x_3324_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3324_, 0, v_val_3311_);
if (v_isShared_3314_ == 0)
{
lean_ctor_set(v___x_3313_, 0, v___x_3324_);
v___x_3326_ = v___x_3313_;
goto v_reusejp_3325_;
}
else
{
lean_object* v_reuseFailAlloc_3331_; 
v_reuseFailAlloc_3331_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3331_, 0, v___x_3324_);
v___x_3326_ = v_reuseFailAlloc_3331_;
goto v_reusejp_3325_;
}
v_reusejp_3325_:
{
lean_object* v___x_3328_; 
if (v_isShared_3323_ == 0)
{
lean_ctor_set(v___x_3322_, 2, v___x_3326_);
v___x_3328_ = v___x_3322_;
goto v_reusejp_3327_;
}
else
{
lean_object* v_reuseFailAlloc_3330_; 
v_reuseFailAlloc_3330_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3330_, 0, v_scheme_3315_);
lean_ctor_set(v_reuseFailAlloc_3330_, 1, v_userInfo_3316_);
lean_ctor_set(v_reuseFailAlloc_3330_, 2, v___x_3326_);
lean_ctor_set(v_reuseFailAlloc_3330_, 3, v_port_3317_);
lean_ctor_set(v_reuseFailAlloc_3330_, 4, v_pathSegments_3318_);
lean_ctor_set(v_reuseFailAlloc_3330_, 5, v_query_3319_);
lean_ctor_set(v_reuseFailAlloc_3330_, 6, v_fragment_3320_);
v___x_3328_ = v_reuseFailAlloc_3330_;
goto v_reusejp_3327_;
}
v_reusejp_3327_:
{
lean_object* v___x_3329_; 
v___x_3329_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3329_, 0, v___x_3328_);
return v___x_3329_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setHost_x21(lean_object* v_b_3337_, lean_object* v_name_3338_){
_start:
{
lean_object* v___x_3339_; 
lean_inc_ref(v_name_3338_);
v___x_3339_ = l_Std_Http_URI_Builder_setHost_x3f(v_b_3337_, v_name_3338_);
if (lean_obj_tag(v___x_3339_) == 0)
{
lean_object* v___x_3340_; lean_object* v___x_3341_; lean_object* v___x_3342_; lean_object* v___x_3343_; lean_object* v___x_3344_; lean_object* v___x_3345_; lean_object* v___x_3346_; lean_object* v___x_3347_; lean_object* v___x_3348_; 
v___x_3340_ = ((lean_object*)(l_Std_Http_URI_Scheme_ofString_x21___closed__0));
v___x_3341_ = ((lean_object*)(l_Std_Http_URI_Builder_setHost_x21___closed__0));
v___x_3342_ = lean_unsigned_to_nat(788u);
v___x_3343_ = lean_unsigned_to_nat(14u);
v___x_3344_ = ((lean_object*)(l_Std_Http_URI_Builder_setHost_x21___closed__1));
v___x_3345_ = l_String_quote(v_name_3338_);
v___x_3346_ = lean_string_append(v___x_3344_, v___x_3345_);
lean_dec_ref(v___x_3345_);
v___x_3347_ = l_mkPanicMessageWithDecl(v___x_3340_, v___x_3341_, v___x_3342_, v___x_3343_, v___x_3346_);
lean_dec_ref(v___x_3346_);
v___x_3348_ = l_panic___at___00Std_Http_URI_Builder_setScheme_x21_spec__0(v___x_3347_);
return v___x_3348_;
}
else
{
lean_object* v_val_3349_; 
lean_dec_ref(v_name_3338_);
v_val_3349_ = lean_ctor_get(v___x_3339_, 0);
lean_inc(v_val_3349_);
lean_dec_ref_known(v___x_3339_, 1);
return v_val_3349_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setHostIPv4(lean_object* v_b_3350_, lean_object* v_addr_3351_){
_start:
{
lean_object* v_scheme_3352_; lean_object* v_userInfo_3353_; lean_object* v_port_3354_; lean_object* v_pathSegments_3355_; lean_object* v_query_3356_; lean_object* v_fragment_3357_; lean_object* v___x_3359_; uint8_t v_isShared_3360_; uint8_t v_isSharedCheck_3366_; 
v_scheme_3352_ = lean_ctor_get(v_b_3350_, 0);
v_userInfo_3353_ = lean_ctor_get(v_b_3350_, 1);
v_port_3354_ = lean_ctor_get(v_b_3350_, 3);
v_pathSegments_3355_ = lean_ctor_get(v_b_3350_, 4);
v_query_3356_ = lean_ctor_get(v_b_3350_, 5);
v_fragment_3357_ = lean_ctor_get(v_b_3350_, 6);
v_isSharedCheck_3366_ = !lean_is_exclusive(v_b_3350_);
if (v_isSharedCheck_3366_ == 0)
{
lean_object* v_unused_3367_; 
v_unused_3367_ = lean_ctor_get(v_b_3350_, 2);
lean_dec(v_unused_3367_);
v___x_3359_ = v_b_3350_;
v_isShared_3360_ = v_isSharedCheck_3366_;
goto v_resetjp_3358_;
}
else
{
lean_inc(v_fragment_3357_);
lean_inc(v_query_3356_);
lean_inc(v_pathSegments_3355_);
lean_inc(v_port_3354_);
lean_inc(v_userInfo_3353_);
lean_inc(v_scheme_3352_);
lean_dec(v_b_3350_);
v___x_3359_ = lean_box(0);
v_isShared_3360_ = v_isSharedCheck_3366_;
goto v_resetjp_3358_;
}
v_resetjp_3358_:
{
lean_object* v___x_3361_; lean_object* v___x_3362_; lean_object* v___x_3364_; 
v___x_3361_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3361_, 0, v_addr_3351_);
v___x_3362_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3362_, 0, v___x_3361_);
if (v_isShared_3360_ == 0)
{
lean_ctor_set(v___x_3359_, 2, v___x_3362_);
v___x_3364_ = v___x_3359_;
goto v_reusejp_3363_;
}
else
{
lean_object* v_reuseFailAlloc_3365_; 
v_reuseFailAlloc_3365_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3365_, 0, v_scheme_3352_);
lean_ctor_set(v_reuseFailAlloc_3365_, 1, v_userInfo_3353_);
lean_ctor_set(v_reuseFailAlloc_3365_, 2, v___x_3362_);
lean_ctor_set(v_reuseFailAlloc_3365_, 3, v_port_3354_);
lean_ctor_set(v_reuseFailAlloc_3365_, 4, v_pathSegments_3355_);
lean_ctor_set(v_reuseFailAlloc_3365_, 5, v_query_3356_);
lean_ctor_set(v_reuseFailAlloc_3365_, 6, v_fragment_3357_);
v___x_3364_ = v_reuseFailAlloc_3365_;
goto v_reusejp_3363_;
}
v_reusejp_3363_:
{
return v___x_3364_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setHostIPv6(lean_object* v_b_3368_, lean_object* v_addr_3369_){
_start:
{
lean_object* v_scheme_3370_; lean_object* v_userInfo_3371_; lean_object* v_port_3372_; lean_object* v_pathSegments_3373_; lean_object* v_query_3374_; lean_object* v_fragment_3375_; lean_object* v___x_3377_; uint8_t v_isShared_3378_; uint8_t v_isSharedCheck_3384_; 
v_scheme_3370_ = lean_ctor_get(v_b_3368_, 0);
v_userInfo_3371_ = lean_ctor_get(v_b_3368_, 1);
v_port_3372_ = lean_ctor_get(v_b_3368_, 3);
v_pathSegments_3373_ = lean_ctor_get(v_b_3368_, 4);
v_query_3374_ = lean_ctor_get(v_b_3368_, 5);
v_fragment_3375_ = lean_ctor_get(v_b_3368_, 6);
v_isSharedCheck_3384_ = !lean_is_exclusive(v_b_3368_);
if (v_isSharedCheck_3384_ == 0)
{
lean_object* v_unused_3385_; 
v_unused_3385_ = lean_ctor_get(v_b_3368_, 2);
lean_dec(v_unused_3385_);
v___x_3377_ = v_b_3368_;
v_isShared_3378_ = v_isSharedCheck_3384_;
goto v_resetjp_3376_;
}
else
{
lean_inc(v_fragment_3375_);
lean_inc(v_query_3374_);
lean_inc(v_pathSegments_3373_);
lean_inc(v_port_3372_);
lean_inc(v_userInfo_3371_);
lean_inc(v_scheme_3370_);
lean_dec(v_b_3368_);
v___x_3377_ = lean_box(0);
v_isShared_3378_ = v_isSharedCheck_3384_;
goto v_resetjp_3376_;
}
v_resetjp_3376_:
{
lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3382_; 
v___x_3379_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3379_, 0, v_addr_3369_);
v___x_3380_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3380_, 0, v___x_3379_);
if (v_isShared_3378_ == 0)
{
lean_ctor_set(v___x_3377_, 2, v___x_3380_);
v___x_3382_ = v___x_3377_;
goto v_reusejp_3381_;
}
else
{
lean_object* v_reuseFailAlloc_3383_; 
v_reuseFailAlloc_3383_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3383_, 0, v_scheme_3370_);
lean_ctor_set(v_reuseFailAlloc_3383_, 1, v_userInfo_3371_);
lean_ctor_set(v_reuseFailAlloc_3383_, 2, v___x_3380_);
lean_ctor_set(v_reuseFailAlloc_3383_, 3, v_port_3372_);
lean_ctor_set(v_reuseFailAlloc_3383_, 4, v_pathSegments_3373_);
lean_ctor_set(v_reuseFailAlloc_3383_, 5, v_query_3374_);
lean_ctor_set(v_reuseFailAlloc_3383_, 6, v_fragment_3375_);
v___x_3382_ = v_reuseFailAlloc_3383_;
goto v_reusejp_3381_;
}
v_reusejp_3381_:
{
return v___x_3382_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setPort(lean_object* v_b_3386_, uint16_t v_port_3387_){
_start:
{
lean_object* v_scheme_3388_; lean_object* v_userInfo_3389_; lean_object* v_host_3390_; lean_object* v_pathSegments_3391_; lean_object* v_query_3392_; lean_object* v_fragment_3393_; lean_object* v___x_3395_; uint8_t v_isShared_3396_; uint8_t v_isSharedCheck_3401_; 
v_scheme_3388_ = lean_ctor_get(v_b_3386_, 0);
v_userInfo_3389_ = lean_ctor_get(v_b_3386_, 1);
v_host_3390_ = lean_ctor_get(v_b_3386_, 2);
v_pathSegments_3391_ = lean_ctor_get(v_b_3386_, 4);
v_query_3392_ = lean_ctor_get(v_b_3386_, 5);
v_fragment_3393_ = lean_ctor_get(v_b_3386_, 6);
v_isSharedCheck_3401_ = !lean_is_exclusive(v_b_3386_);
if (v_isSharedCheck_3401_ == 0)
{
lean_object* v_unused_3402_; 
v_unused_3402_ = lean_ctor_get(v_b_3386_, 3);
lean_dec(v_unused_3402_);
v___x_3395_ = v_b_3386_;
v_isShared_3396_ = v_isSharedCheck_3401_;
goto v_resetjp_3394_;
}
else
{
lean_inc(v_fragment_3393_);
lean_inc(v_query_3392_);
lean_inc(v_pathSegments_3391_);
lean_inc(v_host_3390_);
lean_inc(v_userInfo_3389_);
lean_inc(v_scheme_3388_);
lean_dec(v_b_3386_);
v___x_3395_ = lean_box(0);
v_isShared_3396_ = v_isSharedCheck_3401_;
goto v_resetjp_3394_;
}
v_resetjp_3394_:
{
lean_object* v___x_3397_; lean_object* v___x_3399_; 
v___x_3397_ = lean_alloc_ctor(2, 0, 2);
lean_ctor_set_uint16(v___x_3397_, 0, v_port_3387_);
if (v_isShared_3396_ == 0)
{
lean_ctor_set(v___x_3395_, 3, v___x_3397_);
v___x_3399_ = v___x_3395_;
goto v_reusejp_3398_;
}
else
{
lean_object* v_reuseFailAlloc_3400_; 
v_reuseFailAlloc_3400_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3400_, 0, v_scheme_3388_);
lean_ctor_set(v_reuseFailAlloc_3400_, 1, v_userInfo_3389_);
lean_ctor_set(v_reuseFailAlloc_3400_, 2, v_host_3390_);
lean_ctor_set(v_reuseFailAlloc_3400_, 3, v___x_3397_);
lean_ctor_set(v_reuseFailAlloc_3400_, 4, v_pathSegments_3391_);
lean_ctor_set(v_reuseFailAlloc_3400_, 5, v_query_3392_);
lean_ctor_set(v_reuseFailAlloc_3400_, 6, v_fragment_3393_);
v___x_3399_ = v_reuseFailAlloc_3400_;
goto v_reusejp_3398_;
}
v_reusejp_3398_:
{
return v___x_3399_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setPort___boxed(lean_object* v_b_3403_, lean_object* v_port_3404_){
_start:
{
uint16_t v_port_boxed_3405_; lean_object* v_res_3406_; 
v_port_boxed_3405_ = lean_unbox(v_port_3404_);
v_res_3406_ = l_Std_Http_URI_Builder_setPort(v_b_3403_, v_port_boxed_3405_);
return v_res_3406_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setPath(lean_object* v_b_3407_, lean_object* v_segments_3408_){
_start:
{
lean_object* v_scheme_3409_; lean_object* v_userInfo_3410_; lean_object* v_host_3411_; lean_object* v_port_3412_; lean_object* v_query_3413_; lean_object* v_fragment_3414_; lean_object* v___x_3416_; uint8_t v_isShared_3417_; uint8_t v_isSharedCheck_3421_; 
v_scheme_3409_ = lean_ctor_get(v_b_3407_, 0);
v_userInfo_3410_ = lean_ctor_get(v_b_3407_, 1);
v_host_3411_ = lean_ctor_get(v_b_3407_, 2);
v_port_3412_ = lean_ctor_get(v_b_3407_, 3);
v_query_3413_ = lean_ctor_get(v_b_3407_, 5);
v_fragment_3414_ = lean_ctor_get(v_b_3407_, 6);
v_isSharedCheck_3421_ = !lean_is_exclusive(v_b_3407_);
if (v_isSharedCheck_3421_ == 0)
{
lean_object* v_unused_3422_; 
v_unused_3422_ = lean_ctor_get(v_b_3407_, 4);
lean_dec(v_unused_3422_);
v___x_3416_ = v_b_3407_;
v_isShared_3417_ = v_isSharedCheck_3421_;
goto v_resetjp_3415_;
}
else
{
lean_inc(v_fragment_3414_);
lean_inc(v_query_3413_);
lean_inc(v_port_3412_);
lean_inc(v_host_3411_);
lean_inc(v_userInfo_3410_);
lean_inc(v_scheme_3409_);
lean_dec(v_b_3407_);
v___x_3416_ = lean_box(0);
v_isShared_3417_ = v_isSharedCheck_3421_;
goto v_resetjp_3415_;
}
v_resetjp_3415_:
{
lean_object* v___x_3419_; 
if (v_isShared_3417_ == 0)
{
lean_ctor_set(v___x_3416_, 4, v_segments_3408_);
v___x_3419_ = v___x_3416_;
goto v_reusejp_3418_;
}
else
{
lean_object* v_reuseFailAlloc_3420_; 
v_reuseFailAlloc_3420_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3420_, 0, v_scheme_3409_);
lean_ctor_set(v_reuseFailAlloc_3420_, 1, v_userInfo_3410_);
lean_ctor_set(v_reuseFailAlloc_3420_, 2, v_host_3411_);
lean_ctor_set(v_reuseFailAlloc_3420_, 3, v_port_3412_);
lean_ctor_set(v_reuseFailAlloc_3420_, 4, v_segments_3408_);
lean_ctor_set(v_reuseFailAlloc_3420_, 5, v_query_3413_);
lean_ctor_set(v_reuseFailAlloc_3420_, 6, v_fragment_3414_);
v___x_3419_ = v_reuseFailAlloc_3420_;
goto v_reusejp_3418_;
}
v_reusejp_3418_:
{
return v___x_3419_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_appendPathSegment(lean_object* v_b_3423_, lean_object* v_segment_3424_){
_start:
{
lean_object* v_scheme_3425_; lean_object* v_userInfo_3426_; lean_object* v_host_3427_; lean_object* v_port_3428_; lean_object* v_pathSegments_3429_; lean_object* v_query_3430_; lean_object* v_fragment_3431_; lean_object* v___x_3433_; uint8_t v_isShared_3434_; uint8_t v_isSharedCheck_3439_; 
v_scheme_3425_ = lean_ctor_get(v_b_3423_, 0);
v_userInfo_3426_ = lean_ctor_get(v_b_3423_, 1);
v_host_3427_ = lean_ctor_get(v_b_3423_, 2);
v_port_3428_ = lean_ctor_get(v_b_3423_, 3);
v_pathSegments_3429_ = lean_ctor_get(v_b_3423_, 4);
v_query_3430_ = lean_ctor_get(v_b_3423_, 5);
v_fragment_3431_ = lean_ctor_get(v_b_3423_, 6);
v_isSharedCheck_3439_ = !lean_is_exclusive(v_b_3423_);
if (v_isSharedCheck_3439_ == 0)
{
v___x_3433_ = v_b_3423_;
v_isShared_3434_ = v_isSharedCheck_3439_;
goto v_resetjp_3432_;
}
else
{
lean_inc(v_fragment_3431_);
lean_inc(v_query_3430_);
lean_inc(v_pathSegments_3429_);
lean_inc(v_port_3428_);
lean_inc(v_host_3427_);
lean_inc(v_userInfo_3426_);
lean_inc(v_scheme_3425_);
lean_dec(v_b_3423_);
v___x_3433_ = lean_box(0);
v_isShared_3434_ = v_isSharedCheck_3439_;
goto v_resetjp_3432_;
}
v_resetjp_3432_:
{
lean_object* v___x_3435_; lean_object* v___x_3437_; 
v___x_3435_ = lean_array_push(v_pathSegments_3429_, v_segment_3424_);
if (v_isShared_3434_ == 0)
{
lean_ctor_set(v___x_3433_, 4, v___x_3435_);
v___x_3437_ = v___x_3433_;
goto v_reusejp_3436_;
}
else
{
lean_object* v_reuseFailAlloc_3438_; 
v_reuseFailAlloc_3438_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3438_, 0, v_scheme_3425_);
lean_ctor_set(v_reuseFailAlloc_3438_, 1, v_userInfo_3426_);
lean_ctor_set(v_reuseFailAlloc_3438_, 2, v_host_3427_);
lean_ctor_set(v_reuseFailAlloc_3438_, 3, v_port_3428_);
lean_ctor_set(v_reuseFailAlloc_3438_, 4, v___x_3435_);
lean_ctor_set(v_reuseFailAlloc_3438_, 5, v_query_3430_);
lean_ctor_set(v_reuseFailAlloc_3438_, 6, v_fragment_3431_);
v___x_3437_ = v_reuseFailAlloc_3438_;
goto v_reusejp_3436_;
}
v_reusejp_3436_:
{
return v___x_3437_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_addQueryParam(lean_object* v_b_3440_, lean_object* v_key_3441_, lean_object* v_value_3442_){
_start:
{
lean_object* v_scheme_3443_; lean_object* v_userInfo_3444_; lean_object* v_host_3445_; lean_object* v_port_3446_; lean_object* v_pathSegments_3447_; lean_object* v_query_3448_; lean_object* v_fragment_3449_; lean_object* v___x_3451_; uint8_t v_isShared_3452_; uint8_t v_isSharedCheck_3459_; 
v_scheme_3443_ = lean_ctor_get(v_b_3440_, 0);
v_userInfo_3444_ = lean_ctor_get(v_b_3440_, 1);
v_host_3445_ = lean_ctor_get(v_b_3440_, 2);
v_port_3446_ = lean_ctor_get(v_b_3440_, 3);
v_pathSegments_3447_ = lean_ctor_get(v_b_3440_, 4);
v_query_3448_ = lean_ctor_get(v_b_3440_, 5);
v_fragment_3449_ = lean_ctor_get(v_b_3440_, 6);
v_isSharedCheck_3459_ = !lean_is_exclusive(v_b_3440_);
if (v_isSharedCheck_3459_ == 0)
{
v___x_3451_ = v_b_3440_;
v_isShared_3452_ = v_isSharedCheck_3459_;
goto v_resetjp_3450_;
}
else
{
lean_inc(v_fragment_3449_);
lean_inc(v_query_3448_);
lean_inc(v_pathSegments_3447_);
lean_inc(v_port_3446_);
lean_inc(v_host_3445_);
lean_inc(v_userInfo_3444_);
lean_inc(v_scheme_3443_);
lean_dec(v_b_3440_);
v___x_3451_ = lean_box(0);
v_isShared_3452_ = v_isSharedCheck_3459_;
goto v_resetjp_3450_;
}
v_resetjp_3450_:
{
lean_object* v___x_3453_; lean_object* v___x_3454_; lean_object* v___x_3455_; lean_object* v___x_3457_; 
v___x_3453_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3453_, 0, v_value_3442_);
v___x_3454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3454_, 0, v_key_3441_);
lean_ctor_set(v___x_3454_, 1, v___x_3453_);
v___x_3455_ = lean_array_push(v_query_3448_, v___x_3454_);
if (v_isShared_3452_ == 0)
{
lean_ctor_set(v___x_3451_, 5, v___x_3455_);
v___x_3457_ = v___x_3451_;
goto v_reusejp_3456_;
}
else
{
lean_object* v_reuseFailAlloc_3458_; 
v_reuseFailAlloc_3458_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3458_, 0, v_scheme_3443_);
lean_ctor_set(v_reuseFailAlloc_3458_, 1, v_userInfo_3444_);
lean_ctor_set(v_reuseFailAlloc_3458_, 2, v_host_3445_);
lean_ctor_set(v_reuseFailAlloc_3458_, 3, v_port_3446_);
lean_ctor_set(v_reuseFailAlloc_3458_, 4, v_pathSegments_3447_);
lean_ctor_set(v_reuseFailAlloc_3458_, 5, v___x_3455_);
lean_ctor_set(v_reuseFailAlloc_3458_, 6, v_fragment_3449_);
v___x_3457_ = v_reuseFailAlloc_3458_;
goto v_reusejp_3456_;
}
v_reusejp_3456_:
{
return v___x_3457_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_addQueryFlag(lean_object* v_b_3460_, lean_object* v_key_3461_){
_start:
{
lean_object* v_scheme_3462_; lean_object* v_userInfo_3463_; lean_object* v_host_3464_; lean_object* v_port_3465_; lean_object* v_pathSegments_3466_; lean_object* v_query_3467_; lean_object* v_fragment_3468_; lean_object* v___x_3470_; uint8_t v_isShared_3471_; uint8_t v_isSharedCheck_3478_; 
v_scheme_3462_ = lean_ctor_get(v_b_3460_, 0);
v_userInfo_3463_ = lean_ctor_get(v_b_3460_, 1);
v_host_3464_ = lean_ctor_get(v_b_3460_, 2);
v_port_3465_ = lean_ctor_get(v_b_3460_, 3);
v_pathSegments_3466_ = lean_ctor_get(v_b_3460_, 4);
v_query_3467_ = lean_ctor_get(v_b_3460_, 5);
v_fragment_3468_ = lean_ctor_get(v_b_3460_, 6);
v_isSharedCheck_3478_ = !lean_is_exclusive(v_b_3460_);
if (v_isSharedCheck_3478_ == 0)
{
v___x_3470_ = v_b_3460_;
v_isShared_3471_ = v_isSharedCheck_3478_;
goto v_resetjp_3469_;
}
else
{
lean_inc(v_fragment_3468_);
lean_inc(v_query_3467_);
lean_inc(v_pathSegments_3466_);
lean_inc(v_port_3465_);
lean_inc(v_host_3464_);
lean_inc(v_userInfo_3463_);
lean_inc(v_scheme_3462_);
lean_dec(v_b_3460_);
v___x_3470_ = lean_box(0);
v_isShared_3471_ = v_isSharedCheck_3478_;
goto v_resetjp_3469_;
}
v_resetjp_3469_:
{
lean_object* v___x_3472_; lean_object* v___x_3473_; lean_object* v___x_3474_; lean_object* v___x_3476_; 
v___x_3472_ = lean_box(0);
v___x_3473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3473_, 0, v_key_3461_);
lean_ctor_set(v___x_3473_, 1, v___x_3472_);
v___x_3474_ = lean_array_push(v_query_3467_, v___x_3473_);
if (v_isShared_3471_ == 0)
{
lean_ctor_set(v___x_3470_, 5, v___x_3474_);
v___x_3476_ = v___x_3470_;
goto v_reusejp_3475_;
}
else
{
lean_object* v_reuseFailAlloc_3477_; 
v_reuseFailAlloc_3477_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3477_, 0, v_scheme_3462_);
lean_ctor_set(v_reuseFailAlloc_3477_, 1, v_userInfo_3463_);
lean_ctor_set(v_reuseFailAlloc_3477_, 2, v_host_3464_);
lean_ctor_set(v_reuseFailAlloc_3477_, 3, v_port_3465_);
lean_ctor_set(v_reuseFailAlloc_3477_, 4, v_pathSegments_3466_);
lean_ctor_set(v_reuseFailAlloc_3477_, 5, v___x_3474_);
lean_ctor_set(v_reuseFailAlloc_3477_, 6, v_fragment_3468_);
v___x_3476_ = v_reuseFailAlloc_3477_;
goto v_reusejp_3475_;
}
v_reusejp_3475_:
{
return v___x_3476_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setQuery(lean_object* v_b_3479_, lean_object* v_query_3480_){
_start:
{
lean_object* v_scheme_3481_; lean_object* v_userInfo_3482_; lean_object* v_host_3483_; lean_object* v_port_3484_; lean_object* v_pathSegments_3485_; lean_object* v_fragment_3486_; lean_object* v___x_3488_; uint8_t v_isShared_3489_; uint8_t v_isSharedCheck_3493_; 
v_scheme_3481_ = lean_ctor_get(v_b_3479_, 0);
v_userInfo_3482_ = lean_ctor_get(v_b_3479_, 1);
v_host_3483_ = lean_ctor_get(v_b_3479_, 2);
v_port_3484_ = lean_ctor_get(v_b_3479_, 3);
v_pathSegments_3485_ = lean_ctor_get(v_b_3479_, 4);
v_fragment_3486_ = lean_ctor_get(v_b_3479_, 6);
v_isSharedCheck_3493_ = !lean_is_exclusive(v_b_3479_);
if (v_isSharedCheck_3493_ == 0)
{
lean_object* v_unused_3494_; 
v_unused_3494_ = lean_ctor_get(v_b_3479_, 5);
lean_dec(v_unused_3494_);
v___x_3488_ = v_b_3479_;
v_isShared_3489_ = v_isSharedCheck_3493_;
goto v_resetjp_3487_;
}
else
{
lean_inc(v_fragment_3486_);
lean_inc(v_pathSegments_3485_);
lean_inc(v_port_3484_);
lean_inc(v_host_3483_);
lean_inc(v_userInfo_3482_);
lean_inc(v_scheme_3481_);
lean_dec(v_b_3479_);
v___x_3488_ = lean_box(0);
v_isShared_3489_ = v_isSharedCheck_3493_;
goto v_resetjp_3487_;
}
v_resetjp_3487_:
{
lean_object* v___x_3491_; 
if (v_isShared_3489_ == 0)
{
lean_ctor_set(v___x_3488_, 5, v_query_3480_);
v___x_3491_ = v___x_3488_;
goto v_reusejp_3490_;
}
else
{
lean_object* v_reuseFailAlloc_3492_; 
v_reuseFailAlloc_3492_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3492_, 0, v_scheme_3481_);
lean_ctor_set(v_reuseFailAlloc_3492_, 1, v_userInfo_3482_);
lean_ctor_set(v_reuseFailAlloc_3492_, 2, v_host_3483_);
lean_ctor_set(v_reuseFailAlloc_3492_, 3, v_port_3484_);
lean_ctor_set(v_reuseFailAlloc_3492_, 4, v_pathSegments_3485_);
lean_ctor_set(v_reuseFailAlloc_3492_, 5, v_query_3480_);
lean_ctor_set(v_reuseFailAlloc_3492_, 6, v_fragment_3486_);
v___x_3491_ = v_reuseFailAlloc_3492_;
goto v_reusejp_3490_;
}
v_reusejp_3490_:
{
return v___x_3491_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_setFragment(lean_object* v_b_3495_, lean_object* v_fragment_3496_){
_start:
{
lean_object* v_scheme_3497_; lean_object* v_userInfo_3498_; lean_object* v_host_3499_; lean_object* v_port_3500_; lean_object* v_pathSegments_3501_; lean_object* v_query_3502_; lean_object* v___x_3504_; uint8_t v_isShared_3505_; uint8_t v_isSharedCheck_3510_; 
v_scheme_3497_ = lean_ctor_get(v_b_3495_, 0);
v_userInfo_3498_ = lean_ctor_get(v_b_3495_, 1);
v_host_3499_ = lean_ctor_get(v_b_3495_, 2);
v_port_3500_ = lean_ctor_get(v_b_3495_, 3);
v_pathSegments_3501_ = lean_ctor_get(v_b_3495_, 4);
v_query_3502_ = lean_ctor_get(v_b_3495_, 5);
v_isSharedCheck_3510_ = !lean_is_exclusive(v_b_3495_);
if (v_isSharedCheck_3510_ == 0)
{
lean_object* v_unused_3511_; 
v_unused_3511_ = lean_ctor_get(v_b_3495_, 6);
lean_dec(v_unused_3511_);
v___x_3504_ = v_b_3495_;
v_isShared_3505_ = v_isSharedCheck_3510_;
goto v_resetjp_3503_;
}
else
{
lean_inc(v_query_3502_);
lean_inc(v_pathSegments_3501_);
lean_inc(v_port_3500_);
lean_inc(v_host_3499_);
lean_inc(v_userInfo_3498_);
lean_inc(v_scheme_3497_);
lean_dec(v_b_3495_);
v___x_3504_ = lean_box(0);
v_isShared_3505_ = v_isSharedCheck_3510_;
goto v_resetjp_3503_;
}
v_resetjp_3503_:
{
lean_object* v___x_3506_; lean_object* v___x_3508_; 
v___x_3506_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3506_, 0, v_fragment_3496_);
if (v_isShared_3505_ == 0)
{
lean_ctor_set(v___x_3504_, 6, v___x_3506_);
v___x_3508_ = v___x_3504_;
goto v_reusejp_3507_;
}
else
{
lean_object* v_reuseFailAlloc_3509_; 
v_reuseFailAlloc_3509_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3509_, 0, v_scheme_3497_);
lean_ctor_set(v_reuseFailAlloc_3509_, 1, v_userInfo_3498_);
lean_ctor_set(v_reuseFailAlloc_3509_, 2, v_host_3499_);
lean_ctor_set(v_reuseFailAlloc_3509_, 3, v_port_3500_);
lean_ctor_set(v_reuseFailAlloc_3509_, 4, v_pathSegments_3501_);
lean_ctor_set(v_reuseFailAlloc_3509_, 5, v_query_3502_);
lean_ctor_set(v_reuseFailAlloc_3509_, 6, v___x_3506_);
v___x_3508_ = v_reuseFailAlloc_3509_;
goto v_reusejp_3507_;
}
v_reusejp_3507_:
{
return v___x_3508_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__0(size_t v_sz_3512_, size_t v_i_3513_, lean_object* v_bs_3514_){
_start:
{
uint8_t v___x_3515_; 
v___x_3515_ = lean_usize_dec_lt(v_i_3513_, v_sz_3512_);
if (v___x_3515_ == 0)
{
return v_bs_3514_;
}
else
{
lean_object* v_v_3516_; lean_object* v___x_3517_; lean_object* v_bs_x27_3518_; lean_object* v___x_3519_; size_t v___x_3520_; size_t v___x_3521_; lean_object* v___x_3522_; 
v_v_3516_ = lean_array_uget(v_bs_3514_, v_i_3513_);
v___x_3517_ = lean_unsigned_to_nat(0u);
v_bs_x27_3518_ = lean_array_uset(v_bs_3514_, v_i_3513_, v___x_3517_);
v___x_3519_ = l_Std_Http_URI_EncodedSegment_encode(v_v_3516_);
v___x_3520_ = ((size_t)1ULL);
v___x_3521_ = lean_usize_add(v_i_3513_, v___x_3520_);
v___x_3522_ = lean_array_uset(v_bs_x27_3518_, v_i_3513_, v___x_3519_);
v_i_3513_ = v___x_3521_;
v_bs_3514_ = v___x_3522_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__0___boxed(lean_object* v_sz_3524_, lean_object* v_i_3525_, lean_object* v_bs_3526_){
_start:
{
size_t v_sz_boxed_3527_; size_t v_i_boxed_3528_; lean_object* v_res_3529_; 
v_sz_boxed_3527_ = lean_unbox_usize(v_sz_3524_);
lean_dec(v_sz_3524_);
v_i_boxed_3528_ = lean_unbox_usize(v_i_3525_);
lean_dec(v_i_3525_);
v_res_3529_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__0(v_sz_boxed_3527_, v_i_boxed_3528_, v_bs_3526_);
return v_res_3529_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__1(size_t v_sz_3530_, size_t v_i_3531_, lean_object* v_bs_3532_){
_start:
{
uint8_t v___x_3533_; 
v___x_3533_ = lean_usize_dec_lt(v_i_3531_, v_sz_3530_);
if (v___x_3533_ == 0)
{
return v_bs_3532_;
}
else
{
lean_object* v_v_3534_; lean_object* v_fst_3535_; lean_object* v_snd_3536_; lean_object* v___x_3538_; uint8_t v_isShared_3539_; uint8_t v_isSharedCheck_3565_; 
v_v_3534_ = lean_array_uget(v_bs_3532_, v_i_3531_);
v_fst_3535_ = lean_ctor_get(v_v_3534_, 0);
v_snd_3536_ = lean_ctor_get(v_v_3534_, 1);
v_isSharedCheck_3565_ = !lean_is_exclusive(v_v_3534_);
if (v_isSharedCheck_3565_ == 0)
{
v___x_3538_ = v_v_3534_;
v_isShared_3539_ = v_isSharedCheck_3565_;
goto v_resetjp_3537_;
}
else
{
lean_inc(v_snd_3536_);
lean_inc(v_fst_3535_);
lean_dec(v_v_3534_);
v___x_3538_ = lean_box(0);
v_isShared_3539_ = v_isSharedCheck_3565_;
goto v_resetjp_3537_;
}
v_resetjp_3537_:
{
lean_object* v___x_3540_; lean_object* v_bs_x27_3541_; lean_object* v___y_3543_; lean_object* v___x_3548_; 
v___x_3540_ = lean_unsigned_to_nat(0u);
v_bs_x27_3541_ = lean_array_uset(v_bs_3532_, v_i_3531_, v___x_3540_);
v___x_3548_ = l_Std_Http_URI_EncodedQueryParam_encode(v_fst_3535_);
if (lean_obj_tag(v_snd_3536_) == 0)
{
lean_object* v___x_3549_; lean_object* v___x_3551_; 
v___x_3549_ = lean_box(0);
if (v_isShared_3539_ == 0)
{
lean_ctor_set(v___x_3538_, 1, v___x_3549_);
lean_ctor_set(v___x_3538_, 0, v___x_3548_);
v___x_3551_ = v___x_3538_;
goto v_reusejp_3550_;
}
else
{
lean_object* v_reuseFailAlloc_3552_; 
v_reuseFailAlloc_3552_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3552_, 0, v___x_3548_);
lean_ctor_set(v_reuseFailAlloc_3552_, 1, v___x_3549_);
v___x_3551_ = v_reuseFailAlloc_3552_;
goto v_reusejp_3550_;
}
v_reusejp_3550_:
{
v___y_3543_ = v___x_3551_;
goto v___jp_3542_;
}
}
else
{
lean_object* v_val_3553_; lean_object* v___x_3555_; uint8_t v_isShared_3556_; uint8_t v_isSharedCheck_3564_; 
v_val_3553_ = lean_ctor_get(v_snd_3536_, 0);
v_isSharedCheck_3564_ = !lean_is_exclusive(v_snd_3536_);
if (v_isSharedCheck_3564_ == 0)
{
v___x_3555_ = v_snd_3536_;
v_isShared_3556_ = v_isSharedCheck_3564_;
goto v_resetjp_3554_;
}
else
{
lean_inc(v_val_3553_);
lean_dec(v_snd_3536_);
v___x_3555_ = lean_box(0);
v_isShared_3556_ = v_isSharedCheck_3564_;
goto v_resetjp_3554_;
}
v_resetjp_3554_:
{
lean_object* v___x_3557_; lean_object* v___x_3559_; 
v___x_3557_ = l_Std_Http_URI_EncodedQueryParam_encode(v_val_3553_);
if (v_isShared_3556_ == 0)
{
lean_ctor_set(v___x_3555_, 0, v___x_3557_);
v___x_3559_ = v___x_3555_;
goto v_reusejp_3558_;
}
else
{
lean_object* v_reuseFailAlloc_3563_; 
v_reuseFailAlloc_3563_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3563_, 0, v___x_3557_);
v___x_3559_ = v_reuseFailAlloc_3563_;
goto v_reusejp_3558_;
}
v_reusejp_3558_:
{
lean_object* v___x_3561_; 
if (v_isShared_3539_ == 0)
{
lean_ctor_set(v___x_3538_, 1, v___x_3559_);
lean_ctor_set(v___x_3538_, 0, v___x_3548_);
v___x_3561_ = v___x_3538_;
goto v_reusejp_3560_;
}
else
{
lean_object* v_reuseFailAlloc_3562_; 
v_reuseFailAlloc_3562_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3562_, 0, v___x_3548_);
lean_ctor_set(v_reuseFailAlloc_3562_, 1, v___x_3559_);
v___x_3561_ = v_reuseFailAlloc_3562_;
goto v_reusejp_3560_;
}
v_reusejp_3560_:
{
v___y_3543_ = v___x_3561_;
goto v___jp_3542_;
}
}
}
}
v___jp_3542_:
{
size_t v___x_3544_; size_t v___x_3545_; lean_object* v___x_3546_; 
v___x_3544_ = ((size_t)1ULL);
v___x_3545_ = lean_usize_add(v_i_3531_, v___x_3544_);
v___x_3546_ = lean_array_uset(v_bs_x27_3541_, v_i_3531_, v___y_3543_);
v_i_3531_ = v___x_3545_;
v_bs_3532_ = v___x_3546_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__1___boxed(lean_object* v_sz_3566_, lean_object* v_i_3567_, lean_object* v_bs_3568_){
_start:
{
size_t v_sz_boxed_3569_; size_t v_i_boxed_3570_; lean_object* v_res_3571_; 
v_sz_boxed_3569_ = lean_unbox_usize(v_sz_3566_);
lean_dec(v_sz_3566_);
v_i_boxed_3570_ = lean_unbox_usize(v_i_3567_);
lean_dec(v_i_3567_);
v_res_3571_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__1(v_sz_boxed_3569_, v_i_boxed_3570_, v_bs_3568_);
return v_res_3571_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8_o_o l_Std_Http_URI_Builder_build___unboxed(lean_object* v_b_3572_){
_start:
{
lean_object* v_scheme_3573_; lean_object* v_userInfo_3574_; lean_object* v_host_3575_; lean_object* v_port_3576_; lean_object* v_pathSegments_3577_; lean_object* v_query_3578_; lean_object* v_fragment_3579_; lean_object* v___y_3581_; uint8_t v___y_3582_; lean_object* v___y_3583_; lean_object* v___y_3584_; lean_object* v___y_3585_; lean_object* v___y_3586_; lean_object* v___y_3607_; 
v_scheme_3573_ = lean_ctor_get(v_b_3572_, 0);
lean_inc(v_scheme_3573_);
v_userInfo_3574_ = lean_ctor_get(v_b_3572_, 1);
lean_inc(v_userInfo_3574_);
v_host_3575_ = lean_ctor_get(v_b_3572_, 2);
lean_inc(v_host_3575_);
v_port_3576_ = lean_ctor_get(v_b_3572_, 3);
lean_inc(v_port_3576_);
v_pathSegments_3577_ = lean_ctor_get(v_b_3572_, 4);
lean_inc_ref(v_pathSegments_3577_);
v_query_3578_ = lean_ctor_get(v_b_3572_, 5);
lean_inc_ref(v_query_3578_);
v_fragment_3579_ = lean_ctor_get(v_b_3572_, 6);
lean_inc(v_fragment_3579_);
lean_dec_ref(v_b_3572_);
if (lean_obj_tag(v_scheme_3573_) == 0)
{
lean_object* v___x_3620_; 
v___x_3620_ = ((lean_object*)(l_Std_Http_URI_Scheme_defaultPort___closed__0));
v___y_3607_ = v___x_3620_;
goto v___jp_3606_;
}
else
{
lean_object* v_val_3621_; 
v_val_3621_ = lean_ctor_get(v_scheme_3573_, 0);
lean_inc(v_val_3621_);
lean_dec_ref_known(v_scheme_3573_, 1);
v___y_3607_ = v_val_3621_;
goto v___jp_3606_;
}
v___jp_3580_:
{
size_t v_sz_3587_; size_t v___x_3588_; lean_object* v___x_3589_; lean_object* v_path_3590_; size_t v_sz_3591_; lean_object* v_query_3592_; lean_object* v___x_3593_; lean_object* v_query_3594_; lean_object* v___x_3595_; lean_object* v___x_3596_; uint8_t v___x_3597_; 
v_sz_3587_ = lean_array_size(v___y_3583_);
v___x_3588_ = ((size_t)0ULL);
v___x_3589_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__0(v_sz_3587_, v___x_3588_, v___y_3583_);
v_path_3590_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_path_3590_, 0, v___x_3589_);
lean_ctor_set_uint8(v_path_3590_, sizeof(void*)*1, v___y_3582_);
v_sz_3591_ = lean_array_size(v___y_3584_);
v_query_3592_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_URI_Builder_build_spec__1(v_sz_3591_, v___x_3588_, v___y_3584_);
v___x_3593_ = lean_array_to_list(v_query_3592_);
v_query_3594_ = lean_array_mk(v___x_3593_);
v___x_3595_ = lean_array_get_size(v_query_3594_);
v___x_3596_ = lean_unsigned_to_nat(0u);
v___x_3597_ = lean_nat_dec_eq(v___x_3595_, v___x_3596_);
if (v___x_3597_ == 0)
{
lean_object* v___x_3598_; lean_object* v___f_3599_; uint8_t v___f_3600_; lean_struct_o_o_o_u8_o_o v___s_3601_; 
v___x_3598_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3598_, 0, v_query_3594_);
v___f_3599_ = lean_ctor_get(v_path_3590_, 0);
lean_inc_ref(v___f_3599_);
v___f_3600_ = lean_ctor_get_uint8(v_path_3590_, sizeof(void*)*1);
lean_dec_ref_known(v_path_3590_, 1);
v___s_3601_.f0 = v___y_3585_;
v___s_3601_.f1 = v___y_3586_;
v___s_3601_.f2 = v___f_3599_;
v___s_3601_.f3 = v___f_3600_;
v___s_3601_.f4 = v___x_3598_;
v___s_3601_.f5 = v___y_3581_;
return v___s_3601_;
}
else
{
lean_object* v___x_3602_; lean_object* v___f_3603_; uint8_t v___f_3604_; lean_struct_o_o_o_u8_o_o v___s_3605_; 
lean_dec_ref(v_query_3594_);
v___x_3602_ = lean_box(0);
v___f_3603_ = lean_ctor_get(v_path_3590_, 0);
lean_inc_ref(v___f_3603_);
v___f_3604_ = lean_ctor_get_uint8(v_path_3590_, sizeof(void*)*1);
lean_dec_ref_known(v_path_3590_, 1);
v___s_3605_.f0 = v___y_3585_;
v___s_3605_.f1 = v___y_3586_;
v___s_3605_.f2 = v___f_3603_;
v___s_3605_.f3 = v___f_3604_;
v___s_3605_.f4 = v___x_3602_;
v___s_3605_.f5 = v___y_3581_;
return v___s_3605_;
}
}
v___jp_3606_:
{
if (lean_obj_tag(v_host_3575_) == 0)
{
uint8_t v___x_3608_; lean_object* v___x_3609_; 
lean_dec(v_port_3576_);
lean_dec(v_userInfo_3574_);
v___x_3608_ = 1;
v___x_3609_ = lean_box(0);
v___y_3581_ = v_fragment_3579_;
v___y_3582_ = v___x_3608_;
v___y_3583_ = v_pathSegments_3577_;
v___y_3584_ = v_query_3578_;
v___y_3585_ = v___y_3607_;
v___y_3586_ = v___x_3609_;
goto v___jp_3580_;
}
else
{
lean_object* v_val_3610_; lean_object* v___x_3612_; uint8_t v_isShared_3613_; uint8_t v_isSharedCheck_3619_; 
v_val_3610_ = lean_ctor_get(v_host_3575_, 0);
v_isSharedCheck_3619_ = !lean_is_exclusive(v_host_3575_);
if (v_isSharedCheck_3619_ == 0)
{
v___x_3612_ = v_host_3575_;
v_isShared_3613_ = v_isSharedCheck_3619_;
goto v_resetjp_3611_;
}
else
{
lean_inc(v_val_3610_);
lean_dec(v_host_3575_);
v___x_3612_ = lean_box(0);
v_isShared_3613_ = v_isSharedCheck_3619_;
goto v_resetjp_3611_;
}
v_resetjp_3611_:
{
uint8_t v___x_3614_; lean_object* v___x_3615_; lean_object* v___x_3617_; 
v___x_3614_ = 1;
v___x_3615_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3615_, 0, v_userInfo_3574_);
lean_ctor_set(v___x_3615_, 1, v_val_3610_);
lean_ctor_set(v___x_3615_, 2, v_port_3576_);
if (v_isShared_3613_ == 0)
{
lean_ctor_set(v___x_3612_, 0, v___x_3615_);
v___x_3617_ = v___x_3612_;
goto v_reusejp_3616_;
}
else
{
lean_object* v_reuseFailAlloc_3618_; 
v_reuseFailAlloc_3618_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3618_, 0, v___x_3615_);
v___x_3617_ = v_reuseFailAlloc_3618_;
goto v_reusejp_3616_;
}
v_reusejp_3616_:
{
v___y_3581_ = v_fragment_3579_;
v___y_3582_ = v___x_3614_;
v___y_3583_ = v_pathSegments_3577_;
v___y_3584_ = v_query_3578_;
v___y_3585_ = v___y_3607_;
v___y_3586_ = v___x_3617_;
goto v___jp_3580_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_build(lean_object* v_b_3622_){
_start:
{
lean_struct_o_o_o_u8_o_o v___r_3623_; lean_object* v___f_3624_; lean_object* v___f_3625_; lean_object* v___f_3626_; lean_object* v___f_3627_; lean_object* v___f_3628_; uint8_t v___f_3629_; lean_object* v___y_3630_; lean_object* v___y_3631_; 
v___r_3623_ = l_Std_Http_URI_Builder_build___unboxed(v_b_3622_);
v___f_3624_ = v___r_3623_.f0;
v___f_3625_ = v___r_3623_.f1;
v___f_3626_ = v___r_3623_.f4;
v___f_3627_ = v___r_3623_.f5;
v___f_3628_ = v___r_3623_.f2;
v___f_3629_ = v___r_3623_.f3;
v___y_3630_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_3630_, 0, v___f_3628_);
lean_ctor_set_uint8(v___y_3630_, sizeof(void*)*1, v___f_3629_);
v___y_3631_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___y_3631_, 0, v___f_3624_);
lean_ctor_set(v___y_3631_, 1, v___f_3625_);
lean_ctor_set(v___y_3631_, 2, v___y_3630_);
lean_ctor_set(v___y_3631_, 3, v___f_3626_);
lean_ctor_set(v___y_3631_, 4, v___f_3627_);
return v___y_3631_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Builder_build___unboxed___boxed(lean_object* v_b_3632_){
_start:
{
lean_struct_o_o_o_u8_o_o v_res_3633_; lean_object* v_r_3634_; 
v_res_3633_ = l_Std_Http_URI_Builder_build___unboxed(v_b_3632_);
v_r_3634_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_r_3634_, 0, v_res_3633_.f0);
lean_ctor_set(v_r_3634_, 1, v_res_3633_.f1);
lean_ctor_set(v_r_3634_, 2, v_res_3633_.f2);
lean_ctor_set(v_r_3634_, 3, lean_box(v_res_3633_.f3));
lean_ctor_set(v_r_3634_, 4, v_res_3633_.f4);
lean_ctor_set(v_r_3634_, 5, v_res_3633_.f5);
return v_r_3634_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_withScheme_x21(lean_object* v_uri_3635_, lean_object* v_scheme_3636_){
_start:
{
lean_object* v_authority_3637_; lean_object* v_path_3638_; lean_object* v_query_3639_; lean_object* v_fragment_3640_; lean_object* v___x_3642_; uint8_t v_isShared_3643_; uint8_t v_isSharedCheck_3648_; 
v_authority_3637_ = lean_ctor_get(v_uri_3635_, 1);
v_path_3638_ = lean_ctor_get(v_uri_3635_, 2);
v_query_3639_ = lean_ctor_get(v_uri_3635_, 3);
v_fragment_3640_ = lean_ctor_get(v_uri_3635_, 4);
v_isSharedCheck_3648_ = !lean_is_exclusive(v_uri_3635_);
if (v_isSharedCheck_3648_ == 0)
{
lean_object* v_unused_3649_; 
v_unused_3649_ = lean_ctor_get(v_uri_3635_, 0);
lean_dec(v_unused_3649_);
v___x_3642_ = v_uri_3635_;
v_isShared_3643_ = v_isSharedCheck_3648_;
goto v_resetjp_3641_;
}
else
{
lean_inc(v_fragment_3640_);
lean_inc(v_query_3639_);
lean_inc(v_path_3638_);
lean_inc(v_authority_3637_);
lean_dec(v_uri_3635_);
v___x_3642_ = lean_box(0);
v_isShared_3643_ = v_isSharedCheck_3648_;
goto v_resetjp_3641_;
}
v_resetjp_3641_:
{
lean_object* v___x_3644_; lean_object* v___x_3646_; 
v___x_3644_ = l_Std_Http_URI_Scheme_ofString_x21(v_scheme_3636_);
if (v_isShared_3643_ == 0)
{
lean_ctor_set(v___x_3642_, 0, v___x_3644_);
v___x_3646_ = v___x_3642_;
goto v_reusejp_3645_;
}
else
{
lean_object* v_reuseFailAlloc_3647_; 
v_reuseFailAlloc_3647_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3647_, 0, v___x_3644_);
lean_ctor_set(v_reuseFailAlloc_3647_, 1, v_authority_3637_);
lean_ctor_set(v_reuseFailAlloc_3647_, 2, v_path_3638_);
lean_ctor_set(v_reuseFailAlloc_3647_, 3, v_query_3639_);
lean_ctor_set(v_reuseFailAlloc_3647_, 4, v_fragment_3640_);
v___x_3646_ = v_reuseFailAlloc_3647_;
goto v_reusejp_3645_;
}
v_reusejp_3645_:
{
return v___x_3646_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_withAuthority(lean_object* v_uri_3650_, lean_object* v_authority_3651_){
_start:
{
lean_object* v_scheme_3652_; lean_object* v_path_3653_; lean_object* v_query_3654_; lean_object* v_fragment_3655_; lean_object* v___x_3657_; uint8_t v_isShared_3658_; uint8_t v_isSharedCheck_3662_; 
v_scheme_3652_ = lean_ctor_get(v_uri_3650_, 0);
v_path_3653_ = lean_ctor_get(v_uri_3650_, 2);
v_query_3654_ = lean_ctor_get(v_uri_3650_, 3);
v_fragment_3655_ = lean_ctor_get(v_uri_3650_, 4);
v_isSharedCheck_3662_ = !lean_is_exclusive(v_uri_3650_);
if (v_isSharedCheck_3662_ == 0)
{
lean_object* v_unused_3663_; 
v_unused_3663_ = lean_ctor_get(v_uri_3650_, 1);
lean_dec(v_unused_3663_);
v___x_3657_ = v_uri_3650_;
v_isShared_3658_ = v_isSharedCheck_3662_;
goto v_resetjp_3656_;
}
else
{
lean_inc(v_fragment_3655_);
lean_inc(v_query_3654_);
lean_inc(v_path_3653_);
lean_inc(v_scheme_3652_);
lean_dec(v_uri_3650_);
v___x_3657_ = lean_box(0);
v_isShared_3658_ = v_isSharedCheck_3662_;
goto v_resetjp_3656_;
}
v_resetjp_3656_:
{
lean_object* v___x_3660_; 
if (v_isShared_3658_ == 0)
{
lean_ctor_set(v___x_3657_, 1, v_authority_3651_);
v___x_3660_ = v___x_3657_;
goto v_reusejp_3659_;
}
else
{
lean_object* v_reuseFailAlloc_3661_; 
v_reuseFailAlloc_3661_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3661_, 0, v_scheme_3652_);
lean_ctor_set(v_reuseFailAlloc_3661_, 1, v_authority_3651_);
lean_ctor_set(v_reuseFailAlloc_3661_, 2, v_path_3653_);
lean_ctor_set(v_reuseFailAlloc_3661_, 3, v_query_3654_);
lean_ctor_set(v_reuseFailAlloc_3661_, 4, v_fragment_3655_);
v___x_3660_ = v_reuseFailAlloc_3661_;
goto v_reusejp_3659_;
}
v_reusejp_3659_:
{
return v___x_3660_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_withPath(lean_object* v_uri_3664_, lean_object* v_path_3665_){
_start:
{
lean_object* v_scheme_3666_; lean_object* v_authority_3667_; lean_object* v_query_3668_; lean_object* v_fragment_3669_; lean_object* v___x_3671_; uint8_t v_isShared_3672_; uint8_t v_isSharedCheck_3676_; 
v_scheme_3666_ = lean_ctor_get(v_uri_3664_, 0);
v_authority_3667_ = lean_ctor_get(v_uri_3664_, 1);
v_query_3668_ = lean_ctor_get(v_uri_3664_, 3);
v_fragment_3669_ = lean_ctor_get(v_uri_3664_, 4);
v_isSharedCheck_3676_ = !lean_is_exclusive(v_uri_3664_);
if (v_isSharedCheck_3676_ == 0)
{
lean_object* v_unused_3677_; 
v_unused_3677_ = lean_ctor_get(v_uri_3664_, 2);
lean_dec(v_unused_3677_);
v___x_3671_ = v_uri_3664_;
v_isShared_3672_ = v_isSharedCheck_3676_;
goto v_resetjp_3670_;
}
else
{
lean_inc(v_fragment_3669_);
lean_inc(v_query_3668_);
lean_inc(v_authority_3667_);
lean_inc(v_scheme_3666_);
lean_dec(v_uri_3664_);
v___x_3671_ = lean_box(0);
v_isShared_3672_ = v_isSharedCheck_3676_;
goto v_resetjp_3670_;
}
v_resetjp_3670_:
{
lean_object* v___x_3674_; 
if (v_isShared_3672_ == 0)
{
lean_ctor_set(v___x_3671_, 2, v_path_3665_);
v___x_3674_ = v___x_3671_;
goto v_reusejp_3673_;
}
else
{
lean_object* v_reuseFailAlloc_3675_; 
v_reuseFailAlloc_3675_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3675_, 0, v_scheme_3666_);
lean_ctor_set(v_reuseFailAlloc_3675_, 1, v_authority_3667_);
lean_ctor_set(v_reuseFailAlloc_3675_, 2, v_path_3665_);
lean_ctor_set(v_reuseFailAlloc_3675_, 3, v_query_3668_);
lean_ctor_set(v_reuseFailAlloc_3675_, 4, v_fragment_3669_);
v___x_3674_ = v_reuseFailAlloc_3675_;
goto v_reusejp_3673_;
}
v_reusejp_3673_:
{
return v___x_3674_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_withQuery(lean_object* v_uri_3678_, lean_object* v_query_3679_){
_start:
{
lean_object* v_scheme_3680_; lean_object* v_authority_3681_; lean_object* v_path_3682_; lean_object* v_fragment_3683_; lean_object* v___x_3685_; uint8_t v_isShared_3686_; uint8_t v_isSharedCheck_3691_; 
v_scheme_3680_ = lean_ctor_get(v_uri_3678_, 0);
v_authority_3681_ = lean_ctor_get(v_uri_3678_, 1);
v_path_3682_ = lean_ctor_get(v_uri_3678_, 2);
v_fragment_3683_ = lean_ctor_get(v_uri_3678_, 4);
v_isSharedCheck_3691_ = !lean_is_exclusive(v_uri_3678_);
if (v_isSharedCheck_3691_ == 0)
{
lean_object* v_unused_3692_; 
v_unused_3692_ = lean_ctor_get(v_uri_3678_, 3);
lean_dec(v_unused_3692_);
v___x_3685_ = v_uri_3678_;
v_isShared_3686_ = v_isSharedCheck_3691_;
goto v_resetjp_3684_;
}
else
{
lean_inc(v_fragment_3683_);
lean_inc(v_path_3682_);
lean_inc(v_authority_3681_);
lean_inc(v_scheme_3680_);
lean_dec(v_uri_3678_);
v___x_3685_ = lean_box(0);
v_isShared_3686_ = v_isSharedCheck_3691_;
goto v_resetjp_3684_;
}
v_resetjp_3684_:
{
lean_object* v___x_3687_; lean_object* v___x_3689_; 
v___x_3687_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3687_, 0, v_query_3679_);
if (v_isShared_3686_ == 0)
{
lean_ctor_set(v___x_3685_, 3, v___x_3687_);
v___x_3689_ = v___x_3685_;
goto v_reusejp_3688_;
}
else
{
lean_object* v_reuseFailAlloc_3690_; 
v_reuseFailAlloc_3690_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3690_, 0, v_scheme_3680_);
lean_ctor_set(v_reuseFailAlloc_3690_, 1, v_authority_3681_);
lean_ctor_set(v_reuseFailAlloc_3690_, 2, v_path_3682_);
lean_ctor_set(v_reuseFailAlloc_3690_, 3, v___x_3687_);
lean_ctor_set(v_reuseFailAlloc_3690_, 4, v_fragment_3683_);
v___x_3689_ = v_reuseFailAlloc_3690_;
goto v_reusejp_3688_;
}
v_reusejp_3688_:
{
return v___x_3689_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_withFragment(lean_object* v_uri_3693_, lean_object* v_fragment_3694_){
_start:
{
lean_object* v_scheme_3695_; lean_object* v_authority_3696_; lean_object* v_path_3697_; lean_object* v_query_3698_; lean_object* v___x_3700_; uint8_t v_isShared_3701_; uint8_t v_isSharedCheck_3705_; 
v_scheme_3695_ = lean_ctor_get(v_uri_3693_, 0);
v_authority_3696_ = lean_ctor_get(v_uri_3693_, 1);
v_path_3697_ = lean_ctor_get(v_uri_3693_, 2);
v_query_3698_ = lean_ctor_get(v_uri_3693_, 3);
v_isSharedCheck_3705_ = !lean_is_exclusive(v_uri_3693_);
if (v_isSharedCheck_3705_ == 0)
{
lean_object* v_unused_3706_; 
v_unused_3706_ = lean_ctor_get(v_uri_3693_, 4);
lean_dec(v_unused_3706_);
v___x_3700_ = v_uri_3693_;
v_isShared_3701_ = v_isSharedCheck_3705_;
goto v_resetjp_3699_;
}
else
{
lean_inc(v_query_3698_);
lean_inc(v_path_3697_);
lean_inc(v_authority_3696_);
lean_inc(v_scheme_3695_);
lean_dec(v_uri_3693_);
v___x_3700_ = lean_box(0);
v_isShared_3701_ = v_isSharedCheck_3705_;
goto v_resetjp_3699_;
}
v_resetjp_3699_:
{
lean_object* v___x_3703_; 
if (v_isShared_3701_ == 0)
{
lean_ctor_set(v___x_3700_, 4, v_fragment_3694_);
v___x_3703_ = v___x_3700_;
goto v_reusejp_3702_;
}
else
{
lean_object* v_reuseFailAlloc_3704_; 
v_reuseFailAlloc_3704_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3704_, 0, v_scheme_3695_);
lean_ctor_set(v_reuseFailAlloc_3704_, 1, v_authority_3696_);
lean_ctor_set(v_reuseFailAlloc_3704_, 2, v_path_3697_);
lean_ctor_set(v_reuseFailAlloc_3704_, 3, v_query_3698_);
lean_ctor_set(v_reuseFailAlloc_3704_, 4, v_fragment_3694_);
v___x_3703_ = v_reuseFailAlloc_3704_;
goto v_reusejp_3702_;
}
v_reusejp_3702_:
{
return v___x_3703_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_normalize(lean_object* v_uri_3707_){
_start:
{
lean_object* v_scheme_3708_; lean_object* v_authority_3709_; lean_object* v_path_3710_; lean_object* v_query_3711_; lean_object* v_fragment_3712_; lean_object* v___x_3714_; uint8_t v_isShared_3715_; uint8_t v_isSharedCheck_3720_; 
v_scheme_3708_ = lean_ctor_get(v_uri_3707_, 0);
v_authority_3709_ = lean_ctor_get(v_uri_3707_, 1);
v_path_3710_ = lean_ctor_get(v_uri_3707_, 2);
v_query_3711_ = lean_ctor_get(v_uri_3707_, 3);
v_fragment_3712_ = lean_ctor_get(v_uri_3707_, 4);
v_isSharedCheck_3720_ = !lean_is_exclusive(v_uri_3707_);
if (v_isSharedCheck_3720_ == 0)
{
v___x_3714_ = v_uri_3707_;
v_isShared_3715_ = v_isSharedCheck_3720_;
goto v_resetjp_3713_;
}
else
{
lean_inc(v_fragment_3712_);
lean_inc(v_query_3711_);
lean_inc(v_path_3710_);
lean_inc(v_authority_3709_);
lean_inc(v_scheme_3708_);
lean_dec(v_uri_3707_);
v___x_3714_ = lean_box(0);
v_isShared_3715_ = v_isSharedCheck_3720_;
goto v_resetjp_3713_;
}
v_resetjp_3713_:
{
lean_object* v___x_3716_; lean_object* v___x_3718_; 
v___x_3716_ = l_Std_Http_URI_Path_normalize(v_path_3710_);
if (v_isShared_3715_ == 0)
{
lean_ctor_set(v___x_3714_, 2, v___x_3716_);
v___x_3718_ = v___x_3714_;
goto v_reusejp_3717_;
}
else
{
lean_object* v_reuseFailAlloc_3719_; 
v_reuseFailAlloc_3719_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3719_, 0, v_scheme_3708_);
lean_ctor_set(v_reuseFailAlloc_3719_, 1, v_authority_3709_);
lean_ctor_set(v_reuseFailAlloc_3719_, 2, v___x_3716_);
lean_ctor_set(v_reuseFailAlloc_3719_, 3, v_query_3711_);
lean_ctor_set(v_reuseFailAlloc_3719_, 4, v_fragment_3712_);
v___x_3718_ = v_reuseFailAlloc_3719_;
goto v_reusejp_3717_;
}
v_reusejp_3717_:
{
return v___x_3718_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprOrigin_repr___redArg(lean_object* v_x_3721_){
_start:
{
lean_object* v_scheme_3722_; lean_object* v_host_3723_; uint16_t v_port_3724_; lean_object* v___x_3725_; lean_object* v___x_3726_; lean_object* v___x_3727_; lean_object* v___x_3728_; lean_object* v___x_3729_; lean_object* v___x_3730_; uint8_t v___x_3731_; lean_object* v___x_3732_; lean_object* v___x_3733_; lean_object* v___x_3734_; lean_object* v___x_3735_; lean_object* v___x_3736_; lean_object* v___x_3737_; lean_object* v___x_3738_; lean_object* v___x_3739_; lean_object* v___x_3740_; lean_object* v___x_3741_; lean_object* v___y_3743_; lean_object* v___x_3765_; lean_object* v___x_3766_; lean_object* v_ctr_3768_; lean_object* v_a_3769_; 
v_scheme_3722_ = lean_ctor_get(v_x_3721_, 0);
lean_inc_ref(v_scheme_3722_);
v_host_3723_ = lean_ctor_get(v_x_3721_, 1);
lean_inc(v_host_3723_);
v_port_3724_ = lean_ctor_get_uint16(v_x_3721_, sizeof(void*)*2);
lean_dec_ref(v_x_3721_);
v___x_3725_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5));
v___x_3726_ = ((lean_object*)(l_Std_Http_instReprURI_repr___redArg___closed__3));
v___x_3727_ = lean_obj_once(&l_Std_Http_instReprURI_repr___redArg___closed__4, &l_Std_Http_instReprURI_repr___redArg___closed__4_once, _init_l_Std_Http_instReprURI_repr___redArg___closed__4);
v___x_3728_ = l_String_quote(v_scheme_3722_);
v___x_3729_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3729_, 0, v___x_3728_);
v___x_3730_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3730_, 0, v___x_3727_);
lean_ctor_set(v___x_3730_, 1, v___x_3729_);
v___x_3731_ = 0;
v___x_3732_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3732_, 0, v___x_3730_);
lean_ctor_set_uint8(v___x_3732_, sizeof(void*)*1, v___x_3731_);
v___x_3733_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3733_, 0, v___x_3726_);
lean_ctor_set(v___x_3733_, 1, v___x_3732_);
v___x_3734_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__9));
v___x_3735_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3735_, 0, v___x_3733_);
lean_ctor_set(v___x_3735_, 1, v___x_3734_);
v___x_3736_ = lean_box(1);
v___x_3737_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3737_, 0, v___x_3735_);
lean_ctor_set(v___x_3737_, 1, v___x_3736_);
v___x_3738_ = ((lean_object*)(l_Std_Http_URI_instReprAuthority_repr___redArg___closed__5));
v___x_3739_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3739_, 0, v___x_3737_);
lean_ctor_set(v___x_3739_, 1, v___x_3738_);
v___x_3740_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3740_, 0, v___x_3739_);
lean_ctor_set(v___x_3740_, 1, v___x_3725_);
v___x_3741_ = lean_obj_once(&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6, &l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6_once, _init_l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6);
v___x_3765_ = lean_unsigned_to_nat(0u);
v___x_3766_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__6, &l_Std_Http_URI_instReprHost___lam__0___closed__6_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__6);
switch(lean_obj_tag(v_host_3723_))
{
case 0:
{
lean_object* v_name_3778_; lean_object* v___x_3780_; uint8_t v_isShared_3781_; uint8_t v_isSharedCheck_3787_; 
v_name_3778_ = lean_ctor_get(v_host_3723_, 0);
v_isSharedCheck_3787_ = !lean_is_exclusive(v_host_3723_);
if (v_isSharedCheck_3787_ == 0)
{
v___x_3780_ = v_host_3723_;
v_isShared_3781_ = v_isSharedCheck_3787_;
goto v_resetjp_3779_;
}
else
{
lean_inc(v_name_3778_);
lean_dec(v_host_3723_);
v___x_3780_ = lean_box(0);
v_isShared_3781_ = v_isSharedCheck_3787_;
goto v_resetjp_3779_;
}
v_resetjp_3779_:
{
lean_object* v___x_3782_; lean_object* v___x_3783_; lean_object* v___x_3785_; 
v___x_3782_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__1));
v___x_3783_ = l_String_quote(v_name_3778_);
if (v_isShared_3781_ == 0)
{
lean_ctor_set_tag(v___x_3780_, 3);
lean_ctor_set(v___x_3780_, 0, v___x_3783_);
v___x_3785_ = v___x_3780_;
goto v_reusejp_3784_;
}
else
{
lean_object* v_reuseFailAlloc_3786_; 
v_reuseFailAlloc_3786_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3786_, 0, v___x_3783_);
v___x_3785_ = v_reuseFailAlloc_3786_;
goto v_reusejp_3784_;
}
v_reusejp_3784_:
{
v_ctr_3768_ = v___x_3782_;
v_a_3769_ = v___x_3785_;
goto v___jp_3767_;
}
}
}
case 1:
{
lean_object* v_ipv4_3788_; lean_object* v___x_3790_; uint8_t v_isShared_3791_; uint8_t v_isSharedCheck_3797_; 
v_ipv4_3788_ = lean_ctor_get(v_host_3723_, 0);
v_isSharedCheck_3797_ = !lean_is_exclusive(v_host_3723_);
if (v_isSharedCheck_3797_ == 0)
{
v___x_3790_ = v_host_3723_;
v_isShared_3791_ = v_isSharedCheck_3797_;
goto v_resetjp_3789_;
}
else
{
lean_inc(v_ipv4_3788_);
lean_dec(v_host_3723_);
v___x_3790_ = lean_box(0);
v_isShared_3791_ = v_isSharedCheck_3797_;
goto v_resetjp_3789_;
}
v_resetjp_3789_:
{
lean_object* v___x_3792_; lean_object* v___x_3793_; lean_object* v___x_3795_; 
v___x_3792_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__2));
v___x_3793_ = lean_uv_ntop_v4(v_ipv4_3788_);
lean_dec_ref(v_ipv4_3788_);
if (v_isShared_3791_ == 0)
{
lean_ctor_set_tag(v___x_3790_, 3);
lean_ctor_set(v___x_3790_, 0, v___x_3793_);
v___x_3795_ = v___x_3790_;
goto v_reusejp_3794_;
}
else
{
lean_object* v_reuseFailAlloc_3796_; 
v_reuseFailAlloc_3796_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3796_, 0, v___x_3793_);
v___x_3795_ = v_reuseFailAlloc_3796_;
goto v_reusejp_3794_;
}
v_reusejp_3794_:
{
v_ctr_3768_ = v___x_3792_;
v_a_3769_ = v___x_3795_;
goto v___jp_3767_;
}
}
}
case 2:
{
lean_object* v_ipv6_3798_; lean_object* v___x_3800_; uint8_t v_isShared_3801_; uint8_t v_isSharedCheck_3807_; 
v_ipv6_3798_ = lean_ctor_get(v_host_3723_, 0);
v_isSharedCheck_3807_ = !lean_is_exclusive(v_host_3723_);
if (v_isSharedCheck_3807_ == 0)
{
v___x_3800_ = v_host_3723_;
v_isShared_3801_ = v_isSharedCheck_3807_;
goto v_resetjp_3799_;
}
else
{
lean_inc(v_ipv6_3798_);
lean_dec(v_host_3723_);
v___x_3800_ = lean_box(0);
v_isShared_3801_ = v_isSharedCheck_3807_;
goto v_resetjp_3799_;
}
v_resetjp_3799_:
{
lean_object* v___x_3802_; lean_object* v___x_3803_; lean_object* v___x_3805_; 
v___x_3802_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__3));
v___x_3803_ = lean_uv_ntop_v6(v_ipv6_3798_);
lean_dec_ref(v_ipv6_3798_);
if (v_isShared_3801_ == 0)
{
lean_ctor_set_tag(v___x_3800_, 3);
lean_ctor_set(v___x_3800_, 0, v___x_3803_);
v___x_3805_ = v___x_3800_;
goto v_reusejp_3804_;
}
else
{
lean_object* v_reuseFailAlloc_3806_; 
v_reuseFailAlloc_3806_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3806_, 0, v___x_3803_);
v___x_3805_ = v_reuseFailAlloc_3806_;
goto v_reusejp_3804_;
}
v_reusejp_3804_:
{
v_ctr_3768_ = v___x_3802_;
v_a_3769_ = v___x_3805_;
goto v___jp_3767_;
}
}
}
default: 
{
lean_object* v___x_3808_; 
v___x_3808_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__5));
v___y_3743_ = v___x_3808_;
goto v___jp_3742_;
}
}
v___jp_3742_:
{
lean_object* v___x_3744_; lean_object* v___x_3745_; lean_object* v___x_3746_; lean_object* v___x_3747_; lean_object* v___x_3748_; lean_object* v___x_3749_; lean_object* v___x_3750_; lean_object* v___x_3751_; lean_object* v___x_3752_; lean_object* v___x_3753_; lean_object* v___x_3754_; lean_object* v___x_3755_; lean_object* v___x_3756_; lean_object* v___x_3757_; lean_object* v___x_3758_; lean_object* v___x_3759_; lean_object* v___x_3760_; lean_object* v___x_3761_; lean_object* v___x_3762_; lean_object* v___x_3763_; lean_object* v___x_3764_; 
v___x_3744_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3744_, 0, v___x_3741_);
lean_ctor_set(v___x_3744_, 1, v___y_3743_);
v___x_3745_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3745_, 0, v___x_3744_);
lean_ctor_set_uint8(v___x_3745_, sizeof(void*)*1, v___x_3731_);
v___x_3746_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3746_, 0, v___x_3740_);
lean_ctor_set(v___x_3746_, 1, v___x_3745_);
v___x_3747_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3747_, 0, v___x_3746_);
lean_ctor_set(v___x_3747_, 1, v___x_3734_);
v___x_3748_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3748_, 0, v___x_3747_);
lean_ctor_set(v___x_3748_, 1, v___x_3736_);
v___x_3749_ = ((lean_object*)(l_Std_Http_URI_instReprAuthority_repr___redArg___closed__8));
v___x_3750_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3750_, 0, v___x_3748_);
lean_ctor_set(v___x_3750_, 1, v___x_3749_);
v___x_3751_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3751_, 0, v___x_3750_);
lean_ctor_set(v___x_3751_, 1, v___x_3725_);
v___x_3752_ = lean_uint16_to_nat(v_port_3724_);
v___x_3753_ = l_Nat_reprFast(v___x_3752_);
v___x_3754_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3754_, 0, v___x_3753_);
v___x_3755_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3755_, 0, v___x_3741_);
lean_ctor_set(v___x_3755_, 1, v___x_3754_);
v___x_3756_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3756_, 0, v___x_3755_);
lean_ctor_set_uint8(v___x_3756_, sizeof(void*)*1, v___x_3731_);
v___x_3757_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3757_, 0, v___x_3751_);
lean_ctor_set(v___x_3757_, 1, v___x_3756_);
v___x_3758_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14);
v___x_3759_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__15));
v___x_3760_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3760_, 0, v___x_3759_);
lean_ctor_set(v___x_3760_, 1, v___x_3757_);
v___x_3761_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__16));
v___x_3762_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3762_, 0, v___x_3760_);
lean_ctor_set(v___x_3762_, 1, v___x_3761_);
v___x_3763_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3763_, 0, v___x_3758_);
lean_ctor_set(v___x_3763_, 1, v___x_3762_);
v___x_3764_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3764_, 0, v___x_3763_);
lean_ctor_set_uint8(v___x_3764_, sizeof(void*)*1, v___x_3731_);
return v___x_3764_;
}
v___jp_3767_:
{
lean_object* v___x_3770_; lean_object* v___x_3771_; lean_object* v___x_3772_; lean_object* v___x_3773_; lean_object* v___x_3774_; lean_object* v___x_3775_; lean_object* v___x_3776_; lean_object* v___x_3777_; 
v___x_3770_ = ((lean_object*)(l_Std_Http_URI_instReprHost___lam__0___closed__0));
v___x_3771_ = lean_string_append(v___x_3770_, v_ctr_3768_);
v___x_3772_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3772_, 0, v___x_3771_);
v___x_3773_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3773_, 0, v___x_3772_);
lean_ctor_set(v___x_3773_, 1, v___x_3736_);
v___x_3774_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3774_, 0, v___x_3773_);
lean_ctor_set(v___x_3774_, 1, v_a_3769_);
v___x_3775_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3775_, 0, v___x_3766_);
lean_ctor_set(v___x_3775_, 1, v___x_3774_);
v___x_3776_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3776_, 0, v___x_3775_);
lean_ctor_set_uint8(v___x_3776_, sizeof(void*)*1, v___x_3731_);
v___x_3777_ = l_Repr_addAppParen(v___x_3776_, v___x_3765_);
v___y_3743_ = v___x_3777_;
goto v___jp_3742_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprOrigin_repr(lean_object* v_x_3809_, lean_object* v_prec_3810_){
_start:
{
lean_object* v___x_3811_; 
v___x_3811_ = l_Std_Http_URI_instReprOrigin_repr___redArg(v_x_3809_);
return v___x_3811_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprOrigin_repr___boxed(lean_object* v_x_3812_, lean_object* v_prec_3813_){
_start:
{
lean_object* v_res_3814_; 
v_res_3814_ = l_Std_Http_URI_instReprOrigin_repr(v_x_3812_, v_prec_3813_);
lean_dec(v_prec_3813_);
return v_res_3814_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqOrigin_beq(lean_object* v_x_3817_, lean_object* v_x_3818_){
_start:
{
lean_object* v_scheme_3819_; lean_object* v_host_3820_; uint16_t v_port_3821_; lean_object* v_scheme_3822_; lean_object* v_host_3823_; uint16_t v_port_3824_; uint8_t v___x_3825_; 
v_scheme_3819_ = lean_ctor_get(v_x_3817_, 0);
v_host_3820_ = lean_ctor_get(v_x_3817_, 1);
v_port_3821_ = lean_ctor_get_uint16(v_x_3817_, sizeof(void*)*2);
v_scheme_3822_ = lean_ctor_get(v_x_3818_, 0);
v_host_3823_ = lean_ctor_get(v_x_3818_, 1);
v_port_3824_ = lean_ctor_get_uint16(v_x_3818_, sizeof(void*)*2);
v___x_3825_ = lean_string_dec_eq(v_scheme_3819_, v_scheme_3822_);
if (v___x_3825_ == 0)
{
return v___x_3825_;
}
else
{
uint8_t v___x_3826_; 
v___x_3826_ = l_Std_Http_URI_instBEqHost_beq(v_host_3820_, v_host_3823_);
if (v___x_3826_ == 0)
{
return v___x_3826_;
}
else
{
uint8_t v___x_3827_; 
v___x_3827_ = lean_uint16_dec_eq(v_port_3821_, v_port_3824_);
return v___x_3827_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqOrigin_beq___boxed(lean_object* v_x_3828_, lean_object* v_x_3829_){
_start:
{
uint8_t v_res_3830_; lean_object* v_r_3831_; 
v_res_3830_ = l_Std_Http_URI_instBEqOrigin_beq(v_x_3828_, v_x_3829_);
lean_dec_ref(v_x_3829_);
lean_dec_ref(v_x_3828_);
v_r_3831_ = lean_box(v_res_3830_);
return v_r_3831_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Origin_hostHeader(lean_object* v_o_3834_){
_start:
{
lean_object* v_scheme_3835_; lean_object* v_host_3836_; uint16_t v_port_3837_; uint16_t v_defaultPort_3838_; uint8_t v___x_3839_; 
v_scheme_3835_ = lean_ctor_get(v_o_3834_, 0);
lean_inc_ref(v_scheme_3835_);
v_host_3836_ = lean_ctor_get(v_o_3834_, 1);
lean_inc(v_host_3836_);
v_port_3837_ = lean_ctor_get_uint16(v_o_3834_, sizeof(void*)*2);
lean_dec_ref(v_o_3834_);
v_defaultPort_3838_ = l_Std_Http_URI_Scheme_defaultPort(v_scheme_3835_);
lean_dec_ref(v_scheme_3835_);
v___x_3839_ = lean_uint16_dec_eq(v_port_3837_, v_defaultPort_3838_);
if (v___x_3839_ == 0)
{
lean_object* v___y_3841_; 
switch(lean_obj_tag(v_host_3836_))
{
case 0:
{
lean_object* v_name_3847_; 
v_name_3847_ = lean_ctor_get(v_host_3836_, 0);
lean_inc_ref(v_name_3847_);
lean_dec_ref_known(v_host_3836_, 1);
v___y_3841_ = v_name_3847_;
goto v___jp_3840_;
}
case 1:
{
lean_object* v_ipv4_3848_; lean_object* v___x_3849_; 
v_ipv4_3848_ = lean_ctor_get(v_host_3836_, 0);
lean_inc_ref(v_ipv4_3848_);
lean_dec_ref_known(v_host_3836_, 1);
v___x_3849_ = lean_uv_ntop_v4(v_ipv4_3848_);
lean_dec_ref(v_ipv4_3848_);
v___y_3841_ = v___x_3849_;
goto v___jp_3840_;
}
case 2:
{
lean_object* v_ipv6_3850_; lean_object* v___x_3851_; lean_object* v___x_3852_; lean_object* v___x_3853_; lean_object* v___x_3854_; lean_object* v___x_3855_; 
v_ipv6_3850_ = lean_ctor_get(v_host_3836_, 0);
lean_inc_ref(v_ipv6_3850_);
lean_dec_ref_known(v_host_3836_, 1);
v___x_3851_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_3852_ = lean_uv_ntop_v6(v_ipv6_3850_);
lean_dec_ref(v_ipv6_3850_);
v___x_3853_ = lean_string_append(v___x_3851_, v___x_3852_);
lean_dec_ref(v___x_3852_);
v___x_3854_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_3855_ = lean_string_append(v___x_3853_, v___x_3854_);
v___y_3841_ = v___x_3855_;
goto v___jp_3840_;
}
default: 
{
lean_object* v___x_3856_; 
v___x_3856_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_3841_ = v___x_3856_;
goto v___jp_3840_;
}
}
v___jp_3840_:
{
lean_object* v___x_3842_; lean_object* v___x_3843_; lean_object* v___x_3844_; lean_object* v___x_3845_; lean_object* v___x_3846_; 
v___x_3842_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_3843_ = lean_string_append(v___y_3841_, v___x_3842_);
v___x_3844_ = lean_uint16_to_nat(v_port_3837_);
v___x_3845_ = l_Nat_reprFast(v___x_3844_);
v___x_3846_ = lean_string_append(v___x_3843_, v___x_3845_);
lean_dec_ref(v___x_3845_);
return v___x_3846_;
}
}
else
{
switch(lean_obj_tag(v_host_3836_))
{
case 0:
{
lean_object* v_name_3857_; 
v_name_3857_ = lean_ctor_get(v_host_3836_, 0);
lean_inc_ref(v_name_3857_);
lean_dec_ref_known(v_host_3836_, 1);
return v_name_3857_;
}
case 1:
{
lean_object* v_ipv4_3858_; lean_object* v___x_3859_; 
v_ipv4_3858_ = lean_ctor_get(v_host_3836_, 0);
lean_inc_ref(v_ipv4_3858_);
lean_dec_ref_known(v_host_3836_, 1);
v___x_3859_ = lean_uv_ntop_v4(v_ipv4_3858_);
lean_dec_ref(v_ipv4_3858_);
return v___x_3859_;
}
case 2:
{
lean_object* v_ipv6_3860_; lean_object* v___x_3861_; lean_object* v___x_3862_; lean_object* v___x_3863_; lean_object* v___x_3864_; lean_object* v___x_3865_; 
v_ipv6_3860_ = lean_ctor_get(v_host_3836_, 0);
lean_inc_ref(v_ipv6_3860_);
lean_dec_ref_known(v_host_3836_, 1);
v___x_3861_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_3862_ = lean_uv_ntop_v6(v_ipv6_3860_);
lean_dec_ref(v_ipv6_3860_);
v___x_3863_ = lean_string_append(v___x_3861_, v___x_3862_);
lean_dec_ref(v___x_3862_);
v___x_3864_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_3865_ = lean_string_append(v___x_3863_, v___x_3864_);
return v___x_3865_;
}
default: 
{
lean_object* v___x_3866_; 
v___x_3866_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
return v___x_3866_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Origin_instToString___lam__0(lean_object* v_o_3868_){
_start:
{
lean_object* v_scheme_3869_; lean_object* v___x_3870_; lean_object* v___x_3871_; lean_object* v___x_3872_; lean_object* v___x_3873_; 
v_scheme_3869_ = lean_ctor_get(v_o_3868_, 0);
v___x_3870_ = ((lean_object*)(l_Std_Http_URI_Origin_instToString___lam__0___closed__0));
lean_inc_ref(v_scheme_3869_);
v___x_3871_ = lean_string_append(v_scheme_3869_, v___x_3870_);
v___x_3872_ = l_Std_Http_URI_Origin_hostHeader(v_o_3868_);
v___x_3873_ = lean_string_append(v___x_3871_, v___x_3872_);
lean_dec_ref(v___x_3872_);
return v___x_3873_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprRelativeRef_repr___redArg(lean_object* v_x_3882_){
_start:
{
lean_object* v_authority_3883_; lean_object* v_path_3884_; lean_object* v_query_3885_; lean_object* v_fragment_3886_; lean_object* v___x_3887_; lean_object* v___x_3888_; lean_object* v___x_3889_; lean_object* v___x_3890_; lean_object* v___x_3891_; lean_object* v___x_3892_; uint8_t v___x_3893_; lean_object* v___x_3894_; lean_object* v___x_3895_; lean_object* v___x_3896_; lean_object* v___x_3897_; lean_object* v___x_3898_; lean_object* v___x_3899_; lean_object* v___x_3900_; lean_object* v___x_3901_; lean_object* v___x_3902_; lean_object* v___x_3903_; lean_object* v___x_3904_; lean_object* v___x_3905_; lean_object* v___x_3906_; lean_object* v___x_3907_; lean_object* v___x_3908_; lean_object* v___x_3909_; lean_object* v___x_3910_; lean_object* v___x_3911_; lean_object* v___x_3912_; lean_object* v___x_3913_; lean_object* v___x_3914_; lean_object* v___x_3915_; lean_object* v___x_3916_; lean_object* v___x_3917_; lean_object* v___x_3918_; lean_object* v___x_3919_; lean_object* v___x_3920_; lean_object* v___x_3921_; lean_object* v___x_3922_; lean_object* v___x_3923_; lean_object* v___x_3924_; lean_object* v___x_3925_; lean_object* v___x_3926_; lean_object* v___x_3927_; lean_object* v___x_3928_; lean_object* v___x_3929_; lean_object* v___x_3930_; lean_object* v___x_3931_; lean_object* v___x_3932_; lean_object* v___x_3933_; lean_object* v___x_3934_; 
v_authority_3883_ = lean_ctor_get(v_x_3882_, 0);
lean_inc(v_authority_3883_);
v_path_3884_ = lean_ctor_get(v_x_3882_, 1);
lean_inc_ref(v_path_3884_);
v_query_3885_ = lean_ctor_get(v_x_3882_, 2);
lean_inc(v_query_3885_);
v_fragment_3886_ = lean_ctor_get(v_x_3882_, 3);
lean_inc(v_fragment_3886_);
lean_dec_ref(v_x_3882_);
v___x_3887_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__5));
v___x_3888_ = ((lean_object*)(l_Std_Http_URI_instReprRelativeRef_repr___redArg___closed__1));
v___x_3889_ = lean_obj_once(&l_Std_Http_instReprURI_repr___redArg___closed__7, &l_Std_Http_instReprURI_repr___redArg___closed__7_once, _init_l_Std_Http_instReprURI_repr___redArg___closed__7);
v___x_3890_ = lean_unsigned_to_nat(0u);
v___x_3891_ = l_Option_repr___at___00Std_Http_instReprURI_repr_spec__0(v_authority_3883_, v___x_3890_);
v___x_3892_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3892_, 0, v___x_3889_);
lean_ctor_set(v___x_3892_, 1, v___x_3891_);
v___x_3893_ = 0;
v___x_3894_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3894_, 0, v___x_3892_);
lean_ctor_set_uint8(v___x_3894_, sizeof(void*)*1, v___x_3893_);
v___x_3895_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3895_, 0, v___x_3888_);
lean_ctor_set(v___x_3895_, 1, v___x_3894_);
v___x_3896_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__9));
v___x_3897_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3897_, 0, v___x_3895_);
lean_ctor_set(v___x_3897_, 1, v___x_3896_);
v___x_3898_ = lean_box(1);
v___x_3899_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3899_, 0, v___x_3897_);
lean_ctor_set(v___x_3899_, 1, v___x_3898_);
v___x_3900_ = ((lean_object*)(l_Std_Http_instReprURI_repr___redArg___closed__9));
v___x_3901_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3901_, 0, v___x_3899_);
lean_ctor_set(v___x_3901_, 1, v___x_3900_);
v___x_3902_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3902_, 0, v___x_3901_);
lean_ctor_set(v___x_3902_, 1, v___x_3887_);
v___x_3903_ = lean_obj_once(&l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6, &l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6_once, _init_l_Std_Http_URI_instReprAuthority_repr___redArg___closed__6);
v___x_3904_ = l_Std_Http_URI_instReprPath_repr___redArg(v_path_3884_);
v___x_3905_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3905_, 0, v___x_3903_);
lean_ctor_set(v___x_3905_, 1, v___x_3904_);
v___x_3906_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3906_, 0, v___x_3905_);
lean_ctor_set_uint8(v___x_3906_, sizeof(void*)*1, v___x_3893_);
v___x_3907_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3907_, 0, v___x_3902_);
lean_ctor_set(v___x_3907_, 1, v___x_3906_);
v___x_3908_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3908_, 0, v___x_3907_);
lean_ctor_set(v___x_3908_, 1, v___x_3896_);
v___x_3909_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3909_, 0, v___x_3908_);
lean_ctor_set(v___x_3909_, 1, v___x_3898_);
v___x_3910_ = ((lean_object*)(l_Std_Http_instReprURI_repr___redArg___closed__11));
v___x_3911_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3911_, 0, v___x_3909_);
lean_ctor_set(v___x_3911_, 1, v___x_3910_);
v___x_3912_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3912_, 0, v___x_3911_);
lean_ctor_set(v___x_3912_, 1, v___x_3887_);
v___x_3913_ = lean_obj_once(&l_Std_Http_instReprURI_repr___redArg___closed__12, &l_Std_Http_instReprURI_repr___redArg___closed__12_once, _init_l_Std_Http_instReprURI_repr___redArg___closed__12);
v___x_3914_ = l_Option_repr___at___00Std_Http_instReprURI_repr_spec__1(v_query_3885_, v___x_3890_);
v___x_3915_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3915_, 0, v___x_3913_);
lean_ctor_set(v___x_3915_, 1, v___x_3914_);
v___x_3916_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3916_, 0, v___x_3915_);
lean_ctor_set_uint8(v___x_3916_, sizeof(void*)*1, v___x_3893_);
v___x_3917_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3917_, 0, v___x_3912_);
lean_ctor_set(v___x_3917_, 1, v___x_3916_);
v___x_3918_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3918_, 0, v___x_3917_);
lean_ctor_set(v___x_3918_, 1, v___x_3896_);
v___x_3919_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3919_, 0, v___x_3918_);
lean_ctor_set(v___x_3919_, 1, v___x_3898_);
v___x_3920_ = ((lean_object*)(l_Std_Http_instReprURI_repr___redArg___closed__14));
v___x_3921_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3921_, 0, v___x_3919_);
lean_ctor_set(v___x_3921_, 1, v___x_3920_);
v___x_3922_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3922_, 0, v___x_3921_);
lean_ctor_set(v___x_3922_, 1, v___x_3887_);
v___x_3923_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__7);
v___x_3924_ = l_Option_repr___at___00Std_Http_instReprURI_repr_spec__2(v_fragment_3886_, v___x_3890_);
v___x_3925_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3925_, 0, v___x_3923_);
lean_ctor_set(v___x_3925_, 1, v___x_3924_);
v___x_3926_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3926_, 0, v___x_3925_);
lean_ctor_set_uint8(v___x_3926_, sizeof(void*)*1, v___x_3893_);
v___x_3927_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3927_, 0, v___x_3922_);
lean_ctor_set(v___x_3927_, 1, v___x_3926_);
v___x_3928_ = lean_obj_once(&l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14, &l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14_once, _init_l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__14);
v___x_3929_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__15));
v___x_3930_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3930_, 0, v___x_3929_);
lean_ctor_set(v___x_3930_, 1, v___x_3927_);
v___x_3931_ = ((lean_object*)(l_Std_Http_URI_instReprUserInfo_repr___redArg___closed__16));
v___x_3932_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3932_, 0, v___x_3930_);
lean_ctor_set(v___x_3932_, 1, v___x_3931_);
v___x_3933_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3933_, 0, v___x_3928_);
lean_ctor_set(v___x_3933_, 1, v___x_3932_);
v___x_3934_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3934_, 0, v___x_3933_);
lean_ctor_set_uint8(v___x_3934_, sizeof(void*)*1, v___x_3893_);
return v___x_3934_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprRelativeRef_repr(lean_object* v_x_3935_, lean_object* v_prec_3936_){
_start:
{
lean_object* v___x_3937_; 
v___x_3937_ = l_Std_Http_URI_instReprRelativeRef_repr___redArg(v_x_3935_);
return v___x_3937_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instReprRelativeRef_repr___boxed(lean_object* v_x_3938_, lean_object* v_prec_3939_){
_start:
{
lean_object* v_res_3940_; 
v_res_3940_ = l_Std_Http_URI_instReprRelativeRef_repr(v_x_3938_, v_prec_3939_);
lean_dec(v_prec_3939_);
return v_res_3940_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_URI_instBEqRelativeRef_beq(lean_object* v_x_3948_, lean_object* v_x_3949_){
_start:
{
lean_object* v_authority_3950_; lean_object* v_path_3951_; lean_object* v_query_3952_; lean_object* v_fragment_3953_; lean_object* v_authority_3954_; lean_object* v_path_3955_; lean_object* v_query_3956_; lean_object* v_fragment_3957_; uint8_t v___x_3958_; 
v_authority_3950_ = lean_ctor_get(v_x_3948_, 0);
v_path_3951_ = lean_ctor_get(v_x_3948_, 1);
v_query_3952_ = lean_ctor_get(v_x_3948_, 2);
v_fragment_3953_ = lean_ctor_get(v_x_3948_, 3);
v_authority_3954_ = lean_ctor_get(v_x_3949_, 0);
v_path_3955_ = lean_ctor_get(v_x_3949_, 1);
v_query_3956_ = lean_ctor_get(v_x_3949_, 2);
v_fragment_3957_ = lean_ctor_get(v_x_3949_, 3);
v___x_3958_ = l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__0(v_authority_3950_, v_authority_3954_);
if (v___x_3958_ == 0)
{
return v___x_3958_;
}
else
{
uint8_t v___x_3959_; 
v___x_3959_ = l_Std_Http_URI_instBEqPath_beq(v_path_3951_, v_path_3955_);
if (v___x_3959_ == 0)
{
return v___x_3959_;
}
else
{
uint8_t v___x_3960_; 
v___x_3960_ = l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__1(v_query_3952_, v_query_3956_);
if (v___x_3960_ == 0)
{
return v___x_3960_;
}
else
{
uint8_t v___x_3961_; 
v___x_3961_ = l_instBEqOption_beq___at___00Std_Http_instBEqURI_beq_spec__2(v_fragment_3953_, v_fragment_3957_);
return v___x_3961_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_instBEqRelativeRef_beq___boxed(lean_object* v_x_3962_, lean_object* v_x_3963_){
_start:
{
uint8_t v_res_3964_; lean_object* v_r_3965_; 
v_res_3964_ = l_Std_Http_URI_instBEqRelativeRef_beq(v_x_3962_, v_x_3963_);
lean_dec_ref(v_x_3963_);
lean_dec_ref(v_x_3962_);
v_r_3965_ = lean_box(v_res_3964_);
return v_r_3965_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instToStringRelativeRef___lam__0(lean_object* v_ref_3968_){
_start:
{
lean_object* v_authority_3969_; lean_object* v_path_3970_; lean_object* v_query_3971_; lean_object* v_fragment_3972_; lean_object* v___y_3974_; lean_object* v___y_3975_; lean_object* v___y_3976_; lean_object* v___y_3977_; lean_object* v___y_3982_; uint8_t v___y_3983_; lean_object* v___y_3994_; 
v_authority_3969_ = lean_ctor_get(v_ref_3968_, 0);
lean_inc(v_authority_3969_);
v_path_3970_ = lean_ctor_get(v_ref_3968_, 1);
lean_inc_ref(v_path_3970_);
v_query_3971_ = lean_ctor_get(v_ref_3968_, 2);
lean_inc(v_query_3971_);
v_fragment_3972_ = lean_ctor_get(v_ref_3968_, 3);
lean_inc(v_fragment_3972_);
lean_dec_ref(v_ref_3968_);
if (lean_obj_tag(v_authority_3969_) == 0)
{
lean_object* v___x_3997_; 
v___x_3997_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_3994_ = v___x_3997_;
goto v___jp_3993_;
}
else
{
lean_object* v_val_3998_; lean_object* v_userInfo_3999_; lean_object* v_host_4000_; lean_object* v_port_4001_; lean_object* v___x_4002_; lean_object* v___y_4004_; lean_object* v___y_4005_; lean_object* v___y_4006_; lean_object* v___y_4011_; lean_object* v___y_4012_; lean_object* v___y_4021_; 
v_val_3998_ = lean_ctor_get(v_authority_3969_, 0);
v_userInfo_3999_ = lean_ctor_get(v_val_3998_, 0);
v_host_4000_ = lean_ctor_get(v_val_3998_, 1);
v_port_4001_ = lean_ctor_get(v_val_3998_, 2);
v___x_4002_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__0___closed__1));
if (lean_obj_tag(v_userInfo_3999_) == 0)
{
lean_object* v___x_4032_; 
v___x_4032_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_4021_ = v___x_4032_;
goto v___jp_4020_;
}
else
{
lean_object* v_val_4033_; lean_object* v_password_4034_; 
v_val_4033_ = lean_ctor_get(v_userInfo_3999_, 0);
v_password_4034_ = lean_ctor_get(v_val_4033_, 1);
if (lean_obj_tag(v_password_4034_) == 0)
{
lean_object* v_username_4035_; lean_object* v___x_4036_; lean_object* v___x_4037_; lean_object* v___x_4038_; 
v_username_4035_ = lean_ctor_get(v_val_4033_, 0);
lean_inc_ref(v_username_4035_);
v___x_4036_ = lean_string_from_utf8_unchecked(v_username_4035_);
v___x_4037_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_4038_ = lean_string_append(v___x_4036_, v___x_4037_);
v___y_4021_ = v___x_4038_;
goto v___jp_4020_;
}
else
{
lean_object* v_username_4039_; lean_object* v_val_4040_; lean_object* v___x_4041_; lean_object* v___x_4042_; lean_object* v___x_4043_; lean_object* v___x_4044_; lean_object* v___x_4045_; lean_object* v___x_4046_; lean_object* v___x_4047_; 
v_username_4039_ = lean_ctor_get(v_val_4033_, 0);
v_val_4040_ = lean_ctor_get(v_password_4034_, 0);
lean_inc_ref(v_username_4039_);
v___x_4041_ = lean_string_from_utf8_unchecked(v_username_4039_);
v___x_4042_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_4043_ = lean_string_append(v___x_4041_, v___x_4042_);
lean_inc(v_val_4040_);
v___x_4044_ = lean_string_from_utf8_unchecked(v_val_4040_);
v___x_4045_ = lean_string_append(v___x_4043_, v___x_4044_);
lean_dec_ref(v___x_4044_);
v___x_4046_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_4047_ = lean_string_append(v___x_4045_, v___x_4046_);
v___y_4021_ = v___x_4047_;
goto v___jp_4020_;
}
}
v___jp_4003_:
{
lean_object* v___x_4007_; lean_object* v___x_4008_; lean_object* v___x_4009_; 
v___x_4007_ = lean_string_append(v___y_4005_, v___y_4004_);
lean_dec_ref(v___y_4004_);
v___x_4008_ = lean_string_append(v___x_4007_, v___y_4006_);
lean_dec_ref(v___y_4006_);
v___x_4009_ = lean_string_append(v___x_4002_, v___x_4008_);
lean_dec_ref(v___x_4008_);
v___y_3994_ = v___x_4009_;
goto v___jp_3993_;
}
v___jp_4010_:
{
switch(lean_obj_tag(v_port_4001_))
{
case 0:
{
lean_object* v___x_4013_; 
v___x_4013_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_4004_ = v___y_4012_;
v___y_4005_ = v___y_4011_;
v___y_4006_ = v___x_4013_;
goto v___jp_4003_;
}
case 1:
{
lean_object* v___x_4014_; 
v___x_4014_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_4004_ = v___y_4012_;
v___y_4005_ = v___y_4011_;
v___y_4006_ = v___x_4014_;
goto v___jp_4003_;
}
default: 
{
uint16_t v_port_4015_; lean_object* v___x_4016_; lean_object* v___x_4017_; lean_object* v___x_4018_; lean_object* v___x_4019_; 
v_port_4015_ = lean_ctor_get_uint16(v_port_4001_, 0);
v___x_4016_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_4017_ = lean_uint16_to_nat(v_port_4015_);
v___x_4018_ = l_Nat_reprFast(v___x_4017_);
v___x_4019_ = lean_string_append(v___x_4016_, v___x_4018_);
lean_dec_ref(v___x_4018_);
v___y_4004_ = v___y_4012_;
v___y_4005_ = v___y_4011_;
v___y_4006_ = v___x_4019_;
goto v___jp_4003_;
}
}
}
v___jp_4020_:
{
switch(lean_obj_tag(v_host_4000_))
{
case 0:
{
lean_object* v_name_4022_; 
v_name_4022_ = lean_ctor_get(v_host_4000_, 0);
lean_inc_ref(v_name_4022_);
v___y_4011_ = v___y_4021_;
v___y_4012_ = v_name_4022_;
goto v___jp_4010_;
}
case 1:
{
lean_object* v_ipv4_4023_; lean_object* v___x_4024_; 
v_ipv4_4023_ = lean_ctor_get(v_host_4000_, 0);
v___x_4024_ = lean_uv_ntop_v4(v_ipv4_4023_);
v___y_4011_ = v___y_4021_;
v___y_4012_ = v___x_4024_;
goto v___jp_4010_;
}
case 2:
{
lean_object* v_ipv6_4025_; lean_object* v___x_4026_; lean_object* v___x_4027_; lean_object* v___x_4028_; lean_object* v___x_4029_; lean_object* v___x_4030_; 
v_ipv6_4025_ = lean_ctor_get(v_host_4000_, 0);
v___x_4026_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_4027_ = lean_uv_ntop_v6(v_ipv6_4025_);
v___x_4028_ = lean_string_append(v___x_4026_, v___x_4027_);
lean_dec_ref(v___x_4027_);
v___x_4029_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_4030_ = lean_string_append(v___x_4028_, v___x_4029_);
v___y_4011_ = v___y_4021_;
v___y_4012_ = v___x_4030_;
goto v___jp_4010_;
}
default: 
{
lean_object* v___x_4031_; 
v___x_4031_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_4011_ = v___y_4021_;
v___y_4012_ = v___x_4031_;
goto v___jp_4010_;
}
}
}
}
v___jp_3973_:
{
lean_object* v___x_3978_; lean_object* v___x_3979_; lean_object* v___x_3980_; 
v___x_3978_ = lean_string_append(v___y_3976_, v___y_3974_);
lean_dec_ref(v___y_3974_);
v___x_3979_ = lean_string_append(v___x_3978_, v___y_3975_);
lean_dec_ref(v___y_3975_);
v___x_3980_ = lean_string_append(v___x_3979_, v___y_3977_);
lean_dec_ref(v___y_3977_);
return v___x_3980_;
}
v___jp_3981_:
{
uint8_t v___x_3984_; lean_object* v_pathPart_3985_; lean_object* v_queryPart_3986_; 
v___x_3984_ = 0;
v_pathPart_3985_ = l_Std_Http_URI_Path_render(v_path_3970_, v___y_3983_, v___x_3984_);
v_queryPart_3986_ = l_Std_Http_URI_Query_formatOption(v_query_3971_);
if (lean_obj_tag(v_fragment_3972_) == 0)
{
lean_object* v___x_3987_; 
v___x_3987_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_3974_ = v_pathPart_3985_;
v___y_3975_ = v_queryPart_3986_;
v___y_3976_ = v___y_3982_;
v___y_3977_ = v___x_3987_;
goto v___jp_3973_;
}
else
{
lean_object* v_val_3988_; lean_object* v___x_3989_; lean_object* v___x_3990_; lean_object* v___x_3991_; lean_object* v___x_3992_; 
v_val_3988_ = lean_ctor_get(v_fragment_3972_, 0);
lean_inc(v_val_3988_);
lean_dec_ref_known(v_fragment_3972_, 1);
v___x_3989_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__0___closed__0));
v___x_3990_ = l_Std_Http_URI_EncodedFragment_encode(v_val_3988_);
v___x_3991_ = lean_string_from_utf8_unchecked(v___x_3990_);
v___x_3992_ = lean_string_append(v___x_3989_, v___x_3991_);
lean_dec_ref(v___x_3991_);
v___y_3974_ = v_pathPart_3985_;
v___y_3975_ = v_queryPart_3986_;
v___y_3976_ = v___y_3982_;
v___y_3977_ = v___x_3992_;
goto v___jp_3973_;
}
}
v___jp_3993_:
{
if (lean_obj_tag(v_authority_3969_) == 0)
{
uint8_t v___x_3995_; 
v___x_3995_ = 0;
v___y_3982_ = v___y_3994_;
v___y_3983_ = v___x_3995_;
goto v___jp_3981_;
}
else
{
uint8_t v___x_3996_; 
lean_dec_ref_known(v_authority_3969_, 1);
v___x_3996_ = 1;
v___y_3982_ = v___y_3994_;
v___y_3983_ = v___x_3996_;
goto v___jp_3981_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_ctorIdx___impl(lean_object* v_x_4050_){
_start:
{
lean_object* v___x_4051_; 
v___x_4051_ = lean_obj_tag_nat(v_x_4050_);
return v___x_4051_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_ctorIdx___impl___boxed(lean_object* v_x_4052_){
_start:
{
lean_object* v_res_4053_; 
v_res_4053_ = l_Std_Http_URIReference_ctorIdx___impl(v_x_4052_);
lean_dec_ref(v_x_4052_);
return v_res_4053_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_ctorElim___redArg(lean_object* v_t_4054_, lean_object* v_k_4055_){
_start:
{
lean_object* v_uri_4056_; lean_object* v___x_4057_; 
v_uri_4056_ = lean_ctor_get(v_t_4054_, 0);
lean_inc_ref(v_uri_4056_);
lean_dec_ref(v_t_4054_);
v___x_4057_ = lean_apply_1(v_k_4055_, v_uri_4056_);
return v___x_4057_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_ctorElim(lean_object* v_motive_4058_, lean_object* v_ctorIdx_4059_, lean_object* v_t_4060_, lean_object* v_h_4061_, lean_object* v_k_4062_){
_start:
{
lean_object* v___x_4063_; 
v___x_4063_ = l_Std_Http_URIReference_ctorElim___redArg(v_t_4060_, v_k_4062_);
return v___x_4063_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_ctorElim___boxed(lean_object* v_motive_4064_, lean_object* v_ctorIdx_4065_, lean_object* v_t_4066_, lean_object* v_h_4067_, lean_object* v_k_4068_){
_start:
{
lean_object* v_res_4069_; 
v_res_4069_ = l_Std_Http_URIReference_ctorElim(v_motive_4064_, v_ctorIdx_4065_, v_t_4066_, v_h_4067_, v_k_4068_);
lean_dec(v_ctorIdx_4065_);
return v_res_4069_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_absolute_elim___redArg(lean_object* v_t_4070_, lean_object* v_absolute_4071_){
_start:
{
lean_object* v___x_4072_; 
v___x_4072_ = l_Std_Http_URIReference_ctorElim___redArg(v_t_4070_, v_absolute_4071_);
return v___x_4072_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_absolute_elim(lean_object* v_motive_4073_, lean_object* v_t_4074_, lean_object* v_h_4075_, lean_object* v_absolute_4076_){
_start:
{
lean_object* v___x_4077_; 
v___x_4077_ = l_Std_Http_URIReference_ctorElim___redArg(v_t_4074_, v_absolute_4076_);
return v___x_4077_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_relative_elim___redArg(lean_object* v_t_4078_, lean_object* v_relative_4079_){
_start:
{
lean_object* v___x_4080_; 
v___x_4080_ = l_Std_Http_URIReference_ctorElim___redArg(v_t_4078_, v_relative_4079_);
return v___x_4080_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_relative_elim(lean_object* v_motive_4081_, lean_object* v_t_4082_, lean_object* v_h_4083_, lean_object* v_relative_4084_){
_start:
{
lean_object* v___x_4085_; 
v___x_4085_ = l_Std_Http_URIReference_ctorElim___redArg(v_t_4082_, v_relative_4084_);
return v___x_4085_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instReprURIReference_repr(lean_object* v_x_4098_, lean_object* v_prec_4099_){
_start:
{
if (lean_obj_tag(v_x_4098_) == 0)
{
lean_object* v_uri_4100_; lean_object* v___y_4102_; lean_object* v___x_4110_; uint8_t v___x_4111_; 
v_uri_4100_ = lean_ctor_get(v_x_4098_, 0);
lean_inc_ref(v_uri_4100_);
lean_dec_ref_known(v_x_4098_, 1);
v___x_4110_ = lean_unsigned_to_nat(1024u);
v___x_4111_ = lean_nat_dec_le(v___x_4110_, v_prec_4099_);
if (v___x_4111_ == 0)
{
lean_object* v___x_4112_; 
v___x_4112_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__6, &l_Std_Http_URI_instReprHost___lam__0___closed__6_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__6);
v___y_4102_ = v___x_4112_;
goto v___jp_4101_;
}
else
{
lean_object* v___x_4113_; 
v___x_4113_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__7, &l_Std_Http_URI_instReprHost___lam__0___closed__7_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__7);
v___y_4102_ = v___x_4113_;
goto v___jp_4101_;
}
v___jp_4101_:
{
lean_object* v___x_4103_; lean_object* v___x_4104_; lean_object* v___x_4105_; lean_object* v___x_4106_; uint8_t v___x_4107_; lean_object* v___x_4108_; lean_object* v___x_4109_; 
v___x_4103_ = ((lean_object*)(l_Std_Http_instReprURIReference_repr___closed__2));
v___x_4104_ = l_Std_Http_instReprURI_repr___redArg(v_uri_4100_);
v___x_4105_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4105_, 0, v___x_4103_);
lean_ctor_set(v___x_4105_, 1, v___x_4104_);
lean_inc(v___y_4102_);
v___x_4106_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4106_, 0, v___y_4102_);
lean_ctor_set(v___x_4106_, 1, v___x_4105_);
v___x_4107_ = 0;
v___x_4108_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4108_, 0, v___x_4106_);
lean_ctor_set_uint8(v___x_4108_, sizeof(void*)*1, v___x_4107_);
v___x_4109_ = l_Repr_addAppParen(v___x_4108_, v_prec_4099_);
return v___x_4109_;
}
}
else
{
lean_object* v_ref_4114_; lean_object* v___y_4116_; lean_object* v___x_4124_; uint8_t v___x_4125_; 
v_ref_4114_ = lean_ctor_get(v_x_4098_, 0);
lean_inc_ref(v_ref_4114_);
lean_dec_ref_known(v_x_4098_, 1);
v___x_4124_ = lean_unsigned_to_nat(1024u);
v___x_4125_ = lean_nat_dec_le(v___x_4124_, v_prec_4099_);
if (v___x_4125_ == 0)
{
lean_object* v___x_4126_; 
v___x_4126_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__6, &l_Std_Http_URI_instReprHost___lam__0___closed__6_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__6);
v___y_4116_ = v___x_4126_;
goto v___jp_4115_;
}
else
{
lean_object* v___x_4127_; 
v___x_4127_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__7, &l_Std_Http_URI_instReprHost___lam__0___closed__7_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__7);
v___y_4116_ = v___x_4127_;
goto v___jp_4115_;
}
v___jp_4115_:
{
lean_object* v___x_4117_; lean_object* v___x_4118_; lean_object* v___x_4119_; lean_object* v___x_4120_; uint8_t v___x_4121_; lean_object* v___x_4122_; lean_object* v___x_4123_; 
v___x_4117_ = ((lean_object*)(l_Std_Http_instReprURIReference_repr___closed__5));
v___x_4118_ = l_Std_Http_URI_instReprRelativeRef_repr___redArg(v_ref_4114_);
v___x_4119_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4119_, 0, v___x_4117_);
lean_ctor_set(v___x_4119_, 1, v___x_4118_);
lean_inc(v___y_4116_);
v___x_4120_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4120_, 0, v___y_4116_);
lean_ctor_set(v___x_4120_, 1, v___x_4119_);
v___x_4121_ = 0;
v___x_4122_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4122_, 0, v___x_4120_);
lean_ctor_set_uint8(v___x_4122_, sizeof(void*)*1, v___x_4121_);
v___x_4123_ = l_Repr_addAppParen(v___x_4122_, v_prec_4099_);
return v___x_4123_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_instReprURIReference_repr___boxed(lean_object* v_x_4128_, lean_object* v_prec_4129_){
_start:
{
lean_object* v_res_4130_; 
v_res_4130_ = l_Std_Http_instReprURIReference_repr(v_x_4128_, v_prec_4129_);
lean_dec(v_prec_4129_);
return v_res_4130_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instToStringURIReference___lam__0(lean_object* v_x_4137_){
_start:
{
if (lean_obj_tag(v_x_4137_) == 0)
{
lean_object* v_uri_4138_; lean_object* v_scheme_4139_; lean_object* v_authority_4140_; lean_object* v_path_4141_; lean_object* v_query_4142_; lean_object* v_fragment_4143_; lean_object* v___y_4145_; lean_object* v___y_4146_; lean_object* v___y_4147_; lean_object* v___y_4148_; lean_object* v___y_4156_; uint8_t v___y_4157_; lean_object* v___y_4168_; 
v_uri_4138_ = lean_ctor_get(v_x_4137_, 0);
lean_inc_ref(v_uri_4138_);
lean_dec_ref_known(v_x_4137_, 1);
v_scheme_4139_ = lean_ctor_get(v_uri_4138_, 0);
lean_inc_ref(v_scheme_4139_);
v_authority_4140_ = lean_ctor_get(v_uri_4138_, 1);
lean_inc(v_authority_4140_);
v_path_4141_ = lean_ctor_get(v_uri_4138_, 2);
lean_inc_ref(v_path_4141_);
v_query_4142_ = lean_ctor_get(v_uri_4138_, 3);
lean_inc(v_query_4142_);
v_fragment_4143_ = lean_ctor_get(v_uri_4138_, 4);
lean_inc(v_fragment_4143_);
lean_dec_ref(v_uri_4138_);
if (lean_obj_tag(v_authority_4140_) == 0)
{
lean_object* v___x_4171_; 
v___x_4171_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_4168_ = v___x_4171_;
goto v___jp_4167_;
}
else
{
lean_object* v_val_4172_; lean_object* v_userInfo_4173_; lean_object* v_host_4174_; lean_object* v_port_4175_; lean_object* v___x_4176_; lean_object* v___y_4178_; lean_object* v___y_4179_; lean_object* v___y_4180_; lean_object* v___y_4185_; lean_object* v___y_4186_; lean_object* v___y_4195_; 
v_val_4172_ = lean_ctor_get(v_authority_4140_, 0);
v_userInfo_4173_ = lean_ctor_get(v_val_4172_, 0);
v_host_4174_ = lean_ctor_get(v_val_4172_, 1);
v_port_4175_ = lean_ctor_get(v_val_4172_, 2);
v___x_4176_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__0___closed__1));
if (lean_obj_tag(v_userInfo_4173_) == 0)
{
lean_object* v___x_4206_; 
v___x_4206_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_4195_ = v___x_4206_;
goto v___jp_4194_;
}
else
{
lean_object* v_val_4207_; lean_object* v_password_4208_; 
v_val_4207_ = lean_ctor_get(v_userInfo_4173_, 0);
v_password_4208_ = lean_ctor_get(v_val_4207_, 1);
if (lean_obj_tag(v_password_4208_) == 0)
{
lean_object* v_username_4209_; lean_object* v___x_4210_; lean_object* v___x_4211_; lean_object* v___x_4212_; 
v_username_4209_ = lean_ctor_get(v_val_4207_, 0);
lean_inc_ref(v_username_4209_);
v___x_4210_ = lean_string_from_utf8_unchecked(v_username_4209_);
v___x_4211_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_4212_ = lean_string_append(v___x_4210_, v___x_4211_);
v___y_4195_ = v___x_4212_;
goto v___jp_4194_;
}
else
{
lean_object* v_username_4213_; lean_object* v_val_4214_; lean_object* v___x_4215_; lean_object* v___x_4216_; lean_object* v___x_4217_; lean_object* v___x_4218_; lean_object* v___x_4219_; lean_object* v___x_4220_; lean_object* v___x_4221_; 
v_username_4213_ = lean_ctor_get(v_val_4207_, 0);
v_val_4214_ = lean_ctor_get(v_password_4208_, 0);
lean_inc_ref(v_username_4213_);
v___x_4215_ = lean_string_from_utf8_unchecked(v_username_4213_);
v___x_4216_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_4217_ = lean_string_append(v___x_4215_, v___x_4216_);
lean_inc(v_val_4214_);
v___x_4218_ = lean_string_from_utf8_unchecked(v_val_4214_);
v___x_4219_ = lean_string_append(v___x_4217_, v___x_4218_);
lean_dec_ref(v___x_4218_);
v___x_4220_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_4221_ = lean_string_append(v___x_4219_, v___x_4220_);
v___y_4195_ = v___x_4221_;
goto v___jp_4194_;
}
}
v___jp_4177_:
{
lean_object* v___x_4181_; lean_object* v___x_4182_; lean_object* v___x_4183_; 
v___x_4181_ = lean_string_append(v___y_4178_, v___y_4179_);
lean_dec_ref(v___y_4179_);
v___x_4182_ = lean_string_append(v___x_4181_, v___y_4180_);
lean_dec_ref(v___y_4180_);
v___x_4183_ = lean_string_append(v___x_4176_, v___x_4182_);
lean_dec_ref(v___x_4182_);
v___y_4168_ = v___x_4183_;
goto v___jp_4167_;
}
v___jp_4184_:
{
switch(lean_obj_tag(v_port_4175_))
{
case 0:
{
lean_object* v___x_4187_; 
v___x_4187_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_4178_ = v___y_4185_;
v___y_4179_ = v___y_4186_;
v___y_4180_ = v___x_4187_;
goto v___jp_4177_;
}
case 1:
{
lean_object* v___x_4188_; 
v___x_4188_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_4178_ = v___y_4185_;
v___y_4179_ = v___y_4186_;
v___y_4180_ = v___x_4188_;
goto v___jp_4177_;
}
default: 
{
uint16_t v_port_4189_; lean_object* v___x_4190_; lean_object* v___x_4191_; lean_object* v___x_4192_; lean_object* v___x_4193_; 
v_port_4189_ = lean_ctor_get_uint16(v_port_4175_, 0);
v___x_4190_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_4191_ = lean_uint16_to_nat(v_port_4189_);
v___x_4192_ = l_Nat_reprFast(v___x_4191_);
v___x_4193_ = lean_string_append(v___x_4190_, v___x_4192_);
lean_dec_ref(v___x_4192_);
v___y_4178_ = v___y_4185_;
v___y_4179_ = v___y_4186_;
v___y_4180_ = v___x_4193_;
goto v___jp_4177_;
}
}
}
v___jp_4194_:
{
switch(lean_obj_tag(v_host_4174_))
{
case 0:
{
lean_object* v_name_4196_; 
v_name_4196_ = lean_ctor_get(v_host_4174_, 0);
lean_inc_ref(v_name_4196_);
v___y_4185_ = v___y_4195_;
v___y_4186_ = v_name_4196_;
goto v___jp_4184_;
}
case 1:
{
lean_object* v_ipv4_4197_; lean_object* v___x_4198_; 
v_ipv4_4197_ = lean_ctor_get(v_host_4174_, 0);
v___x_4198_ = lean_uv_ntop_v4(v_ipv4_4197_);
v___y_4185_ = v___y_4195_;
v___y_4186_ = v___x_4198_;
goto v___jp_4184_;
}
case 2:
{
lean_object* v_ipv6_4199_; lean_object* v___x_4200_; lean_object* v___x_4201_; lean_object* v___x_4202_; lean_object* v___x_4203_; lean_object* v___x_4204_; 
v_ipv6_4199_ = lean_ctor_get(v_host_4174_, 0);
v___x_4200_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_4201_ = lean_uv_ntop_v6(v_ipv6_4199_);
v___x_4202_ = lean_string_append(v___x_4200_, v___x_4201_);
lean_dec_ref(v___x_4201_);
v___x_4203_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_4204_ = lean_string_append(v___x_4202_, v___x_4203_);
v___y_4185_ = v___y_4195_;
v___y_4186_ = v___x_4204_;
goto v___jp_4184_;
}
default: 
{
lean_object* v___x_4205_; 
v___x_4205_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_4185_ = v___y_4195_;
v___y_4186_ = v___x_4205_;
goto v___jp_4184_;
}
}
}
}
v___jp_4144_:
{
lean_object* v___x_4149_; lean_object* v___x_4150_; lean_object* v___x_4151_; lean_object* v___x_4152_; lean_object* v___x_4153_; lean_object* v___x_4154_; 
v___x_4149_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_4150_ = lean_string_append(v_scheme_4139_, v___x_4149_);
v___x_4151_ = lean_string_append(v___x_4150_, v___y_4147_);
lean_dec_ref(v___y_4147_);
v___x_4152_ = lean_string_append(v___x_4151_, v___y_4145_);
lean_dec_ref(v___y_4145_);
v___x_4153_ = lean_string_append(v___x_4152_, v___y_4146_);
lean_dec_ref(v___y_4146_);
v___x_4154_ = lean_string_append(v___x_4153_, v___y_4148_);
lean_dec_ref(v___y_4148_);
return v___x_4154_;
}
v___jp_4155_:
{
uint8_t v___x_4158_; lean_object* v_pathPart_4159_; lean_object* v_queryPart_4160_; 
v___x_4158_ = 1;
v_pathPart_4159_ = l_Std_Http_URI_Path_render(v_path_4141_, v___y_4157_, v___x_4158_);
v_queryPart_4160_ = l_Std_Http_URI_Query_formatOption(v_query_4142_);
if (lean_obj_tag(v_fragment_4143_) == 0)
{
lean_object* v___x_4161_; 
v___x_4161_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_4145_ = v_pathPart_4159_;
v___y_4146_ = v_queryPart_4160_;
v___y_4147_ = v___y_4156_;
v___y_4148_ = v___x_4161_;
goto v___jp_4144_;
}
else
{
lean_object* v_val_4162_; lean_object* v___x_4163_; lean_object* v___x_4164_; lean_object* v___x_4165_; lean_object* v___x_4166_; 
v_val_4162_ = lean_ctor_get(v_fragment_4143_, 0);
lean_inc(v_val_4162_);
lean_dec_ref_known(v_fragment_4143_, 1);
v___x_4163_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__0___closed__0));
v___x_4164_ = l_Std_Http_URI_EncodedFragment_encode(v_val_4162_);
v___x_4165_ = lean_string_from_utf8_unchecked(v___x_4164_);
v___x_4166_ = lean_string_append(v___x_4163_, v___x_4165_);
lean_dec_ref(v___x_4165_);
v___y_4145_ = v_pathPart_4159_;
v___y_4146_ = v_queryPart_4160_;
v___y_4147_ = v___y_4156_;
v___y_4148_ = v___x_4166_;
goto v___jp_4144_;
}
}
v___jp_4167_:
{
if (lean_obj_tag(v_authority_4140_) == 0)
{
uint8_t v___x_4169_; 
v___x_4169_ = 0;
v___y_4156_ = v___y_4168_;
v___y_4157_ = v___x_4169_;
goto v___jp_4155_;
}
else
{
uint8_t v___x_4170_; 
lean_dec_ref_known(v_authority_4140_, 1);
v___x_4170_ = 1;
v___y_4156_ = v___y_4168_;
v___y_4157_ = v___x_4170_;
goto v___jp_4155_;
}
}
}
else
{
lean_object* v_ref_4222_; lean_object* v_authority_4223_; lean_object* v_path_4224_; lean_object* v_query_4225_; lean_object* v_fragment_4226_; lean_object* v___y_4228_; lean_object* v___y_4229_; lean_object* v___y_4230_; lean_object* v___y_4231_; lean_object* v___y_4236_; uint8_t v___y_4237_; lean_object* v___y_4248_; 
v_ref_4222_ = lean_ctor_get(v_x_4137_, 0);
lean_inc_ref(v_ref_4222_);
lean_dec_ref_known(v_x_4137_, 1);
v_authority_4223_ = lean_ctor_get(v_ref_4222_, 0);
lean_inc(v_authority_4223_);
v_path_4224_ = lean_ctor_get(v_ref_4222_, 1);
lean_inc_ref(v_path_4224_);
v_query_4225_ = lean_ctor_get(v_ref_4222_, 2);
lean_inc(v_query_4225_);
v_fragment_4226_ = lean_ctor_get(v_ref_4222_, 3);
lean_inc(v_fragment_4226_);
lean_dec_ref(v_ref_4222_);
if (lean_obj_tag(v_authority_4223_) == 0)
{
lean_object* v___x_4251_; 
v___x_4251_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_4248_ = v___x_4251_;
goto v___jp_4247_;
}
else
{
lean_object* v_val_4252_; lean_object* v_userInfo_4253_; lean_object* v_host_4254_; lean_object* v_port_4255_; lean_object* v___x_4256_; lean_object* v___y_4258_; lean_object* v___y_4259_; lean_object* v___y_4260_; lean_object* v___y_4265_; lean_object* v___y_4266_; lean_object* v___y_4275_; 
v_val_4252_ = lean_ctor_get(v_authority_4223_, 0);
v_userInfo_4253_ = lean_ctor_get(v_val_4252_, 0);
v_host_4254_ = lean_ctor_get(v_val_4252_, 1);
v_port_4255_ = lean_ctor_get(v_val_4252_, 2);
v___x_4256_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__0___closed__1));
if (lean_obj_tag(v_userInfo_4253_) == 0)
{
lean_object* v___x_4286_; 
v___x_4286_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_4275_ = v___x_4286_;
goto v___jp_4274_;
}
else
{
lean_object* v_val_4287_; lean_object* v_password_4288_; 
v_val_4287_ = lean_ctor_get(v_userInfo_4253_, 0);
v_password_4288_ = lean_ctor_get(v_val_4287_, 1);
if (lean_obj_tag(v_password_4288_) == 0)
{
lean_object* v_username_4289_; lean_object* v___x_4290_; lean_object* v___x_4291_; lean_object* v___x_4292_; 
v_username_4289_ = lean_ctor_get(v_val_4287_, 0);
lean_inc_ref(v_username_4289_);
v___x_4290_ = lean_string_from_utf8_unchecked(v_username_4289_);
v___x_4291_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_4292_ = lean_string_append(v___x_4290_, v___x_4291_);
v___y_4275_ = v___x_4292_;
goto v___jp_4274_;
}
else
{
lean_object* v_username_4293_; lean_object* v_val_4294_; lean_object* v___x_4295_; lean_object* v___x_4296_; lean_object* v___x_4297_; lean_object* v___x_4298_; lean_object* v___x_4299_; lean_object* v___x_4300_; lean_object* v___x_4301_; 
v_username_4293_ = lean_ctor_get(v_val_4287_, 0);
v_val_4294_ = lean_ctor_get(v_password_4288_, 0);
lean_inc_ref(v_username_4293_);
v___x_4295_ = lean_string_from_utf8_unchecked(v_username_4293_);
v___x_4296_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_4297_ = lean_string_append(v___x_4295_, v___x_4296_);
lean_inc(v_val_4294_);
v___x_4298_ = lean_string_from_utf8_unchecked(v_val_4294_);
v___x_4299_ = lean_string_append(v___x_4297_, v___x_4298_);
lean_dec_ref(v___x_4298_);
v___x_4300_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__1));
v___x_4301_ = lean_string_append(v___x_4299_, v___x_4300_);
v___y_4275_ = v___x_4301_;
goto v___jp_4274_;
}
}
v___jp_4257_:
{
lean_object* v___x_4261_; lean_object* v___x_4262_; lean_object* v___x_4263_; 
v___x_4261_ = lean_string_append(v___y_4258_, v___y_4259_);
lean_dec_ref(v___y_4259_);
v___x_4262_ = lean_string_append(v___x_4261_, v___y_4260_);
lean_dec_ref(v___y_4260_);
v___x_4263_ = lean_string_append(v___x_4256_, v___x_4262_);
lean_dec_ref(v___x_4262_);
v___y_4248_ = v___x_4263_;
goto v___jp_4247_;
}
v___jp_4264_:
{
switch(lean_obj_tag(v_port_4255_))
{
case 0:
{
lean_object* v___x_4267_; 
v___x_4267_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_4258_ = v___y_4265_;
v___y_4259_ = v___y_4266_;
v___y_4260_ = v___x_4267_;
goto v___jp_4257_;
}
case 1:
{
lean_object* v___x_4268_; 
v___x_4268_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_4258_ = v___y_4265_;
v___y_4259_ = v___y_4266_;
v___y_4260_ = v___x_4268_;
goto v___jp_4257_;
}
default: 
{
uint16_t v_port_4269_; lean_object* v___x_4270_; lean_object* v___x_4271_; lean_object* v___x_4272_; lean_object* v___x_4273_; 
v_port_4269_ = lean_ctor_get_uint16(v_port_4255_, 0);
v___x_4270_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_4271_ = lean_uint16_to_nat(v_port_4269_);
v___x_4272_ = l_Nat_reprFast(v___x_4271_);
v___x_4273_ = lean_string_append(v___x_4270_, v___x_4272_);
lean_dec_ref(v___x_4272_);
v___y_4258_ = v___y_4265_;
v___y_4259_ = v___y_4266_;
v___y_4260_ = v___x_4273_;
goto v___jp_4257_;
}
}
}
v___jp_4274_:
{
switch(lean_obj_tag(v_host_4254_))
{
case 0:
{
lean_object* v_name_4276_; 
v_name_4276_ = lean_ctor_get(v_host_4254_, 0);
lean_inc_ref(v_name_4276_);
v___y_4265_ = v___y_4275_;
v___y_4266_ = v_name_4276_;
goto v___jp_4264_;
}
case 1:
{
lean_object* v_ipv4_4277_; lean_object* v___x_4278_; 
v_ipv4_4277_ = lean_ctor_get(v_host_4254_, 0);
v___x_4278_ = lean_uv_ntop_v4(v_ipv4_4277_);
v___y_4265_ = v___y_4275_;
v___y_4266_ = v___x_4278_;
goto v___jp_4264_;
}
case 2:
{
lean_object* v_ipv6_4279_; lean_object* v___x_4280_; lean_object* v___x_4281_; lean_object* v___x_4282_; lean_object* v___x_4283_; lean_object* v___x_4284_; 
v_ipv6_4279_ = lean_ctor_get(v_host_4254_, 0);
v___x_4280_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_4281_ = lean_uv_ntop_v6(v_ipv6_4279_);
v___x_4282_ = lean_string_append(v___x_4280_, v___x_4281_);
lean_dec_ref(v___x_4281_);
v___x_4283_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_4284_ = lean_string_append(v___x_4282_, v___x_4283_);
v___y_4265_ = v___y_4275_;
v___y_4266_ = v___x_4284_;
goto v___jp_4264_;
}
default: 
{
lean_object* v___x_4285_; 
v___x_4285_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_4265_ = v___y_4275_;
v___y_4266_ = v___x_4285_;
goto v___jp_4264_;
}
}
}
}
v___jp_4227_:
{
lean_object* v___x_4232_; lean_object* v___x_4233_; lean_object* v___x_4234_; 
v___x_4232_ = lean_string_append(v___y_4229_, v___y_4230_);
lean_dec_ref(v___y_4230_);
v___x_4233_ = lean_string_append(v___x_4232_, v___y_4228_);
lean_dec_ref(v___y_4228_);
v___x_4234_ = lean_string_append(v___x_4233_, v___y_4231_);
lean_dec_ref(v___y_4231_);
return v___x_4234_;
}
v___jp_4235_:
{
uint8_t v___x_4238_; lean_object* v_pathPart_4239_; lean_object* v_queryPart_4240_; 
v___x_4238_ = 0;
v_pathPart_4239_ = l_Std_Http_URI_Path_render(v_path_4224_, v___y_4237_, v___x_4238_);
v_queryPart_4240_ = l_Std_Http_URI_Query_formatOption(v_query_4225_);
if (lean_obj_tag(v_fragment_4226_) == 0)
{
lean_object* v___x_4241_; 
v___x_4241_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_4228_ = v_queryPart_4240_;
v___y_4229_ = v___y_4236_;
v___y_4230_ = v_pathPart_4239_;
v___y_4231_ = v___x_4241_;
goto v___jp_4227_;
}
else
{
lean_object* v_val_4242_; lean_object* v___x_4243_; lean_object* v___x_4244_; lean_object* v___x_4245_; lean_object* v___x_4246_; 
v_val_4242_ = lean_ctor_get(v_fragment_4226_, 0);
lean_inc(v_val_4242_);
lean_dec_ref_known(v_fragment_4226_, 1);
v___x_4243_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__0___closed__0));
v___x_4244_ = l_Std_Http_URI_EncodedFragment_encode(v_val_4242_);
v___x_4245_ = lean_string_from_utf8_unchecked(v___x_4244_);
v___x_4246_ = lean_string_append(v___x_4243_, v___x_4245_);
lean_dec_ref(v___x_4245_);
v___y_4228_ = v_queryPart_4240_;
v___y_4229_ = v___y_4236_;
v___y_4230_ = v_pathPart_4239_;
v___y_4231_ = v___x_4246_;
goto v___jp_4227_;
}
}
v___jp_4247_:
{
if (lean_obj_tag(v_authority_4223_) == 0)
{
uint8_t v___x_4249_; 
v___x_4249_ = 0;
v___y_4236_ = v___y_4248_;
v___y_4237_ = v___x_4249_;
goto v___jp_4235_;
}
else
{
uint8_t v___x_4250_; 
lean_dec_ref_known(v_authority_4223_, 1);
v___x_4250_ = 1;
v___y_4236_ = v___y_4248_;
v___y_4237_ = v___x_4250_;
goto v___jp_4235_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_ctorIdx___impl(lean_object* v_x_4304_){
_start:
{
lean_object* v___x_4305_; 
v___x_4305_ = lean_obj_tag_nat(v_x_4304_);
return v___x_4305_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_ctorIdx___impl___boxed(lean_object* v_x_4306_){
_start:
{
lean_object* v_res_4307_; 
v_res_4307_ = l_Std_Http_RequestTarget_ctorIdx___impl(v_x_4306_);
lean_dec(v_x_4306_);
return v_res_4307_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_ctorElim___redArg(lean_object* v_t_4308_, lean_object* v_k_4309_){
_start:
{
switch(lean_obj_tag(v_t_4308_))
{
case 0:
{
lean_object* v_path_4310_; lean_object* v_query_4311_; lean_object* v___x_4312_; 
v_path_4310_ = lean_ctor_get(v_t_4308_, 0);
lean_inc_ref(v_path_4310_);
v_query_4311_ = lean_ctor_get(v_t_4308_, 1);
lean_inc(v_query_4311_);
lean_dec_ref_known(v_t_4308_, 2);
v___x_4312_ = lean_apply_2(v_k_4309_, v_path_4310_, v_query_4311_);
return v___x_4312_;
}
case 3:
{
return v_k_4309_;
}
default: 
{
lean_object* v_uri_4313_; lean_object* v___x_4314_; 
v_uri_4313_ = lean_ctor_get(v_t_4308_, 0);
lean_inc_ref(v_uri_4313_);
lean_dec(v_t_4308_);
v___x_4314_ = lean_apply_1(v_k_4309_, v_uri_4313_);
return v___x_4314_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_ctorElim(lean_object* v_motive_4315_, lean_object* v_ctorIdx_4316_, lean_object* v_t_4317_, lean_object* v_h_4318_, lean_object* v_k_4319_){
_start:
{
lean_object* v___x_4320_; 
v___x_4320_ = l_Std_Http_RequestTarget_ctorElim___redArg(v_t_4317_, v_k_4319_);
return v___x_4320_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_ctorElim___boxed(lean_object* v_motive_4321_, lean_object* v_ctorIdx_4322_, lean_object* v_t_4323_, lean_object* v_h_4324_, lean_object* v_k_4325_){
_start:
{
lean_object* v_res_4326_; 
v_res_4326_ = l_Std_Http_RequestTarget_ctorElim(v_motive_4321_, v_ctorIdx_4322_, v_t_4323_, v_h_4324_, v_k_4325_);
lean_dec(v_ctorIdx_4322_);
return v_res_4326_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_originForm_elim___redArg(lean_object* v_t_4327_, lean_object* v_originForm_4328_){
_start:
{
lean_object* v___x_4329_; 
v___x_4329_ = l_Std_Http_RequestTarget_ctorElim___redArg(v_t_4327_, v_originForm_4328_);
return v___x_4329_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_originForm_elim(lean_object* v_motive_4330_, lean_object* v_t_4331_, lean_object* v_h_4332_, lean_object* v_originForm_4333_){
_start:
{
lean_object* v___x_4334_; 
v___x_4334_ = l_Std_Http_RequestTarget_ctorElim___redArg(v_t_4331_, v_originForm_4333_);
return v___x_4334_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_absoluteForm_elim___redArg(lean_object* v_t_4335_, lean_object* v_absoluteForm_4336_){
_start:
{
lean_object* v___x_4337_; 
v___x_4337_ = l_Std_Http_RequestTarget_ctorElim___redArg(v_t_4335_, v_absoluteForm_4336_);
return v___x_4337_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_absoluteForm_elim(lean_object* v_motive_4338_, lean_object* v_t_4339_, lean_object* v_h_4340_, lean_object* v_absoluteForm_4341_){
_start:
{
lean_object* v___x_4342_; 
v___x_4342_ = l_Std_Http_RequestTarget_ctorElim___redArg(v_t_4339_, v_absoluteForm_4341_);
return v___x_4342_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_authorityForm_elim___redArg(lean_object* v_t_4343_, lean_object* v_authorityForm_4344_){
_start:
{
lean_object* v___x_4345_; 
v___x_4345_ = l_Std_Http_RequestTarget_ctorElim___redArg(v_t_4343_, v_authorityForm_4344_);
return v___x_4345_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_authorityForm_elim(lean_object* v_motive_4346_, lean_object* v_t_4347_, lean_object* v_h_4348_, lean_object* v_authorityForm_4349_){
_start:
{
lean_object* v___x_4350_; 
v___x_4350_ = l_Std_Http_RequestTarget_ctorElim___redArg(v_t_4347_, v_authorityForm_4349_);
return v___x_4350_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_asteriskForm_elim___redArg(lean_object* v_t_4351_, lean_object* v_asteriskForm_4352_){
_start:
{
lean_object* v___x_4353_; 
v___x_4353_ = l_Std_Http_RequestTarget_ctorElim___redArg(v_t_4351_, v_asteriskForm_4352_);
return v___x_4353_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_asteriskForm_elim(lean_object* v_motive_4354_, lean_object* v_t_4355_, lean_object* v_h_4356_, lean_object* v_asteriskForm_4357_){
_start:
{
lean_object* v___x_4358_; 
v___x_4358_ = l_Std_Http_RequestTarget_ctorElim___redArg(v_t_4355_, v_asteriskForm_4357_);
return v___x_4358_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instReprRequestTarget_repr(lean_object* v_x_4385_, lean_object* v_prec_4386_){
_start:
{
switch(lean_obj_tag(v_x_4385_))
{
case 0:
{
lean_object* v_path_4387_; lean_object* v_query_4388_; lean_object* v___x_4390_; uint8_t v_isShared_4391_; uint8_t v_isSharedCheck_4412_; 
v_path_4387_ = lean_ctor_get(v_x_4385_, 0);
v_query_4388_ = lean_ctor_get(v_x_4385_, 1);
v_isSharedCheck_4412_ = !lean_is_exclusive(v_x_4385_);
if (v_isSharedCheck_4412_ == 0)
{
v___x_4390_ = v_x_4385_;
v_isShared_4391_ = v_isSharedCheck_4412_;
goto v_resetjp_4389_;
}
else
{
lean_inc(v_query_4388_);
lean_inc(v_path_4387_);
lean_dec(v_x_4385_);
v___x_4390_ = lean_box(0);
v_isShared_4391_ = v_isSharedCheck_4412_;
goto v_resetjp_4389_;
}
v_resetjp_4389_:
{
lean_object* v___y_4393_; lean_object* v___x_4408_; uint8_t v___x_4409_; 
v___x_4408_ = lean_unsigned_to_nat(1024u);
v___x_4409_ = lean_nat_dec_le(v___x_4408_, v_prec_4386_);
if (v___x_4409_ == 0)
{
lean_object* v___x_4410_; 
v___x_4410_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__6, &l_Std_Http_URI_instReprHost___lam__0___closed__6_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__6);
v___y_4393_ = v___x_4410_;
goto v___jp_4392_;
}
else
{
lean_object* v___x_4411_; 
v___x_4411_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__7, &l_Std_Http_URI_instReprHost___lam__0___closed__7_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__7);
v___y_4393_ = v___x_4411_;
goto v___jp_4392_;
}
v___jp_4392_:
{
lean_object* v___x_4394_; lean_object* v___x_4395_; lean_object* v___x_4396_; lean_object* v___x_4397_; lean_object* v___x_4399_; 
v___x_4394_ = lean_box(1);
v___x_4395_ = ((lean_object*)(l_Std_Http_instReprRequestTarget_repr___closed__2));
v___x_4396_ = lean_unsigned_to_nat(1024u);
v___x_4397_ = l_Std_Http_URI_instReprPath_repr___redArg(v_path_4387_);
if (v_isShared_4391_ == 0)
{
lean_ctor_set_tag(v___x_4390_, 5);
lean_ctor_set(v___x_4390_, 1, v___x_4397_);
lean_ctor_set(v___x_4390_, 0, v___x_4395_);
v___x_4399_ = v___x_4390_;
goto v_reusejp_4398_;
}
else
{
lean_object* v_reuseFailAlloc_4407_; 
v_reuseFailAlloc_4407_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4407_, 0, v___x_4395_);
lean_ctor_set(v_reuseFailAlloc_4407_, 1, v___x_4397_);
v___x_4399_ = v_reuseFailAlloc_4407_;
goto v_reusejp_4398_;
}
v_reusejp_4398_:
{
lean_object* v___x_4400_; lean_object* v___x_4401_; lean_object* v___x_4402_; lean_object* v___x_4403_; uint8_t v___x_4404_; lean_object* v___x_4405_; lean_object* v___x_4406_; 
v___x_4400_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4400_, 0, v___x_4399_);
lean_ctor_set(v___x_4400_, 1, v___x_4394_);
v___x_4401_ = l_Option_repr___at___00Std_Http_instReprURI_repr_spec__1(v_query_4388_, v___x_4396_);
v___x_4402_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4402_, 0, v___x_4400_);
lean_ctor_set(v___x_4402_, 1, v___x_4401_);
lean_inc(v___y_4393_);
v___x_4403_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4403_, 0, v___y_4393_);
lean_ctor_set(v___x_4403_, 1, v___x_4402_);
v___x_4404_ = 0;
v___x_4405_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4405_, 0, v___x_4403_);
lean_ctor_set_uint8(v___x_4405_, sizeof(void*)*1, v___x_4404_);
v___x_4406_ = l_Repr_addAppParen(v___x_4405_, v_prec_4386_);
return v___x_4406_;
}
}
}
}
case 1:
{
lean_object* v_uri_4413_; lean_object* v___y_4415_; lean_object* v___x_4423_; uint8_t v___x_4424_; 
v_uri_4413_ = lean_ctor_get(v_x_4385_, 0);
lean_inc_ref(v_uri_4413_);
lean_dec_ref_known(v_x_4385_, 1);
v___x_4423_ = lean_unsigned_to_nat(1024u);
v___x_4424_ = lean_nat_dec_le(v___x_4423_, v_prec_4386_);
if (v___x_4424_ == 0)
{
lean_object* v___x_4425_; 
v___x_4425_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__6, &l_Std_Http_URI_instReprHost___lam__0___closed__6_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__6);
v___y_4415_ = v___x_4425_;
goto v___jp_4414_;
}
else
{
lean_object* v___x_4426_; 
v___x_4426_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__7, &l_Std_Http_URI_instReprHost___lam__0___closed__7_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__7);
v___y_4415_ = v___x_4426_;
goto v___jp_4414_;
}
v___jp_4414_:
{
lean_object* v___x_4416_; lean_object* v___x_4417_; lean_object* v___x_4418_; lean_object* v___x_4419_; uint8_t v___x_4420_; lean_object* v___x_4421_; lean_object* v___x_4422_; 
v___x_4416_ = ((lean_object*)(l_Std_Http_instReprRequestTarget_repr___closed__5));
v___x_4417_ = l_Std_Http_instReprURI_repr___redArg(v_uri_4413_);
v___x_4418_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4418_, 0, v___x_4416_);
lean_ctor_set(v___x_4418_, 1, v___x_4417_);
lean_inc(v___y_4415_);
v___x_4419_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4419_, 0, v___y_4415_);
lean_ctor_set(v___x_4419_, 1, v___x_4418_);
v___x_4420_ = 0;
v___x_4421_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4421_, 0, v___x_4419_);
lean_ctor_set_uint8(v___x_4421_, sizeof(void*)*1, v___x_4420_);
v___x_4422_ = l_Repr_addAppParen(v___x_4421_, v_prec_4386_);
return v___x_4422_;
}
}
case 2:
{
lean_object* v_authority_4427_; lean_object* v___y_4429_; lean_object* v___x_4437_; uint8_t v___x_4438_; 
v_authority_4427_ = lean_ctor_get(v_x_4385_, 0);
lean_inc_ref(v_authority_4427_);
lean_dec_ref_known(v_x_4385_, 1);
v___x_4437_ = lean_unsigned_to_nat(1024u);
v___x_4438_ = lean_nat_dec_le(v___x_4437_, v_prec_4386_);
if (v___x_4438_ == 0)
{
lean_object* v___x_4439_; 
v___x_4439_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__6, &l_Std_Http_URI_instReprHost___lam__0___closed__6_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__6);
v___y_4429_ = v___x_4439_;
goto v___jp_4428_;
}
else
{
lean_object* v___x_4440_; 
v___x_4440_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__7, &l_Std_Http_URI_instReprHost___lam__0___closed__7_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__7);
v___y_4429_ = v___x_4440_;
goto v___jp_4428_;
}
v___jp_4428_:
{
lean_object* v___x_4430_; lean_object* v___x_4431_; lean_object* v___x_4432_; lean_object* v___x_4433_; uint8_t v___x_4434_; lean_object* v___x_4435_; lean_object* v___x_4436_; 
v___x_4430_ = ((lean_object*)(l_Std_Http_instReprRequestTarget_repr___closed__8));
v___x_4431_ = l_Std_Http_URI_instReprAuthority_repr___redArg(v_authority_4427_);
v___x_4432_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4432_, 0, v___x_4430_);
lean_ctor_set(v___x_4432_, 1, v___x_4431_);
lean_inc(v___y_4429_);
v___x_4433_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4433_, 0, v___y_4429_);
lean_ctor_set(v___x_4433_, 1, v___x_4432_);
v___x_4434_ = 0;
v___x_4435_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4435_, 0, v___x_4433_);
lean_ctor_set_uint8(v___x_4435_, sizeof(void*)*1, v___x_4434_);
v___x_4436_ = l_Repr_addAppParen(v___x_4435_, v_prec_4386_);
return v___x_4436_;
}
}
default: 
{
lean_object* v___y_4442_; lean_object* v___x_4448_; uint8_t v___x_4449_; 
v___x_4448_ = lean_unsigned_to_nat(1024u);
v___x_4449_ = lean_nat_dec_le(v___x_4448_, v_prec_4386_);
if (v___x_4449_ == 0)
{
lean_object* v___x_4450_; 
v___x_4450_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__6, &l_Std_Http_URI_instReprHost___lam__0___closed__6_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__6);
v___y_4442_ = v___x_4450_;
goto v___jp_4441_;
}
else
{
lean_object* v___x_4451_; 
v___x_4451_ = lean_obj_once(&l_Std_Http_URI_instReprHost___lam__0___closed__7, &l_Std_Http_URI_instReprHost___lam__0___closed__7_once, _init_l_Std_Http_URI_instReprHost___lam__0___closed__7);
v___y_4442_ = v___x_4451_;
goto v___jp_4441_;
}
v___jp_4441_:
{
lean_object* v___x_4443_; lean_object* v___x_4444_; uint8_t v___x_4445_; lean_object* v___x_4446_; lean_object* v___x_4447_; 
v___x_4443_ = ((lean_object*)(l_Std_Http_instReprRequestTarget_repr___closed__10));
lean_inc(v___y_4442_);
v___x_4444_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4444_, 0, v___y_4442_);
lean_ctor_set(v___x_4444_, 1, v___x_4443_);
v___x_4445_ = 0;
v___x_4446_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4446_, 0, v___x_4444_);
lean_ctor_set_uint8(v___x_4446_, sizeof(void*)*1, v___x_4445_);
v___x_4447_ = l_Repr_addAppParen(v___x_4446_, v_prec_4386_);
return v___x_4447_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_instReprRequestTarget_repr___boxed(lean_object* v_x_4452_, lean_object* v_prec_4453_){
_start:
{
lean_object* v_res_4454_; 
v_res_4454_ = l_Std_Http_instReprRequestTarget_repr(v_x_4452_, v_prec_4453_);
lean_dec(v_prec_4453_);
return v_res_4454_;
}
}
LEAN_EXPORT lean_struct_o_u8 l_Std_Http_RequestTarget_path___unboxed(lean_object* v_x_4460_){
_start:
{
switch(lean_obj_tag(v_x_4460_))
{
case 0:
{
lean_object* v_path_4461_; lean_object* v___f_4462_; uint8_t v___f_4463_; lean_struct_o_u8 v___s_4464_; 
v_path_4461_ = lean_ctor_get(v_x_4460_, 0);
v___f_4462_ = lean_ctor_get(v_path_4461_, 0);
v___f_4463_ = lean_ctor_get_uint8(v_path_4461_, sizeof(void*)*1);
lean_inc_ref(v___f_4462_);
v___s_4464_.f0 = v___f_4462_;
v___s_4464_.f1 = v___f_4463_;
return v___s_4464_;
}
case 1:
{
lean_object* v_uri_4465_; lean_object* v_path_4466_; lean_object* v___f_4467_; uint8_t v___f_4468_; lean_struct_o_u8 v___s_4469_; 
v_uri_4465_ = lean_ctor_get(v_x_4460_, 0);
v_path_4466_ = lean_ctor_get(v_uri_4465_, 2);
v___f_4467_ = lean_ctor_get(v_path_4466_, 0);
v___f_4468_ = lean_ctor_get_uint8(v_path_4466_, sizeof(void*)*1);
lean_inc_ref(v___f_4467_);
v___s_4469_.f0 = v___f_4467_;
v___s_4469_.f1 = v___f_4468_;
return v___s_4469_;
}
default: 
{
lean_object* v___x_4470_; lean_object* v___f_4471_; uint8_t v___f_4472_; lean_struct_o_u8 v___s_4473_; 
v___x_4470_ = ((lean_object*)(l_Std_Http_RequestTarget_path___closed__0));
v___f_4471_ = lean_ctor_get(v___x_4470_, 0);
v___f_4472_ = lean_ctor_get_uint8(v___x_4470_, sizeof(void*)*1);
lean_inc_ref(v___f_4471_);
v___s_4473_.f0 = v___f_4471_;
v___s_4473_.f1 = v___f_4472_;
return v___s_4473_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_path(lean_object* v_x_4474_){
_start:
{
lean_struct_o_u8 v___r_4475_; lean_object* v___f_4476_; uint8_t v___f_4477_; lean_object* v___y_4478_; 
v___r_4475_ = l_Std_Http_RequestTarget_path___unboxed(v_x_4474_);
v___f_4476_ = v___r_4475_.f0;
v___f_4477_ = v___r_4475_.f1;
v___y_4478_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_4478_, 0, v___f_4476_);
lean_ctor_set_uint8(v___y_4478_, sizeof(void*)*1, v___f_4477_);
return v___y_4478_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_path___unboxed___boxed(lean_object* v_x_4479_){
_start:
{
lean_struct_o_u8 v_res_4480_; lean_object* v_r_4481_; 
v_res_4480_ = l_Std_Http_RequestTarget_path___unboxed(v_x_4479_);
lean_dec(v_x_4479_);
v_r_4481_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_4481_, 0, v_res_4480_.f0);
lean_ctor_set(v_r_4481_, 1, lean_box(v_res_4480_.f1));
return v_r_4481_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_path___boxed(lean_object* v_x_4482_){
_start:
{
lean_object* v_res_4483_; 
v_res_4483_ = l_Std_Http_RequestTarget_path(v_x_4482_);
lean_dec(v_x_4482_);
return v_res_4483_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_query(lean_object* v_x_4484_){
_start:
{
switch(lean_obj_tag(v_x_4484_))
{
case 0:
{
lean_object* v_query_4485_; 
v_query_4485_ = lean_ctor_get(v_x_4484_, 1);
if (lean_obj_tag(v_query_4485_) == 0)
{
lean_object* v___x_4486_; 
v___x_4486_ = ((lean_object*)(l_Std_Http_URI_Query_empty));
return v___x_4486_;
}
else
{
lean_object* v_val_4487_; 
v_val_4487_ = lean_ctor_get(v_query_4485_, 0);
lean_inc(v_val_4487_);
return v_val_4487_;
}
}
case 1:
{
lean_object* v_uri_4488_; lean_object* v_query_4489_; 
v_uri_4488_ = lean_ctor_get(v_x_4484_, 0);
v_query_4489_ = lean_ctor_get(v_uri_4488_, 3);
if (lean_obj_tag(v_query_4489_) == 0)
{
lean_object* v___x_4490_; 
v___x_4490_ = ((lean_object*)(l_Std_Http_URI_Query_empty));
return v___x_4490_;
}
else
{
lean_object* v_val_4491_; 
v_val_4491_ = lean_ctor_get(v_query_4489_, 0);
lean_inc(v_val_4491_);
return v_val_4491_;
}
}
default: 
{
lean_object* v___x_4492_; 
v___x_4492_ = ((lean_object*)(l_Std_Http_URI_Query_empty));
return v___x_4492_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_query___boxed(lean_object* v_x_4493_){
_start:
{
lean_object* v_res_4494_; 
v_res_4494_ = l_Std_Http_RequestTarget_query(v_x_4493_);
lean_dec(v_x_4493_);
return v_res_4494_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_authority_x3f(lean_object* v_x_4495_){
_start:
{
switch(lean_obj_tag(v_x_4495_))
{
case 2:
{
lean_object* v_authority_4496_; lean_object* v___x_4498_; uint8_t v_isShared_4499_; uint8_t v_isSharedCheck_4503_; 
v_authority_4496_ = lean_ctor_get(v_x_4495_, 0);
v_isSharedCheck_4503_ = !lean_is_exclusive(v_x_4495_);
if (v_isSharedCheck_4503_ == 0)
{
v___x_4498_ = v_x_4495_;
v_isShared_4499_ = v_isSharedCheck_4503_;
goto v_resetjp_4497_;
}
else
{
lean_inc(v_authority_4496_);
lean_dec(v_x_4495_);
v___x_4498_ = lean_box(0);
v_isShared_4499_ = v_isSharedCheck_4503_;
goto v_resetjp_4497_;
}
v_resetjp_4497_:
{
lean_object* v___x_4501_; 
if (v_isShared_4499_ == 0)
{
lean_ctor_set_tag(v___x_4498_, 1);
v___x_4501_ = v___x_4498_;
goto v_reusejp_4500_;
}
else
{
lean_object* v_reuseFailAlloc_4502_; 
v_reuseFailAlloc_4502_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4502_, 0, v_authority_4496_);
v___x_4501_ = v_reuseFailAlloc_4502_;
goto v_reusejp_4500_;
}
v_reusejp_4500_:
{
return v___x_4501_;
}
}
}
case 1:
{
lean_object* v_uri_4504_; lean_object* v_authority_4505_; 
v_uri_4504_ = lean_ctor_get(v_x_4495_, 0);
lean_inc_ref(v_uri_4504_);
lean_dec_ref_known(v_x_4495_, 1);
v_authority_4505_ = lean_ctor_get(v_uri_4504_, 1);
lean_inc(v_authority_4505_);
lean_dec_ref(v_uri_4504_);
return v_authority_4505_;
}
default: 
{
lean_object* v___x_4506_; 
lean_dec(v_x_4495_);
v___x_4506_ = lean_box(0);
return v___x_4506_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_instToString___lam__0(lean_object* v_x_4508_){
_start:
{
switch(lean_obj_tag(v_x_4508_))
{
case 0:
{
lean_object* v_path_4509_; lean_object* v_query_4510_; lean_object* v___y_4512_; uint8_t v___x_4515_; lean_object* v_pathStr_4516_; lean_object* v___x_4517_; lean_object* v___x_4518_; uint8_t v___x_4519_; 
v_path_4509_ = lean_ctor_get(v_x_4508_, 0);
lean_inc_ref(v_path_4509_);
v_query_4510_ = lean_ctor_get(v_x_4508_, 1);
lean_inc(v_query_4510_);
lean_dec_ref_known(v_x_4508_, 2);
v___x_4515_ = 1;
v_pathStr_4516_ = l_Std_Http_URI_Path_render(v_path_4509_, v___x_4515_, v___x_4515_);
v___x_4517_ = lean_string_utf8_byte_size(v_pathStr_4516_);
v___x_4518_ = lean_unsigned_to_nat(0u);
v___x_4519_ = lean_nat_dec_eq(v___x_4517_, v___x_4518_);
if (v___x_4519_ == 0)
{
v___y_4512_ = v_pathStr_4516_;
goto v___jp_4511_;
}
else
{
lean_object* v___x_4520_; 
lean_dec_ref(v_pathStr_4516_);
v___x_4520_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__0));
v___y_4512_ = v___x_4520_;
goto v___jp_4511_;
}
v___jp_4511_:
{
lean_object* v_queryStr_4513_; lean_object* v___x_4514_; 
v_queryStr_4513_ = l_Std_Http_URI_Query_formatOption(v_query_4510_);
v___x_4514_ = lean_string_append(v___y_4512_, v_queryStr_4513_);
lean_dec_ref(v_queryStr_4513_);
return v___x_4514_;
}
}
case 1:
{
lean_object* v_uri_4521_; lean_object* v_scheme_4522_; lean_object* v_authority_4523_; lean_object* v_path_4524_; lean_object* v_query_4525_; lean_object* v___y_4527_; uint8_t v___y_4528_; lean_object* v___y_4538_; 
v_uri_4521_ = lean_ctor_get(v_x_4508_, 0);
lean_inc_ref(v_uri_4521_);
lean_dec_ref_known(v_x_4508_, 1);
v_scheme_4522_ = lean_ctor_get(v_uri_4521_, 0);
lean_inc_ref(v_scheme_4522_);
v_authority_4523_ = lean_ctor_get(v_uri_4521_, 1);
lean_inc(v_authority_4523_);
v_path_4524_ = lean_ctor_get(v_uri_4521_, 2);
lean_inc_ref(v_path_4524_);
v_query_4525_ = lean_ctor_get(v_uri_4521_, 3);
lean_inc(v_query_4525_);
lean_dec_ref(v_uri_4521_);
if (lean_obj_tag(v_authority_4523_) == 0)
{
lean_object* v___x_4540_; 
v___x_4540_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_4538_ = v___x_4540_;
goto v___jp_4537_;
}
else
{
lean_object* v_val_4541_; lean_object* v___x_4543_; uint8_t v_isShared_4544_; uint8_t v_isSharedCheck_4593_; 
v_val_4541_ = lean_ctor_get(v_authority_4523_, 0);
v_isSharedCheck_4593_ = !lean_is_exclusive(v_authority_4523_);
if (v_isSharedCheck_4593_ == 0)
{
v___x_4543_ = v_authority_4523_;
v_isShared_4544_ = v_isSharedCheck_4593_;
goto v_resetjp_4542_;
}
else
{
lean_inc(v_val_4541_);
lean_dec(v_authority_4523_);
v___x_4543_ = lean_box(0);
v_isShared_4544_ = v_isSharedCheck_4593_;
goto v_resetjp_4542_;
}
v_resetjp_4542_:
{
lean_object* v_host_4545_; lean_object* v_port_4546_; lean_object* v___x_4548_; uint8_t v_isShared_4549_; uint8_t v_isSharedCheck_4591_; 
v_host_4545_ = lean_ctor_get(v_val_4541_, 1);
v_port_4546_ = lean_ctor_get(v_val_4541_, 2);
v_isSharedCheck_4591_ = !lean_is_exclusive(v_val_4541_);
if (v_isSharedCheck_4591_ == 0)
{
lean_object* v_unused_4592_; 
v_unused_4592_ = lean_ctor_get(v_val_4541_, 0);
lean_dec(v_unused_4592_);
v___x_4548_ = v_val_4541_;
v_isShared_4549_ = v_isSharedCheck_4591_;
goto v_resetjp_4547_;
}
else
{
lean_inc(v_port_4546_);
lean_inc(v_host_4545_);
lean_dec(v_val_4541_);
v___x_4548_ = lean_box(0);
v_isShared_4549_ = v_isSharedCheck_4591_;
goto v_resetjp_4547_;
}
v_resetjp_4547_:
{
lean_object* v___y_4551_; lean_object* v___y_4552_; lean_object* v___y_4553_; lean_object* v___y_4554_; lean_object* v___y_4555_; lean_object* v___y_4561_; lean_object* v___y_4562_; lean_object* v_port_4563_; lean_object* v___y_4564_; lean_object* v___y_4565_; lean_object* v___x_4573_; lean_object* v___x_4575_; 
v___x_4573_ = lean_box(0);
lean_inc(v_port_4546_);
lean_inc(v_host_4545_);
if (v_isShared_4549_ == 0)
{
lean_ctor_set(v___x_4548_, 0, v___x_4573_);
v___x_4575_ = v___x_4548_;
goto v_reusejp_4574_;
}
else
{
lean_object* v_reuseFailAlloc_4590_; 
v_reuseFailAlloc_4590_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4590_, 0, v___x_4573_);
lean_ctor_set(v_reuseFailAlloc_4590_, 1, v_host_4545_);
lean_ctor_set(v_reuseFailAlloc_4590_, 2, v_port_4546_);
v___x_4575_ = v_reuseFailAlloc_4590_;
goto v_reusejp_4574_;
}
v___jp_4550_:
{
lean_object* v___x_4556_; lean_object* v___x_4557_; lean_object* v___x_4558_; uint8_t v___x_4559_; 
lean_dec(v___y_4551_);
v___x_4556_ = lean_string_append(v___y_4553_, v___y_4554_);
lean_dec_ref(v___y_4554_);
v___x_4557_ = lean_string_append(v___x_4556_, v___y_4555_);
lean_dec_ref(v___y_4555_);
lean_inc_ref(v___y_4552_);
v___x_4558_ = lean_string_append(v___y_4552_, v___x_4557_);
lean_dec_ref(v___x_4557_);
v___x_4559_ = 1;
v___y_4527_ = v___x_4558_;
v___y_4528_ = v___x_4559_;
goto v___jp_4526_;
}
v___jp_4560_:
{
switch(lean_obj_tag(v_port_4563_))
{
case 0:
{
lean_object* v___x_4566_; 
v___x_4566_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_4551_ = v___y_4561_;
v___y_4552_ = v___y_4562_;
v___y_4553_ = v___y_4564_;
v___y_4554_ = v___y_4565_;
v___y_4555_ = v___x_4566_;
goto v___jp_4550_;
}
case 1:
{
lean_object* v___x_4567_; 
v___x_4567_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_4551_ = v___y_4561_;
v___y_4552_ = v___y_4562_;
v___y_4553_ = v___y_4564_;
v___y_4554_ = v___y_4565_;
v___y_4555_ = v___x_4567_;
goto v___jp_4550_;
}
default: 
{
uint16_t v_port_4568_; lean_object* v___x_4569_; lean_object* v___x_4570_; lean_object* v___x_4571_; lean_object* v___x_4572_; 
v_port_4568_ = lean_ctor_get_uint16(v_port_4563_, 0);
lean_dec_ref_known(v_port_4563_, 0);
v___x_4569_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_4570_ = lean_uint16_to_nat(v_port_4568_);
v___x_4571_ = l_Nat_reprFast(v___x_4570_);
v___x_4572_ = lean_string_append(v___x_4569_, v___x_4571_);
lean_dec_ref(v___x_4571_);
v___y_4551_ = v___y_4561_;
v___y_4552_ = v___y_4562_;
v___y_4553_ = v___y_4564_;
v___y_4554_ = v___y_4565_;
v___y_4555_ = v___x_4572_;
goto v___jp_4550_;
}
}
}
v_reusejp_4574_:
{
lean_object* v___x_4577_; 
if (v_isShared_4544_ == 0)
{
lean_ctor_set(v___x_4543_, 0, v___x_4575_);
v___x_4577_ = v___x_4543_;
goto v_reusejp_4576_;
}
else
{
lean_object* v_reuseFailAlloc_4589_; 
v_reuseFailAlloc_4589_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4589_, 0, v___x_4575_);
v___x_4577_ = v_reuseFailAlloc_4589_;
goto v_reusejp_4576_;
}
v_reusejp_4576_:
{
lean_object* v___x_4578_; lean_object* v___x_4579_; 
v___x_4578_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__0___closed__1));
v___x_4579_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
switch(lean_obj_tag(v_host_4545_))
{
case 0:
{
lean_object* v_name_4580_; 
v_name_4580_ = lean_ctor_get(v_host_4545_, 0);
lean_inc_ref(v_name_4580_);
lean_dec_ref_known(v_host_4545_, 1);
v___y_4561_ = v___x_4577_;
v___y_4562_ = v___x_4578_;
v_port_4563_ = v_port_4546_;
v___y_4564_ = v___x_4579_;
v___y_4565_ = v_name_4580_;
goto v___jp_4560_;
}
case 1:
{
lean_object* v_ipv4_4581_; lean_object* v___x_4582_; 
v_ipv4_4581_ = lean_ctor_get(v_host_4545_, 0);
lean_inc_ref(v_ipv4_4581_);
lean_dec_ref_known(v_host_4545_, 1);
v___x_4582_ = lean_uv_ntop_v4(v_ipv4_4581_);
lean_dec_ref(v_ipv4_4581_);
v___y_4561_ = v___x_4577_;
v___y_4562_ = v___x_4578_;
v_port_4563_ = v_port_4546_;
v___y_4564_ = v___x_4579_;
v___y_4565_ = v___x_4582_;
goto v___jp_4560_;
}
case 2:
{
lean_object* v_ipv6_4583_; lean_object* v___x_4584_; lean_object* v___x_4585_; lean_object* v___x_4586_; lean_object* v___x_4587_; lean_object* v___x_4588_; 
v_ipv6_4583_ = lean_ctor_get(v_host_4545_, 0);
lean_inc_ref(v_ipv6_4583_);
lean_dec_ref_known(v_host_4545_, 1);
v___x_4584_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_4585_ = lean_uv_ntop_v6(v_ipv6_4583_);
lean_dec_ref(v_ipv6_4583_);
v___x_4586_ = lean_string_append(v___x_4584_, v___x_4585_);
lean_dec_ref(v___x_4585_);
v___x_4587_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_4588_ = lean_string_append(v___x_4586_, v___x_4587_);
v___y_4561_ = v___x_4577_;
v___y_4562_ = v___x_4578_;
v_port_4563_ = v_port_4546_;
v___y_4564_ = v___x_4579_;
v___y_4565_ = v___x_4588_;
goto v___jp_4560_;
}
default: 
{
v___y_4561_ = v___x_4577_;
v___y_4562_ = v___x_4578_;
v_port_4563_ = v_port_4546_;
v___y_4564_ = v___x_4579_;
v___y_4565_ = v___x_4579_;
goto v___jp_4560_;
}
}
}
}
}
}
}
v___jp_4526_:
{
uint8_t v___x_4529_; lean_object* v_pathPart_4530_; lean_object* v_queryPart_4531_; lean_object* v___x_4532_; lean_object* v___x_4533_; lean_object* v___x_4534_; lean_object* v___x_4535_; lean_object* v___x_4536_; 
v___x_4529_ = 1;
v_pathPart_4530_ = l_Std_Http_URI_Path_render(v_path_4524_, v___y_4528_, v___x_4529_);
v_queryPart_4531_ = l_Std_Http_URI_Query_formatOption(v_query_4525_);
v___x_4532_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_4533_ = lean_string_append(v_scheme_4522_, v___x_4532_);
v___x_4534_ = lean_string_append(v___x_4533_, v___y_4527_);
lean_dec_ref(v___y_4527_);
v___x_4535_ = lean_string_append(v___x_4534_, v_pathPart_4530_);
lean_dec_ref(v_pathPart_4530_);
v___x_4536_ = lean_string_append(v___x_4535_, v_queryPart_4531_);
lean_dec_ref(v_queryPart_4531_);
return v___x_4536_;
}
v___jp_4537_:
{
uint8_t v___x_4539_; 
v___x_4539_ = 0;
lean_inc_ref(v___y_4538_);
v___y_4527_ = v___y_4538_;
v___y_4528_ = v___x_4539_;
goto v___jp_4526_;
}
}
case 2:
{
lean_object* v_authority_4594_; lean_object* v_host_4595_; lean_object* v_port_4596_; lean_object* v___y_4598_; 
v_authority_4594_ = lean_ctor_get(v_x_4508_, 0);
lean_inc_ref(v_authority_4594_);
lean_dec_ref_known(v_x_4508_, 1);
v_host_4595_ = lean_ctor_get(v_authority_4594_, 1);
lean_inc(v_host_4595_);
v_port_4596_ = lean_ctor_get(v_authority_4594_, 2);
lean_inc(v_port_4596_);
lean_dec_ref(v_authority_4594_);
switch(lean_obj_tag(v_host_4595_))
{
case 0:
{
lean_object* v_name_4607_; 
v_name_4607_ = lean_ctor_get(v_host_4595_, 0);
lean_inc_ref(v_name_4607_);
lean_dec_ref_known(v_host_4595_, 1);
v___y_4598_ = v_name_4607_;
goto v___jp_4597_;
}
case 1:
{
lean_object* v_ipv4_4608_; lean_object* v___x_4609_; 
v_ipv4_4608_ = lean_ctor_get(v_host_4595_, 0);
lean_inc_ref(v_ipv4_4608_);
lean_dec_ref_known(v_host_4595_, 1);
v___x_4609_ = lean_uv_ntop_v4(v_ipv4_4608_);
lean_dec_ref(v_ipv4_4608_);
v___y_4598_ = v___x_4609_;
goto v___jp_4597_;
}
case 2:
{
lean_object* v_ipv6_4610_; lean_object* v___x_4611_; lean_object* v___x_4612_; lean_object* v___x_4613_; lean_object* v___x_4614_; lean_object* v___x_4615_; 
v_ipv6_4610_ = lean_ctor_get(v_host_4595_, 0);
lean_inc_ref(v_ipv6_4610_);
lean_dec_ref_known(v_host_4595_, 1);
v___x_4611_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_4612_ = lean_uv_ntop_v6(v_ipv6_4610_);
lean_dec_ref(v_ipv6_4610_);
v___x_4613_ = lean_string_append(v___x_4611_, v___x_4612_);
lean_dec_ref(v___x_4612_);
v___x_4614_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_4615_ = lean_string_append(v___x_4613_, v___x_4614_);
v___y_4598_ = v___x_4615_;
goto v___jp_4597_;
}
default: 
{
lean_object* v___x_4616_; 
v___x_4616_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_4598_ = v___x_4616_;
goto v___jp_4597_;
}
}
v___jp_4597_:
{
switch(lean_obj_tag(v_port_4596_))
{
case 0:
{
return v___y_4598_;
}
case 1:
{
lean_object* v___x_4599_; lean_object* v___x_4600_; 
v___x_4599_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_4600_ = lean_string_append(v___y_4598_, v___x_4599_);
return v___x_4600_;
}
default: 
{
uint16_t v_port_4601_; lean_object* v___x_4602_; lean_object* v___x_4603_; lean_object* v___x_4604_; lean_object* v___x_4605_; lean_object* v___x_4606_; 
v_port_4601_ = lean_ctor_get_uint16(v_port_4596_, 0);
lean_dec_ref_known(v_port_4596_, 0);
v___x_4602_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_4603_ = lean_uint16_to_nat(v_port_4601_);
v___x_4604_ = l_Nat_reprFast(v___x_4603_);
v___x_4605_ = lean_string_append(v___x_4602_, v___x_4604_);
lean_dec_ref(v___x_4604_);
v___x_4606_ = lean_string_append(v___y_4598_, v___x_4605_);
lean_dec_ref(v___x_4605_);
return v___x_4606_;
}
}
}
}
default: 
{
lean_object* v___x_4617_; 
v___x_4617_ = ((lean_object*)(l_Std_Http_RequestTarget_instToString___lam__0___closed__0));
return v___x_4617_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_instEncodeV11___lam__0(lean_object* v_out_4620_, lean_object* v_target_4621_){
_start:
{
lean_object* v___y_4623_; 
switch(lean_obj_tag(v_target_4621_))
{
case 0:
{
lean_object* v_path_4630_; lean_object* v_query_4631_; lean_object* v___y_4633_; uint8_t v___x_4636_; lean_object* v_pathStr_4637_; lean_object* v___x_4638_; lean_object* v___x_4639_; uint8_t v___x_4640_; 
v_path_4630_ = lean_ctor_get(v_target_4621_, 0);
lean_inc_ref(v_path_4630_);
v_query_4631_ = lean_ctor_get(v_target_4621_, 1);
lean_inc(v_query_4631_);
lean_dec_ref_known(v_target_4621_, 2);
v___x_4636_ = 1;
v_pathStr_4637_ = l_Std_Http_URI_Path_render(v_path_4630_, v___x_4636_, v___x_4636_);
v___x_4638_ = lean_string_utf8_byte_size(v_pathStr_4637_);
v___x_4639_ = lean_unsigned_to_nat(0u);
v___x_4640_ = lean_nat_dec_eq(v___x_4638_, v___x_4639_);
if (v___x_4640_ == 0)
{
v___y_4633_ = v_pathStr_4637_;
goto v___jp_4632_;
}
else
{
lean_object* v___x_4641_; 
lean_dec_ref(v_pathStr_4637_);
v___x_4641_ = ((lean_object*)(l_Std_Http_URI_instToStringPath___lam__1___closed__0));
v___y_4633_ = v___x_4641_;
goto v___jp_4632_;
}
v___jp_4632_:
{
lean_object* v_queryStr_4634_; lean_object* v___x_4635_; 
v_queryStr_4634_ = l_Std_Http_URI_Query_formatOption(v_query_4631_);
v___x_4635_ = lean_string_append(v___y_4633_, v_queryStr_4634_);
lean_dec_ref(v_queryStr_4634_);
v___y_4623_ = v___x_4635_;
goto v___jp_4622_;
}
}
case 1:
{
lean_object* v_uri_4642_; lean_object* v_scheme_4643_; lean_object* v_authority_4644_; lean_object* v_path_4645_; lean_object* v_query_4646_; lean_object* v___y_4648_; uint8_t v___y_4649_; lean_object* v___y_4659_; 
v_uri_4642_ = lean_ctor_get(v_target_4621_, 0);
lean_inc_ref(v_uri_4642_);
lean_dec_ref_known(v_target_4621_, 1);
v_scheme_4643_ = lean_ctor_get(v_uri_4642_, 0);
lean_inc_ref(v_scheme_4643_);
v_authority_4644_ = lean_ctor_get(v_uri_4642_, 1);
lean_inc(v_authority_4644_);
v_path_4645_ = lean_ctor_get(v_uri_4642_, 2);
lean_inc_ref(v_path_4645_);
v_query_4646_ = lean_ctor_get(v_uri_4642_, 3);
lean_inc(v_query_4646_);
lean_dec_ref(v_uri_4642_);
if (lean_obj_tag(v_authority_4644_) == 0)
{
lean_object* v___x_4661_; 
v___x_4661_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_4659_ = v___x_4661_;
goto v___jp_4658_;
}
else
{
lean_object* v_val_4662_; lean_object* v___x_4664_; uint8_t v_isShared_4665_; uint8_t v_isSharedCheck_4714_; 
v_val_4662_ = lean_ctor_get(v_authority_4644_, 0);
v_isSharedCheck_4714_ = !lean_is_exclusive(v_authority_4644_);
if (v_isSharedCheck_4714_ == 0)
{
v___x_4664_ = v_authority_4644_;
v_isShared_4665_ = v_isSharedCheck_4714_;
goto v_resetjp_4663_;
}
else
{
lean_inc(v_val_4662_);
lean_dec(v_authority_4644_);
v___x_4664_ = lean_box(0);
v_isShared_4665_ = v_isSharedCheck_4714_;
goto v_resetjp_4663_;
}
v_resetjp_4663_:
{
lean_object* v_host_4666_; lean_object* v_port_4667_; lean_object* v___x_4669_; uint8_t v_isShared_4670_; uint8_t v_isSharedCheck_4712_; 
v_host_4666_ = lean_ctor_get(v_val_4662_, 1);
v_port_4667_ = lean_ctor_get(v_val_4662_, 2);
v_isSharedCheck_4712_ = !lean_is_exclusive(v_val_4662_);
if (v_isSharedCheck_4712_ == 0)
{
lean_object* v_unused_4713_; 
v_unused_4713_ = lean_ctor_get(v_val_4662_, 0);
lean_dec(v_unused_4713_);
v___x_4669_ = v_val_4662_;
v_isShared_4670_ = v_isSharedCheck_4712_;
goto v_resetjp_4668_;
}
else
{
lean_inc(v_port_4667_);
lean_inc(v_host_4666_);
lean_dec(v_val_4662_);
v___x_4669_ = lean_box(0);
v_isShared_4670_ = v_isSharedCheck_4712_;
goto v_resetjp_4668_;
}
v_resetjp_4668_:
{
lean_object* v___y_4672_; lean_object* v___y_4673_; lean_object* v___y_4674_; lean_object* v___y_4675_; lean_object* v___y_4676_; lean_object* v_port_4682_; lean_object* v___y_4683_; lean_object* v___y_4684_; lean_object* v___y_4685_; lean_object* v___y_4686_; lean_object* v___x_4694_; lean_object* v___x_4696_; 
v___x_4694_ = lean_box(0);
lean_inc(v_port_4667_);
lean_inc(v_host_4666_);
if (v_isShared_4670_ == 0)
{
lean_ctor_set(v___x_4669_, 0, v___x_4694_);
v___x_4696_ = v___x_4669_;
goto v_reusejp_4695_;
}
else
{
lean_object* v_reuseFailAlloc_4711_; 
v_reuseFailAlloc_4711_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4711_, 0, v___x_4694_);
lean_ctor_set(v_reuseFailAlloc_4711_, 1, v_host_4666_);
lean_ctor_set(v_reuseFailAlloc_4711_, 2, v_port_4667_);
v___x_4696_ = v_reuseFailAlloc_4711_;
goto v_reusejp_4695_;
}
v___jp_4671_:
{
lean_object* v___x_4677_; lean_object* v___x_4678_; lean_object* v___x_4679_; uint8_t v___x_4680_; 
lean_dec(v___y_4673_);
v___x_4677_ = lean_string_append(v___y_4675_, v___y_4674_);
lean_dec_ref(v___y_4674_);
v___x_4678_ = lean_string_append(v___x_4677_, v___y_4676_);
lean_dec_ref(v___y_4676_);
lean_inc_ref(v___y_4672_);
v___x_4679_ = lean_string_append(v___y_4672_, v___x_4678_);
lean_dec_ref(v___x_4678_);
v___x_4680_ = 1;
v___y_4648_ = v___x_4679_;
v___y_4649_ = v___x_4680_;
goto v___jp_4647_;
}
v___jp_4681_:
{
switch(lean_obj_tag(v_port_4682_))
{
case 0:
{
lean_object* v___x_4687_; 
v___x_4687_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_4672_ = v___y_4683_;
v___y_4673_ = v___y_4684_;
v___y_4674_ = v___y_4686_;
v___y_4675_ = v___y_4685_;
v___y_4676_ = v___x_4687_;
goto v___jp_4671_;
}
case 1:
{
lean_object* v___x_4688_; 
v___x_4688_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___y_4672_ = v___y_4683_;
v___y_4673_ = v___y_4684_;
v___y_4674_ = v___y_4686_;
v___y_4675_ = v___y_4685_;
v___y_4676_ = v___x_4688_;
goto v___jp_4671_;
}
default: 
{
uint16_t v_port_4689_; lean_object* v___x_4690_; lean_object* v___x_4691_; lean_object* v___x_4692_; lean_object* v___x_4693_; 
v_port_4689_ = lean_ctor_get_uint16(v_port_4682_, 0);
lean_dec_ref_known(v_port_4682_, 0);
v___x_4690_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_4691_ = lean_uint16_to_nat(v_port_4689_);
v___x_4692_ = l_Nat_reprFast(v___x_4691_);
v___x_4693_ = lean_string_append(v___x_4690_, v___x_4692_);
lean_dec_ref(v___x_4692_);
v___y_4672_ = v___y_4683_;
v___y_4673_ = v___y_4684_;
v___y_4674_ = v___y_4686_;
v___y_4675_ = v___y_4685_;
v___y_4676_ = v___x_4693_;
goto v___jp_4671_;
}
}
}
v_reusejp_4695_:
{
lean_object* v___x_4698_; 
if (v_isShared_4665_ == 0)
{
lean_ctor_set(v___x_4664_, 0, v___x_4696_);
v___x_4698_ = v___x_4664_;
goto v_reusejp_4697_;
}
else
{
lean_object* v_reuseFailAlloc_4710_; 
v_reuseFailAlloc_4710_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4710_, 0, v___x_4696_);
v___x_4698_ = v_reuseFailAlloc_4710_;
goto v_reusejp_4697_;
}
v_reusejp_4697_:
{
lean_object* v___x_4699_; lean_object* v___x_4700_; 
v___x_4699_ = ((lean_object*)(l_Std_Http_instToStringURI___lam__0___closed__1));
v___x_4700_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
switch(lean_obj_tag(v_host_4666_))
{
case 0:
{
lean_object* v_name_4701_; 
v_name_4701_ = lean_ctor_get(v_host_4666_, 0);
lean_inc_ref(v_name_4701_);
lean_dec_ref_known(v_host_4666_, 1);
v_port_4682_ = v_port_4667_;
v___y_4683_ = v___x_4699_;
v___y_4684_ = v___x_4698_;
v___y_4685_ = v___x_4700_;
v___y_4686_ = v_name_4701_;
goto v___jp_4681_;
}
case 1:
{
lean_object* v_ipv4_4702_; lean_object* v___x_4703_; 
v_ipv4_4702_ = lean_ctor_get(v_host_4666_, 0);
lean_inc_ref(v_ipv4_4702_);
lean_dec_ref_known(v_host_4666_, 1);
v___x_4703_ = lean_uv_ntop_v4(v_ipv4_4702_);
lean_dec_ref(v_ipv4_4702_);
v_port_4682_ = v_port_4667_;
v___y_4683_ = v___x_4699_;
v___y_4684_ = v___x_4698_;
v___y_4685_ = v___x_4700_;
v___y_4686_ = v___x_4703_;
goto v___jp_4681_;
}
case 2:
{
lean_object* v_ipv6_4704_; lean_object* v___x_4705_; lean_object* v___x_4706_; lean_object* v___x_4707_; lean_object* v___x_4708_; lean_object* v___x_4709_; 
v_ipv6_4704_ = lean_ctor_get(v_host_4666_, 0);
lean_inc_ref(v_ipv6_4704_);
lean_dec_ref_known(v_host_4666_, 1);
v___x_4705_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_4706_ = lean_uv_ntop_v6(v_ipv6_4704_);
lean_dec_ref(v_ipv6_4704_);
v___x_4707_ = lean_string_append(v___x_4705_, v___x_4706_);
lean_dec_ref(v___x_4706_);
v___x_4708_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_4709_ = lean_string_append(v___x_4707_, v___x_4708_);
v_port_4682_ = v_port_4667_;
v___y_4683_ = v___x_4699_;
v___y_4684_ = v___x_4698_;
v___y_4685_ = v___x_4700_;
v___y_4686_ = v___x_4709_;
goto v___jp_4681_;
}
default: 
{
v_port_4682_ = v_port_4667_;
v___y_4683_ = v___x_4699_;
v___y_4684_ = v___x_4698_;
v___y_4685_ = v___x_4700_;
v___y_4686_ = v___x_4700_;
goto v___jp_4681_;
}
}
}
}
}
}
}
v___jp_4647_:
{
uint8_t v___x_4650_; lean_object* v_pathPart_4651_; lean_object* v_queryPart_4652_; lean_object* v___x_4653_; lean_object* v___x_4654_; lean_object* v___x_4655_; lean_object* v___x_4656_; lean_object* v___x_4657_; 
v___x_4650_ = 1;
v_pathPart_4651_ = l_Std_Http_URI_Path_render(v_path_4645_, v___y_4649_, v___x_4650_);
v_queryPart_4652_ = l_Std_Http_URI_Query_formatOption(v_query_4646_);
v___x_4653_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_4654_ = lean_string_append(v_scheme_4643_, v___x_4653_);
v___x_4655_ = lean_string_append(v___x_4654_, v___y_4648_);
lean_dec_ref(v___y_4648_);
v___x_4656_ = lean_string_append(v___x_4655_, v_pathPart_4651_);
lean_dec_ref(v_pathPart_4651_);
v___x_4657_ = lean_string_append(v___x_4656_, v_queryPart_4652_);
lean_dec_ref(v_queryPart_4652_);
v___y_4623_ = v___x_4657_;
goto v___jp_4622_;
}
v___jp_4658_:
{
uint8_t v___x_4660_; 
v___x_4660_ = 0;
lean_inc_ref(v___y_4659_);
v___y_4648_ = v___y_4659_;
v___y_4649_ = v___x_4660_;
goto v___jp_4647_;
}
}
case 2:
{
lean_object* v_authority_4715_; lean_object* v_host_4716_; lean_object* v_port_4717_; lean_object* v___y_4719_; 
v_authority_4715_ = lean_ctor_get(v_target_4621_, 0);
lean_inc_ref(v_authority_4715_);
lean_dec_ref_known(v_target_4621_, 1);
v_host_4716_ = lean_ctor_get(v_authority_4715_, 1);
lean_inc(v_host_4716_);
v_port_4717_ = lean_ctor_get(v_authority_4715_, 2);
lean_inc(v_port_4717_);
lean_dec_ref(v_authority_4715_);
switch(lean_obj_tag(v_host_4716_))
{
case 0:
{
lean_object* v_name_4728_; 
v_name_4728_ = lean_ctor_get(v_host_4716_, 0);
lean_inc_ref(v_name_4728_);
lean_dec_ref_known(v_host_4716_, 1);
v___y_4719_ = v_name_4728_;
goto v___jp_4718_;
}
case 1:
{
lean_object* v_ipv4_4729_; lean_object* v___x_4730_; 
v_ipv4_4729_ = lean_ctor_get(v_host_4716_, 0);
lean_inc_ref(v_ipv4_4729_);
lean_dec_ref_known(v_host_4716_, 1);
v___x_4730_ = lean_uv_ntop_v4(v_ipv4_4729_);
lean_dec_ref(v_ipv4_4729_);
v___y_4719_ = v___x_4730_;
goto v___jp_4718_;
}
case 2:
{
lean_object* v_ipv6_4731_; lean_object* v___x_4732_; lean_object* v___x_4733_; lean_object* v___x_4734_; lean_object* v___x_4735_; lean_object* v___x_4736_; 
v_ipv6_4731_ = lean_ctor_get(v_host_4716_, 0);
lean_inc_ref(v_ipv6_4731_);
lean_dec_ref_known(v_host_4716_, 1);
v___x_4732_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__0));
v___x_4733_ = lean_uv_ntop_v6(v_ipv6_4731_);
lean_dec_ref(v_ipv6_4731_);
v___x_4734_ = lean_string_append(v___x_4732_, v___x_4733_);
lean_dec_ref(v___x_4733_);
v___x_4735_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__1));
v___x_4736_ = lean_string_append(v___x_4734_, v___x_4735_);
v___y_4719_ = v___x_4736_;
goto v___jp_4718_;
}
default: 
{
lean_object* v___x_4737_; 
v___x_4737_ = ((lean_object*)(l_Std_Http_URI_instToStringHost___lam__0___closed__2));
v___y_4719_ = v___x_4737_;
goto v___jp_4718_;
}
}
v___jp_4718_:
{
switch(lean_obj_tag(v_port_4717_))
{
case 0:
{
v___y_4623_ = v___y_4719_;
goto v___jp_4622_;
}
case 1:
{
lean_object* v___x_4720_; lean_object* v___x_4721_; 
v___x_4720_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_4721_ = lean_string_append(v___y_4719_, v___x_4720_);
v___y_4623_ = v___x_4721_;
goto v___jp_4622_;
}
default: 
{
uint16_t v_port_4722_; lean_object* v___x_4723_; lean_object* v___x_4724_; lean_object* v___x_4725_; lean_object* v___x_4726_; lean_object* v___x_4727_; 
v_port_4722_ = lean_ctor_get_uint16(v_port_4717_, 0);
lean_dec_ref_known(v_port_4717_, 0);
v___x_4723_ = ((lean_object*)(l_Std_Http_URI_instToStringAuthority___lam__0___closed__0));
v___x_4724_ = lean_uint16_to_nat(v_port_4722_);
v___x_4725_ = l_Nat_reprFast(v___x_4724_);
v___x_4726_ = lean_string_append(v___x_4723_, v___x_4725_);
lean_dec_ref(v___x_4725_);
v___x_4727_ = lean_string_append(v___y_4719_, v___x_4726_);
lean_dec_ref(v___x_4726_);
v___y_4623_ = v___x_4727_;
goto v___jp_4622_;
}
}
}
}
default: 
{
lean_object* v___x_4738_; 
v___x_4738_ = ((lean_object*)(l_Std_Http_RequestTarget_instToString___lam__0___closed__0));
v___y_4623_ = v___x_4738_;
goto v___jp_4622_;
}
}
v___jp_4622_:
{
lean_object* v___x_4624_; lean_object* v___x_4625_; lean_object* v___x_4626_; lean_object* v___x_4627_; uint8_t v___x_4628_; lean_object* v___x_4629_; 
v___x_4624_ = lean_string_to_utf8(v___y_4623_);
v___x_4625_ = lean_unsigned_to_nat(0u);
v___x_4626_ = lean_byte_array_size(v_out_4620_);
v___x_4627_ = lean_byte_array_size(v___x_4624_);
v___x_4628_ = 0;
v___x_4629_ = lean_byte_array_copy_slice(v___x_4624_, v___x_4625_, v_out_4620_, v___x_4626_, v___x_4627_, v___x_4628_);
lean_dec_ref(v___x_4624_);
return v___x_4629_;
}
}
}
lean_object* runtime_initialize_Init_Data_ToString(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashSet_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Net(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Internal(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_URI_Encoding(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Length(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Data_URI_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_ToString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Net(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Internal(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_URI_Encoding(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Std_Http_URI_instInhabitedUserInfo_default = _init_l_Std_Http_URI_instInhabitedUserInfo_default();
lean_mark_persistent(l_Std_Http_URI_instInhabitedUserInfo_default);
l_Std_Http_URI_instInhabitedUserInfo = _init_l_Std_Http_URI_instInhabitedUserInfo();
lean_mark_persistent(l_Std_Http_URI_instInhabitedUserInfo);
l_Std_Http_URI_endsInNumber___boxed__const__1 = _init_l_Std_Http_URI_endsInNumber___boxed__const__1();
lean_mark_persistent(l_Std_Http_URI_endsInNumber___boxed__const__1);
l_Std_Http_URI_instInhabitedHost_default = _init_l_Std_Http_URI_instInhabitedHost_default();
lean_mark_persistent(l_Std_Http_URI_instInhabitedHost_default);
l_Std_Http_URI_instInhabitedHost = _init_l_Std_Http_URI_instInhabitedHost();
lean_mark_persistent(l_Std_Http_URI_instInhabitedHost);
l_Std_Http_URI_instInhabitedPort_default = _init_l_Std_Http_URI_instInhabitedPort_default();
lean_mark_persistent(l_Std_Http_URI_instInhabitedPort_default);
l_Std_Http_URI_instInhabitedPort = _init_l_Std_Http_URI_instInhabitedPort();
lean_mark_persistent(l_Std_Http_URI_instInhabitedPort);
l_Std_Http_URI_instInhabitedAuthority_default = _init_l_Std_Http_URI_instInhabitedAuthority_default();
lean_mark_persistent(l_Std_Http_URI_instInhabitedAuthority_default);
l_Std_Http_URI_instInhabitedAuthority = _init_l_Std_Http_URI_instInhabitedAuthority();
lean_mark_persistent(l_Std_Http_URI_instInhabitedAuthority);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Data_URI_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_ToString(uint8_t builtin);
lean_object* initialize_Std_Data_HashSet_Basic(uint8_t builtin);
lean_object* initialize_Std_Net(uint8_t builtin);
lean_object* initialize_Std_Http_Internal(uint8_t builtin);
lean_object* initialize_Std_Http_Data_URI_Encoding(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_String_Length(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Data_URI_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_ToString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Net(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Internal(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_URI_Encoding(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_URI_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Data_URI_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Data_URI_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
