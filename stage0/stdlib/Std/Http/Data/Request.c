// Lean compiler output
// Module: Std.Http.Data.Request
// Imports: public import Std.Http.Data.Extensions public import Std.Http.Data.Method public import Std.Http.Data.Version public import Std.Http.Data.Headers public import Std.Http.Data.URI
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
typedef struct lean_struct_u8_u8_o_o_o_o { uint8_t f0; uint8_t f1; lean_object* f2; lean_object* f3; lean_object* f4; lean_object* f5; } lean_struct_u8_u8_o_o_o_o;
typedef struct lean_struct_u8_u8_o_o_o { uint8_t f0; uint8_t f1; lean_object* f2; lean_object* f3; lean_object* f4; } lean_struct_u8_u8_o_o_o;
lean_object* lean_byte_array_size(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Std_Http_Internal_appendFieldLine___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Http_Headers_fold___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_uint16_to_nat(uint16_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Std_Http_URI_Path_render(lean_object*, uint8_t, uint8_t);
lean_object* l_Std_Http_URI_Query_formatOption(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_uv_ntop_v4(lean_object*);
lean_object* lean_uv_ntop_v6(lean_object*);
lean_object* l_String_Slice_Pattern_Char_instToForwardSearcherCharDefaultForwardSearcherForallBoolBeq___redArg___lam__0___boxed(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Std_Http_Extensions_empty;
extern lean_object* l_Std_Http_Headers_empty;
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_Std_Http_instReprMethod_repr(uint8_t, lean_object*);
lean_object* l_Std_Http_instReprVersion_repr(uint8_t, lean_object*);
lean_object* l_Std_Http_instReprRequestTarget_repr(lean_object*, lean_object*);
lean_object* l_Std_Http_instReprHeaders_repr___redArg(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Std_Http_URI_Parser_parseRequestTarget(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Std_Http_instInhabitedRequestTarget_default;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_String_Slice_splitToSubslice___redArg(lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Http_Header_Name_ofString_x21(lean_object*);
lean_object* l_Std_Http_Header_Value_ofString_x21(lean_object*);
lean_object* l_Std_Http_Extensions_compareName___boxed(lean_object*, lean_object*);
lean_object* l_Std_Http_Header_Name_ofString_x3f(lean_object*);
lean_object* l_Std_Http_Header_Value_ofString_x3f(lean_object*);
lean_object* l___private_Init_Dynamic_0__Dynamic_typeNameImpl(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Http_Request_instInhabitedHead_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_instInhabitedHead_default___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_Request_instInhabitedHead_default;
LEAN_EXPORT lean_object* l_Std_Http_Request_instInhabitedHead;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Http_Request_instReprHead_repr_spec__0(lean_object*);
static const lean_string_object l_Std_Http_Request_instReprHead_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__0 = (const lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__0_value;
static const lean_string_object l_Std_Http_Request_instReprHead_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "method"};
static const lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__1 = (const lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__1_value;
static const lean_ctor_object l_Std_Http_Request_instReprHead_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__1_value)}};
static const lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__2 = (const lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__2_value;
static const lean_ctor_object l_Std_Http_Request_instReprHead_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__2_value)}};
static const lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__3 = (const lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__3_value;
static const lean_string_object l_Std_Http_Request_instReprHead_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__4 = (const lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__4_value;
static const lean_ctor_object l_Std_Http_Request_instReprHead_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__4_value)}};
static const lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__5 = (const lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__5_value;
static const lean_ctor_object l_Std_Http_Request_instReprHead_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__3_value),((lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__5_value)}};
static const lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__6 = (const lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__6_value;
static lean_once_cell_t l_Std_Http_Request_instReprHead_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__7;
static const lean_string_object l_Std_Http_Request_instReprHead_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__8 = (const lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__8_value;
static const lean_ctor_object l_Std_Http_Request_instReprHead_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__8_value)}};
static const lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__9 = (const lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__9_value;
static const lean_string_object l_Std_Http_Request_instReprHead_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "version"};
static const lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__10 = (const lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__10_value;
static const lean_ctor_object l_Std_Http_Request_instReprHead_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__10_value)}};
static const lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__11 = (const lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__11_value;
static lean_once_cell_t l_Std_Http_Request_instReprHead_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__12;
static const lean_string_object l_Std_Http_Request_instReprHead_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "uri"};
static const lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__13 = (const lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__13_value;
static const lean_ctor_object l_Std_Http_Request_instReprHead_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__13_value)}};
static const lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__14 = (const lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__14_value;
static lean_once_cell_t l_Std_Http_Request_instReprHead_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__15;
static const lean_string_object l_Std_Http_Request_instReprHead_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "headers"};
static const lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__16 = (const lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__16_value;
static const lean_ctor_object l_Std_Http_Request_instReprHead_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__16_value)}};
static const lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__17 = (const lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__17_value;
static const lean_string_object l_Std_Http_Request_instReprHead_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__18 = (const lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__18_value;
static lean_once_cell_t l_Std_Http_Request_instReprHead_repr___redArg___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__19;
static lean_once_cell_t l_Std_Http_Request_instReprHead_repr___redArg___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__20;
static const lean_ctor_object l_Std_Http_Request_instReprHead_repr___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__0_value)}};
static const lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__21 = (const lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__21_value;
static const lean_ctor_object l_Std_Http_Request_instReprHead_repr___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__18_value)}};
static const lean_object* l_Std_Http_Request_instReprHead_repr___redArg___closed__22 = (const lean_object*)&l_Std_Http_Request_instReprHead_repr___redArg___closed__22_value;
LEAN_EXPORT lean_object* l_Std_Http_Request_instReprHead_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_instReprHead_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_instReprHead_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Request_instReprHead___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Request_instReprHead_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Request_instReprHead___closed__0 = (const lean_object*)&l_Std_Http_Request_instReprHead___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_Request_instReprHead = (const lean_object*)&l_Std_Http_Request_instReprHead___closed__0_value;
LEAN_EXPORT lean_struct_u8_u8_o_o_o_o l_Std_Http_instInhabitedRequest_default___redArg___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedRequest_default___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedRequest_default___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedRequest_default(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_u8_o_o_o_o l_Std_Http_instInhabitedRequest___redArg___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedRequest___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedRequest___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedRequest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_instToStringHead___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_instToStringHead___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__1___closed__0 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__1___closed__0_value;
static const lean_closure_object l_Std_Http_Request_instToStringHead___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_Slice_Pattern_Char_instToForwardSearcherCharDefaultForwardSearcherForallBoolBeq___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Request_instToStringHead___lam__1___closed__1 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__1___closed__1_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__1___closed__2 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__1___closed__2_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__1___closed__3 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__1___closed__3_value;
LEAN_EXPORT lean_object* l_Std_Http_Request_instToStringHead___lam__1___boxed__const__1;
LEAN_EXPORT lean_object* l_Std_Http_Request_instToStringHead___lam__1(lean_object*);
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\r\n"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__0 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__0_value;
static const lean_closure_object l_Std_Http_Request_instToStringHead___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__1 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__1_value;
static const lean_closure_object l_Std_Http_Request_instToStringHead___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__2 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__2_value;
static const lean_closure_object l_Std_Http_Request_instToStringHead___lam__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__3 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__3_value;
static const lean_closure_object l_Std_Http_Request_instToStringHead___lam__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__4 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__4_value;
static const lean_closure_object l_Std_Http_Request_instToStringHead___lam__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__5 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__5_value;
static const lean_closure_object l_Std_Http_Request_instToStringHead___lam__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__6 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__6_value;
static const lean_closure_object l_Std_Http_Request_instToStringHead___lam__2___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__7 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__7_value;
static const lean_ctor_object l_Std_Http_Request_instToStringHead___lam__2___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__1_value),((lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__2_value)}};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__8 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__8_value;
static const lean_ctor_object l_Std_Http_Request_instToStringHead___lam__2___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__8_value),((lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__3_value),((lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__4_value),((lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__5_value),((lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__6_value)}};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__9 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__9_value;
static const lean_ctor_object l_Std_Http_Request_instToStringHead___lam__2___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__9_value),((lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__7_value)}};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__10 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__10_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "HTTP/1.0"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__11 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__11_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "HTTP/1.1"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__12 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__12_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "HTTP/2.0"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__13 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__13_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "HTTP/3.0"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__14 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__14_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__15 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__15_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__16 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__16_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__17 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__17_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "//"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__18 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__18_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__19 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__19_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__20 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__20_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "*"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__21 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__21_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ACL"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__22 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__22_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "BASELINE-CONTROL"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__23 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__23_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "BIND"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__24 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__24_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "CHECKIN"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__25 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__25_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "CHECKOUT"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__26 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__26_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "CONNECT"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__27 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__27_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COPY"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__28 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__28_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "DELETE"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__29 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__29_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "GET"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__30 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__30_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HEAD"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__31 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__31_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "LABEL"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__32 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__32_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LINK"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__33 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__33_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LOCK"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__34 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__34_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "MERGE"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__35 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__35_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "MKACTIVITY"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__36 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__36_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "MKCALENDAR"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__37 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__37_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "MKCOL"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__38 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__38_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "MKREDIRECTREF"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__39 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__39_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "MKWORKSPACE"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__40 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__40_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "MOVE"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__41 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__41_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "OPTIONS"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__42 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__42_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "ORDERPATCH"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__43 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__43_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "PATCH"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__44 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__44_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "POST"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__45 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__45_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "PRI"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__46 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__46_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "PROPFIND"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__47 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__47_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "PROPPATCH"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__48 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__48_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "PUT"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__49 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__49_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "QUERY"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__50 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__50_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "REBIND"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__51 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__51_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "REPORT"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__52 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__52_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "SEARCH"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__53 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__53_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "TRACE"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__54 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__54_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UNBIND"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__55 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__55_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "UNCHECKOUT"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__56 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__56_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__57_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UNLINK"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__57 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__57_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__58_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UNLOCK"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__58 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__58_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__59_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UPDATE"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__59 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__59_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__60_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "UPDATEREDIRECTREF"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__60 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__60_value;
static const lean_string_object l_Std_Http_Request_instToStringHead___lam__2___closed__61_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "VERSION-CONTROL"};
static const lean_object* l_Std_Http_Request_instToStringHead___lam__2___closed__61 = (const lean_object*)&l_Std_Http_Request_instToStringHead___lam__2___closed__61_value;
LEAN_EXPORT lean_object* l_Std_Http_Request_instToStringHead___lam__2(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Request_instToStringHead___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Request_instToStringHead___lam__1, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Request_instToStringHead___closed__0 = (const lean_object*)&l_Std_Http_Request_instToStringHead___closed__0_value;
static const lean_closure_object l_Std_Http_Request_instToStringHead___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Request_instToStringHead___lam__2, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_Request_instToStringHead___closed__0_value)} };
static const lean_object* l_Std_Http_Request_instToStringHead___closed__1 = (const lean_object*)&l_Std_Http_Request_instToStringHead___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Http_Request_instToStringHead = (const lean_object*)&l_Std_Http_Request_instToStringHead___closed__1_value;
static lean_once_cell_t l_Std_Http_Request_instEncodeV11Head___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_instEncodeV11Head___lam__0___closed__0;
static lean_once_cell_t l_Std_Http_Request_instEncodeV11Head___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_instEncodeV11Head___lam__0___closed__1;
static const lean_closure_object l_Std_Http_Request_instEncodeV11Head___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_appendFieldLine___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Request_instEncodeV11Head___lam__0___closed__2 = (const lean_object*)&l_Std_Http_Request_instEncodeV11Head___lam__0___closed__2_value;
static lean_once_cell_t l_Std_Http_Request_instEncodeV11Head___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_instEncodeV11Head___lam__0___closed__3;
static lean_once_cell_t l_Std_Http_Request_instEncodeV11Head___lam__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_instEncodeV11Head___lam__0___closed__4;
static lean_once_cell_t l_Std_Http_Request_instEncodeV11Head___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_instEncodeV11Head___lam__0___closed__5;
static lean_once_cell_t l_Std_Http_Request_instEncodeV11Head___lam__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_instEncodeV11Head___lam__0___closed__6;
static lean_once_cell_t l_Std_Http_Request_instEncodeV11Head___lam__0___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_instEncodeV11Head___lam__0___closed__7;
static lean_once_cell_t l_Std_Http_Request_instEncodeV11Head___lam__0___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_instEncodeV11Head___lam__0___closed__8;
static lean_once_cell_t l_Std_Http_Request_instEncodeV11Head___lam__0___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_instEncodeV11Head___lam__0___closed__9;
static lean_once_cell_t l_Std_Http_Request_instEncodeV11Head___lam__0___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_instEncodeV11Head___lam__0___closed__10;
LEAN_EXPORT lean_object* l_Std_Http_Request_instEncodeV11Head___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Request_instEncodeV11Head___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Request_instEncodeV11Head___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Request_instEncodeV11Head___closed__0 = (const lean_object*)&l_Std_Http_Request_instEncodeV11Head___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_Request_instEncodeV11Head = (const lean_object*)&l_Std_Http_Request_instEncodeV11Head___closed__0_value;
static lean_once_cell_t l_Std_Http_Request_new___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_new___closed__0;
static lean_once_cell_t l_Std_Http_Request_new___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_new___closed__1;
LEAN_EXPORT lean_object* l_Std_Http_Request_new;
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_method(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_method___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_version(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_version___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_uri(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_Request_Builder_uri_x21_spec__0(lean_object*);
static const lean_string_object l_Std_Http_Request_Builder_uri_x21___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "expected end of input"};
static const lean_object* l_Std_Http_Request_Builder_uri_x21___lam__0___closed__0 = (const lean_object*)&l_Std_Http_Request_Builder_uri_x21___lam__0___closed__0_value;
static const lean_ctor_object l_Std_Http_Request_Builder_uri_x21___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Request_Builder_uri_x21___lam__0___closed__0_value)}};
static const lean_object* l_Std_Http_Request_Builder_uri_x21___lam__0___closed__1 = (const lean_object*)&l_Std_Http_Request_Builder_uri_x21___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_uri_x21___lam__0(lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Request_Builder_uri_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*9 + 0, .m_other = 9, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(64) << 1) | 1)),((lean_object*)(((size_t)(253) << 1) | 1)),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)(((size_t)(8192) << 1) | 1)),((lean_object*)(((size_t)(8192) << 1) | 1)),((lean_object*)(((size_t)(8192) << 1) | 1)),((lean_object*)(((size_t)(8192) << 1) | 1)),((lean_object*)(((size_t)(8192) << 1) | 1)),((lean_object*)(((size_t)(8192) << 1) | 1))}};
static const lean_object* l_Std_Http_Request_Builder_uri_x21___closed__0 = (const lean_object*)&l_Std_Http_Request_Builder_uri_x21___closed__0_value;
static const lean_closure_object l_Std_Http_Request_Builder_uri_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Request_Builder_uri_x21___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_Request_Builder_uri_x21___closed__0_value)} };
static const lean_object* l_Std_Http_Request_Builder_uri_x21___closed__1 = (const lean_object*)&l_Std_Http_Request_Builder_uri_x21___closed__1_value;
static const lean_string_object l_Std_Http_Request_Builder_uri_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Std.Http.Data.URI"};
static const lean_object* l_Std_Http_Request_Builder_uri_x21___closed__2 = (const lean_object*)&l_Std_Http_Request_Builder_uri_x21___closed__2_value;
static const lean_string_object l_Std_Http_Request_Builder_uri_x21___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Std.Http.RequestTarget.parse!"};
static const lean_object* l_Std_Http_Request_Builder_uri_x21___closed__3 = (const lean_object*)&l_Std_Http_Request_Builder_uri_x21___closed__3_value;
static const lean_string_object l_Std_Http_Request_Builder_uri_x21___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "invalid request target"};
static const lean_object* l_Std_Http_Request_Builder_uri_x21___closed__4 = (const lean_object*)&l_Std_Http_Request_Builder_uri_x21___closed__4_value;
static lean_once_cell_t l_Std_Http_Request_Builder_uri_x21___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_Builder_uri_x21___closed__5;
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_uri_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_headers(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_header(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_header_x21(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_header_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_headerOpt(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Request_Builder_extension___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Extensions_compareName___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Request_Builder_extension___redArg___closed__0 = (const lean_object*)&l_Std_Http_Request_Builder_extension___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_extension___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_extension(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_u8_o_o_o_o l_Std_Http_Request_Builder_body___redArg___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_body___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_body___redArg___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_body___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_body(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_body___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Http_Request_get___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_get___closed__0;
LEAN_EXPORT lean_struct_u8_u8_o_o_o l_Std_Http_Request_get___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_get(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_get___unboxed___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_Request_post___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_post___closed__0;
LEAN_EXPORT lean_struct_u8_u8_o_o_o l_Std_Http_Request_post___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_post(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_post___unboxed___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_Request_put___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_put___closed__0;
LEAN_EXPORT lean_struct_u8_u8_o_o_o l_Std_Http_Request_put___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_put(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_put___unboxed___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_Request_delete___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_delete___closed__0;
LEAN_EXPORT lean_struct_u8_u8_o_o_o l_Std_Http_Request_delete___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_delete(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_delete___unboxed___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_Request_patch___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_patch___closed__0;
LEAN_EXPORT lean_struct_u8_u8_o_o_o l_Std_Http_Request_patch___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_patch(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_patch___unboxed___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_Request_head___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_head___closed__0;
LEAN_EXPORT lean_struct_u8_u8_o_o_o l_Std_Http_Request_head___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_head(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_head___unboxed___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_Request_options___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_options___closed__0;
LEAN_EXPORT lean_struct_u8_u8_o_o_o l_Std_Http_Request_options___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_options(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_options___unboxed___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_Request_connect___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_connect___closed__0;
LEAN_EXPORT lean_struct_u8_u8_o_o_o l_Std_Http_Request_connect___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_connect(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_connect___unboxed___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_Request_trace___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Request_trace___closed__0;
LEAN_EXPORT lean_struct_u8_u8_o_o_o l_Std_Http_Request_trace___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_trace(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_trace___unboxed___boxed(lean_object*);
static lean_object* _init_l_Std_Http_Request_instInhabitedHead_default___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; uint8_t v___x_3_; uint8_t v___x_4_; lean_object* v___x_5_; 
v___x_1_ = l_Std_Http_Headers_empty;
v___x_2_ = lean_box(3);
v___x_3_ = 0;
v___x_4_ = 0;
v___x_5_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_5_, 0, v___x_2_);
lean_ctor_set(v___x_5_, 1, v___x_1_);
lean_ctor_set_uint8(v___x_5_, sizeof(void*)*2, v___x_4_);
lean_ctor_set_uint8(v___x_5_, sizeof(void*)*2 + 1, v___x_3_);
return v___x_5_;
}
}
static lean_object* _init_l_Std_Http_Request_instInhabitedHead_default(void){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = lean_obj_once(&l_Std_Http_Request_instInhabitedHead_default___closed__0, &l_Std_Http_Request_instInhabitedHead_default___closed__0_once, _init_l_Std_Http_Request_instInhabitedHead_default___closed__0);
return v___x_6_;
}
}
static lean_object* _init_l_Std_Http_Request_instInhabitedHead(void){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = l_Std_Http_Request_instInhabitedHead_default;
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Http_Request_instReprHead_repr_spec__0(lean_object* v_a_8_){
_start:
{
lean_object* v___x_9_; 
v___x_9_ = lean_nat_to_int(v_a_8_);
return v___x_9_;
}
}
static lean_object* _init_l_Std_Http_Request_instReprHead_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_23_; lean_object* v___x_24_; 
v___x_23_ = lean_unsigned_to_nat(10u);
v___x_24_ = lean_nat_to_int(v___x_23_);
return v___x_24_;
}
}
static lean_object* _init_l_Std_Http_Request_instReprHead_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_31_; lean_object* v___x_32_; 
v___x_31_ = lean_unsigned_to_nat(11u);
v___x_32_ = lean_nat_to_int(v___x_31_);
return v___x_32_;
}
}
static lean_object* _init_l_Std_Http_Request_instReprHead_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_36_; lean_object* v___x_37_; 
v___x_36_ = lean_unsigned_to_nat(7u);
v___x_37_ = lean_nat_to_int(v___x_36_);
return v___x_37_;
}
}
static lean_object* _init_l_Std_Http_Request_instReprHead_repr___redArg___closed__19(void){
_start:
{
lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_42_ = ((lean_object*)(l_Std_Http_Request_instReprHead_repr___redArg___closed__0));
v___x_43_ = lean_string_length(v___x_42_);
return v___x_43_;
}
}
static lean_object* _init_l_Std_Http_Request_instReprHead_repr___redArg___closed__20(void){
_start:
{
lean_object* v___x_44_; lean_object* v___x_45_; 
v___x_44_ = lean_obj_once(&l_Std_Http_Request_instReprHead_repr___redArg___closed__19, &l_Std_Http_Request_instReprHead_repr___redArg___closed__19_once, _init_l_Std_Http_Request_instReprHead_repr___redArg___closed__19);
v___x_45_ = lean_nat_to_int(v___x_44_);
return v___x_45_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_instReprHead_repr___redArg(lean_object* v_x_50_){
_start:
{
uint8_t v_method_51_; uint8_t v_version_52_; lean_object* v_uri_53_; lean_object* v_headers_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; uint8_t v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; 
v_method_51_ = lean_ctor_get_uint8(v_x_50_, sizeof(void*)*2);
v_version_52_ = lean_ctor_get_uint8(v_x_50_, sizeof(void*)*2 + 1);
v_uri_53_ = lean_ctor_get(v_x_50_, 0);
lean_inc(v_uri_53_);
v_headers_54_ = lean_ctor_get(v_x_50_, 1);
lean_inc_ref(v_headers_54_);
lean_dec_ref(v_x_50_);
v___x_55_ = ((lean_object*)(l_Std_Http_Request_instReprHead_repr___redArg___closed__5));
v___x_56_ = ((lean_object*)(l_Std_Http_Request_instReprHead_repr___redArg___closed__6));
v___x_57_ = lean_obj_once(&l_Std_Http_Request_instReprHead_repr___redArg___closed__7, &l_Std_Http_Request_instReprHead_repr___redArg___closed__7_once, _init_l_Std_Http_Request_instReprHead_repr___redArg___closed__7);
v___x_58_ = lean_unsigned_to_nat(0u);
v___x_59_ = l_Std_Http_instReprMethod_repr(v_method_51_, v___x_58_);
v___x_60_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_60_, 0, v___x_57_);
lean_ctor_set(v___x_60_, 1, v___x_59_);
v___x_61_ = 0;
v___x_62_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_62_, 0, v___x_60_);
lean_ctor_set_uint8(v___x_62_, sizeof(void*)*1, v___x_61_);
v___x_63_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_63_, 0, v___x_56_);
lean_ctor_set(v___x_63_, 1, v___x_62_);
v___x_64_ = ((lean_object*)(l_Std_Http_Request_instReprHead_repr___redArg___closed__9));
v___x_65_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_65_, 0, v___x_63_);
lean_ctor_set(v___x_65_, 1, v___x_64_);
v___x_66_ = lean_box(1);
v___x_67_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_67_, 0, v___x_65_);
lean_ctor_set(v___x_67_, 1, v___x_66_);
v___x_68_ = ((lean_object*)(l_Std_Http_Request_instReprHead_repr___redArg___closed__11));
v___x_69_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_69_, 0, v___x_67_);
lean_ctor_set(v___x_69_, 1, v___x_68_);
v___x_70_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_70_, 0, v___x_69_);
lean_ctor_set(v___x_70_, 1, v___x_55_);
v___x_71_ = lean_obj_once(&l_Std_Http_Request_instReprHead_repr___redArg___closed__12, &l_Std_Http_Request_instReprHead_repr___redArg___closed__12_once, _init_l_Std_Http_Request_instReprHead_repr___redArg___closed__12);
v___x_72_ = l_Std_Http_instReprVersion_repr(v_version_52_, v___x_58_);
v___x_73_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_73_, 0, v___x_71_);
lean_ctor_set(v___x_73_, 1, v___x_72_);
v___x_74_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_74_, 0, v___x_73_);
lean_ctor_set_uint8(v___x_74_, sizeof(void*)*1, v___x_61_);
v___x_75_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_75_, 0, v___x_70_);
lean_ctor_set(v___x_75_, 1, v___x_74_);
v___x_76_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_76_, 0, v___x_75_);
lean_ctor_set(v___x_76_, 1, v___x_64_);
v___x_77_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_77_, 0, v___x_76_);
lean_ctor_set(v___x_77_, 1, v___x_66_);
v___x_78_ = ((lean_object*)(l_Std_Http_Request_instReprHead_repr___redArg___closed__14));
v___x_79_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_79_, 0, v___x_77_);
lean_ctor_set(v___x_79_, 1, v___x_78_);
v___x_80_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_80_, 0, v___x_79_);
lean_ctor_set(v___x_80_, 1, v___x_55_);
v___x_81_ = lean_obj_once(&l_Std_Http_Request_instReprHead_repr___redArg___closed__15, &l_Std_Http_Request_instReprHead_repr___redArg___closed__15_once, _init_l_Std_Http_Request_instReprHead_repr___redArg___closed__15);
v___x_82_ = l_Std_Http_instReprRequestTarget_repr(v_uri_53_, v___x_58_);
v___x_83_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_83_, 0, v___x_81_);
lean_ctor_set(v___x_83_, 1, v___x_82_);
v___x_84_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_84_, 0, v___x_83_);
lean_ctor_set_uint8(v___x_84_, sizeof(void*)*1, v___x_61_);
v___x_85_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_85_, 0, v___x_80_);
lean_ctor_set(v___x_85_, 1, v___x_84_);
v___x_86_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_86_, 0, v___x_85_);
lean_ctor_set(v___x_86_, 1, v___x_64_);
v___x_87_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_87_, 0, v___x_86_);
lean_ctor_set(v___x_87_, 1, v___x_66_);
v___x_88_ = ((lean_object*)(l_Std_Http_Request_instReprHead_repr___redArg___closed__17));
v___x_89_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_89_, 0, v___x_87_);
lean_ctor_set(v___x_89_, 1, v___x_88_);
v___x_90_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_90_, 0, v___x_89_);
lean_ctor_set(v___x_90_, 1, v___x_55_);
v___x_91_ = l_Std_Http_instReprHeaders_repr___redArg(v_headers_54_);
v___x_92_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_92_, 0, v___x_71_);
lean_ctor_set(v___x_92_, 1, v___x_91_);
v___x_93_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_93_, 0, v___x_92_);
lean_ctor_set_uint8(v___x_93_, sizeof(void*)*1, v___x_61_);
v___x_94_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_94_, 0, v___x_90_);
lean_ctor_set(v___x_94_, 1, v___x_93_);
v___x_95_ = lean_obj_once(&l_Std_Http_Request_instReprHead_repr___redArg___closed__20, &l_Std_Http_Request_instReprHead_repr___redArg___closed__20_once, _init_l_Std_Http_Request_instReprHead_repr___redArg___closed__20);
v___x_96_ = ((lean_object*)(l_Std_Http_Request_instReprHead_repr___redArg___closed__21));
v___x_97_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_97_, 0, v___x_96_);
lean_ctor_set(v___x_97_, 1, v___x_94_);
v___x_98_ = ((lean_object*)(l_Std_Http_Request_instReprHead_repr___redArg___closed__22));
v___x_99_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_99_, 0, v___x_97_);
lean_ctor_set(v___x_99_, 1, v___x_98_);
v___x_100_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_100_, 0, v___x_95_);
lean_ctor_set(v___x_100_, 1, v___x_99_);
v___x_101_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_101_, 0, v___x_100_);
lean_ctor_set_uint8(v___x_101_, sizeof(void*)*1, v___x_61_);
return v___x_101_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_instReprHead_repr(lean_object* v_x_102_, lean_object* v_prec_103_){
_start:
{
lean_object* v___x_104_; 
v___x_104_ = l_Std_Http_Request_instReprHead_repr___redArg(v_x_102_);
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_instReprHead_repr___boxed(lean_object* v_x_105_, lean_object* v_prec_106_){
_start:
{
lean_object* v_res_107_; 
v_res_107_ = l_Std_Http_Request_instReprHead_repr(v_x_105_, v_prec_106_);
lean_dec(v_prec_106_);
return v_res_107_;
}
}
LEAN_EXPORT lean_struct_u8_u8_o_o_o_o l_Std_Http_instInhabitedRequest_default___redArg___unboxed(lean_object* v_inst_110_){
_start:
{
lean_object* v___x_111_; lean_object* v___x_112_; uint8_t v___f_113_; uint8_t v___f_114_; lean_object* v___f_115_; lean_object* v___f_116_; lean_struct_u8_u8_o_o_o_o v___s_117_; 
v___x_111_ = l_Std_Http_Request_instInhabitedHead_default;
v___x_112_ = l_Std_Http_Extensions_empty;
v___f_113_ = lean_ctor_get_uint8(v___x_111_, sizeof(void*)*2);
v___f_114_ = lean_ctor_get_uint8(v___x_111_, sizeof(void*)*2 + 1);
v___f_115_ = lean_ctor_get(v___x_111_, 0);
v___f_116_ = lean_ctor_get(v___x_111_, 1);
lean_inc_ref(v___f_116_);
lean_inc(v___f_115_);
v___s_117_.f0 = v___f_113_;
v___s_117_.f1 = v___f_114_;
v___s_117_.f2 = v___f_115_;
v___s_117_.f3 = v___f_116_;
v___s_117_.f4 = v_inst_110_;
v___s_117_.f5 = v___x_112_;
return v___s_117_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedRequest_default___redArg(lean_object* v_inst_118_){
_start:
{
lean_struct_u8_u8_o_o_o_o v___r_119_; lean_object* v___f_120_; lean_object* v___f_121_; uint8_t v___f_122_; uint8_t v___f_123_; lean_object* v___f_124_; lean_object* v___f_125_; lean_object* v___y_126_; lean_object* v___y_127_; 
v___r_119_ = l_Std_Http_instInhabitedRequest_default___redArg___unboxed(v_inst_118_);
v___f_120_ = v___r_119_.f4;
v___f_121_ = v___r_119_.f5;
v___f_122_ = v___r_119_.f0;
v___f_123_ = v___r_119_.f1;
v___f_124_ = v___r_119_.f2;
v___f_125_ = v___r_119_.f3;
v___y_126_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___y_126_, 0, v___f_124_);
lean_ctor_set(v___y_126_, 1, v___f_125_);
lean_ctor_set_uint8(v___y_126_, sizeof(void*)*2, v___f_122_);
lean_ctor_set_uint8(v___y_126_, sizeof(void*)*2 + 1, v___f_123_);
v___y_127_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_127_, 0, v___y_126_);
lean_ctor_set(v___y_127_, 1, v___f_120_);
lean_ctor_set(v___y_127_, 2, v___f_121_);
return v___y_127_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedRequest_default___redArg___unboxed___boxed(lean_object* v_inst_128_){
_start:
{
lean_struct_u8_u8_o_o_o_o v_res_129_; lean_object* v_r_130_; 
v_res_129_ = l_Std_Http_instInhabitedRequest_default___redArg___unboxed(v_inst_128_);
v_r_130_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_r_130_, 0, lean_box(v_res_129_.f0));
lean_ctor_set(v_r_130_, 1, lean_box(v_res_129_.f1));
lean_ctor_set(v_r_130_, 2, v_res_129_.f2);
lean_ctor_set(v_r_130_, 3, v_res_129_.f3);
lean_ctor_set(v_r_130_, 4, v_res_129_.f4);
lean_ctor_set(v_r_130_, 5, v_res_129_.f5);
return v_r_130_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedRequest_default(lean_object* v_t_131_, lean_object* v_inst_132_){
_start:
{
lean_object* v___x_133_; 
v___x_133_ = l_Std_Http_instInhabitedRequest_default___redArg(v_inst_132_);
return v___x_133_;
}
}
LEAN_EXPORT lean_struct_u8_u8_o_o_o_o l_Std_Http_instInhabitedRequest___redArg___unboxed(lean_object* v_inst_134_){
_start:
{
lean_struct_u8_u8_o_o_o_o v___x_135_; 
v___x_135_ = l_Std_Http_instInhabitedRequest_default___redArg___unboxed(v_inst_134_);
return v___x_135_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedRequest___redArg(lean_object* v_inst_136_){
_start:
{
lean_struct_u8_u8_o_o_o_o v___r_137_; lean_object* v___f_138_; lean_object* v___f_139_; uint8_t v___f_140_; uint8_t v___f_141_; lean_object* v___f_142_; lean_object* v___f_143_; lean_object* v___y_144_; lean_object* v___y_145_; 
v___r_137_ = l_Std_Http_instInhabitedRequest___redArg___unboxed(v_inst_136_);
v___f_138_ = v___r_137_.f4;
v___f_139_ = v___r_137_.f5;
v___f_140_ = v___r_137_.f0;
v___f_141_ = v___r_137_.f1;
v___f_142_ = v___r_137_.f2;
v___f_143_ = v___r_137_.f3;
v___y_144_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___y_144_, 0, v___f_142_);
lean_ctor_set(v___y_144_, 1, v___f_143_);
lean_ctor_set_uint8(v___y_144_, sizeof(void*)*2, v___f_140_);
lean_ctor_set_uint8(v___y_144_, sizeof(void*)*2 + 1, v___f_141_);
v___y_145_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_145_, 0, v___y_144_);
lean_ctor_set(v___y_145_, 1, v___f_138_);
lean_ctor_set(v___y_145_, 2, v___f_139_);
return v___y_145_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedRequest___redArg___unboxed___boxed(lean_object* v_inst_146_){
_start:
{
lean_struct_u8_u8_o_o_o_o v_res_147_; lean_object* v_r_148_; 
v_res_147_ = l_Std_Http_instInhabitedRequest___redArg___unboxed(v_inst_146_);
v_r_148_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_r_148_, 0, lean_box(v_res_147_.f0));
lean_ctor_set(v_r_148_, 1, lean_box(v_res_147_.f1));
lean_ctor_set(v_r_148_, 2, v_res_147_.f2);
lean_ctor_set(v_r_148_, 3, v_res_147_.f3);
lean_ctor_set(v_r_148_, 4, v_res_147_.f4);
lean_ctor_set(v_r_148_, 5, v_res_147_.f5);
return v_r_148_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedRequest(lean_object* v_a_149_, lean_object* v_inst_150_){
_start:
{
lean_object* v___x_151_; 
v___x_151_ = l_Std_Http_instInhabitedRequest_default___redArg(v_inst_150_);
return v___x_151_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_instToStringHead___lam__0(lean_object* v___x_152_, lean_object* v___x_153_, lean_object* v___x_154_, lean_object* v_fst_155_, lean_object* v___x_156_, uint32_t v___x_157_, lean_object* v___x_158_, lean_object* v_it_159_, lean_object* v_acc_160_, lean_object* v_hP_161_, lean_object* v_recur_162_){
_start:
{
if (lean_obj_tag(v_it_159_) == 0)
{
lean_object* v_currPos_163_; lean_object* v_searcher_164_; lean_object* v___x_166_; uint8_t v_isShared_167_; uint8_t v_isSharedCheck_218_; 
v_currPos_163_ = lean_ctor_get(v_it_159_, 0);
v_searcher_164_ = lean_ctor_get(v_it_159_, 1);
v_isSharedCheck_218_ = !lean_is_exclusive(v_it_159_);
if (v_isSharedCheck_218_ == 0)
{
v___x_166_ = v_it_159_;
v_isShared_167_ = v_isSharedCheck_218_;
goto v_resetjp_165_;
}
else
{
lean_inc(v_searcher_164_);
lean_inc(v_currPos_163_);
lean_dec(v_it_159_);
v___x_166_ = lean_box(0);
v_isShared_167_ = v_isSharedCheck_218_;
goto v_resetjp_165_;
}
v_resetjp_165_:
{
lean_object* v_it_169_; lean_object* v_out_170_; lean_object* v_it_186_; lean_object* v_startInclusive_187_; lean_object* v_endExclusive_188_; uint8_t v_decide_200_; 
v_decide_200_ = lean_nat_dec_eq(v_searcher_164_, v___x_156_);
if (v_decide_200_ == 0)
{
uint32_t v___x_201_; uint8_t v___x_202_; 
lean_dec(v___x_156_);
v___x_201_ = lean_string_utf8_get_fast(v_fst_155_, v_searcher_164_);
v___x_202_ = lean_uint32_dec_eq(v___x_201_, v___x_157_);
if (v___x_202_ == 0)
{
lean_object* v___x_203_; lean_object* v___x_205_; 
v___x_203_ = lean_string_utf8_next_fast(v_fst_155_, v_searcher_164_);
lean_dec(v_searcher_164_);
if (v_isShared_167_ == 0)
{
lean_ctor_set(v___x_166_, 1, v___x_203_);
v___x_205_ = v___x_166_;
goto v_reusejp_204_;
}
else
{
lean_object* v_reuseFailAlloc_207_; 
v_reuseFailAlloc_207_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_207_, 0, v_currPos_163_);
lean_ctor_set(v_reuseFailAlloc_207_, 1, v___x_203_);
v___x_205_ = v_reuseFailAlloc_207_;
goto v_reusejp_204_;
}
v_reusejp_204_:
{
lean_object* v___x_206_; 
v___x_206_ = lean_apply_4(v_recur_162_, v___x_205_, v_acc_160_, lean_box(0), lean_box(0));
return v___x_206_;
}
}
else
{
lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v_slice_211_; lean_object* v_nextIt_213_; 
v___x_208_ = lean_string_utf8_next_fast(v_fst_155_, v_searcher_164_);
v___x_209_ = lean_nat_sub(v___x_208_, v_searcher_164_);
v___x_210_ = lean_nat_add(v_searcher_164_, v___x_209_);
lean_dec(v___x_209_);
v_slice_211_ = l_String_Slice_subslice_x21(v___x_158_, v_currPos_163_, v_searcher_164_);
lean_inc(v___x_210_);
if (v_isShared_167_ == 0)
{
lean_ctor_set(v___x_166_, 1, v___x_210_);
lean_ctor_set(v___x_166_, 0, v___x_210_);
v_nextIt_213_ = v___x_166_;
goto v_reusejp_212_;
}
else
{
lean_object* v_reuseFailAlloc_216_; 
v_reuseFailAlloc_216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_216_, 0, v___x_210_);
lean_ctor_set(v_reuseFailAlloc_216_, 1, v___x_210_);
v_nextIt_213_ = v_reuseFailAlloc_216_;
goto v_reusejp_212_;
}
v_reusejp_212_:
{
lean_object* v_startInclusive_214_; lean_object* v_endExclusive_215_; 
v_startInclusive_214_ = lean_ctor_get(v_slice_211_, 0);
lean_inc(v_startInclusive_214_);
v_endExclusive_215_ = lean_ctor_get(v_slice_211_, 1);
lean_inc(v_endExclusive_215_);
lean_dec_ref(v_slice_211_);
v_it_186_ = v_nextIt_213_;
v_startInclusive_187_ = v_startInclusive_214_;
v_endExclusive_188_ = v_endExclusive_215_;
goto v___jp_185_;
}
}
}
else
{
lean_object* v___x_217_; 
lean_del_object(v___x_166_);
lean_dec(v_searcher_164_);
v___x_217_ = lean_box(1);
v_it_186_ = v___x_217_;
v_startInclusive_187_ = v_currPos_163_;
v_endExclusive_188_ = v___x_156_;
goto v___jp_185_;
}
v___jp_168_:
{
if (lean_obj_tag(v_acc_160_) == 0)
{
lean_object* v___x_171_; lean_object* v___x_172_; 
v___x_171_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_171_, 0, v_out_170_);
v___x_172_ = lean_apply_4(v_recur_162_, v_it_169_, v___x_171_, lean_box(0), lean_box(0));
return v___x_172_;
}
else
{
lean_object* v_val_173_; lean_object* v___x_175_; uint8_t v_isShared_176_; uint8_t v_isSharedCheck_184_; 
v_val_173_ = lean_ctor_get(v_acc_160_, 0);
v_isSharedCheck_184_ = !lean_is_exclusive(v_acc_160_);
if (v_isSharedCheck_184_ == 0)
{
v___x_175_ = v_acc_160_;
v_isShared_176_ = v_isSharedCheck_184_;
goto v_resetjp_174_;
}
else
{
lean_inc(v_val_173_);
lean_dec(v_acc_160_);
v___x_175_ = lean_box(0);
v_isShared_176_ = v_isSharedCheck_184_;
goto v_resetjp_174_;
}
v_resetjp_174_:
{
lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_181_; 
v___x_177_ = lean_string_utf8_extract_fast(v___x_152_, v___x_153_, v___x_154_);
v___x_178_ = lean_string_append(v_val_173_, v___x_177_);
lean_dec_ref(v___x_177_);
v___x_179_ = lean_string_append(v___x_178_, v_out_170_);
lean_dec_ref(v_out_170_);
if (v_isShared_176_ == 0)
{
lean_ctor_set(v___x_175_, 0, v___x_179_);
v___x_181_ = v___x_175_;
goto v_reusejp_180_;
}
else
{
lean_object* v_reuseFailAlloc_183_; 
v_reuseFailAlloc_183_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_183_, 0, v___x_179_);
v___x_181_ = v_reuseFailAlloc_183_;
goto v_reusejp_180_;
}
v_reusejp_180_:
{
lean_object* v___x_182_; 
v___x_182_ = lean_apply_4(v_recur_162_, v_it_169_, v___x_181_, lean_box(0), lean_box(0));
return v___x_182_;
}
}
}
}
v___jp_185_:
{
lean_object* v___x_189_; uint32_t v___x_190_; uint32_t v___x_191_; uint8_t v___x_192_; 
v___x_189_ = lean_string_utf8_extract_fast(v_fst_155_, v_startInclusive_187_, v_endExclusive_188_);
lean_dec(v_endExclusive_188_);
lean_dec(v_startInclusive_187_);
v___x_190_ = lean_string_utf8_get(v___x_189_, v___x_153_);
v___x_191_ = 97;
v___x_192_ = lean_uint32_dec_le(v___x_191_, v___x_190_);
if (v___x_192_ == 0)
{
lean_object* v___x_193_; 
v___x_193_ = lean_string_utf8_set(v___x_189_, v___x_153_, v___x_190_);
v_it_169_ = v_it_186_;
v_out_170_ = v___x_193_;
goto v___jp_168_;
}
else
{
uint32_t v___x_194_; uint8_t v___x_195_; 
v___x_194_ = 122;
v___x_195_ = lean_uint32_dec_le(v___x_190_, v___x_194_);
if (v___x_195_ == 0)
{
lean_object* v___x_196_; 
v___x_196_ = lean_string_utf8_set(v___x_189_, v___x_153_, v___x_190_);
v_it_169_ = v_it_186_;
v_out_170_ = v___x_196_;
goto v___jp_168_;
}
else
{
uint32_t v___x_197_; uint32_t v___x_198_; lean_object* v___x_199_; 
v___x_197_ = 4294967264;
v___x_198_ = lean_uint32_add(v___x_190_, v___x_197_);
v___x_199_ = lean_string_utf8_set(v___x_189_, v___x_153_, v___x_198_);
v_it_169_ = v_it_186_;
v_out_170_ = v___x_199_;
goto v___jp_168_;
}
}
}
}
}
else
{
lean_dec_ref(v_recur_162_);
lean_dec(v___x_156_);
return v_acc_160_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_instToStringHead___lam__0___boxed(lean_object* v___x_219_, lean_object* v___x_220_, lean_object* v___x_221_, lean_object* v_fst_222_, lean_object* v___x_223_, lean_object* v___x_224_, lean_object* v___x_225_, lean_object* v_it_226_, lean_object* v_acc_227_, lean_object* v_hP_228_, lean_object* v_recur_229_){
_start:
{
uint32_t v___x_1395__boxed_230_; lean_object* v_res_231_; 
v___x_1395__boxed_230_ = lean_unbox_uint32(v___x_224_);
lean_dec(v___x_224_);
v_res_231_ = l_Std_Http_Request_instToStringHead___lam__0(v___x_219_, v___x_220_, v___x_221_, v_fst_222_, v___x_223_, v___x_1395__boxed_230_, v___x_225_, v_it_226_, v_acc_227_, v_hP_228_, v_recur_229_);
lean_dec_ref(v___x_225_);
lean_dec_ref(v_fst_222_);
lean_dec(v___x_221_);
lean_dec(v___x_220_);
lean_dec_ref(v___x_219_);
return v_res_231_;
}
}
static lean_object* _init_l_Std_Http_Request_instToStringHead___lam__1___boxed__const__1(void){
_start:
{
uint32_t v___x_236_; lean_object* v___x_237_; 
v___x_236_ = 45;
v___x_237_ = lean_box_uint32(v___x_236_);
return v___x_237_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_instToStringHead___lam__1(lean_object* v_x_238_){
_start:
{
lean_object* v_fst_239_; lean_object* v_snd_240_; lean_object* v___y_242_; lean_object* v___f_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v_it_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___f_254_; lean_object* v___x_255_; lean_object* v___x_256_; 
v_fst_239_ = lean_ctor_get(v_x_238_, 0);
lean_inc_n(v_fst_239_, 2);
v_snd_240_ = lean_ctor_get(v_x_238_, 1);
lean_inc(v_snd_240_);
lean_dec_ref(v_x_238_);
v___f_246_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__1___closed__1));
v___x_247_ = lean_unsigned_to_nat(0u);
v___x_248_ = lean_string_utf8_byte_size(v_fst_239_);
v___x_249_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_249_, 0, v_fst_239_);
lean_ctor_set(v___x_249_, 1, v___x_247_);
lean_ctor_set(v___x_249_, 2, v___x_248_);
lean_inc_ref(v___x_249_);
v_it_250_ = l_String_Slice_splitToSubslice___redArg(v___x_249_, v___f_246_);
v___x_251_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__1___closed__2));
v___x_252_ = lean_unsigned_to_nat(1u);
v___x_253_ = l_Std_Http_Request_instToStringHead___lam__1___boxed__const__1;
v___f_254_ = lean_alloc_closure((void*)(l_Std_Http_Request_instToStringHead___lam__0___boxed), 11, 7);
lean_closure_set(v___f_254_, 0, v___x_251_);
lean_closure_set(v___f_254_, 1, v___x_247_);
lean_closure_set(v___f_254_, 2, v___x_252_);
lean_closure_set(v___f_254_, 3, v_fst_239_);
lean_closure_set(v___f_254_, 4, v___x_248_);
lean_closure_set(v___f_254_, 5, v___x_253_);
lean_closure_set(v___f_254_, 6, v___x_249_);
v___x_255_ = lean_box(0);
v___x_256_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_254_, v_it_250_, v___x_255_, lean_box(0));
if (lean_obj_tag(v___x_256_) == 0)
{
lean_object* v___x_257_; 
v___x_257_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__1___closed__3));
v___y_242_ = v___x_257_;
goto v___jp_241_;
}
else
{
lean_object* v_val_258_; 
v_val_258_ = lean_ctor_get(v___x_256_, 0);
lean_inc(v_val_258_);
lean_dec_ref_known(v___x_256_, 1);
v___y_242_ = v_val_258_;
goto v___jp_241_;
}
v___jp_241_:
{
lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; 
v___x_243_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__1___closed__0));
v___x_244_ = lean_string_append(v___y_242_, v___x_243_);
v___x_245_ = lean_string_append(v___x_244_, v_snd_240_);
lean_dec(v_snd_240_);
return v___x_245_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_instToStringHead___lam__2(lean_object* v___f_330_, lean_object* v_req_331_){
_start:
{
uint8_t v_method_332_; uint8_t v_version_333_; lean_object* v_uri_334_; lean_object* v_headers_335_; lean_object* v___y_337_; lean_object* v___y_338_; lean_object* v___y_351_; lean_object* v___y_352_; lean_object* v___y_353_; lean_object* v___y_361_; lean_object* v___y_362_; lean_object* v___y_363_; lean_object* v___y_364_; lean_object* v___y_368_; lean_object* v___y_369_; lean_object* v___y_370_; lean_object* v___y_371_; lean_object* v___y_372_; lean_object* v___y_373_; uint8_t v___y_374_; lean_object* v___y_384_; lean_object* v___y_385_; lean_object* v___y_386_; lean_object* v___y_387_; lean_object* v___y_388_; lean_object* v___y_389_; lean_object* v___y_392_; lean_object* v___y_393_; lean_object* v___y_394_; lean_object* v___y_395_; lean_object* v___y_396_; lean_object* v___y_397_; lean_object* v___y_398_; lean_object* v___y_399_; lean_object* v___y_400_; lean_object* v___y_401_; lean_object* v_port_407_; lean_object* v___y_408_; lean_object* v___y_409_; lean_object* v___y_410_; lean_object* v___y_411_; lean_object* v___y_412_; lean_object* v___y_413_; lean_object* v___y_414_; lean_object* v___y_415_; lean_object* v___y_416_; lean_object* v___y_425_; lean_object* v___y_426_; lean_object* v___y_427_; lean_object* v___y_428_; lean_object* v___y_438_; 
v_method_332_ = lean_ctor_get_uint8(v_req_331_, sizeof(void*)*2);
v_version_333_ = lean_ctor_get_uint8(v_req_331_, sizeof(void*)*2 + 1);
v_uri_334_ = lean_ctor_get(v_req_331_, 0);
lean_inc(v_uri_334_);
v_headers_335_ = lean_ctor_get(v_req_331_, 1);
lean_inc_ref(v_headers_335_);
lean_dec_ref(v_req_331_);
switch(v_method_332_)
{
case 0:
{
lean_object* v___x_505_; 
v___x_505_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__22));
v___y_438_ = v___x_505_;
goto v___jp_437_;
}
case 1:
{
lean_object* v___x_506_; 
v___x_506_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__23));
v___y_438_ = v___x_506_;
goto v___jp_437_;
}
case 2:
{
lean_object* v___x_507_; 
v___x_507_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__24));
v___y_438_ = v___x_507_;
goto v___jp_437_;
}
case 3:
{
lean_object* v___x_508_; 
v___x_508_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__25));
v___y_438_ = v___x_508_;
goto v___jp_437_;
}
case 4:
{
lean_object* v___x_509_; 
v___x_509_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__26));
v___y_438_ = v___x_509_;
goto v___jp_437_;
}
case 5:
{
lean_object* v___x_510_; 
v___x_510_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__27));
v___y_438_ = v___x_510_;
goto v___jp_437_;
}
case 6:
{
lean_object* v___x_511_; 
v___x_511_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__28));
v___y_438_ = v___x_511_;
goto v___jp_437_;
}
case 7:
{
lean_object* v___x_512_; 
v___x_512_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__29));
v___y_438_ = v___x_512_;
goto v___jp_437_;
}
case 8:
{
lean_object* v___x_513_; 
v___x_513_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__30));
v___y_438_ = v___x_513_;
goto v___jp_437_;
}
case 9:
{
lean_object* v___x_514_; 
v___x_514_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__31));
v___y_438_ = v___x_514_;
goto v___jp_437_;
}
case 10:
{
lean_object* v___x_515_; 
v___x_515_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__32));
v___y_438_ = v___x_515_;
goto v___jp_437_;
}
case 11:
{
lean_object* v___x_516_; 
v___x_516_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__33));
v___y_438_ = v___x_516_;
goto v___jp_437_;
}
case 12:
{
lean_object* v___x_517_; 
v___x_517_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__34));
v___y_438_ = v___x_517_;
goto v___jp_437_;
}
case 13:
{
lean_object* v___x_518_; 
v___x_518_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__35));
v___y_438_ = v___x_518_;
goto v___jp_437_;
}
case 14:
{
lean_object* v___x_519_; 
v___x_519_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__36));
v___y_438_ = v___x_519_;
goto v___jp_437_;
}
case 15:
{
lean_object* v___x_520_; 
v___x_520_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__37));
v___y_438_ = v___x_520_;
goto v___jp_437_;
}
case 16:
{
lean_object* v___x_521_; 
v___x_521_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__38));
v___y_438_ = v___x_521_;
goto v___jp_437_;
}
case 17:
{
lean_object* v___x_522_; 
v___x_522_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__39));
v___y_438_ = v___x_522_;
goto v___jp_437_;
}
case 18:
{
lean_object* v___x_523_; 
v___x_523_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__40));
v___y_438_ = v___x_523_;
goto v___jp_437_;
}
case 19:
{
lean_object* v___x_524_; 
v___x_524_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__41));
v___y_438_ = v___x_524_;
goto v___jp_437_;
}
case 20:
{
lean_object* v___x_525_; 
v___x_525_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__42));
v___y_438_ = v___x_525_;
goto v___jp_437_;
}
case 21:
{
lean_object* v___x_526_; 
v___x_526_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__43));
v___y_438_ = v___x_526_;
goto v___jp_437_;
}
case 22:
{
lean_object* v___x_527_; 
v___x_527_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__44));
v___y_438_ = v___x_527_;
goto v___jp_437_;
}
case 23:
{
lean_object* v___x_528_; 
v___x_528_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__45));
v___y_438_ = v___x_528_;
goto v___jp_437_;
}
case 24:
{
lean_object* v___x_529_; 
v___x_529_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__46));
v___y_438_ = v___x_529_;
goto v___jp_437_;
}
case 25:
{
lean_object* v___x_530_; 
v___x_530_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__47));
v___y_438_ = v___x_530_;
goto v___jp_437_;
}
case 26:
{
lean_object* v___x_531_; 
v___x_531_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__48));
v___y_438_ = v___x_531_;
goto v___jp_437_;
}
case 27:
{
lean_object* v___x_532_; 
v___x_532_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__49));
v___y_438_ = v___x_532_;
goto v___jp_437_;
}
case 28:
{
lean_object* v___x_533_; 
v___x_533_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__50));
v___y_438_ = v___x_533_;
goto v___jp_437_;
}
case 29:
{
lean_object* v___x_534_; 
v___x_534_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__51));
v___y_438_ = v___x_534_;
goto v___jp_437_;
}
case 30:
{
lean_object* v___x_535_; 
v___x_535_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__52));
v___y_438_ = v___x_535_;
goto v___jp_437_;
}
case 31:
{
lean_object* v___x_536_; 
v___x_536_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__53));
v___y_438_ = v___x_536_;
goto v___jp_437_;
}
case 32:
{
lean_object* v___x_537_; 
v___x_537_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__54));
v___y_438_ = v___x_537_;
goto v___jp_437_;
}
case 33:
{
lean_object* v___x_538_; 
v___x_538_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__55));
v___y_438_ = v___x_538_;
goto v___jp_437_;
}
case 34:
{
lean_object* v___x_539_; 
v___x_539_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__56));
v___y_438_ = v___x_539_;
goto v___jp_437_;
}
case 35:
{
lean_object* v___x_540_; 
v___x_540_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__57));
v___y_438_ = v___x_540_;
goto v___jp_437_;
}
case 36:
{
lean_object* v___x_541_; 
v___x_541_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__58));
v___y_438_ = v___x_541_;
goto v___jp_437_;
}
case 37:
{
lean_object* v___x_542_; 
v___x_542_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__59));
v___y_438_ = v___x_542_;
goto v___jp_437_;
}
case 38:
{
lean_object* v___x_543_; 
v___x_543_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__60));
v___y_438_ = v___x_543_;
goto v___jp_437_;
}
default: 
{
lean_object* v___x_544_; 
v___x_544_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__61));
v___y_438_ = v___x_544_;
goto v___jp_437_;
}
}
v___jp_336_:
{
lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; size_t v_sz_343_; size_t v___x_344_; lean_object* v_pairs_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; 
v___x_339_ = lean_string_append(v___y_337_, v___y_338_);
v___x_340_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__0));
v___x_341_ = lean_string_append(v___x_339_, v___x_340_);
v___x_342_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__10));
v_sz_343_ = lean_array_size(v_headers_335_);
v___x_344_ = ((size_t)0ULL);
v_pairs_345_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_342_, v___f_330_, v_sz_343_, v___x_344_, v_headers_335_);
v___x_346_ = lean_array_to_list(v_pairs_345_);
v___x_347_ = l_String_intercalate(v___x_340_, v___x_346_);
v___x_348_ = lean_string_append(v___x_341_, v___x_347_);
lean_dec_ref(v___x_347_);
v___x_349_ = lean_string_append(v___x_348_, v___x_340_);
return v___x_349_;
}
v___jp_350_:
{
lean_object* v___x_354_; lean_object* v___x_355_; 
v___x_354_ = lean_string_append(v___y_351_, v___y_353_);
lean_dec_ref(v___y_353_);
v___x_355_ = lean_string_append(v___x_354_, v___y_352_);
switch(v_version_333_)
{
case 0:
{
lean_object* v___x_356_; 
v___x_356_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__11));
v___y_337_ = v___x_355_;
v___y_338_ = v___x_356_;
goto v___jp_336_;
}
case 1:
{
lean_object* v___x_357_; 
v___x_357_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__12));
v___y_337_ = v___x_355_;
v___y_338_ = v___x_357_;
goto v___jp_336_;
}
case 2:
{
lean_object* v___x_358_; 
v___x_358_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__13));
v___y_337_ = v___x_355_;
v___y_338_ = v___x_358_;
goto v___jp_336_;
}
default: 
{
lean_object* v___x_359_; 
v___x_359_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__14));
v___y_337_ = v___x_355_;
v___y_338_ = v___x_359_;
goto v___jp_336_;
}
}
}
v___jp_360_:
{
lean_object* v_queryStr_365_; lean_object* v___x_366_; 
v_queryStr_365_ = l_Std_Http_URI_Query_formatOption(v___y_361_);
v___x_366_ = lean_string_append(v___y_364_, v_queryStr_365_);
lean_dec_ref(v_queryStr_365_);
v___y_351_ = v___y_362_;
v___y_352_ = v___y_363_;
v___y_353_ = v___x_366_;
goto v___jp_350_;
}
v___jp_367_:
{
uint8_t v___x_375_; lean_object* v_pathPart_376_; lean_object* v_queryPart_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; lean_object* v___x_382_; 
v___x_375_ = 1;
v_pathPart_376_ = l_Std_Http_URI_Path_render(v___y_371_, v___y_374_, v___x_375_);
v_queryPart_377_ = l_Std_Http_URI_Query_formatOption(v___y_373_);
v___x_378_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__15));
v___x_379_ = lean_string_append(v___y_372_, v___x_378_);
v___x_380_ = lean_string_append(v___x_379_, v___y_368_);
lean_dec_ref(v___y_368_);
v___x_381_ = lean_string_append(v___x_380_, v_pathPart_376_);
lean_dec_ref(v_pathPart_376_);
v___x_382_ = lean_string_append(v___x_381_, v_queryPart_377_);
lean_dec_ref(v_queryPart_377_);
v___y_351_ = v___y_369_;
v___y_352_ = v___y_370_;
v___y_353_ = v___x_382_;
goto v___jp_350_;
}
v___jp_383_:
{
uint8_t v___x_390_; 
v___x_390_ = 0;
lean_inc_ref(v___y_389_);
v___y_368_ = v___y_389_;
v___y_369_ = v___y_384_;
v___y_370_ = v___y_385_;
v___y_371_ = v___y_386_;
v___y_372_ = v___y_388_;
v___y_373_ = v___y_387_;
v___y_374_ = v___x_390_;
goto v___jp_367_;
}
v___jp_391_:
{
lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; uint8_t v___x_405_; 
lean_dec(v___y_393_);
v___x_402_ = lean_string_append(v___y_400_, v___y_392_);
lean_dec_ref(v___y_392_);
v___x_403_ = lean_string_append(v___x_402_, v___y_401_);
lean_dec_ref(v___y_401_);
lean_inc_ref(v___y_399_);
v___x_404_ = lean_string_append(v___y_399_, v___x_403_);
lean_dec_ref(v___x_403_);
v___x_405_ = 1;
v___y_368_ = v___x_404_;
v___y_369_ = v___y_394_;
v___y_370_ = v___y_395_;
v___y_371_ = v___y_396_;
v___y_372_ = v___y_397_;
v___y_373_ = v___y_398_;
v___y_374_ = v___x_405_;
goto v___jp_367_;
}
v___jp_406_:
{
switch(lean_obj_tag(v_port_407_))
{
case 0:
{
lean_object* v___x_417_; 
v___x_417_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__1___closed__3));
v___y_392_ = v___y_416_;
v___y_393_ = v___y_408_;
v___y_394_ = v___y_409_;
v___y_395_ = v___y_410_;
v___y_396_ = v___y_411_;
v___y_397_ = v___y_414_;
v___y_398_ = v___y_413_;
v___y_399_ = v___y_412_;
v___y_400_ = v___y_415_;
v___y_401_ = v___x_417_;
goto v___jp_391_;
}
case 1:
{
lean_object* v___x_418_; 
v___x_418_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__15));
v___y_392_ = v___y_416_;
v___y_393_ = v___y_408_;
v___y_394_ = v___y_409_;
v___y_395_ = v___y_410_;
v___y_396_ = v___y_411_;
v___y_397_ = v___y_414_;
v___y_398_ = v___y_413_;
v___y_399_ = v___y_412_;
v___y_400_ = v___y_415_;
v___y_401_ = v___x_418_;
goto v___jp_391_;
}
default: 
{
uint16_t v_port_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; 
v_port_419_ = lean_ctor_get_uint16(v_port_407_, 0);
lean_dec_ref_known(v_port_407_, 0);
v___x_420_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__15));
v___x_421_ = lean_uint16_to_nat(v_port_419_);
v___x_422_ = l_Nat_reprFast(v___x_421_);
v___x_423_ = lean_string_append(v___x_420_, v___x_422_);
lean_dec_ref(v___x_422_);
v___y_392_ = v___y_416_;
v___y_393_ = v___y_408_;
v___y_394_ = v___y_409_;
v___y_395_ = v___y_410_;
v___y_396_ = v___y_411_;
v___y_397_ = v___y_414_;
v___y_398_ = v___y_413_;
v___y_399_ = v___y_412_;
v___y_400_ = v___y_415_;
v___y_401_ = v___x_423_;
goto v___jp_391_;
}
}
}
v___jp_424_:
{
switch(lean_obj_tag(v___y_427_))
{
case 0:
{
v___y_351_ = v___y_425_;
v___y_352_ = v___y_426_;
v___y_353_ = v___y_428_;
goto v___jp_350_;
}
case 1:
{
lean_object* v___x_429_; lean_object* v___x_430_; 
v___x_429_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__15));
v___x_430_ = lean_string_append(v___y_428_, v___x_429_);
v___y_351_ = v___y_425_;
v___y_352_ = v___y_426_;
v___y_353_ = v___x_430_;
goto v___jp_350_;
}
default: 
{
uint16_t v_port_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; 
v_port_431_ = lean_ctor_get_uint16(v___y_427_, 0);
lean_dec_ref_known(v___y_427_, 0);
v___x_432_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__15));
v___x_433_ = lean_uint16_to_nat(v_port_431_);
v___x_434_ = l_Nat_reprFast(v___x_433_);
v___x_435_ = lean_string_append(v___x_432_, v___x_434_);
lean_dec_ref(v___x_434_);
v___x_436_ = lean_string_append(v___y_428_, v___x_435_);
lean_dec_ref(v___x_435_);
v___y_351_ = v___y_425_;
v___y_352_ = v___y_426_;
v___y_353_ = v___x_436_;
goto v___jp_350_;
}
}
}
v___jp_437_:
{
lean_object* v___x_439_; lean_object* v___x_440_; 
v___x_439_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__16));
lean_inc_ref(v___y_438_);
v___x_440_ = lean_string_append(v___y_438_, v___x_439_);
switch(lean_obj_tag(v_uri_334_))
{
case 0:
{
lean_object* v_path_441_; lean_object* v_query_442_; uint8_t v___x_443_; lean_object* v_pathStr_444_; lean_object* v___x_445_; lean_object* v___x_446_; uint8_t v___x_447_; 
v_path_441_ = lean_ctor_get(v_uri_334_, 0);
lean_inc_ref(v_path_441_);
v_query_442_ = lean_ctor_get(v_uri_334_, 1);
lean_inc(v_query_442_);
lean_dec_ref_known(v_uri_334_, 2);
v___x_443_ = 1;
v_pathStr_444_ = l_Std_Http_URI_Path_render(v_path_441_, v___x_443_, v___x_443_);
v___x_445_ = lean_string_utf8_byte_size(v_pathStr_444_);
v___x_446_ = lean_unsigned_to_nat(0u);
v___x_447_ = lean_nat_dec_eq(v___x_445_, v___x_446_);
if (v___x_447_ == 0)
{
v___y_361_ = v_query_442_;
v___y_362_ = v___x_440_;
v___y_363_ = v___x_439_;
v___y_364_ = v_pathStr_444_;
goto v___jp_360_;
}
else
{
lean_object* v___x_448_; 
lean_dec_ref(v_pathStr_444_);
v___x_448_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__17));
v___y_361_ = v_query_442_;
v___y_362_ = v___x_440_;
v___y_363_ = v___x_439_;
v___y_364_ = v___x_448_;
goto v___jp_360_;
}
}
case 1:
{
lean_object* v_uri_449_; lean_object* v_authority_450_; 
v_uri_449_ = lean_ctor_get(v_uri_334_, 0);
lean_inc_ref(v_uri_449_);
lean_dec_ref_known(v_uri_334_, 1);
v_authority_450_ = lean_ctor_get(v_uri_449_, 1);
lean_inc(v_authority_450_);
if (lean_obj_tag(v_authority_450_) == 0)
{
lean_object* v_scheme_451_; lean_object* v_path_452_; lean_object* v_query_453_; lean_object* v___x_454_; 
v_scheme_451_ = lean_ctor_get(v_uri_449_, 0);
lean_inc_ref(v_scheme_451_);
v_path_452_ = lean_ctor_get(v_uri_449_, 2);
lean_inc_ref(v_path_452_);
v_query_453_ = lean_ctor_get(v_uri_449_, 3);
lean_inc(v_query_453_);
lean_dec_ref(v_uri_449_);
v___x_454_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__1___closed__3));
v___y_384_ = v___x_440_;
v___y_385_ = v___x_439_;
v___y_386_ = v_path_452_;
v___y_387_ = v_query_453_;
v___y_388_ = v_scheme_451_;
v___y_389_ = v___x_454_;
goto v___jp_383_;
}
else
{
lean_object* v_val_455_; lean_object* v___x_457_; uint8_t v_isShared_458_; uint8_t v_isSharedCheck_487_; 
v_val_455_ = lean_ctor_get(v_authority_450_, 0);
v_isSharedCheck_487_ = !lean_is_exclusive(v_authority_450_);
if (v_isSharedCheck_487_ == 0)
{
v___x_457_ = v_authority_450_;
v_isShared_458_ = v_isSharedCheck_487_;
goto v_resetjp_456_;
}
else
{
lean_inc(v_val_455_);
lean_dec(v_authority_450_);
v___x_457_ = lean_box(0);
v_isShared_458_ = v_isSharedCheck_487_;
goto v_resetjp_456_;
}
v_resetjp_456_:
{
lean_object* v_scheme_459_; lean_object* v_path_460_; lean_object* v_query_461_; lean_object* v_host_462_; lean_object* v_port_463_; lean_object* v___x_465_; uint8_t v_isShared_466_; uint8_t v_isSharedCheck_485_; 
v_scheme_459_ = lean_ctor_get(v_uri_449_, 0);
lean_inc_ref(v_scheme_459_);
v_path_460_ = lean_ctor_get(v_uri_449_, 2);
lean_inc_ref(v_path_460_);
v_query_461_ = lean_ctor_get(v_uri_449_, 3);
lean_inc(v_query_461_);
lean_dec_ref(v_uri_449_);
v_host_462_ = lean_ctor_get(v_val_455_, 1);
v_port_463_ = lean_ctor_get(v_val_455_, 2);
v_isSharedCheck_485_ = !lean_is_exclusive(v_val_455_);
if (v_isSharedCheck_485_ == 0)
{
lean_object* v_unused_486_; 
v_unused_486_ = lean_ctor_get(v_val_455_, 0);
lean_dec(v_unused_486_);
v___x_465_ = v_val_455_;
v_isShared_466_ = v_isSharedCheck_485_;
goto v_resetjp_464_;
}
else
{
lean_inc(v_port_463_);
lean_inc(v_host_462_);
lean_dec(v_val_455_);
v___x_465_ = lean_box(0);
v_isShared_466_ = v_isSharedCheck_485_;
goto v_resetjp_464_;
}
v_resetjp_464_:
{
lean_object* v___x_467_; lean_object* v___x_469_; 
v___x_467_ = lean_box(0);
lean_inc(v_port_463_);
lean_inc(v_host_462_);
if (v_isShared_466_ == 0)
{
lean_ctor_set(v___x_465_, 0, v___x_467_);
v___x_469_ = v___x_465_;
goto v_reusejp_468_;
}
else
{
lean_object* v_reuseFailAlloc_484_; 
v_reuseFailAlloc_484_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_484_, 0, v___x_467_);
lean_ctor_set(v_reuseFailAlloc_484_, 1, v_host_462_);
lean_ctor_set(v_reuseFailAlloc_484_, 2, v_port_463_);
v___x_469_ = v_reuseFailAlloc_484_;
goto v_reusejp_468_;
}
v_reusejp_468_:
{
lean_object* v___x_471_; 
if (v_isShared_458_ == 0)
{
lean_ctor_set(v___x_457_, 0, v___x_469_);
v___x_471_ = v___x_457_;
goto v_reusejp_470_;
}
else
{
lean_object* v_reuseFailAlloc_483_; 
v_reuseFailAlloc_483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_483_, 0, v___x_469_);
v___x_471_ = v_reuseFailAlloc_483_;
goto v_reusejp_470_;
}
v_reusejp_470_:
{
lean_object* v___x_472_; lean_object* v___x_473_; 
v___x_472_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__18));
v___x_473_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__1___closed__3));
switch(lean_obj_tag(v_host_462_))
{
case 0:
{
lean_object* v_name_474_; 
v_name_474_ = lean_ctor_get(v_host_462_, 0);
lean_inc_ref(v_name_474_);
lean_dec_ref_known(v_host_462_, 1);
v_port_407_ = v_port_463_;
v___y_408_ = v___x_471_;
v___y_409_ = v___x_440_;
v___y_410_ = v___x_439_;
v___y_411_ = v_path_460_;
v___y_412_ = v___x_472_;
v___y_413_ = v_query_461_;
v___y_414_ = v_scheme_459_;
v___y_415_ = v___x_473_;
v___y_416_ = v_name_474_;
goto v___jp_406_;
}
case 1:
{
lean_object* v_ipv4_475_; lean_object* v___x_476_; 
v_ipv4_475_ = lean_ctor_get(v_host_462_, 0);
lean_inc_ref(v_ipv4_475_);
lean_dec_ref_known(v_host_462_, 1);
v___x_476_ = lean_uv_ntop_v4(v_ipv4_475_);
lean_dec_ref(v_ipv4_475_);
v_port_407_ = v_port_463_;
v___y_408_ = v___x_471_;
v___y_409_ = v___x_440_;
v___y_410_ = v___x_439_;
v___y_411_ = v_path_460_;
v___y_412_ = v___x_472_;
v___y_413_ = v_query_461_;
v___y_414_ = v_scheme_459_;
v___y_415_ = v___x_473_;
v___y_416_ = v___x_476_;
goto v___jp_406_;
}
case 2:
{
lean_object* v_ipv6_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; 
v_ipv6_477_ = lean_ctor_get(v_host_462_, 0);
lean_inc_ref(v_ipv6_477_);
lean_dec_ref_known(v_host_462_, 1);
v___x_478_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__19));
v___x_479_ = lean_uv_ntop_v6(v_ipv6_477_);
lean_dec_ref(v_ipv6_477_);
v___x_480_ = lean_string_append(v___x_478_, v___x_479_);
lean_dec_ref(v___x_479_);
v___x_481_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__20));
v___x_482_ = lean_string_append(v___x_480_, v___x_481_);
v_port_407_ = v_port_463_;
v___y_408_ = v___x_471_;
v___y_409_ = v___x_440_;
v___y_410_ = v___x_439_;
v___y_411_ = v_path_460_;
v___y_412_ = v___x_472_;
v___y_413_ = v_query_461_;
v___y_414_ = v_scheme_459_;
v___y_415_ = v___x_473_;
v___y_416_ = v___x_482_;
goto v___jp_406_;
}
default: 
{
v_port_407_ = v_port_463_;
v___y_408_ = v___x_471_;
v___y_409_ = v___x_440_;
v___y_410_ = v___x_439_;
v___y_411_ = v_path_460_;
v___y_412_ = v___x_472_;
v___y_413_ = v_query_461_;
v___y_414_ = v_scheme_459_;
v___y_415_ = v___x_473_;
v___y_416_ = v___x_473_;
goto v___jp_406_;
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
lean_object* v_authority_488_; lean_object* v_host_489_; 
v_authority_488_ = lean_ctor_get(v_uri_334_, 0);
lean_inc_ref(v_authority_488_);
lean_dec_ref_known(v_uri_334_, 1);
v_host_489_ = lean_ctor_get(v_authority_488_, 1);
switch(lean_obj_tag(v_host_489_))
{
case 0:
{
lean_object* v_port_490_; lean_object* v_name_491_; 
lean_inc_ref(v_host_489_);
v_port_490_ = lean_ctor_get(v_authority_488_, 2);
lean_inc(v_port_490_);
lean_dec_ref(v_authority_488_);
v_name_491_ = lean_ctor_get(v_host_489_, 0);
lean_inc_ref(v_name_491_);
lean_dec_ref_known(v_host_489_, 1);
v___y_425_ = v___x_440_;
v___y_426_ = v___x_439_;
v___y_427_ = v_port_490_;
v___y_428_ = v_name_491_;
goto v___jp_424_;
}
case 1:
{
lean_object* v_port_492_; lean_object* v_ipv4_493_; lean_object* v___x_494_; 
lean_inc_ref(v_host_489_);
v_port_492_ = lean_ctor_get(v_authority_488_, 2);
lean_inc(v_port_492_);
lean_dec_ref(v_authority_488_);
v_ipv4_493_ = lean_ctor_get(v_host_489_, 0);
lean_inc_ref(v_ipv4_493_);
lean_dec_ref_known(v_host_489_, 1);
v___x_494_ = lean_uv_ntop_v4(v_ipv4_493_);
lean_dec_ref(v_ipv4_493_);
v___y_425_ = v___x_440_;
v___y_426_ = v___x_439_;
v___y_427_ = v_port_492_;
v___y_428_ = v___x_494_;
goto v___jp_424_;
}
case 2:
{
lean_object* v_port_495_; lean_object* v_ipv6_496_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; 
lean_inc_ref(v_host_489_);
v_port_495_ = lean_ctor_get(v_authority_488_, 2);
lean_inc(v_port_495_);
lean_dec_ref(v_authority_488_);
v_ipv6_496_ = lean_ctor_get(v_host_489_, 0);
lean_inc_ref(v_ipv6_496_);
lean_dec_ref_known(v_host_489_, 1);
v___x_497_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__19));
v___x_498_ = lean_uv_ntop_v6(v_ipv6_496_);
lean_dec_ref(v_ipv6_496_);
v___x_499_ = lean_string_append(v___x_497_, v___x_498_);
lean_dec_ref(v___x_498_);
v___x_500_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__20));
v___x_501_ = lean_string_append(v___x_499_, v___x_500_);
v___y_425_ = v___x_440_;
v___y_426_ = v___x_439_;
v___y_427_ = v_port_495_;
v___y_428_ = v___x_501_;
goto v___jp_424_;
}
default: 
{
lean_object* v_port_502_; lean_object* v___x_503_; 
v_port_502_ = lean_ctor_get(v_authority_488_, 2);
lean_inc(v_port_502_);
lean_dec_ref(v_authority_488_);
v___x_503_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__1___closed__3));
v___y_425_ = v___x_440_;
v___y_426_ = v___x_439_;
v___y_427_ = v_port_502_;
v___y_428_ = v___x_503_;
goto v___jp_424_;
}
}
}
default: 
{
lean_object* v___x_504_; 
v___x_504_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__21));
v___y_351_ = v___x_440_;
v___y_352_ = v___x_439_;
v___y_353_ = v___x_504_;
goto v___jp_350_;
}
}
}
}
}
static lean_object* _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__0(void){
_start:
{
lean_object* v___x_549_; lean_object* v___x_550_; 
v___x_549_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__0));
v___x_550_ = lean_string_to_utf8(v___x_549_);
return v___x_550_;
}
}
static lean_object* _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__1(void){
_start:
{
lean_object* v___x_551_; lean_object* v___x_552_; 
v___x_551_ = lean_obj_once(&l_Std_Http_Request_instEncodeV11Head___lam__0___closed__0, &l_Std_Http_Request_instEncodeV11Head___lam__0___closed__0_once, _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__0);
v___x_552_ = lean_byte_array_size(v___x_551_);
return v___x_552_;
}
}
static lean_object* _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__3(void){
_start:
{
lean_object* v___x_554_; lean_object* v___x_555_; 
v___x_554_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__11));
v___x_555_ = lean_string_to_utf8(v___x_554_);
return v___x_555_;
}
}
static lean_object* _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__4(void){
_start:
{
lean_object* v___x_556_; lean_object* v___x_557_; 
v___x_556_ = lean_obj_once(&l_Std_Http_Request_instEncodeV11Head___lam__0___closed__3, &l_Std_Http_Request_instEncodeV11Head___lam__0___closed__3_once, _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__3);
v___x_557_ = lean_byte_array_size(v___x_556_);
return v___x_557_;
}
}
static lean_object* _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__5(void){
_start:
{
lean_object* v___x_558_; lean_object* v___x_559_; 
v___x_558_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__12));
v___x_559_ = lean_string_to_utf8(v___x_558_);
return v___x_559_;
}
}
static lean_object* _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__6(void){
_start:
{
lean_object* v___x_560_; lean_object* v___x_561_; 
v___x_560_ = lean_obj_once(&l_Std_Http_Request_instEncodeV11Head___lam__0___closed__5, &l_Std_Http_Request_instEncodeV11Head___lam__0___closed__5_once, _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__5);
v___x_561_ = lean_byte_array_size(v___x_560_);
return v___x_561_;
}
}
static lean_object* _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__7(void){
_start:
{
lean_object* v___x_562_; lean_object* v___x_563_; 
v___x_562_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__13));
v___x_563_ = lean_string_to_utf8(v___x_562_);
return v___x_563_;
}
}
static lean_object* _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__8(void){
_start:
{
lean_object* v___x_564_; lean_object* v___x_565_; 
v___x_564_ = lean_obj_once(&l_Std_Http_Request_instEncodeV11Head___lam__0___closed__7, &l_Std_Http_Request_instEncodeV11Head___lam__0___closed__7_once, _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__7);
v___x_565_ = lean_byte_array_size(v___x_564_);
return v___x_565_;
}
}
static lean_object* _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__9(void){
_start:
{
lean_object* v___x_566_; lean_object* v___x_567_; 
v___x_566_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__14));
v___x_567_ = lean_string_to_utf8(v___x_566_);
return v___x_567_;
}
}
static lean_object* _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__10(void){
_start:
{
lean_object* v___x_568_; lean_object* v___x_569_; 
v___x_568_ = lean_obj_once(&l_Std_Http_Request_instEncodeV11Head___lam__0___closed__9, &l_Std_Http_Request_instEncodeV11Head___lam__0___closed__9_once, _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__9);
v___x_569_ = lean_byte_array_size(v___x_568_);
return v___x_569_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_instEncodeV11Head___lam__0(lean_object* v_out_570_, lean_object* v_req_571_){
_start:
{
uint8_t v_method_572_; uint8_t v_version_573_; lean_object* v_uri_574_; lean_object* v_headers_575_; lean_object* v___y_577_; uint8_t v___y_589_; lean_object* v___y_590_; lean_object* v___y_591_; lean_object* v___y_592_; uint8_t v___y_624_; lean_object* v___y_625_; lean_object* v___y_626_; lean_object* v___y_627_; lean_object* v___y_628_; uint8_t v___y_638_; lean_object* v___y_639_; lean_object* v___y_640_; lean_object* v___y_641_; lean_object* v___y_642_; lean_object* v___y_643_; lean_object* v___y_644_; uint8_t v___y_645_; lean_object* v___y_655_; lean_object* v___y_656_; uint8_t v___y_657_; lean_object* v___y_658_; lean_object* v___y_659_; lean_object* v___y_660_; lean_object* v___y_661_; lean_object* v___y_662_; lean_object* v___y_663_; lean_object* v___y_664_; lean_object* v___y_665_; lean_object* v_port_671_; lean_object* v___y_672_; lean_object* v___y_673_; uint8_t v___y_674_; lean_object* v___y_675_; lean_object* v___y_676_; lean_object* v___y_677_; lean_object* v___y_678_; lean_object* v___y_679_; lean_object* v___y_680_; lean_object* v___y_681_; uint8_t v___y_690_; lean_object* v___y_691_; lean_object* v___y_692_; lean_object* v___y_693_; lean_object* v___y_694_; lean_object* v___y_698_; 
v_method_572_ = lean_ctor_get_uint8(v_req_571_, sizeof(void*)*2);
v_version_573_ = lean_ctor_get_uint8(v_req_571_, sizeof(void*)*2 + 1);
v_uri_574_ = lean_ctor_get(v_req_571_, 0);
lean_inc(v_uri_574_);
v_headers_575_ = lean_ctor_get(v_req_571_, 1);
lean_inc_ref(v_headers_575_);
lean_dec_ref(v_req_571_);
switch(v_method_572_)
{
case 0:
{
lean_object* v___x_770_; 
v___x_770_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__22));
v___y_698_ = v___x_770_;
goto v___jp_697_;
}
case 1:
{
lean_object* v___x_771_; 
v___x_771_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__23));
v___y_698_ = v___x_771_;
goto v___jp_697_;
}
case 2:
{
lean_object* v___x_772_; 
v___x_772_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__24));
v___y_698_ = v___x_772_;
goto v___jp_697_;
}
case 3:
{
lean_object* v___x_773_; 
v___x_773_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__25));
v___y_698_ = v___x_773_;
goto v___jp_697_;
}
case 4:
{
lean_object* v___x_774_; 
v___x_774_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__26));
v___y_698_ = v___x_774_;
goto v___jp_697_;
}
case 5:
{
lean_object* v___x_775_; 
v___x_775_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__27));
v___y_698_ = v___x_775_;
goto v___jp_697_;
}
case 6:
{
lean_object* v___x_776_; 
v___x_776_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__28));
v___y_698_ = v___x_776_;
goto v___jp_697_;
}
case 7:
{
lean_object* v___x_777_; 
v___x_777_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__29));
v___y_698_ = v___x_777_;
goto v___jp_697_;
}
case 8:
{
lean_object* v___x_778_; 
v___x_778_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__30));
v___y_698_ = v___x_778_;
goto v___jp_697_;
}
case 9:
{
lean_object* v___x_779_; 
v___x_779_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__31));
v___y_698_ = v___x_779_;
goto v___jp_697_;
}
case 10:
{
lean_object* v___x_780_; 
v___x_780_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__32));
v___y_698_ = v___x_780_;
goto v___jp_697_;
}
case 11:
{
lean_object* v___x_781_; 
v___x_781_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__33));
v___y_698_ = v___x_781_;
goto v___jp_697_;
}
case 12:
{
lean_object* v___x_782_; 
v___x_782_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__34));
v___y_698_ = v___x_782_;
goto v___jp_697_;
}
case 13:
{
lean_object* v___x_783_; 
v___x_783_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__35));
v___y_698_ = v___x_783_;
goto v___jp_697_;
}
case 14:
{
lean_object* v___x_784_; 
v___x_784_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__36));
v___y_698_ = v___x_784_;
goto v___jp_697_;
}
case 15:
{
lean_object* v___x_785_; 
v___x_785_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__37));
v___y_698_ = v___x_785_;
goto v___jp_697_;
}
case 16:
{
lean_object* v___x_786_; 
v___x_786_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__38));
v___y_698_ = v___x_786_;
goto v___jp_697_;
}
case 17:
{
lean_object* v___x_787_; 
v___x_787_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__39));
v___y_698_ = v___x_787_;
goto v___jp_697_;
}
case 18:
{
lean_object* v___x_788_; 
v___x_788_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__40));
v___y_698_ = v___x_788_;
goto v___jp_697_;
}
case 19:
{
lean_object* v___x_789_; 
v___x_789_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__41));
v___y_698_ = v___x_789_;
goto v___jp_697_;
}
case 20:
{
lean_object* v___x_790_; 
v___x_790_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__42));
v___y_698_ = v___x_790_;
goto v___jp_697_;
}
case 21:
{
lean_object* v___x_791_; 
v___x_791_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__43));
v___y_698_ = v___x_791_;
goto v___jp_697_;
}
case 22:
{
lean_object* v___x_792_; 
v___x_792_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__44));
v___y_698_ = v___x_792_;
goto v___jp_697_;
}
case 23:
{
lean_object* v___x_793_; 
v___x_793_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__45));
v___y_698_ = v___x_793_;
goto v___jp_697_;
}
case 24:
{
lean_object* v___x_794_; 
v___x_794_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__46));
v___y_698_ = v___x_794_;
goto v___jp_697_;
}
case 25:
{
lean_object* v___x_795_; 
v___x_795_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__47));
v___y_698_ = v___x_795_;
goto v___jp_697_;
}
case 26:
{
lean_object* v___x_796_; 
v___x_796_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__48));
v___y_698_ = v___x_796_;
goto v___jp_697_;
}
case 27:
{
lean_object* v___x_797_; 
v___x_797_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__49));
v___y_698_ = v___x_797_;
goto v___jp_697_;
}
case 28:
{
lean_object* v___x_798_; 
v___x_798_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__50));
v___y_698_ = v___x_798_;
goto v___jp_697_;
}
case 29:
{
lean_object* v___x_799_; 
v___x_799_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__51));
v___y_698_ = v___x_799_;
goto v___jp_697_;
}
case 30:
{
lean_object* v___x_800_; 
v___x_800_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__52));
v___y_698_ = v___x_800_;
goto v___jp_697_;
}
case 31:
{
lean_object* v___x_801_; 
v___x_801_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__53));
v___y_698_ = v___x_801_;
goto v___jp_697_;
}
case 32:
{
lean_object* v___x_802_; 
v___x_802_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__54));
v___y_698_ = v___x_802_;
goto v___jp_697_;
}
case 33:
{
lean_object* v___x_803_; 
v___x_803_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__55));
v___y_698_ = v___x_803_;
goto v___jp_697_;
}
case 34:
{
lean_object* v___x_804_; 
v___x_804_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__56));
v___y_698_ = v___x_804_;
goto v___jp_697_;
}
case 35:
{
lean_object* v___x_805_; 
v___x_805_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__57));
v___y_698_ = v___x_805_;
goto v___jp_697_;
}
case 36:
{
lean_object* v___x_806_; 
v___x_806_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__58));
v___y_698_ = v___x_806_;
goto v___jp_697_;
}
case 37:
{
lean_object* v___x_807_; 
v___x_807_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__59));
v___y_698_ = v___x_807_;
goto v___jp_697_;
}
case 38:
{
lean_object* v___x_808_; 
v___x_808_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__60));
v___y_698_ = v___x_808_;
goto v___jp_697_;
}
default: 
{
lean_object* v___x_809_; 
v___x_809_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__61));
v___y_698_ = v___x_809_;
goto v___jp_697_;
}
}
v___jp_576_:
{
lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; uint8_t v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; 
v___x_578_ = lean_byte_array_size(v___y_577_);
v___x_579_ = lean_obj_once(&l_Std_Http_Request_instEncodeV11Head___lam__0___closed__0, &l_Std_Http_Request_instEncodeV11Head___lam__0___closed__0_once, _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__0);
v___x_580_ = lean_unsigned_to_nat(0u);
v___x_581_ = lean_obj_once(&l_Std_Http_Request_instEncodeV11Head___lam__0___closed__1, &l_Std_Http_Request_instEncodeV11Head___lam__0___closed__1_once, _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__1);
v___x_582_ = 0;
v___x_583_ = lean_byte_array_copy_slice(v___x_579_, v___x_580_, v___y_577_, v___x_578_, v___x_581_, v___x_582_);
v___x_584_ = ((lean_object*)(l_Std_Http_Request_instEncodeV11Head___lam__0___closed__2));
v___x_585_ = l_Std_Http_Headers_fold___redArg(v_headers_575_, v___x_583_, v___x_584_);
lean_dec_ref(v_headers_575_);
v___x_586_ = lean_byte_array_size(v___x_585_);
v___x_587_ = lean_byte_array_copy_slice(v___x_579_, v___x_580_, v___x_585_, v___x_586_, v___x_581_, v___x_582_);
return v___x_587_;
}
v___jp_588_:
{
lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; uint8_t v___x_597_; lean_object* v___x_598_; 
v___x_593_ = lean_byte_array_size(v___y_590_);
v___x_594_ = lean_string_to_utf8(v___y_592_);
v___x_595_ = lean_byte_array_size(v___x_594_);
v___x_596_ = lean_byte_array_copy_slice(v___x_594_, v___y_591_, v___y_590_, v___x_593_, v___x_595_, v___y_589_);
lean_dec_ref(v___x_594_);
v___x_597_ = 32;
v___x_598_ = lean_byte_array_push(v___x_596_, v___x_597_);
switch(v_version_573_)
{
case 0:
{
lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; uint8_t v___x_603_; lean_object* v___x_604_; 
v___x_599_ = lean_obj_once(&l_Std_Http_Request_instEncodeV11Head___lam__0___closed__3, &l_Std_Http_Request_instEncodeV11Head___lam__0___closed__3_once, _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__3);
v___x_600_ = lean_unsigned_to_nat(0u);
v___x_601_ = lean_byte_array_size(v___x_598_);
v___x_602_ = lean_obj_once(&l_Std_Http_Request_instEncodeV11Head___lam__0___closed__4, &l_Std_Http_Request_instEncodeV11Head___lam__0___closed__4_once, _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__4);
v___x_603_ = 0;
v___x_604_ = lean_byte_array_copy_slice(v___x_599_, v___x_600_, v___x_598_, v___x_601_, v___x_602_, v___x_603_);
v___y_577_ = v___x_604_;
goto v___jp_576_;
}
case 1:
{
lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; uint8_t v___x_609_; lean_object* v___x_610_; 
v___x_605_ = lean_obj_once(&l_Std_Http_Request_instEncodeV11Head___lam__0___closed__5, &l_Std_Http_Request_instEncodeV11Head___lam__0___closed__5_once, _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__5);
v___x_606_ = lean_unsigned_to_nat(0u);
v___x_607_ = lean_byte_array_size(v___x_598_);
v___x_608_ = lean_obj_once(&l_Std_Http_Request_instEncodeV11Head___lam__0___closed__6, &l_Std_Http_Request_instEncodeV11Head___lam__0___closed__6_once, _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__6);
v___x_609_ = 0;
v___x_610_ = lean_byte_array_copy_slice(v___x_605_, v___x_606_, v___x_598_, v___x_607_, v___x_608_, v___x_609_);
v___y_577_ = v___x_610_;
goto v___jp_576_;
}
case 2:
{
lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; uint8_t v___x_615_; lean_object* v___x_616_; 
v___x_611_ = lean_obj_once(&l_Std_Http_Request_instEncodeV11Head___lam__0___closed__7, &l_Std_Http_Request_instEncodeV11Head___lam__0___closed__7_once, _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__7);
v___x_612_ = lean_unsigned_to_nat(0u);
v___x_613_ = lean_byte_array_size(v___x_598_);
v___x_614_ = lean_obj_once(&l_Std_Http_Request_instEncodeV11Head___lam__0___closed__8, &l_Std_Http_Request_instEncodeV11Head___lam__0___closed__8_once, _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__8);
v___x_615_ = 0;
v___x_616_ = lean_byte_array_copy_slice(v___x_611_, v___x_612_, v___x_598_, v___x_613_, v___x_614_, v___x_615_);
v___y_577_ = v___x_616_;
goto v___jp_576_;
}
default: 
{
lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; uint8_t v___x_621_; lean_object* v___x_622_; 
v___x_617_ = lean_obj_once(&l_Std_Http_Request_instEncodeV11Head___lam__0___closed__9, &l_Std_Http_Request_instEncodeV11Head___lam__0___closed__9_once, _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__9);
v___x_618_ = lean_unsigned_to_nat(0u);
v___x_619_ = lean_byte_array_size(v___x_598_);
v___x_620_ = lean_obj_once(&l_Std_Http_Request_instEncodeV11Head___lam__0___closed__10, &l_Std_Http_Request_instEncodeV11Head___lam__0___closed__10_once, _init_l_Std_Http_Request_instEncodeV11Head___lam__0___closed__10);
v___x_621_ = 0;
v___x_622_ = lean_byte_array_copy_slice(v___x_617_, v___x_618_, v___x_598_, v___x_619_, v___x_620_, v___x_621_);
v___y_577_ = v___x_622_;
goto v___jp_576_;
}
}
}
v___jp_623_:
{
switch(lean_obj_tag(v___y_627_))
{
case 0:
{
v___y_589_ = v___y_624_;
v___y_590_ = v___y_625_;
v___y_591_ = v___y_626_;
v___y_592_ = v___y_628_;
goto v___jp_588_;
}
case 1:
{
lean_object* v___x_629_; lean_object* v___x_630_; 
v___x_629_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__15));
v___x_630_ = lean_string_append(v___y_628_, v___x_629_);
v___y_589_ = v___y_624_;
v___y_590_ = v___y_625_;
v___y_591_ = v___y_626_;
v___y_592_ = v___x_630_;
goto v___jp_588_;
}
default: 
{
uint16_t v_port_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; 
v_port_631_ = lean_ctor_get_uint16(v___y_627_, 0);
lean_dec_ref_known(v___y_627_, 0);
v___x_632_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__15));
v___x_633_ = lean_uint16_to_nat(v_port_631_);
v___x_634_ = l_Nat_reprFast(v___x_633_);
v___x_635_ = lean_string_append(v___x_632_, v___x_634_);
lean_dec_ref(v___x_634_);
v___x_636_ = lean_string_append(v___y_628_, v___x_635_);
lean_dec_ref(v___x_635_);
v___y_589_ = v___y_624_;
v___y_590_ = v___y_625_;
v___y_591_ = v___y_626_;
v___y_592_ = v___x_636_;
goto v___jp_588_;
}
}
}
v___jp_637_:
{
uint8_t v___x_646_; lean_object* v_pathPart_647_; lean_object* v_queryPart_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; lean_object* v___x_653_; 
v___x_646_ = 1;
v_pathPart_647_ = l_Std_Http_URI_Path_render(v___y_644_, v___y_645_, v___x_646_);
v_queryPart_648_ = l_Std_Http_URI_Query_formatOption(v___y_643_);
v___x_649_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__15));
v___x_650_ = lean_string_append(v___y_640_, v___x_649_);
v___x_651_ = lean_string_append(v___x_650_, v___y_642_);
lean_dec_ref(v___y_642_);
v___x_652_ = lean_string_append(v___x_651_, v_pathPart_647_);
lean_dec_ref(v_pathPart_647_);
v___x_653_ = lean_string_append(v___x_652_, v_queryPart_648_);
lean_dec_ref(v_queryPart_648_);
v___y_589_ = v___y_638_;
v___y_590_ = v___y_639_;
v___y_591_ = v___y_641_;
v___y_592_ = v___x_653_;
goto v___jp_588_;
}
v___jp_654_:
{
lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_668_; uint8_t v___x_669_; 
lean_dec(v___y_655_);
v___x_666_ = lean_string_append(v___y_656_, v___y_658_);
lean_dec_ref(v___y_658_);
v___x_667_ = lean_string_append(v___x_666_, v___y_665_);
lean_dec_ref(v___y_665_);
lean_inc_ref(v___y_662_);
v___x_668_ = lean_string_append(v___y_662_, v___x_667_);
lean_dec_ref(v___x_667_);
v___x_669_ = 1;
v___y_638_ = v___y_657_;
v___y_639_ = v___y_659_;
v___y_640_ = v___y_660_;
v___y_641_ = v___y_661_;
v___y_642_ = v___x_668_;
v___y_643_ = v___y_663_;
v___y_644_ = v___y_664_;
v___y_645_ = v___x_669_;
goto v___jp_637_;
}
v___jp_670_:
{
switch(lean_obj_tag(v_port_671_))
{
case 0:
{
lean_object* v___x_682_; 
v___x_682_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__1___closed__3));
v___y_655_ = v___y_673_;
v___y_656_ = v___y_672_;
v___y_657_ = v___y_674_;
v___y_658_ = v___y_681_;
v___y_659_ = v___y_676_;
v___y_660_ = v___y_675_;
v___y_661_ = v___y_678_;
v___y_662_ = v___y_677_;
v___y_663_ = v___y_679_;
v___y_664_ = v___y_680_;
v___y_665_ = v___x_682_;
goto v___jp_654_;
}
case 1:
{
lean_object* v___x_683_; 
v___x_683_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__15));
v___y_655_ = v___y_673_;
v___y_656_ = v___y_672_;
v___y_657_ = v___y_674_;
v___y_658_ = v___y_681_;
v___y_659_ = v___y_676_;
v___y_660_ = v___y_675_;
v___y_661_ = v___y_678_;
v___y_662_ = v___y_677_;
v___y_663_ = v___y_679_;
v___y_664_ = v___y_680_;
v___y_665_ = v___x_683_;
goto v___jp_654_;
}
default: 
{
uint16_t v_port_684_; lean_object* v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; lean_object* v___x_688_; 
v_port_684_ = lean_ctor_get_uint16(v_port_671_, 0);
lean_dec_ref_known(v_port_671_, 0);
v___x_685_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__15));
v___x_686_ = lean_uint16_to_nat(v_port_684_);
v___x_687_ = l_Nat_reprFast(v___x_686_);
v___x_688_ = lean_string_append(v___x_685_, v___x_687_);
lean_dec_ref(v___x_687_);
v___y_655_ = v___y_673_;
v___y_656_ = v___y_672_;
v___y_657_ = v___y_674_;
v___y_658_ = v___y_681_;
v___y_659_ = v___y_676_;
v___y_660_ = v___y_675_;
v___y_661_ = v___y_678_;
v___y_662_ = v___y_677_;
v___y_663_ = v___y_679_;
v___y_664_ = v___y_680_;
v___y_665_ = v___x_688_;
goto v___jp_654_;
}
}
}
v___jp_689_:
{
lean_object* v_queryStr_695_; lean_object* v___x_696_; 
v_queryStr_695_ = l_Std_Http_URI_Query_formatOption(v___y_692_);
v___x_696_ = lean_string_append(v___y_694_, v_queryStr_695_);
lean_dec_ref(v_queryStr_695_);
v___y_589_ = v___y_690_;
v___y_590_ = v___y_691_;
v___y_591_ = v___y_693_;
v___y_592_ = v___x_696_;
goto v___jp_588_;
}
v___jp_697_:
{
lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; uint8_t v___x_703_; lean_object* v___x_704_; uint8_t v___x_705_; lean_object* v___x_706_; 
v___x_699_ = lean_byte_array_size(v_out_570_);
lean_inc_ref(v___y_698_);
v___x_700_ = lean_string_to_utf8(v___y_698_);
v___x_701_ = lean_unsigned_to_nat(0u);
v___x_702_ = lean_byte_array_size(v___x_700_);
v___x_703_ = 0;
v___x_704_ = lean_byte_array_copy_slice(v___x_700_, v___x_701_, v_out_570_, v___x_699_, v___x_702_, v___x_703_);
lean_dec_ref(v___x_700_);
v___x_705_ = 32;
v___x_706_ = lean_byte_array_push(v___x_704_, v___x_705_);
switch(lean_obj_tag(v_uri_574_))
{
case 0:
{
lean_object* v_path_707_; lean_object* v_query_708_; uint8_t v___x_709_; lean_object* v_pathStr_710_; lean_object* v___x_711_; uint8_t v___x_712_; 
v_path_707_ = lean_ctor_get(v_uri_574_, 0);
lean_inc_ref(v_path_707_);
v_query_708_ = lean_ctor_get(v_uri_574_, 1);
lean_inc(v_query_708_);
lean_dec_ref_known(v_uri_574_, 2);
v___x_709_ = 1;
v_pathStr_710_ = l_Std_Http_URI_Path_render(v_path_707_, v___x_709_, v___x_709_);
v___x_711_ = lean_string_utf8_byte_size(v_pathStr_710_);
v___x_712_ = lean_nat_dec_eq(v___x_711_, v___x_701_);
if (v___x_712_ == 0)
{
v___y_690_ = v___x_703_;
v___y_691_ = v___x_706_;
v___y_692_ = v_query_708_;
v___y_693_ = v___x_701_;
v___y_694_ = v_pathStr_710_;
goto v___jp_689_;
}
else
{
lean_object* v___x_713_; 
lean_dec_ref(v_pathStr_710_);
v___x_713_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__17));
v___y_690_ = v___x_703_;
v___y_691_ = v___x_706_;
v___y_692_ = v_query_708_;
v___y_693_ = v___x_701_;
v___y_694_ = v___x_713_;
goto v___jp_689_;
}
}
case 1:
{
lean_object* v_uri_714_; lean_object* v_authority_715_; 
v_uri_714_ = lean_ctor_get(v_uri_574_, 0);
lean_inc_ref(v_uri_714_);
lean_dec_ref_known(v_uri_574_, 1);
v_authority_715_ = lean_ctor_get(v_uri_714_, 1);
lean_inc(v_authority_715_);
if (lean_obj_tag(v_authority_715_) == 0)
{
lean_object* v_scheme_716_; lean_object* v_path_717_; lean_object* v_query_718_; lean_object* v___x_719_; 
v_scheme_716_ = lean_ctor_get(v_uri_714_, 0);
lean_inc_ref(v_scheme_716_);
v_path_717_ = lean_ctor_get(v_uri_714_, 2);
lean_inc_ref(v_path_717_);
v_query_718_ = lean_ctor_get(v_uri_714_, 3);
lean_inc(v_query_718_);
lean_dec_ref(v_uri_714_);
v___x_719_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__1___closed__3));
v___y_638_ = v___x_703_;
v___y_639_ = v___x_706_;
v___y_640_ = v_scheme_716_;
v___y_641_ = v___x_701_;
v___y_642_ = v___x_719_;
v___y_643_ = v_query_718_;
v___y_644_ = v_path_717_;
v___y_645_ = v___x_703_;
goto v___jp_637_;
}
else
{
lean_object* v_val_720_; lean_object* v___x_722_; uint8_t v_isShared_723_; uint8_t v_isSharedCheck_752_; 
v_val_720_ = lean_ctor_get(v_authority_715_, 0);
v_isSharedCheck_752_ = !lean_is_exclusive(v_authority_715_);
if (v_isSharedCheck_752_ == 0)
{
v___x_722_ = v_authority_715_;
v_isShared_723_ = v_isSharedCheck_752_;
goto v_resetjp_721_;
}
else
{
lean_inc(v_val_720_);
lean_dec(v_authority_715_);
v___x_722_ = lean_box(0);
v_isShared_723_ = v_isSharedCheck_752_;
goto v_resetjp_721_;
}
v_resetjp_721_:
{
lean_object* v_scheme_724_; lean_object* v_path_725_; lean_object* v_query_726_; lean_object* v_host_727_; lean_object* v_port_728_; lean_object* v___x_730_; uint8_t v_isShared_731_; uint8_t v_isSharedCheck_750_; 
v_scheme_724_ = lean_ctor_get(v_uri_714_, 0);
lean_inc_ref(v_scheme_724_);
v_path_725_ = lean_ctor_get(v_uri_714_, 2);
lean_inc_ref(v_path_725_);
v_query_726_ = lean_ctor_get(v_uri_714_, 3);
lean_inc(v_query_726_);
lean_dec_ref(v_uri_714_);
v_host_727_ = lean_ctor_get(v_val_720_, 1);
v_port_728_ = lean_ctor_get(v_val_720_, 2);
v_isSharedCheck_750_ = !lean_is_exclusive(v_val_720_);
if (v_isSharedCheck_750_ == 0)
{
lean_object* v_unused_751_; 
v_unused_751_ = lean_ctor_get(v_val_720_, 0);
lean_dec(v_unused_751_);
v___x_730_ = v_val_720_;
v_isShared_731_ = v_isSharedCheck_750_;
goto v_resetjp_729_;
}
else
{
lean_inc(v_port_728_);
lean_inc(v_host_727_);
lean_dec(v_val_720_);
v___x_730_ = lean_box(0);
v_isShared_731_ = v_isSharedCheck_750_;
goto v_resetjp_729_;
}
v_resetjp_729_:
{
lean_object* v___x_732_; lean_object* v___x_734_; 
v___x_732_ = lean_box(0);
lean_inc(v_port_728_);
lean_inc(v_host_727_);
if (v_isShared_731_ == 0)
{
lean_ctor_set(v___x_730_, 0, v___x_732_);
v___x_734_ = v___x_730_;
goto v_reusejp_733_;
}
else
{
lean_object* v_reuseFailAlloc_749_; 
v_reuseFailAlloc_749_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_749_, 0, v___x_732_);
lean_ctor_set(v_reuseFailAlloc_749_, 1, v_host_727_);
lean_ctor_set(v_reuseFailAlloc_749_, 2, v_port_728_);
v___x_734_ = v_reuseFailAlloc_749_;
goto v_reusejp_733_;
}
v_reusejp_733_:
{
lean_object* v___x_736_; 
if (v_isShared_723_ == 0)
{
lean_ctor_set(v___x_722_, 0, v___x_734_);
v___x_736_ = v___x_722_;
goto v_reusejp_735_;
}
else
{
lean_object* v_reuseFailAlloc_748_; 
v_reuseFailAlloc_748_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_748_, 0, v___x_734_);
v___x_736_ = v_reuseFailAlloc_748_;
goto v_reusejp_735_;
}
v_reusejp_735_:
{
lean_object* v___x_737_; lean_object* v___x_738_; 
v___x_737_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__18));
v___x_738_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__1___closed__3));
switch(lean_obj_tag(v_host_727_))
{
case 0:
{
lean_object* v_name_739_; 
v_name_739_ = lean_ctor_get(v_host_727_, 0);
lean_inc_ref(v_name_739_);
lean_dec_ref_known(v_host_727_, 1);
v_port_671_ = v_port_728_;
v___y_672_ = v___x_738_;
v___y_673_ = v___x_736_;
v___y_674_ = v___x_703_;
v___y_675_ = v_scheme_724_;
v___y_676_ = v___x_706_;
v___y_677_ = v___x_737_;
v___y_678_ = v___x_701_;
v___y_679_ = v_query_726_;
v___y_680_ = v_path_725_;
v___y_681_ = v_name_739_;
goto v___jp_670_;
}
case 1:
{
lean_object* v_ipv4_740_; lean_object* v___x_741_; 
v_ipv4_740_ = lean_ctor_get(v_host_727_, 0);
lean_inc_ref(v_ipv4_740_);
lean_dec_ref_known(v_host_727_, 1);
v___x_741_ = lean_uv_ntop_v4(v_ipv4_740_);
lean_dec_ref(v_ipv4_740_);
v_port_671_ = v_port_728_;
v___y_672_ = v___x_738_;
v___y_673_ = v___x_736_;
v___y_674_ = v___x_703_;
v___y_675_ = v_scheme_724_;
v___y_676_ = v___x_706_;
v___y_677_ = v___x_737_;
v___y_678_ = v___x_701_;
v___y_679_ = v_query_726_;
v___y_680_ = v_path_725_;
v___y_681_ = v___x_741_;
goto v___jp_670_;
}
case 2:
{
lean_object* v_ipv6_742_; lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v___x_747_; 
v_ipv6_742_ = lean_ctor_get(v_host_727_, 0);
lean_inc_ref(v_ipv6_742_);
lean_dec_ref_known(v_host_727_, 1);
v___x_743_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__19));
v___x_744_ = lean_uv_ntop_v6(v_ipv6_742_);
lean_dec_ref(v_ipv6_742_);
v___x_745_ = lean_string_append(v___x_743_, v___x_744_);
lean_dec_ref(v___x_744_);
v___x_746_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__20));
v___x_747_ = lean_string_append(v___x_745_, v___x_746_);
v_port_671_ = v_port_728_;
v___y_672_ = v___x_738_;
v___y_673_ = v___x_736_;
v___y_674_ = v___x_703_;
v___y_675_ = v_scheme_724_;
v___y_676_ = v___x_706_;
v___y_677_ = v___x_737_;
v___y_678_ = v___x_701_;
v___y_679_ = v_query_726_;
v___y_680_ = v_path_725_;
v___y_681_ = v___x_747_;
goto v___jp_670_;
}
default: 
{
v_port_671_ = v_port_728_;
v___y_672_ = v___x_738_;
v___y_673_ = v___x_736_;
v___y_674_ = v___x_703_;
v___y_675_ = v_scheme_724_;
v___y_676_ = v___x_706_;
v___y_677_ = v___x_737_;
v___y_678_ = v___x_701_;
v___y_679_ = v_query_726_;
v___y_680_ = v_path_725_;
v___y_681_ = v___x_738_;
goto v___jp_670_;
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
lean_object* v_authority_753_; lean_object* v_host_754_; 
v_authority_753_ = lean_ctor_get(v_uri_574_, 0);
lean_inc_ref(v_authority_753_);
lean_dec_ref_known(v_uri_574_, 1);
v_host_754_ = lean_ctor_get(v_authority_753_, 1);
switch(lean_obj_tag(v_host_754_))
{
case 0:
{
lean_object* v_port_755_; lean_object* v_name_756_; 
lean_inc_ref(v_host_754_);
v_port_755_ = lean_ctor_get(v_authority_753_, 2);
lean_inc(v_port_755_);
lean_dec_ref(v_authority_753_);
v_name_756_ = lean_ctor_get(v_host_754_, 0);
lean_inc_ref(v_name_756_);
lean_dec_ref_known(v_host_754_, 1);
v___y_624_ = v___x_703_;
v___y_625_ = v___x_706_;
v___y_626_ = v___x_701_;
v___y_627_ = v_port_755_;
v___y_628_ = v_name_756_;
goto v___jp_623_;
}
case 1:
{
lean_object* v_port_757_; lean_object* v_ipv4_758_; lean_object* v___x_759_; 
lean_inc_ref(v_host_754_);
v_port_757_ = lean_ctor_get(v_authority_753_, 2);
lean_inc(v_port_757_);
lean_dec_ref(v_authority_753_);
v_ipv4_758_ = lean_ctor_get(v_host_754_, 0);
lean_inc_ref(v_ipv4_758_);
lean_dec_ref_known(v_host_754_, 1);
v___x_759_ = lean_uv_ntop_v4(v_ipv4_758_);
lean_dec_ref(v_ipv4_758_);
v___y_624_ = v___x_703_;
v___y_625_ = v___x_706_;
v___y_626_ = v___x_701_;
v___y_627_ = v_port_757_;
v___y_628_ = v___x_759_;
goto v___jp_623_;
}
case 2:
{
lean_object* v_port_760_; lean_object* v_ipv6_761_; lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; 
lean_inc_ref(v_host_754_);
v_port_760_ = lean_ctor_get(v_authority_753_, 2);
lean_inc(v_port_760_);
lean_dec_ref(v_authority_753_);
v_ipv6_761_ = lean_ctor_get(v_host_754_, 0);
lean_inc_ref(v_ipv6_761_);
lean_dec_ref_known(v_host_754_, 1);
v___x_762_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__19));
v___x_763_ = lean_uv_ntop_v6(v_ipv6_761_);
lean_dec_ref(v_ipv6_761_);
v___x_764_ = lean_string_append(v___x_762_, v___x_763_);
lean_dec_ref(v___x_763_);
v___x_765_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__20));
v___x_766_ = lean_string_append(v___x_764_, v___x_765_);
v___y_624_ = v___x_703_;
v___y_625_ = v___x_706_;
v___y_626_ = v___x_701_;
v___y_627_ = v_port_760_;
v___y_628_ = v___x_766_;
goto v___jp_623_;
}
default: 
{
lean_object* v_port_767_; lean_object* v___x_768_; 
v_port_767_ = lean_ctor_get(v_authority_753_, 2);
lean_inc(v_port_767_);
lean_dec_ref(v_authority_753_);
v___x_768_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__1___closed__3));
v___y_624_ = v___x_703_;
v___y_625_ = v___x_706_;
v___y_626_ = v___x_701_;
v___y_627_ = v_port_767_;
v___y_628_ = v___x_768_;
goto v___jp_623_;
}
}
}
default: 
{
lean_object* v___x_769_; 
v___x_769_ = ((lean_object*)(l_Std_Http_Request_instToStringHead___lam__2___closed__21));
v___y_589_ = v___x_703_;
v___y_590_ = v___x_706_;
v___y_591_ = v___x_701_;
v___y_592_ = v___x_769_;
goto v___jp_588_;
}
}
}
}
}
static lean_object* _init_l_Std_Http_Request_new___closed__0(void){
_start:
{
lean_object* v___x_812_; lean_object* v___x_813_; uint8_t v___x_814_; uint8_t v___x_815_; lean_object* v___x_816_; 
v___x_812_ = l_Std_Http_Headers_empty;
v___x_813_ = lean_box(3);
v___x_814_ = 1;
v___x_815_ = 8;
v___x_816_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_816_, 0, v___x_813_);
lean_ctor_set(v___x_816_, 1, v___x_812_);
lean_ctor_set_uint8(v___x_816_, sizeof(void*)*2, v___x_815_);
lean_ctor_set_uint8(v___x_816_, sizeof(void*)*2 + 1, v___x_814_);
return v___x_816_;
}
}
static lean_object* _init_l_Std_Http_Request_new___closed__1(void){
_start:
{
lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; 
v___x_817_ = l_Std_Http_Extensions_empty;
v___x_818_ = lean_obj_once(&l_Std_Http_Request_new___closed__0, &l_Std_Http_Request_new___closed__0_once, _init_l_Std_Http_Request_new___closed__0);
v___x_819_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_819_, 0, v___x_818_);
lean_ctor_set(v___x_819_, 1, v___x_817_);
return v___x_819_;
}
}
static lean_object* _init_l_Std_Http_Request_new(void){
_start:
{
lean_object* v___x_820_; 
v___x_820_ = lean_obj_once(&l_Std_Http_Request_new___closed__1, &l_Std_Http_Request_new___closed__1_once, _init_l_Std_Http_Request_new___closed__1);
return v___x_820_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_method(lean_object* v_builder_821_, uint8_t v_method_822_){
_start:
{
lean_object* v_line_823_; lean_object* v_extensions_824_; lean_object* v___x_826_; uint8_t v_isShared_827_; uint8_t v_isSharedCheck_841_; 
v_line_823_ = lean_ctor_get(v_builder_821_, 0);
v_extensions_824_ = lean_ctor_get(v_builder_821_, 1);
v_isSharedCheck_841_ = !lean_is_exclusive(v_builder_821_);
if (v_isSharedCheck_841_ == 0)
{
v___x_826_ = v_builder_821_;
v_isShared_827_ = v_isSharedCheck_841_;
goto v_resetjp_825_;
}
else
{
lean_inc(v_extensions_824_);
lean_inc(v_line_823_);
lean_dec(v_builder_821_);
v___x_826_ = lean_box(0);
v_isShared_827_ = v_isSharedCheck_841_;
goto v_resetjp_825_;
}
v_resetjp_825_:
{
uint8_t v_version_828_; lean_object* v_uri_829_; lean_object* v_headers_830_; lean_object* v___x_832_; uint8_t v_isShared_833_; uint8_t v_isSharedCheck_840_; 
v_version_828_ = lean_ctor_get_uint8(v_line_823_, sizeof(void*)*2 + 1);
v_uri_829_ = lean_ctor_get(v_line_823_, 0);
v_headers_830_ = lean_ctor_get(v_line_823_, 1);
v_isSharedCheck_840_ = !lean_is_exclusive(v_line_823_);
if (v_isSharedCheck_840_ == 0)
{
v___x_832_ = v_line_823_;
v_isShared_833_ = v_isSharedCheck_840_;
goto v_resetjp_831_;
}
else
{
lean_inc(v_headers_830_);
lean_inc(v_uri_829_);
lean_dec(v_line_823_);
v___x_832_ = lean_box(0);
v_isShared_833_ = v_isSharedCheck_840_;
goto v_resetjp_831_;
}
v_resetjp_831_:
{
lean_object* v___x_835_; 
if (v_isShared_833_ == 0)
{
v___x_835_ = v___x_832_;
goto v_reusejp_834_;
}
else
{
lean_object* v_reuseFailAlloc_839_; 
v_reuseFailAlloc_839_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v_reuseFailAlloc_839_, 0, v_uri_829_);
lean_ctor_set(v_reuseFailAlloc_839_, 1, v_headers_830_);
lean_ctor_set_uint8(v_reuseFailAlloc_839_, sizeof(void*)*2 + 1, v_version_828_);
v___x_835_ = v_reuseFailAlloc_839_;
goto v_reusejp_834_;
}
v_reusejp_834_:
{
lean_object* v___x_837_; 
lean_ctor_set_uint8(v___x_835_, sizeof(void*)*2, v_method_822_);
if (v_isShared_827_ == 0)
{
lean_ctor_set(v___x_826_, 0, v___x_835_);
v___x_837_ = v___x_826_;
goto v_reusejp_836_;
}
else
{
lean_object* v_reuseFailAlloc_838_; 
v_reuseFailAlloc_838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_838_, 0, v___x_835_);
lean_ctor_set(v_reuseFailAlloc_838_, 1, v_extensions_824_);
v___x_837_ = v_reuseFailAlloc_838_;
goto v_reusejp_836_;
}
v_reusejp_836_:
{
return v___x_837_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_method___boxed(lean_object* v_builder_842_, lean_object* v_method_843_){
_start:
{
uint8_t v_method_boxed_844_; lean_object* v_res_845_; 
v_method_boxed_844_ = lean_unbox(v_method_843_);
v_res_845_ = l_Std_Http_Request_Builder_method(v_builder_842_, v_method_boxed_844_);
return v_res_845_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_version(lean_object* v_builder_846_, uint8_t v_version_847_){
_start:
{
lean_object* v_line_848_; lean_object* v_extensions_849_; lean_object* v___x_851_; uint8_t v_isShared_852_; uint8_t v_isSharedCheck_866_; 
v_line_848_ = lean_ctor_get(v_builder_846_, 0);
v_extensions_849_ = lean_ctor_get(v_builder_846_, 1);
v_isSharedCheck_866_ = !lean_is_exclusive(v_builder_846_);
if (v_isSharedCheck_866_ == 0)
{
v___x_851_ = v_builder_846_;
v_isShared_852_ = v_isSharedCheck_866_;
goto v_resetjp_850_;
}
else
{
lean_inc(v_extensions_849_);
lean_inc(v_line_848_);
lean_dec(v_builder_846_);
v___x_851_ = lean_box(0);
v_isShared_852_ = v_isSharedCheck_866_;
goto v_resetjp_850_;
}
v_resetjp_850_:
{
uint8_t v_method_853_; lean_object* v_uri_854_; lean_object* v_headers_855_; lean_object* v___x_857_; uint8_t v_isShared_858_; uint8_t v_isSharedCheck_865_; 
v_method_853_ = lean_ctor_get_uint8(v_line_848_, sizeof(void*)*2);
v_uri_854_ = lean_ctor_get(v_line_848_, 0);
v_headers_855_ = lean_ctor_get(v_line_848_, 1);
v_isSharedCheck_865_ = !lean_is_exclusive(v_line_848_);
if (v_isSharedCheck_865_ == 0)
{
v___x_857_ = v_line_848_;
v_isShared_858_ = v_isSharedCheck_865_;
goto v_resetjp_856_;
}
else
{
lean_inc(v_headers_855_);
lean_inc(v_uri_854_);
lean_dec(v_line_848_);
v___x_857_ = lean_box(0);
v_isShared_858_ = v_isSharedCheck_865_;
goto v_resetjp_856_;
}
v_resetjp_856_:
{
lean_object* v___x_860_; 
if (v_isShared_858_ == 0)
{
v___x_860_ = v___x_857_;
goto v_reusejp_859_;
}
else
{
lean_object* v_reuseFailAlloc_864_; 
v_reuseFailAlloc_864_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v_reuseFailAlloc_864_, 0, v_uri_854_);
lean_ctor_set(v_reuseFailAlloc_864_, 1, v_headers_855_);
lean_ctor_set_uint8(v_reuseFailAlloc_864_, sizeof(void*)*2, v_method_853_);
v___x_860_ = v_reuseFailAlloc_864_;
goto v_reusejp_859_;
}
v_reusejp_859_:
{
lean_object* v___x_862_; 
lean_ctor_set_uint8(v___x_860_, sizeof(void*)*2 + 1, v_version_847_);
if (v_isShared_852_ == 0)
{
lean_ctor_set(v___x_851_, 0, v___x_860_);
v___x_862_ = v___x_851_;
goto v_reusejp_861_;
}
else
{
lean_object* v_reuseFailAlloc_863_; 
v_reuseFailAlloc_863_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_863_, 0, v___x_860_);
lean_ctor_set(v_reuseFailAlloc_863_, 1, v_extensions_849_);
v___x_862_ = v_reuseFailAlloc_863_;
goto v_reusejp_861_;
}
v_reusejp_861_:
{
return v___x_862_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_version___boxed(lean_object* v_builder_867_, lean_object* v_version_868_){
_start:
{
uint8_t v_version_boxed_869_; lean_object* v_res_870_; 
v_version_boxed_869_ = lean_unbox(v_version_868_);
v_res_870_ = l_Std_Http_Request_Builder_version(v_builder_867_, v_version_boxed_869_);
return v_res_870_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_uri(lean_object* v_builder_871_, lean_object* v_uri_872_){
_start:
{
lean_object* v_line_873_; lean_object* v_extensions_874_; lean_object* v___x_876_; uint8_t v_isShared_877_; uint8_t v_isSharedCheck_892_; 
v_line_873_ = lean_ctor_get(v_builder_871_, 0);
v_extensions_874_ = lean_ctor_get(v_builder_871_, 1);
v_isSharedCheck_892_ = !lean_is_exclusive(v_builder_871_);
if (v_isSharedCheck_892_ == 0)
{
v___x_876_ = v_builder_871_;
v_isShared_877_ = v_isSharedCheck_892_;
goto v_resetjp_875_;
}
else
{
lean_inc(v_extensions_874_);
lean_inc(v_line_873_);
lean_dec(v_builder_871_);
v___x_876_ = lean_box(0);
v_isShared_877_ = v_isSharedCheck_892_;
goto v_resetjp_875_;
}
v_resetjp_875_:
{
uint8_t v_method_878_; uint8_t v_version_879_; lean_object* v_headers_880_; lean_object* v___x_882_; uint8_t v_isShared_883_; uint8_t v_isSharedCheck_890_; 
v_method_878_ = lean_ctor_get_uint8(v_line_873_, sizeof(void*)*2);
v_version_879_ = lean_ctor_get_uint8(v_line_873_, sizeof(void*)*2 + 1);
v_headers_880_ = lean_ctor_get(v_line_873_, 1);
v_isSharedCheck_890_ = !lean_is_exclusive(v_line_873_);
if (v_isSharedCheck_890_ == 0)
{
lean_object* v_unused_891_; 
v_unused_891_ = lean_ctor_get(v_line_873_, 0);
lean_dec(v_unused_891_);
v___x_882_ = v_line_873_;
v_isShared_883_ = v_isSharedCheck_890_;
goto v_resetjp_881_;
}
else
{
lean_inc(v_headers_880_);
lean_dec(v_line_873_);
v___x_882_ = lean_box(0);
v_isShared_883_ = v_isSharedCheck_890_;
goto v_resetjp_881_;
}
v_resetjp_881_:
{
lean_object* v___x_885_; 
if (v_isShared_883_ == 0)
{
lean_ctor_set(v___x_882_, 0, v_uri_872_);
v___x_885_ = v___x_882_;
goto v_reusejp_884_;
}
else
{
lean_object* v_reuseFailAlloc_889_; 
v_reuseFailAlloc_889_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v_reuseFailAlloc_889_, 0, v_uri_872_);
lean_ctor_set(v_reuseFailAlloc_889_, 1, v_headers_880_);
lean_ctor_set_uint8(v_reuseFailAlloc_889_, sizeof(void*)*2, v_method_878_);
lean_ctor_set_uint8(v_reuseFailAlloc_889_, sizeof(void*)*2 + 1, v_version_879_);
v___x_885_ = v_reuseFailAlloc_889_;
goto v_reusejp_884_;
}
v_reusejp_884_:
{
lean_object* v___x_887_; 
if (v_isShared_877_ == 0)
{
lean_ctor_set(v___x_876_, 0, v___x_885_);
v___x_887_ = v___x_876_;
goto v_reusejp_886_;
}
else
{
lean_object* v_reuseFailAlloc_888_; 
v_reuseFailAlloc_888_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_888_, 0, v___x_885_);
lean_ctor_set(v_reuseFailAlloc_888_, 1, v_extensions_874_);
v___x_887_ = v_reuseFailAlloc_888_;
goto v_reusejp_886_;
}
v_reusejp_886_:
{
return v___x_887_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_Request_Builder_uri_x21_spec__0(lean_object* v_msg_893_){
_start:
{
lean_object* v___x_894_; lean_object* v___x_895_; 
v___x_894_ = l_Std_Http_instInhabitedRequestTarget_default;
v___x_895_ = lean_panic_fn_borrowed(v___x_894_, v_msg_893_);
return v___x_895_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_uri_x21___lam__0(lean_object* v___x_899_, lean_object* v___y_900_){
_start:
{
lean_object* v___x_901_; 
v___x_901_ = l_Std_Http_URI_Parser_parseRequestTarget(v___x_899_, v___y_900_);
if (lean_obj_tag(v___x_901_) == 0)
{
lean_object* v_pos_902_; lean_object* v_array_903_; lean_object* v_idx_904_; lean_object* v___x_905_; uint8_t v___x_906_; 
v_pos_902_ = lean_ctor_get(v___x_901_, 0);
v_array_903_ = lean_ctor_get(v_pos_902_, 0);
v_idx_904_ = lean_ctor_get(v_pos_902_, 1);
v___x_905_ = lean_byte_array_size(v_array_903_);
v___x_906_ = lean_nat_dec_lt(v_idx_904_, v___x_905_);
if (v___x_906_ == 0)
{
return v___x_901_;
}
else
{
lean_object* v___x_908_; uint8_t v_isShared_909_; uint8_t v_isSharedCheck_914_; 
lean_inc(v_pos_902_);
v_isSharedCheck_914_ = !lean_is_exclusive(v___x_901_);
if (v_isSharedCheck_914_ == 0)
{
lean_object* v_unused_915_; lean_object* v_unused_916_; 
v_unused_915_ = lean_ctor_get(v___x_901_, 1);
lean_dec(v_unused_915_);
v_unused_916_ = lean_ctor_get(v___x_901_, 0);
lean_dec(v_unused_916_);
v___x_908_ = v___x_901_;
v_isShared_909_ = v_isSharedCheck_914_;
goto v_resetjp_907_;
}
else
{
lean_dec(v___x_901_);
v___x_908_ = lean_box(0);
v_isShared_909_ = v_isSharedCheck_914_;
goto v_resetjp_907_;
}
v_resetjp_907_:
{
lean_object* v___x_910_; lean_object* v___x_912_; 
v___x_910_ = ((lean_object*)(l_Std_Http_Request_Builder_uri_x21___lam__0___closed__1));
if (v_isShared_909_ == 0)
{
lean_ctor_set_tag(v___x_908_, 1);
lean_ctor_set(v___x_908_, 1, v___x_910_);
v___x_912_ = v___x_908_;
goto v_reusejp_911_;
}
else
{
lean_object* v_reuseFailAlloc_913_; 
v_reuseFailAlloc_913_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_913_, 0, v_pos_902_);
lean_ctor_set(v_reuseFailAlloc_913_, 1, v___x_910_);
v___x_912_ = v_reuseFailAlloc_913_;
goto v_reusejp_911_;
}
v_reusejp_911_:
{
return v___x_912_;
}
}
}
}
else
{
return v___x_901_;
}
}
}
static lean_object* _init_l_Std_Http_Request_Builder_uri_x21___closed__5(void){
_start:
{
lean_object* v___x_927_; lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; 
v___x_927_ = ((lean_object*)(l_Std_Http_Request_Builder_uri_x21___closed__4));
v___x_928_ = lean_unsigned_to_nat(12u);
v___x_929_ = lean_unsigned_to_nat(45u);
v___x_930_ = ((lean_object*)(l_Std_Http_Request_Builder_uri_x21___closed__3));
v___x_931_ = ((lean_object*)(l_Std_Http_Request_Builder_uri_x21___closed__2));
v___x_932_ = l_mkPanicMessageWithDecl(v___x_931_, v___x_930_, v___x_929_, v___x_928_, v___x_927_);
return v___x_932_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_uri_x21(lean_object* v_builder_933_, lean_object* v_uri_934_){
_start:
{
lean_object* v___y_936_; lean_object* v___f_957_; lean_object* v___x_958_; lean_object* v___x_959_; 
v___f_957_ = ((lean_object*)(l_Std_Http_Request_Builder_uri_x21___closed__1));
v___x_958_ = lean_string_to_utf8(v_uri_934_);
v___x_959_ = l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(v___f_957_, v___x_958_);
if (lean_obj_tag(v___x_959_) == 0)
{
lean_object* v___x_960_; lean_object* v___x_961_; 
lean_dec_ref_known(v___x_959_, 1);
v___x_960_ = lean_obj_once(&l_Std_Http_Request_Builder_uri_x21___closed__5, &l_Std_Http_Request_Builder_uri_x21___closed__5_once, _init_l_Std_Http_Request_Builder_uri_x21___closed__5);
v___x_961_ = l_panic___at___00Std_Http_Request_Builder_uri_x21_spec__0(v___x_960_);
v___y_936_ = v___x_961_;
goto v___jp_935_;
}
else
{
lean_object* v_a_962_; 
v_a_962_ = lean_ctor_get(v___x_959_, 0);
lean_inc(v_a_962_);
lean_dec_ref_known(v___x_959_, 1);
v___y_936_ = v_a_962_;
goto v___jp_935_;
}
v___jp_935_:
{
lean_object* v_line_937_; lean_object* v_extensions_938_; lean_object* v___x_940_; uint8_t v_isShared_941_; uint8_t v_isSharedCheck_956_; 
v_line_937_ = lean_ctor_get(v_builder_933_, 0);
v_extensions_938_ = lean_ctor_get(v_builder_933_, 1);
v_isSharedCheck_956_ = !lean_is_exclusive(v_builder_933_);
if (v_isSharedCheck_956_ == 0)
{
v___x_940_ = v_builder_933_;
v_isShared_941_ = v_isSharedCheck_956_;
goto v_resetjp_939_;
}
else
{
lean_inc(v_extensions_938_);
lean_inc(v_line_937_);
lean_dec(v_builder_933_);
v___x_940_ = lean_box(0);
v_isShared_941_ = v_isSharedCheck_956_;
goto v_resetjp_939_;
}
v_resetjp_939_:
{
uint8_t v_method_942_; uint8_t v_version_943_; lean_object* v_headers_944_; lean_object* v___x_946_; uint8_t v_isShared_947_; uint8_t v_isSharedCheck_954_; 
v_method_942_ = lean_ctor_get_uint8(v_line_937_, sizeof(void*)*2);
v_version_943_ = lean_ctor_get_uint8(v_line_937_, sizeof(void*)*2 + 1);
v_headers_944_ = lean_ctor_get(v_line_937_, 1);
v_isSharedCheck_954_ = !lean_is_exclusive(v_line_937_);
if (v_isSharedCheck_954_ == 0)
{
lean_object* v_unused_955_; 
v_unused_955_ = lean_ctor_get(v_line_937_, 0);
lean_dec(v_unused_955_);
v___x_946_ = v_line_937_;
v_isShared_947_ = v_isSharedCheck_954_;
goto v_resetjp_945_;
}
else
{
lean_inc(v_headers_944_);
lean_dec(v_line_937_);
v___x_946_ = lean_box(0);
v_isShared_947_ = v_isSharedCheck_954_;
goto v_resetjp_945_;
}
v_resetjp_945_:
{
lean_object* v___x_949_; 
if (v_isShared_947_ == 0)
{
lean_ctor_set(v___x_946_, 0, v___y_936_);
v___x_949_ = v___x_946_;
goto v_reusejp_948_;
}
else
{
lean_object* v_reuseFailAlloc_953_; 
v_reuseFailAlloc_953_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v_reuseFailAlloc_953_, 0, v___y_936_);
lean_ctor_set(v_reuseFailAlloc_953_, 1, v_headers_944_);
lean_ctor_set_uint8(v_reuseFailAlloc_953_, sizeof(void*)*2, v_method_942_);
lean_ctor_set_uint8(v_reuseFailAlloc_953_, sizeof(void*)*2 + 1, v_version_943_);
v___x_949_ = v_reuseFailAlloc_953_;
goto v_reusejp_948_;
}
v_reusejp_948_:
{
lean_object* v___x_951_; 
if (v_isShared_941_ == 0)
{
lean_ctor_set(v___x_940_, 0, v___x_949_);
v___x_951_ = v___x_940_;
goto v_reusejp_950_;
}
else
{
lean_object* v_reuseFailAlloc_952_; 
v_reuseFailAlloc_952_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_952_, 0, v___x_949_);
lean_ctor_set(v_reuseFailAlloc_952_, 1, v_extensions_938_);
v___x_951_ = v_reuseFailAlloc_952_;
goto v_reusejp_950_;
}
v_reusejp_950_:
{
return v___x_951_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_headers(lean_object* v_builder_963_, lean_object* v_headers_964_){
_start:
{
lean_object* v_line_965_; lean_object* v_extensions_966_; lean_object* v___x_968_; uint8_t v_isShared_969_; uint8_t v_isSharedCheck_984_; 
v_line_965_ = lean_ctor_get(v_builder_963_, 0);
v_extensions_966_ = lean_ctor_get(v_builder_963_, 1);
v_isSharedCheck_984_ = !lean_is_exclusive(v_builder_963_);
if (v_isSharedCheck_984_ == 0)
{
v___x_968_ = v_builder_963_;
v_isShared_969_ = v_isSharedCheck_984_;
goto v_resetjp_967_;
}
else
{
lean_inc(v_extensions_966_);
lean_inc(v_line_965_);
lean_dec(v_builder_963_);
v___x_968_ = lean_box(0);
v_isShared_969_ = v_isSharedCheck_984_;
goto v_resetjp_967_;
}
v_resetjp_967_:
{
uint8_t v_method_970_; uint8_t v_version_971_; lean_object* v_uri_972_; lean_object* v___x_974_; uint8_t v_isShared_975_; uint8_t v_isSharedCheck_982_; 
v_method_970_ = lean_ctor_get_uint8(v_line_965_, sizeof(void*)*2);
v_version_971_ = lean_ctor_get_uint8(v_line_965_, sizeof(void*)*2 + 1);
v_uri_972_ = lean_ctor_get(v_line_965_, 0);
v_isSharedCheck_982_ = !lean_is_exclusive(v_line_965_);
if (v_isSharedCheck_982_ == 0)
{
lean_object* v_unused_983_; 
v_unused_983_ = lean_ctor_get(v_line_965_, 1);
lean_dec(v_unused_983_);
v___x_974_ = v_line_965_;
v_isShared_975_ = v_isSharedCheck_982_;
goto v_resetjp_973_;
}
else
{
lean_inc(v_uri_972_);
lean_dec(v_line_965_);
v___x_974_ = lean_box(0);
v_isShared_975_ = v_isSharedCheck_982_;
goto v_resetjp_973_;
}
v_resetjp_973_:
{
lean_object* v___x_977_; 
if (v_isShared_975_ == 0)
{
lean_ctor_set(v___x_974_, 1, v_headers_964_);
v___x_977_ = v___x_974_;
goto v_reusejp_976_;
}
else
{
lean_object* v_reuseFailAlloc_981_; 
v_reuseFailAlloc_981_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v_reuseFailAlloc_981_, 0, v_uri_972_);
lean_ctor_set(v_reuseFailAlloc_981_, 1, v_headers_964_);
lean_ctor_set_uint8(v_reuseFailAlloc_981_, sizeof(void*)*2, v_method_970_);
lean_ctor_set_uint8(v_reuseFailAlloc_981_, sizeof(void*)*2 + 1, v_version_971_);
v___x_977_ = v_reuseFailAlloc_981_;
goto v_reusejp_976_;
}
v_reusejp_976_:
{
lean_object* v___x_979_; 
if (v_isShared_969_ == 0)
{
lean_ctor_set(v___x_968_, 0, v___x_977_);
v___x_979_ = v___x_968_;
goto v_reusejp_978_;
}
else
{
lean_object* v_reuseFailAlloc_980_; 
v_reuseFailAlloc_980_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_980_, 0, v___x_977_);
lean_ctor_set(v_reuseFailAlloc_980_, 1, v_extensions_966_);
v___x_979_ = v_reuseFailAlloc_980_;
goto v_reusejp_978_;
}
v_reusejp_978_:
{
return v___x_979_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_header(lean_object* v_builder_985_, lean_object* v_key_986_, lean_object* v_value_987_){
_start:
{
lean_object* v_line_988_; lean_object* v_extensions_989_; lean_object* v___x_991_; uint8_t v_isShared_992_; uint8_t v_isSharedCheck_1009_; 
v_line_988_ = lean_ctor_get(v_builder_985_, 0);
v_extensions_989_ = lean_ctor_get(v_builder_985_, 1);
v_isSharedCheck_1009_ = !lean_is_exclusive(v_builder_985_);
if (v_isSharedCheck_1009_ == 0)
{
v___x_991_ = v_builder_985_;
v_isShared_992_ = v_isSharedCheck_1009_;
goto v_resetjp_990_;
}
else
{
lean_inc(v_extensions_989_);
lean_inc(v_line_988_);
lean_dec(v_builder_985_);
v___x_991_ = lean_box(0);
v_isShared_992_ = v_isSharedCheck_1009_;
goto v_resetjp_990_;
}
v_resetjp_990_:
{
uint8_t v_method_993_; uint8_t v_version_994_; lean_object* v_uri_995_; lean_object* v_headers_996_; lean_object* v___x_998_; uint8_t v_isShared_999_; uint8_t v_isSharedCheck_1008_; 
v_method_993_ = lean_ctor_get_uint8(v_line_988_, sizeof(void*)*2);
v_version_994_ = lean_ctor_get_uint8(v_line_988_, sizeof(void*)*2 + 1);
v_uri_995_ = lean_ctor_get(v_line_988_, 0);
v_headers_996_ = lean_ctor_get(v_line_988_, 1);
v_isSharedCheck_1008_ = !lean_is_exclusive(v_line_988_);
if (v_isSharedCheck_1008_ == 0)
{
v___x_998_ = v_line_988_;
v_isShared_999_ = v_isSharedCheck_1008_;
goto v_resetjp_997_;
}
else
{
lean_inc(v_headers_996_);
lean_inc(v_uri_995_);
lean_dec(v_line_988_);
v___x_998_ = lean_box(0);
v_isShared_999_ = v_isSharedCheck_1008_;
goto v_resetjp_997_;
}
v_resetjp_997_:
{
lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1003_; 
v___x_1000_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1000_, 0, v_key_986_);
lean_ctor_set(v___x_1000_, 1, v_value_987_);
v___x_1001_ = lean_array_push(v_headers_996_, v___x_1000_);
if (v_isShared_999_ == 0)
{
lean_ctor_set(v___x_998_, 1, v___x_1001_);
v___x_1003_ = v___x_998_;
goto v_reusejp_1002_;
}
else
{
lean_object* v_reuseFailAlloc_1007_; 
v_reuseFailAlloc_1007_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1007_, 0, v_uri_995_);
lean_ctor_set(v_reuseFailAlloc_1007_, 1, v___x_1001_);
lean_ctor_set_uint8(v_reuseFailAlloc_1007_, sizeof(void*)*2, v_method_993_);
lean_ctor_set_uint8(v_reuseFailAlloc_1007_, sizeof(void*)*2 + 1, v_version_994_);
v___x_1003_ = v_reuseFailAlloc_1007_;
goto v_reusejp_1002_;
}
v_reusejp_1002_:
{
lean_object* v___x_1005_; 
if (v_isShared_992_ == 0)
{
lean_ctor_set(v___x_991_, 0, v___x_1003_);
v___x_1005_ = v___x_991_;
goto v_reusejp_1004_;
}
else
{
lean_object* v_reuseFailAlloc_1006_; 
v_reuseFailAlloc_1006_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1006_, 0, v___x_1003_);
lean_ctor_set(v_reuseFailAlloc_1006_, 1, v_extensions_989_);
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
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_header_x21(lean_object* v_builder_1010_, lean_object* v_key_1011_, lean_object* v_value_1012_){
_start:
{
lean_object* v_line_1013_; lean_object* v_extensions_1014_; lean_object* v___x_1016_; uint8_t v_isShared_1017_; uint8_t v_isSharedCheck_1036_; 
v_line_1013_ = lean_ctor_get(v_builder_1010_, 0);
v_extensions_1014_ = lean_ctor_get(v_builder_1010_, 1);
v_isSharedCheck_1036_ = !lean_is_exclusive(v_builder_1010_);
if (v_isSharedCheck_1036_ == 0)
{
v___x_1016_ = v_builder_1010_;
v_isShared_1017_ = v_isSharedCheck_1036_;
goto v_resetjp_1015_;
}
else
{
lean_inc(v_extensions_1014_);
lean_inc(v_line_1013_);
lean_dec(v_builder_1010_);
v___x_1016_ = lean_box(0);
v_isShared_1017_ = v_isSharedCheck_1036_;
goto v_resetjp_1015_;
}
v_resetjp_1015_:
{
uint8_t v_method_1018_; uint8_t v_version_1019_; lean_object* v_uri_1020_; lean_object* v_headers_1021_; lean_object* v___x_1023_; uint8_t v_isShared_1024_; uint8_t v_isSharedCheck_1035_; 
v_method_1018_ = lean_ctor_get_uint8(v_line_1013_, sizeof(void*)*2);
v_version_1019_ = lean_ctor_get_uint8(v_line_1013_, sizeof(void*)*2 + 1);
v_uri_1020_ = lean_ctor_get(v_line_1013_, 0);
v_headers_1021_ = lean_ctor_get(v_line_1013_, 1);
v_isSharedCheck_1035_ = !lean_is_exclusive(v_line_1013_);
if (v_isSharedCheck_1035_ == 0)
{
v___x_1023_ = v_line_1013_;
v_isShared_1024_ = v_isSharedCheck_1035_;
goto v_resetjp_1022_;
}
else
{
lean_inc(v_headers_1021_);
lean_inc(v_uri_1020_);
lean_dec(v_line_1013_);
v___x_1023_ = lean_box(0);
v_isShared_1024_ = v_isSharedCheck_1035_;
goto v_resetjp_1022_;
}
v_resetjp_1022_:
{
lean_object* v_key_1025_; lean_object* v_value_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1030_; 
v_key_1025_ = l_Std_Http_Header_Name_ofString_x21(v_key_1011_);
v_value_1026_ = l_Std_Http_Header_Value_ofString_x21(v_value_1012_);
v___x_1027_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1027_, 0, v_key_1025_);
lean_ctor_set(v___x_1027_, 1, v_value_1026_);
v___x_1028_ = lean_array_push(v_headers_1021_, v___x_1027_);
if (v_isShared_1024_ == 0)
{
lean_ctor_set(v___x_1023_, 1, v___x_1028_);
v___x_1030_ = v___x_1023_;
goto v_reusejp_1029_;
}
else
{
lean_object* v_reuseFailAlloc_1034_; 
v_reuseFailAlloc_1034_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1034_, 0, v_uri_1020_);
lean_ctor_set(v_reuseFailAlloc_1034_, 1, v___x_1028_);
lean_ctor_set_uint8(v_reuseFailAlloc_1034_, sizeof(void*)*2, v_method_1018_);
lean_ctor_set_uint8(v_reuseFailAlloc_1034_, sizeof(void*)*2 + 1, v_version_1019_);
v___x_1030_ = v_reuseFailAlloc_1034_;
goto v_reusejp_1029_;
}
v_reusejp_1029_:
{
lean_object* v___x_1032_; 
if (v_isShared_1017_ == 0)
{
lean_ctor_set(v___x_1016_, 0, v___x_1030_);
v___x_1032_ = v___x_1016_;
goto v_reusejp_1031_;
}
else
{
lean_object* v_reuseFailAlloc_1033_; 
v_reuseFailAlloc_1033_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1033_, 0, v___x_1030_);
lean_ctor_set(v_reuseFailAlloc_1033_, 1, v_extensions_1014_);
v___x_1032_ = v_reuseFailAlloc_1033_;
goto v_reusejp_1031_;
}
v_reusejp_1031_:
{
return v___x_1032_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_header_x3f(lean_object* v_builder_1037_, lean_object* v_key_1038_, lean_object* v_value_1039_){
_start:
{
lean_object* v___x_1040_; 
v___x_1040_ = l_Std_Http_Header_Name_ofString_x3f(v_key_1038_);
if (lean_obj_tag(v___x_1040_) == 0)
{
lean_object* v___x_1041_; 
lean_dec_ref(v_value_1039_);
lean_dec_ref(v_builder_1037_);
v___x_1041_ = lean_box(0);
return v___x_1041_;
}
else
{
lean_object* v_val_1042_; lean_object* v___x_1043_; 
v_val_1042_ = lean_ctor_get(v___x_1040_, 0);
lean_inc(v_val_1042_);
lean_dec_ref_known(v___x_1040_, 1);
v___x_1043_ = l_Std_Http_Header_Value_ofString_x3f(v_value_1039_);
if (lean_obj_tag(v___x_1043_) == 0)
{
lean_object* v___x_1044_; 
lean_dec(v_val_1042_);
lean_dec_ref(v_builder_1037_);
v___x_1044_ = lean_box(0);
return v___x_1044_;
}
else
{
lean_object* v_line_1045_; lean_object* v_val_1046_; lean_object* v___x_1048_; uint8_t v_isShared_1049_; uint8_t v_isSharedCheck_1075_; 
v_line_1045_ = lean_ctor_get(v_builder_1037_, 0);
lean_inc_ref(v_line_1045_);
v_val_1046_ = lean_ctor_get(v___x_1043_, 0);
v_isSharedCheck_1075_ = !lean_is_exclusive(v___x_1043_);
if (v_isSharedCheck_1075_ == 0)
{
v___x_1048_ = v___x_1043_;
v_isShared_1049_ = v_isSharedCheck_1075_;
goto v_resetjp_1047_;
}
else
{
lean_inc(v_val_1046_);
lean_dec(v___x_1043_);
v___x_1048_ = lean_box(0);
v_isShared_1049_ = v_isSharedCheck_1075_;
goto v_resetjp_1047_;
}
v_resetjp_1047_:
{
lean_object* v_extensions_1050_; lean_object* v___x_1052_; uint8_t v_isShared_1053_; uint8_t v_isSharedCheck_1073_; 
v_extensions_1050_ = lean_ctor_get(v_builder_1037_, 1);
v_isSharedCheck_1073_ = !lean_is_exclusive(v_builder_1037_);
if (v_isSharedCheck_1073_ == 0)
{
lean_object* v_unused_1074_; 
v_unused_1074_ = lean_ctor_get(v_builder_1037_, 0);
lean_dec(v_unused_1074_);
v___x_1052_ = v_builder_1037_;
v_isShared_1053_ = v_isSharedCheck_1073_;
goto v_resetjp_1051_;
}
else
{
lean_inc(v_extensions_1050_);
lean_dec(v_builder_1037_);
v___x_1052_ = lean_box(0);
v_isShared_1053_ = v_isSharedCheck_1073_;
goto v_resetjp_1051_;
}
v_resetjp_1051_:
{
uint8_t v_method_1054_; uint8_t v_version_1055_; lean_object* v_uri_1056_; lean_object* v_headers_1057_; lean_object* v___x_1059_; uint8_t v_isShared_1060_; uint8_t v_isSharedCheck_1072_; 
v_method_1054_ = lean_ctor_get_uint8(v_line_1045_, sizeof(void*)*2);
v_version_1055_ = lean_ctor_get_uint8(v_line_1045_, sizeof(void*)*2 + 1);
v_uri_1056_ = lean_ctor_get(v_line_1045_, 0);
v_headers_1057_ = lean_ctor_get(v_line_1045_, 1);
v_isSharedCheck_1072_ = !lean_is_exclusive(v_line_1045_);
if (v_isSharedCheck_1072_ == 0)
{
v___x_1059_ = v_line_1045_;
v_isShared_1060_ = v_isSharedCheck_1072_;
goto v_resetjp_1058_;
}
else
{
lean_inc(v_headers_1057_);
lean_inc(v_uri_1056_);
lean_dec(v_line_1045_);
v___x_1059_ = lean_box(0);
v_isShared_1060_ = v_isSharedCheck_1072_;
goto v_resetjp_1058_;
}
v_resetjp_1058_:
{
lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1064_; 
v___x_1061_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1061_, 0, v_val_1042_);
lean_ctor_set(v___x_1061_, 1, v_val_1046_);
v___x_1062_ = lean_array_push(v_headers_1057_, v___x_1061_);
if (v_isShared_1060_ == 0)
{
lean_ctor_set(v___x_1059_, 1, v___x_1062_);
v___x_1064_ = v___x_1059_;
goto v_reusejp_1063_;
}
else
{
lean_object* v_reuseFailAlloc_1071_; 
v_reuseFailAlloc_1071_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1071_, 0, v_uri_1056_);
lean_ctor_set(v_reuseFailAlloc_1071_, 1, v___x_1062_);
lean_ctor_set_uint8(v_reuseFailAlloc_1071_, sizeof(void*)*2, v_method_1054_);
lean_ctor_set_uint8(v_reuseFailAlloc_1071_, sizeof(void*)*2 + 1, v_version_1055_);
v___x_1064_ = v_reuseFailAlloc_1071_;
goto v_reusejp_1063_;
}
v_reusejp_1063_:
{
lean_object* v___x_1066_; 
if (v_isShared_1053_ == 0)
{
lean_ctor_set(v___x_1052_, 0, v___x_1064_);
v___x_1066_ = v___x_1052_;
goto v_reusejp_1065_;
}
else
{
lean_object* v_reuseFailAlloc_1070_; 
v_reuseFailAlloc_1070_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1070_, 0, v___x_1064_);
lean_ctor_set(v_reuseFailAlloc_1070_, 1, v_extensions_1050_);
v___x_1066_ = v_reuseFailAlloc_1070_;
goto v_reusejp_1065_;
}
v_reusejp_1065_:
{
lean_object* v___x_1068_; 
if (v_isShared_1049_ == 0)
{
lean_ctor_set(v___x_1048_, 0, v___x_1066_);
v___x_1068_ = v___x_1048_;
goto v_reusejp_1067_;
}
else
{
lean_object* v_reuseFailAlloc_1069_; 
v_reuseFailAlloc_1069_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1069_, 0, v___x_1066_);
v___x_1068_ = v_reuseFailAlloc_1069_;
goto v_reusejp_1067_;
}
v_reusejp_1067_:
{
return v___x_1068_;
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
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_headerOpt(lean_object* v_builder_1076_, lean_object* v_key_1077_, lean_object* v_value_1078_){
_start:
{
if (lean_obj_tag(v_value_1078_) == 0)
{
lean_dec_ref(v_key_1077_);
return v_builder_1076_;
}
else
{
lean_object* v_val_1079_; lean_object* v___x_1080_; 
v_val_1079_ = lean_ctor_get(v_value_1078_, 0);
lean_inc(v_val_1079_);
lean_dec_ref_known(v_value_1078_, 1);
v___x_1080_ = l_Std_Http_Request_Builder_header(v_builder_1076_, v_key_1077_, v_val_1079_);
return v___x_1080_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_extension___redArg(lean_object* v_builder_1082_, lean_object* v_inst_1083_, lean_object* v_data_1084_){
_start:
{
lean_object* v_line_1085_; lean_object* v_extensions_1086_; lean_object* v___x_1088_; uint8_t v_isShared_1089_; uint8_t v_isSharedCheck_1097_; 
v_line_1085_ = lean_ctor_get(v_builder_1082_, 0);
v_extensions_1086_ = lean_ctor_get(v_builder_1082_, 1);
v_isSharedCheck_1097_ = !lean_is_exclusive(v_builder_1082_);
if (v_isSharedCheck_1097_ == 0)
{
v___x_1088_ = v_builder_1082_;
v_isShared_1089_ = v_isSharedCheck_1097_;
goto v_resetjp_1087_;
}
else
{
lean_inc(v_extensions_1086_);
lean_inc(v_line_1085_);
lean_dec(v_builder_1082_);
v___x_1088_ = lean_box(0);
v_isShared_1089_ = v_isSharedCheck_1097_;
goto v_resetjp_1087_;
}
v_resetjp_1087_:
{
lean_object* v_dyn_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; lean_object* v___x_1095_; 
v_dyn_1090_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_dyn_1090_, 0, v_inst_1083_);
lean_ctor_set(v_dyn_1090_, 1, v_data_1084_);
v___x_1091_ = ((lean_object*)(l_Std_Http_Request_Builder_extension___redArg___closed__0));
v___x_1092_ = l___private_Init_Dynamic_0__Dynamic_typeNameImpl(v_dyn_1090_);
v___x_1093_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___x_1091_, v___x_1092_, v_dyn_1090_, v_extensions_1086_);
if (v_isShared_1089_ == 0)
{
lean_ctor_set(v___x_1088_, 1, v___x_1093_);
v___x_1095_ = v___x_1088_;
goto v_reusejp_1094_;
}
else
{
lean_object* v_reuseFailAlloc_1096_; 
v_reuseFailAlloc_1096_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1096_, 0, v_line_1085_);
lean_ctor_set(v_reuseFailAlloc_1096_, 1, v___x_1093_);
v___x_1095_ = v_reuseFailAlloc_1096_;
goto v_reusejp_1094_;
}
v_reusejp_1094_:
{
return v___x_1095_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_extension(lean_object* v_00_u03b1_1098_, lean_object* v_builder_1099_, lean_object* v_inst_1100_, lean_object* v_data_1101_){
_start:
{
lean_object* v___x_1102_; 
v___x_1102_ = l_Std_Http_Request_Builder_extension___redArg(v_builder_1099_, v_inst_1100_, v_data_1101_);
return v___x_1102_;
}
}
LEAN_EXPORT lean_struct_u8_u8_o_o_o_o l_Std_Http_Request_Builder_body___redArg___unboxed(lean_object* v_builder_1103_, lean_object* v_body_1104_){
_start:
{
lean_object* v_line_1105_; lean_object* v_extensions_1106_; uint8_t v___f_1107_; uint8_t v___f_1108_; lean_object* v___f_1109_; lean_object* v___f_1110_; lean_struct_u8_u8_o_o_o_o v___s_1111_; 
v_line_1105_ = lean_ctor_get(v_builder_1103_, 0);
v_extensions_1106_ = lean_ctor_get(v_builder_1103_, 1);
v___f_1107_ = lean_ctor_get_uint8(v_line_1105_, sizeof(void*)*2);
v___f_1108_ = lean_ctor_get_uint8(v_line_1105_, sizeof(void*)*2 + 1);
v___f_1109_ = lean_ctor_get(v_line_1105_, 0);
v___f_1110_ = lean_ctor_get(v_line_1105_, 1);
lean_inc(v_extensions_1106_);
lean_inc_ref(v___f_1110_);
lean_inc(v___f_1109_);
v___s_1111_.f0 = v___f_1107_;
v___s_1111_.f1 = v___f_1108_;
v___s_1111_.f2 = v___f_1109_;
v___s_1111_.f3 = v___f_1110_;
v___s_1111_.f4 = v_body_1104_;
v___s_1111_.f5 = v_extensions_1106_;
return v___s_1111_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_body___redArg(lean_object* v_builder_1112_, lean_object* v_body_1113_){
_start:
{
lean_struct_u8_u8_o_o_o_o v___r_1114_; lean_object* v___f_1115_; lean_object* v___f_1116_; uint8_t v___f_1117_; uint8_t v___f_1118_; lean_object* v___f_1119_; lean_object* v___f_1120_; lean_object* v___y_1121_; lean_object* v___y_1122_; 
v___r_1114_ = l_Std_Http_Request_Builder_body___redArg___unboxed(v_builder_1112_, v_body_1113_);
v___f_1115_ = v___r_1114_.f4;
v___f_1116_ = v___r_1114_.f5;
v___f_1117_ = v___r_1114_.f0;
v___f_1118_ = v___r_1114_.f1;
v___f_1119_ = v___r_1114_.f2;
v___f_1120_ = v___r_1114_.f3;
v___y_1121_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___y_1121_, 0, v___f_1119_);
lean_ctor_set(v___y_1121_, 1, v___f_1120_);
lean_ctor_set_uint8(v___y_1121_, sizeof(void*)*2, v___f_1117_);
lean_ctor_set_uint8(v___y_1121_, sizeof(void*)*2 + 1, v___f_1118_);
v___y_1122_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_1122_, 0, v___y_1121_);
lean_ctor_set(v___y_1122_, 1, v___f_1115_);
lean_ctor_set(v___y_1122_, 2, v___f_1116_);
return v___y_1122_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_body___redArg___unboxed___boxed(lean_object* v_builder_1123_, lean_object* v_body_1124_){
_start:
{
lean_struct_u8_u8_o_o_o_o v_res_1125_; lean_object* v_r_1126_; 
v_res_1125_ = l_Std_Http_Request_Builder_body___redArg___unboxed(v_builder_1123_, v_body_1124_);
lean_dec_ref(v_builder_1123_);
v_r_1126_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_r_1126_, 0, lean_box(v_res_1125_.f0));
lean_ctor_set(v_r_1126_, 1, lean_box(v_res_1125_.f1));
lean_ctor_set(v_r_1126_, 2, v_res_1125_.f2);
lean_ctor_set(v_r_1126_, 3, v_res_1125_.f3);
lean_ctor_set(v_r_1126_, 4, v_res_1125_.f4);
lean_ctor_set(v_r_1126_, 5, v_res_1125_.f5);
return v_r_1126_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_body___redArg___boxed(lean_object* v_builder_1127_, lean_object* v_body_1128_){
_start:
{
lean_object* v_res_1129_; 
v_res_1129_ = l_Std_Http_Request_Builder_body___redArg(v_builder_1127_, v_body_1128_);
lean_dec_ref(v_builder_1127_);
return v_res_1129_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_body(lean_object* v_t_1130_, lean_object* v_builder_1131_, lean_object* v_body_1132_){
_start:
{
lean_object* v___x_1133_; 
v___x_1133_ = l_Std_Http_Request_Builder_body___redArg(v_builder_1131_, v_body_1132_);
return v___x_1133_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_body___boxed(lean_object* v_t_1134_, lean_object* v_builder_1135_, lean_object* v_body_1136_){
_start:
{
lean_object* v_res_1137_; 
v_res_1137_ = l_Std_Http_Request_Builder_body(v_t_1134_, v_builder_1135_, v_body_1136_);
lean_dec_ref(v_builder_1135_);
return v_res_1137_;
}
}
static lean_object* _init_l_Std_Http_Request_get___closed__0(void){
_start:
{
uint8_t v___x_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; 
v___x_1138_ = 8;
v___x_1139_ = l_Std_Http_Request_new;
v___x_1140_ = l_Std_Http_Request_Builder_method(v___x_1139_, v___x_1138_);
return v___x_1140_;
}
}
LEAN_EXPORT lean_struct_u8_u8_o_o_o l_Std_Http_Request_get___unboxed(lean_object* v_uri_1141_){
_start:
{
lean_object* v___x_1142_; lean_object* v___x_1143_; lean_object* v___n_1144_; uint8_t v___f_1145_; uint8_t v___f_1146_; lean_object* v___f_1147_; lean_object* v___f_1148_; lean_object* v___f_1149_; lean_struct_u8_u8_o_o_o v___s_1150_; 
v___x_1142_ = lean_obj_once(&l_Std_Http_Request_get___closed__0, &l_Std_Http_Request_get___closed__0_once, _init_l_Std_Http_Request_get___closed__0);
v___x_1143_ = l_Std_Http_Request_Builder_uri(v___x_1142_, v_uri_1141_);
v___n_1144_ = lean_ctor_get(v___x_1143_, 0);
v___f_1145_ = lean_ctor_get_uint8(v___n_1144_, sizeof(void*)*2);
v___f_1146_ = lean_ctor_get_uint8(v___n_1144_, sizeof(void*)*2 + 1);
v___f_1147_ = lean_ctor_get(v___n_1144_, 0);
lean_inc(v___f_1147_);
v___f_1148_ = lean_ctor_get(v___n_1144_, 1);
lean_inc_ref(v___f_1148_);
v___f_1149_ = lean_ctor_get(v___x_1143_, 1);
lean_inc(v___f_1149_);
lean_dec_ref(v___x_1143_);
v___s_1150_.f0 = v___f_1145_;
v___s_1150_.f1 = v___f_1146_;
v___s_1150_.f2 = v___f_1147_;
v___s_1150_.f3 = v___f_1148_;
v___s_1150_.f4 = v___f_1149_;
return v___s_1150_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_get(lean_object* v_uri_1151_){
_start:
{
lean_struct_u8_u8_o_o_o v___r_1152_; lean_object* v___f_1153_; uint8_t v___f_1154_; uint8_t v___f_1155_; lean_object* v___f_1156_; lean_object* v___f_1157_; lean_object* v___y_1158_; lean_object* v___y_1159_; 
v___r_1152_ = l_Std_Http_Request_get___unboxed(v_uri_1151_);
v___f_1153_ = v___r_1152_.f4;
v___f_1154_ = v___r_1152_.f0;
v___f_1155_ = v___r_1152_.f1;
v___f_1156_ = v___r_1152_.f2;
v___f_1157_ = v___r_1152_.f3;
v___y_1158_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___y_1158_, 0, v___f_1156_);
lean_ctor_set(v___y_1158_, 1, v___f_1157_);
lean_ctor_set_uint8(v___y_1158_, sizeof(void*)*2, v___f_1154_);
lean_ctor_set_uint8(v___y_1158_, sizeof(void*)*2 + 1, v___f_1155_);
v___y_1159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1159_, 0, v___y_1158_);
lean_ctor_set(v___y_1159_, 1, v___f_1153_);
return v___y_1159_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_get___unboxed___boxed(lean_object* v_uri_1160_){
_start:
{
lean_struct_u8_u8_o_o_o v_res_1161_; lean_object* v_r_1162_; 
v_res_1161_ = l_Std_Http_Request_get___unboxed(v_uri_1160_);
v_r_1162_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_1162_, 0, lean_box(v_res_1161_.f0));
lean_ctor_set(v_r_1162_, 1, lean_box(v_res_1161_.f1));
lean_ctor_set(v_r_1162_, 2, v_res_1161_.f2);
lean_ctor_set(v_r_1162_, 3, v_res_1161_.f3);
lean_ctor_set(v_r_1162_, 4, v_res_1161_.f4);
return v_r_1162_;
}
}
static lean_object* _init_l_Std_Http_Request_post___closed__0(void){
_start:
{
uint8_t v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; 
v___x_1163_ = 23;
v___x_1164_ = l_Std_Http_Request_new;
v___x_1165_ = l_Std_Http_Request_Builder_method(v___x_1164_, v___x_1163_);
return v___x_1165_;
}
}
LEAN_EXPORT lean_struct_u8_u8_o_o_o l_Std_Http_Request_post___unboxed(lean_object* v_uri_1166_){
_start:
{
lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___n_1169_; uint8_t v___f_1170_; uint8_t v___f_1171_; lean_object* v___f_1172_; lean_object* v___f_1173_; lean_object* v___f_1174_; lean_struct_u8_u8_o_o_o v___s_1175_; 
v___x_1167_ = lean_obj_once(&l_Std_Http_Request_post___closed__0, &l_Std_Http_Request_post___closed__0_once, _init_l_Std_Http_Request_post___closed__0);
v___x_1168_ = l_Std_Http_Request_Builder_uri(v___x_1167_, v_uri_1166_);
v___n_1169_ = lean_ctor_get(v___x_1168_, 0);
v___f_1170_ = lean_ctor_get_uint8(v___n_1169_, sizeof(void*)*2);
v___f_1171_ = lean_ctor_get_uint8(v___n_1169_, sizeof(void*)*2 + 1);
v___f_1172_ = lean_ctor_get(v___n_1169_, 0);
lean_inc(v___f_1172_);
v___f_1173_ = lean_ctor_get(v___n_1169_, 1);
lean_inc_ref(v___f_1173_);
v___f_1174_ = lean_ctor_get(v___x_1168_, 1);
lean_inc(v___f_1174_);
lean_dec_ref(v___x_1168_);
v___s_1175_.f0 = v___f_1170_;
v___s_1175_.f1 = v___f_1171_;
v___s_1175_.f2 = v___f_1172_;
v___s_1175_.f3 = v___f_1173_;
v___s_1175_.f4 = v___f_1174_;
return v___s_1175_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_post(lean_object* v_uri_1176_){
_start:
{
lean_struct_u8_u8_o_o_o v___r_1177_; lean_object* v___f_1178_; uint8_t v___f_1179_; uint8_t v___f_1180_; lean_object* v___f_1181_; lean_object* v___f_1182_; lean_object* v___y_1183_; lean_object* v___y_1184_; 
v___r_1177_ = l_Std_Http_Request_post___unboxed(v_uri_1176_);
v___f_1178_ = v___r_1177_.f4;
v___f_1179_ = v___r_1177_.f0;
v___f_1180_ = v___r_1177_.f1;
v___f_1181_ = v___r_1177_.f2;
v___f_1182_ = v___r_1177_.f3;
v___y_1183_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___y_1183_, 0, v___f_1181_);
lean_ctor_set(v___y_1183_, 1, v___f_1182_);
lean_ctor_set_uint8(v___y_1183_, sizeof(void*)*2, v___f_1179_);
lean_ctor_set_uint8(v___y_1183_, sizeof(void*)*2 + 1, v___f_1180_);
v___y_1184_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1184_, 0, v___y_1183_);
lean_ctor_set(v___y_1184_, 1, v___f_1178_);
return v___y_1184_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_post___unboxed___boxed(lean_object* v_uri_1185_){
_start:
{
lean_struct_u8_u8_o_o_o v_res_1186_; lean_object* v_r_1187_; 
v_res_1186_ = l_Std_Http_Request_post___unboxed(v_uri_1185_);
v_r_1187_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_1187_, 0, lean_box(v_res_1186_.f0));
lean_ctor_set(v_r_1187_, 1, lean_box(v_res_1186_.f1));
lean_ctor_set(v_r_1187_, 2, v_res_1186_.f2);
lean_ctor_set(v_r_1187_, 3, v_res_1186_.f3);
lean_ctor_set(v_r_1187_, 4, v_res_1186_.f4);
return v_r_1187_;
}
}
static lean_object* _init_l_Std_Http_Request_put___closed__0(void){
_start:
{
uint8_t v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; 
v___x_1188_ = 27;
v___x_1189_ = l_Std_Http_Request_new;
v___x_1190_ = l_Std_Http_Request_Builder_method(v___x_1189_, v___x_1188_);
return v___x_1190_;
}
}
LEAN_EXPORT lean_struct_u8_u8_o_o_o l_Std_Http_Request_put___unboxed(lean_object* v_uri_1191_){
_start:
{
lean_object* v___x_1192_; lean_object* v___x_1193_; lean_object* v___n_1194_; uint8_t v___f_1195_; uint8_t v___f_1196_; lean_object* v___f_1197_; lean_object* v___f_1198_; lean_object* v___f_1199_; lean_struct_u8_u8_o_o_o v___s_1200_; 
v___x_1192_ = lean_obj_once(&l_Std_Http_Request_put___closed__0, &l_Std_Http_Request_put___closed__0_once, _init_l_Std_Http_Request_put___closed__0);
v___x_1193_ = l_Std_Http_Request_Builder_uri(v___x_1192_, v_uri_1191_);
v___n_1194_ = lean_ctor_get(v___x_1193_, 0);
v___f_1195_ = lean_ctor_get_uint8(v___n_1194_, sizeof(void*)*2);
v___f_1196_ = lean_ctor_get_uint8(v___n_1194_, sizeof(void*)*2 + 1);
v___f_1197_ = lean_ctor_get(v___n_1194_, 0);
lean_inc(v___f_1197_);
v___f_1198_ = lean_ctor_get(v___n_1194_, 1);
lean_inc_ref(v___f_1198_);
v___f_1199_ = lean_ctor_get(v___x_1193_, 1);
lean_inc(v___f_1199_);
lean_dec_ref(v___x_1193_);
v___s_1200_.f0 = v___f_1195_;
v___s_1200_.f1 = v___f_1196_;
v___s_1200_.f2 = v___f_1197_;
v___s_1200_.f3 = v___f_1198_;
v___s_1200_.f4 = v___f_1199_;
return v___s_1200_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_put(lean_object* v_uri_1201_){
_start:
{
lean_struct_u8_u8_o_o_o v___r_1202_; lean_object* v___f_1203_; uint8_t v___f_1204_; uint8_t v___f_1205_; lean_object* v___f_1206_; lean_object* v___f_1207_; lean_object* v___y_1208_; lean_object* v___y_1209_; 
v___r_1202_ = l_Std_Http_Request_put___unboxed(v_uri_1201_);
v___f_1203_ = v___r_1202_.f4;
v___f_1204_ = v___r_1202_.f0;
v___f_1205_ = v___r_1202_.f1;
v___f_1206_ = v___r_1202_.f2;
v___f_1207_ = v___r_1202_.f3;
v___y_1208_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___y_1208_, 0, v___f_1206_);
lean_ctor_set(v___y_1208_, 1, v___f_1207_);
lean_ctor_set_uint8(v___y_1208_, sizeof(void*)*2, v___f_1204_);
lean_ctor_set_uint8(v___y_1208_, sizeof(void*)*2 + 1, v___f_1205_);
v___y_1209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1209_, 0, v___y_1208_);
lean_ctor_set(v___y_1209_, 1, v___f_1203_);
return v___y_1209_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_put___unboxed___boxed(lean_object* v_uri_1210_){
_start:
{
lean_struct_u8_u8_o_o_o v_res_1211_; lean_object* v_r_1212_; 
v_res_1211_ = l_Std_Http_Request_put___unboxed(v_uri_1210_);
v_r_1212_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_1212_, 0, lean_box(v_res_1211_.f0));
lean_ctor_set(v_r_1212_, 1, lean_box(v_res_1211_.f1));
lean_ctor_set(v_r_1212_, 2, v_res_1211_.f2);
lean_ctor_set(v_r_1212_, 3, v_res_1211_.f3);
lean_ctor_set(v_r_1212_, 4, v_res_1211_.f4);
return v_r_1212_;
}
}
static lean_object* _init_l_Std_Http_Request_delete___closed__0(void){
_start:
{
uint8_t v___x_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; 
v___x_1213_ = 7;
v___x_1214_ = l_Std_Http_Request_new;
v___x_1215_ = l_Std_Http_Request_Builder_method(v___x_1214_, v___x_1213_);
return v___x_1215_;
}
}
LEAN_EXPORT lean_struct_u8_u8_o_o_o l_Std_Http_Request_delete___unboxed(lean_object* v_uri_1216_){
_start:
{
lean_object* v___x_1217_; lean_object* v___x_1218_; lean_object* v___n_1219_; uint8_t v___f_1220_; uint8_t v___f_1221_; lean_object* v___f_1222_; lean_object* v___f_1223_; lean_object* v___f_1224_; lean_struct_u8_u8_o_o_o v___s_1225_; 
v___x_1217_ = lean_obj_once(&l_Std_Http_Request_delete___closed__0, &l_Std_Http_Request_delete___closed__0_once, _init_l_Std_Http_Request_delete___closed__0);
v___x_1218_ = l_Std_Http_Request_Builder_uri(v___x_1217_, v_uri_1216_);
v___n_1219_ = lean_ctor_get(v___x_1218_, 0);
v___f_1220_ = lean_ctor_get_uint8(v___n_1219_, sizeof(void*)*2);
v___f_1221_ = lean_ctor_get_uint8(v___n_1219_, sizeof(void*)*2 + 1);
v___f_1222_ = lean_ctor_get(v___n_1219_, 0);
lean_inc(v___f_1222_);
v___f_1223_ = lean_ctor_get(v___n_1219_, 1);
lean_inc_ref(v___f_1223_);
v___f_1224_ = lean_ctor_get(v___x_1218_, 1);
lean_inc(v___f_1224_);
lean_dec_ref(v___x_1218_);
v___s_1225_.f0 = v___f_1220_;
v___s_1225_.f1 = v___f_1221_;
v___s_1225_.f2 = v___f_1222_;
v___s_1225_.f3 = v___f_1223_;
v___s_1225_.f4 = v___f_1224_;
return v___s_1225_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_delete(lean_object* v_uri_1226_){
_start:
{
lean_struct_u8_u8_o_o_o v___r_1227_; lean_object* v___f_1228_; uint8_t v___f_1229_; uint8_t v___f_1230_; lean_object* v___f_1231_; lean_object* v___f_1232_; lean_object* v___y_1233_; lean_object* v___y_1234_; 
v___r_1227_ = l_Std_Http_Request_delete___unboxed(v_uri_1226_);
v___f_1228_ = v___r_1227_.f4;
v___f_1229_ = v___r_1227_.f0;
v___f_1230_ = v___r_1227_.f1;
v___f_1231_ = v___r_1227_.f2;
v___f_1232_ = v___r_1227_.f3;
v___y_1233_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___y_1233_, 0, v___f_1231_);
lean_ctor_set(v___y_1233_, 1, v___f_1232_);
lean_ctor_set_uint8(v___y_1233_, sizeof(void*)*2, v___f_1229_);
lean_ctor_set_uint8(v___y_1233_, sizeof(void*)*2 + 1, v___f_1230_);
v___y_1234_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1234_, 0, v___y_1233_);
lean_ctor_set(v___y_1234_, 1, v___f_1228_);
return v___y_1234_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_delete___unboxed___boxed(lean_object* v_uri_1235_){
_start:
{
lean_struct_u8_u8_o_o_o v_res_1236_; lean_object* v_r_1237_; 
v_res_1236_ = l_Std_Http_Request_delete___unboxed(v_uri_1235_);
v_r_1237_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_1237_, 0, lean_box(v_res_1236_.f0));
lean_ctor_set(v_r_1237_, 1, lean_box(v_res_1236_.f1));
lean_ctor_set(v_r_1237_, 2, v_res_1236_.f2);
lean_ctor_set(v_r_1237_, 3, v_res_1236_.f3);
lean_ctor_set(v_r_1237_, 4, v_res_1236_.f4);
return v_r_1237_;
}
}
static lean_object* _init_l_Std_Http_Request_patch___closed__0(void){
_start:
{
uint8_t v___x_1238_; lean_object* v___x_1239_; lean_object* v___x_1240_; 
v___x_1238_ = 22;
v___x_1239_ = l_Std_Http_Request_new;
v___x_1240_ = l_Std_Http_Request_Builder_method(v___x_1239_, v___x_1238_);
return v___x_1240_;
}
}
LEAN_EXPORT lean_struct_u8_u8_o_o_o l_Std_Http_Request_patch___unboxed(lean_object* v_uri_1241_){
_start:
{
lean_object* v___x_1242_; lean_object* v___x_1243_; lean_object* v___n_1244_; uint8_t v___f_1245_; uint8_t v___f_1246_; lean_object* v___f_1247_; lean_object* v___f_1248_; lean_object* v___f_1249_; lean_struct_u8_u8_o_o_o v___s_1250_; 
v___x_1242_ = lean_obj_once(&l_Std_Http_Request_patch___closed__0, &l_Std_Http_Request_patch___closed__0_once, _init_l_Std_Http_Request_patch___closed__0);
v___x_1243_ = l_Std_Http_Request_Builder_uri(v___x_1242_, v_uri_1241_);
v___n_1244_ = lean_ctor_get(v___x_1243_, 0);
v___f_1245_ = lean_ctor_get_uint8(v___n_1244_, sizeof(void*)*2);
v___f_1246_ = lean_ctor_get_uint8(v___n_1244_, sizeof(void*)*2 + 1);
v___f_1247_ = lean_ctor_get(v___n_1244_, 0);
lean_inc(v___f_1247_);
v___f_1248_ = lean_ctor_get(v___n_1244_, 1);
lean_inc_ref(v___f_1248_);
v___f_1249_ = lean_ctor_get(v___x_1243_, 1);
lean_inc(v___f_1249_);
lean_dec_ref(v___x_1243_);
v___s_1250_.f0 = v___f_1245_;
v___s_1250_.f1 = v___f_1246_;
v___s_1250_.f2 = v___f_1247_;
v___s_1250_.f3 = v___f_1248_;
v___s_1250_.f4 = v___f_1249_;
return v___s_1250_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_patch(lean_object* v_uri_1251_){
_start:
{
lean_struct_u8_u8_o_o_o v___r_1252_; lean_object* v___f_1253_; uint8_t v___f_1254_; uint8_t v___f_1255_; lean_object* v___f_1256_; lean_object* v___f_1257_; lean_object* v___y_1258_; lean_object* v___y_1259_; 
v___r_1252_ = l_Std_Http_Request_patch___unboxed(v_uri_1251_);
v___f_1253_ = v___r_1252_.f4;
v___f_1254_ = v___r_1252_.f0;
v___f_1255_ = v___r_1252_.f1;
v___f_1256_ = v___r_1252_.f2;
v___f_1257_ = v___r_1252_.f3;
v___y_1258_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___y_1258_, 0, v___f_1256_);
lean_ctor_set(v___y_1258_, 1, v___f_1257_);
lean_ctor_set_uint8(v___y_1258_, sizeof(void*)*2, v___f_1254_);
lean_ctor_set_uint8(v___y_1258_, sizeof(void*)*2 + 1, v___f_1255_);
v___y_1259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1259_, 0, v___y_1258_);
lean_ctor_set(v___y_1259_, 1, v___f_1253_);
return v___y_1259_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_patch___unboxed___boxed(lean_object* v_uri_1260_){
_start:
{
lean_struct_u8_u8_o_o_o v_res_1261_; lean_object* v_r_1262_; 
v_res_1261_ = l_Std_Http_Request_patch___unboxed(v_uri_1260_);
v_r_1262_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_1262_, 0, lean_box(v_res_1261_.f0));
lean_ctor_set(v_r_1262_, 1, lean_box(v_res_1261_.f1));
lean_ctor_set(v_r_1262_, 2, v_res_1261_.f2);
lean_ctor_set(v_r_1262_, 3, v_res_1261_.f3);
lean_ctor_set(v_r_1262_, 4, v_res_1261_.f4);
return v_r_1262_;
}
}
static lean_object* _init_l_Std_Http_Request_head___closed__0(void){
_start:
{
uint8_t v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; 
v___x_1263_ = 9;
v___x_1264_ = l_Std_Http_Request_new;
v___x_1265_ = l_Std_Http_Request_Builder_method(v___x_1264_, v___x_1263_);
return v___x_1265_;
}
}
LEAN_EXPORT lean_struct_u8_u8_o_o_o l_Std_Http_Request_head___unboxed(lean_object* v_uri_1266_){
_start:
{
lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___n_1269_; uint8_t v___f_1270_; uint8_t v___f_1271_; lean_object* v___f_1272_; lean_object* v___f_1273_; lean_object* v___f_1274_; lean_struct_u8_u8_o_o_o v___s_1275_; 
v___x_1267_ = lean_obj_once(&l_Std_Http_Request_head___closed__0, &l_Std_Http_Request_head___closed__0_once, _init_l_Std_Http_Request_head___closed__0);
v___x_1268_ = l_Std_Http_Request_Builder_uri(v___x_1267_, v_uri_1266_);
v___n_1269_ = lean_ctor_get(v___x_1268_, 0);
v___f_1270_ = lean_ctor_get_uint8(v___n_1269_, sizeof(void*)*2);
v___f_1271_ = lean_ctor_get_uint8(v___n_1269_, sizeof(void*)*2 + 1);
v___f_1272_ = lean_ctor_get(v___n_1269_, 0);
lean_inc(v___f_1272_);
v___f_1273_ = lean_ctor_get(v___n_1269_, 1);
lean_inc_ref(v___f_1273_);
v___f_1274_ = lean_ctor_get(v___x_1268_, 1);
lean_inc(v___f_1274_);
lean_dec_ref(v___x_1268_);
v___s_1275_.f0 = v___f_1270_;
v___s_1275_.f1 = v___f_1271_;
v___s_1275_.f2 = v___f_1272_;
v___s_1275_.f3 = v___f_1273_;
v___s_1275_.f4 = v___f_1274_;
return v___s_1275_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_head(lean_object* v_uri_1276_){
_start:
{
lean_struct_u8_u8_o_o_o v___r_1277_; lean_object* v___f_1278_; uint8_t v___f_1279_; uint8_t v___f_1280_; lean_object* v___f_1281_; lean_object* v___f_1282_; lean_object* v___y_1283_; lean_object* v___y_1284_; 
v___r_1277_ = l_Std_Http_Request_head___unboxed(v_uri_1276_);
v___f_1278_ = v___r_1277_.f4;
v___f_1279_ = v___r_1277_.f0;
v___f_1280_ = v___r_1277_.f1;
v___f_1281_ = v___r_1277_.f2;
v___f_1282_ = v___r_1277_.f3;
v___y_1283_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___y_1283_, 0, v___f_1281_);
lean_ctor_set(v___y_1283_, 1, v___f_1282_);
lean_ctor_set_uint8(v___y_1283_, sizeof(void*)*2, v___f_1279_);
lean_ctor_set_uint8(v___y_1283_, sizeof(void*)*2 + 1, v___f_1280_);
v___y_1284_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1284_, 0, v___y_1283_);
lean_ctor_set(v___y_1284_, 1, v___f_1278_);
return v___y_1284_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_head___unboxed___boxed(lean_object* v_uri_1285_){
_start:
{
lean_struct_u8_u8_o_o_o v_res_1286_; lean_object* v_r_1287_; 
v_res_1286_ = l_Std_Http_Request_head___unboxed(v_uri_1285_);
v_r_1287_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_1287_, 0, lean_box(v_res_1286_.f0));
lean_ctor_set(v_r_1287_, 1, lean_box(v_res_1286_.f1));
lean_ctor_set(v_r_1287_, 2, v_res_1286_.f2);
lean_ctor_set(v_r_1287_, 3, v_res_1286_.f3);
lean_ctor_set(v_r_1287_, 4, v_res_1286_.f4);
return v_r_1287_;
}
}
static lean_object* _init_l_Std_Http_Request_options___closed__0(void){
_start:
{
uint8_t v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; 
v___x_1288_ = 20;
v___x_1289_ = l_Std_Http_Request_new;
v___x_1290_ = l_Std_Http_Request_Builder_method(v___x_1289_, v___x_1288_);
return v___x_1290_;
}
}
LEAN_EXPORT lean_struct_u8_u8_o_o_o l_Std_Http_Request_options___unboxed(lean_object* v_uri_1291_){
_start:
{
lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___n_1294_; uint8_t v___f_1295_; uint8_t v___f_1296_; lean_object* v___f_1297_; lean_object* v___f_1298_; lean_object* v___f_1299_; lean_struct_u8_u8_o_o_o v___s_1300_; 
v___x_1292_ = lean_obj_once(&l_Std_Http_Request_options___closed__0, &l_Std_Http_Request_options___closed__0_once, _init_l_Std_Http_Request_options___closed__0);
v___x_1293_ = l_Std_Http_Request_Builder_uri(v___x_1292_, v_uri_1291_);
v___n_1294_ = lean_ctor_get(v___x_1293_, 0);
v___f_1295_ = lean_ctor_get_uint8(v___n_1294_, sizeof(void*)*2);
v___f_1296_ = lean_ctor_get_uint8(v___n_1294_, sizeof(void*)*2 + 1);
v___f_1297_ = lean_ctor_get(v___n_1294_, 0);
lean_inc(v___f_1297_);
v___f_1298_ = lean_ctor_get(v___n_1294_, 1);
lean_inc_ref(v___f_1298_);
v___f_1299_ = lean_ctor_get(v___x_1293_, 1);
lean_inc(v___f_1299_);
lean_dec_ref(v___x_1293_);
v___s_1300_.f0 = v___f_1295_;
v___s_1300_.f1 = v___f_1296_;
v___s_1300_.f2 = v___f_1297_;
v___s_1300_.f3 = v___f_1298_;
v___s_1300_.f4 = v___f_1299_;
return v___s_1300_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_options(lean_object* v_uri_1301_){
_start:
{
lean_struct_u8_u8_o_o_o v___r_1302_; lean_object* v___f_1303_; uint8_t v___f_1304_; uint8_t v___f_1305_; lean_object* v___f_1306_; lean_object* v___f_1307_; lean_object* v___y_1308_; lean_object* v___y_1309_; 
v___r_1302_ = l_Std_Http_Request_options___unboxed(v_uri_1301_);
v___f_1303_ = v___r_1302_.f4;
v___f_1304_ = v___r_1302_.f0;
v___f_1305_ = v___r_1302_.f1;
v___f_1306_ = v___r_1302_.f2;
v___f_1307_ = v___r_1302_.f3;
v___y_1308_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___y_1308_, 0, v___f_1306_);
lean_ctor_set(v___y_1308_, 1, v___f_1307_);
lean_ctor_set_uint8(v___y_1308_, sizeof(void*)*2, v___f_1304_);
lean_ctor_set_uint8(v___y_1308_, sizeof(void*)*2 + 1, v___f_1305_);
v___y_1309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1309_, 0, v___y_1308_);
lean_ctor_set(v___y_1309_, 1, v___f_1303_);
return v___y_1309_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_options___unboxed___boxed(lean_object* v_uri_1310_){
_start:
{
lean_struct_u8_u8_o_o_o v_res_1311_; lean_object* v_r_1312_; 
v_res_1311_ = l_Std_Http_Request_options___unboxed(v_uri_1310_);
v_r_1312_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_1312_, 0, lean_box(v_res_1311_.f0));
lean_ctor_set(v_r_1312_, 1, lean_box(v_res_1311_.f1));
lean_ctor_set(v_r_1312_, 2, v_res_1311_.f2);
lean_ctor_set(v_r_1312_, 3, v_res_1311_.f3);
lean_ctor_set(v_r_1312_, 4, v_res_1311_.f4);
return v_r_1312_;
}
}
static lean_object* _init_l_Std_Http_Request_connect___closed__0(void){
_start:
{
uint8_t v___x_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; 
v___x_1313_ = 5;
v___x_1314_ = l_Std_Http_Request_new;
v___x_1315_ = l_Std_Http_Request_Builder_method(v___x_1314_, v___x_1313_);
return v___x_1315_;
}
}
LEAN_EXPORT lean_struct_u8_u8_o_o_o l_Std_Http_Request_connect___unboxed(lean_object* v_uri_1316_){
_start:
{
lean_object* v___x_1317_; lean_object* v___x_1318_; lean_object* v___n_1319_; uint8_t v___f_1320_; uint8_t v___f_1321_; lean_object* v___f_1322_; lean_object* v___f_1323_; lean_object* v___f_1324_; lean_struct_u8_u8_o_o_o v___s_1325_; 
v___x_1317_ = lean_obj_once(&l_Std_Http_Request_connect___closed__0, &l_Std_Http_Request_connect___closed__0_once, _init_l_Std_Http_Request_connect___closed__0);
v___x_1318_ = l_Std_Http_Request_Builder_uri(v___x_1317_, v_uri_1316_);
v___n_1319_ = lean_ctor_get(v___x_1318_, 0);
v___f_1320_ = lean_ctor_get_uint8(v___n_1319_, sizeof(void*)*2);
v___f_1321_ = lean_ctor_get_uint8(v___n_1319_, sizeof(void*)*2 + 1);
v___f_1322_ = lean_ctor_get(v___n_1319_, 0);
lean_inc(v___f_1322_);
v___f_1323_ = lean_ctor_get(v___n_1319_, 1);
lean_inc_ref(v___f_1323_);
v___f_1324_ = lean_ctor_get(v___x_1318_, 1);
lean_inc(v___f_1324_);
lean_dec_ref(v___x_1318_);
v___s_1325_.f0 = v___f_1320_;
v___s_1325_.f1 = v___f_1321_;
v___s_1325_.f2 = v___f_1322_;
v___s_1325_.f3 = v___f_1323_;
v___s_1325_.f4 = v___f_1324_;
return v___s_1325_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_connect(lean_object* v_uri_1326_){
_start:
{
lean_struct_u8_u8_o_o_o v___r_1327_; lean_object* v___f_1328_; uint8_t v___f_1329_; uint8_t v___f_1330_; lean_object* v___f_1331_; lean_object* v___f_1332_; lean_object* v___y_1333_; lean_object* v___y_1334_; 
v___r_1327_ = l_Std_Http_Request_connect___unboxed(v_uri_1326_);
v___f_1328_ = v___r_1327_.f4;
v___f_1329_ = v___r_1327_.f0;
v___f_1330_ = v___r_1327_.f1;
v___f_1331_ = v___r_1327_.f2;
v___f_1332_ = v___r_1327_.f3;
v___y_1333_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___y_1333_, 0, v___f_1331_);
lean_ctor_set(v___y_1333_, 1, v___f_1332_);
lean_ctor_set_uint8(v___y_1333_, sizeof(void*)*2, v___f_1329_);
lean_ctor_set_uint8(v___y_1333_, sizeof(void*)*2 + 1, v___f_1330_);
v___y_1334_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1334_, 0, v___y_1333_);
lean_ctor_set(v___y_1334_, 1, v___f_1328_);
return v___y_1334_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_connect___unboxed___boxed(lean_object* v_uri_1335_){
_start:
{
lean_struct_u8_u8_o_o_o v_res_1336_; lean_object* v_r_1337_; 
v_res_1336_ = l_Std_Http_Request_connect___unboxed(v_uri_1335_);
v_r_1337_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_1337_, 0, lean_box(v_res_1336_.f0));
lean_ctor_set(v_r_1337_, 1, lean_box(v_res_1336_.f1));
lean_ctor_set(v_r_1337_, 2, v_res_1336_.f2);
lean_ctor_set(v_r_1337_, 3, v_res_1336_.f3);
lean_ctor_set(v_r_1337_, 4, v_res_1336_.f4);
return v_r_1337_;
}
}
static lean_object* _init_l_Std_Http_Request_trace___closed__0(void){
_start:
{
uint8_t v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; 
v___x_1338_ = 32;
v___x_1339_ = l_Std_Http_Request_new;
v___x_1340_ = l_Std_Http_Request_Builder_method(v___x_1339_, v___x_1338_);
return v___x_1340_;
}
}
LEAN_EXPORT lean_struct_u8_u8_o_o_o l_Std_Http_Request_trace___unboxed(lean_object* v_uri_1341_){
_start:
{
lean_object* v___x_1342_; lean_object* v___x_1343_; lean_object* v___n_1344_; uint8_t v___f_1345_; uint8_t v___f_1346_; lean_object* v___f_1347_; lean_object* v___f_1348_; lean_object* v___f_1349_; lean_struct_u8_u8_o_o_o v___s_1350_; 
v___x_1342_ = lean_obj_once(&l_Std_Http_Request_trace___closed__0, &l_Std_Http_Request_trace___closed__0_once, _init_l_Std_Http_Request_trace___closed__0);
v___x_1343_ = l_Std_Http_Request_Builder_uri(v___x_1342_, v_uri_1341_);
v___n_1344_ = lean_ctor_get(v___x_1343_, 0);
v___f_1345_ = lean_ctor_get_uint8(v___n_1344_, sizeof(void*)*2);
v___f_1346_ = lean_ctor_get_uint8(v___n_1344_, sizeof(void*)*2 + 1);
v___f_1347_ = lean_ctor_get(v___n_1344_, 0);
lean_inc(v___f_1347_);
v___f_1348_ = lean_ctor_get(v___n_1344_, 1);
lean_inc_ref(v___f_1348_);
v___f_1349_ = lean_ctor_get(v___x_1343_, 1);
lean_inc(v___f_1349_);
lean_dec_ref(v___x_1343_);
v___s_1350_.f0 = v___f_1345_;
v___s_1350_.f1 = v___f_1346_;
v___s_1350_.f2 = v___f_1347_;
v___s_1350_.f3 = v___f_1348_;
v___s_1350_.f4 = v___f_1349_;
return v___s_1350_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_trace(lean_object* v_uri_1351_){
_start:
{
lean_struct_u8_u8_o_o_o v___r_1352_; lean_object* v___f_1353_; uint8_t v___f_1354_; uint8_t v___f_1355_; lean_object* v___f_1356_; lean_object* v___f_1357_; lean_object* v___y_1358_; lean_object* v___y_1359_; 
v___r_1352_ = l_Std_Http_Request_trace___unboxed(v_uri_1351_);
v___f_1353_ = v___r_1352_.f4;
v___f_1354_ = v___r_1352_.f0;
v___f_1355_ = v___r_1352_.f1;
v___f_1356_ = v___r_1352_.f2;
v___f_1357_ = v___r_1352_.f3;
v___y_1358_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___y_1358_, 0, v___f_1356_);
lean_ctor_set(v___y_1358_, 1, v___f_1357_);
lean_ctor_set_uint8(v___y_1358_, sizeof(void*)*2, v___f_1354_);
lean_ctor_set_uint8(v___y_1358_, sizeof(void*)*2 + 1, v___f_1355_);
v___y_1359_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1359_, 0, v___y_1358_);
lean_ctor_set(v___y_1359_, 1, v___f_1353_);
return v___y_1359_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_trace___unboxed___boxed(lean_object* v_uri_1360_){
_start:
{
lean_struct_u8_u8_o_o_o v_res_1361_; lean_object* v_r_1362_; 
v_res_1361_ = l_Std_Http_Request_trace___unboxed(v_uri_1360_);
v_r_1362_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_1362_, 0, lean_box(v_res_1361_.f0));
lean_ctor_set(v_r_1362_, 1, lean_box(v_res_1361_.f1));
lean_ctor_set(v_r_1362_, 2, v_res_1361_.f2);
lean_ctor_set(v_r_1362_, 3, v_res_1361_.f3);
lean_ctor_set(v_r_1362_, 4, v_res_1361_.f4);
return v_r_1362_;
}
}
lean_object* runtime_initialize_Std_Http_Data_Extensions(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_Method(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_Version(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_Headers(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_URI(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Data_Request(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Http_Data_Extensions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_Method(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_Version(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_Headers(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_URI(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Std_Http_Request_instInhabitedHead_default = _init_l_Std_Http_Request_instInhabitedHead_default();
lean_mark_persistent(l_Std_Http_Request_instInhabitedHead_default);
l_Std_Http_Request_instInhabitedHead = _init_l_Std_Http_Request_instInhabitedHead();
lean_mark_persistent(l_Std_Http_Request_instInhabitedHead);
l_Std_Http_Request_instToStringHead___lam__1___boxed__const__1 = _init_l_Std_Http_Request_instToStringHead___lam__1___boxed__const__1();
lean_mark_persistent(l_Std_Http_Request_instToStringHead___lam__1___boxed__const__1);
l_Std_Http_Request_new = _init_l_Std_Http_Request_new();
lean_mark_persistent(l_Std_Http_Request_new);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Data_Request(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Http_Data_Extensions(uint8_t builtin);
lean_object* initialize_Std_Http_Data_Method(uint8_t builtin);
lean_object* initialize_Std_Http_Data_Version(uint8_t builtin);
lean_object* initialize_Std_Http_Data_Headers(uint8_t builtin);
lean_object* initialize_Std_Http_Data_URI(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Data_Request(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Http_Data_Extensions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_Method(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_Version(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_Headers(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_URI(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_Request(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Data_Request(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Data_Request(builtin);
}
#ifdef __cplusplus
}
#endif
