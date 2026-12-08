// Lean compiler output
// Module: Std.Http.Data.Response
// Imports: public import Std.Http.Data.Extensions public import Std.Http.Data.Status public import Std.Http.Data.Version public import Std.Http.Data.Headers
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
typedef struct lean_struct_o_u8_o_o_o { lean_object* f0; uint8_t f1; lean_object* f2; lean_object* f3; lean_object* f4; } lean_struct_o_u8_o_o_o;
typedef struct lean_struct_o_u8_o_o { lean_object* f0; uint8_t f1; lean_object* f2; lean_object* f3; } lean_struct_o_u8_o_o;
extern lean_object* l_Std_Http_Headers_empty;
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_String_Slice_Pattern_Char_instToForwardSearcherCharDefaultForwardSearcherForallBoolBeq___redArg___lam__0___boxed(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_splitToSubslice___redArg(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint16_t l_Std_Http_Status_toCode(lean_object*);
lean_object* lean_uint16_to_nat(uint16_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Std_Http_Status_reasonPhrase(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
extern lean_object* l_Std_Http_Extensions_empty;
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Std_Http_Extensions_compareName___boxed(lean_object*, lean_object*);
lean_object* l___private_Init_Dynamic_0__Dynamic_typeNameImpl(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Http_instReprStatus_repr(lean_object*, lean_object*);
lean_object* l_Std_Http_instReprVersion_repr(uint8_t, lean_object*);
lean_object* l_Std_Http_instReprHeaders_repr___redArg(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Std_Http_Internal_appendFieldLine___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Http_Headers_fold___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
lean_object* l_Std_Http_Internal_appendNat(lean_object*, lean_object*);
lean_object* l_Std_Http_Header_Name_ofString_x21(lean_object*);
lean_object* l_Std_Http_Header_Value_ofString_x21(lean_object*);
lean_object* l_Std_Http_Header_Name_ofString_x3f(lean_object*);
lean_object* l_Std_Http_Header_Value_ofString_x3f(lean_object*);
static lean_once_cell_t l_Std_Http_Response_instInhabitedHead_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_instInhabitedHead_default___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_Response_instInhabitedHead_default;
LEAN_EXPORT lean_object* l_Std_Http_Response_instInhabitedHead;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Http_Response_instReprHead_repr_spec__0(lean_object*);
static const lean_string_object l_Std_Http_Response_instReprHead_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Std_Http_Response_instReprHead_repr___redArg___closed__0 = (const lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__0_value;
static const lean_string_object l_Std_Http_Response_instReprHead_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "status"};
static const lean_object* l_Std_Http_Response_instReprHead_repr___redArg___closed__1 = (const lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__1_value;
static const lean_ctor_object l_Std_Http_Response_instReprHead_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__1_value)}};
static const lean_object* l_Std_Http_Response_instReprHead_repr___redArg___closed__2 = (const lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__2_value;
static const lean_ctor_object l_Std_Http_Response_instReprHead_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__2_value)}};
static const lean_object* l_Std_Http_Response_instReprHead_repr___redArg___closed__3 = (const lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__3_value;
static const lean_string_object l_Std_Http_Response_instReprHead_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Std_Http_Response_instReprHead_repr___redArg___closed__4 = (const lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__4_value;
static const lean_ctor_object l_Std_Http_Response_instReprHead_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__4_value)}};
static const lean_object* l_Std_Http_Response_instReprHead_repr___redArg___closed__5 = (const lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__5_value;
static const lean_ctor_object l_Std_Http_Response_instReprHead_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__3_value),((lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__5_value)}};
static const lean_object* l_Std_Http_Response_instReprHead_repr___redArg___closed__6 = (const lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__6_value;
static lean_once_cell_t l_Std_Http_Response_instReprHead_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_instReprHead_repr___redArg___closed__7;
static const lean_string_object l_Std_Http_Response_instReprHead_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Std_Http_Response_instReprHead_repr___redArg___closed__8 = (const lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__8_value;
static const lean_ctor_object l_Std_Http_Response_instReprHead_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__8_value)}};
static const lean_object* l_Std_Http_Response_instReprHead_repr___redArg___closed__9 = (const lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__9_value;
static const lean_string_object l_Std_Http_Response_instReprHead_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "version"};
static const lean_object* l_Std_Http_Response_instReprHead_repr___redArg___closed__10 = (const lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__10_value;
static const lean_ctor_object l_Std_Http_Response_instReprHead_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__10_value)}};
static const lean_object* l_Std_Http_Response_instReprHead_repr___redArg___closed__11 = (const lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__11_value;
static lean_once_cell_t l_Std_Http_Response_instReprHead_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_instReprHead_repr___redArg___closed__12;
static const lean_string_object l_Std_Http_Response_instReprHead_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "headers"};
static const lean_object* l_Std_Http_Response_instReprHead_repr___redArg___closed__13 = (const lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__13_value;
static const lean_ctor_object l_Std_Http_Response_instReprHead_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__13_value)}};
static const lean_object* l_Std_Http_Response_instReprHead_repr___redArg___closed__14 = (const lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__14_value;
static const lean_string_object l_Std_Http_Response_instReprHead_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Std_Http_Response_instReprHead_repr___redArg___closed__15 = (const lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__15_value;
static lean_once_cell_t l_Std_Http_Response_instReprHead_repr___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_instReprHead_repr___redArg___closed__16;
static lean_once_cell_t l_Std_Http_Response_instReprHead_repr___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_instReprHead_repr___redArg___closed__17;
static const lean_ctor_object l_Std_Http_Response_instReprHead_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__0_value)}};
static const lean_object* l_Std_Http_Response_instReprHead_repr___redArg___closed__18 = (const lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__18_value;
static const lean_ctor_object l_Std_Http_Response_instReprHead_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__15_value)}};
static const lean_object* l_Std_Http_Response_instReprHead_repr___redArg___closed__19 = (const lean_object*)&l_Std_Http_Response_instReprHead_repr___redArg___closed__19_value;
LEAN_EXPORT lean_object* l_Std_Http_Response_instReprHead_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_instReprHead_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_instReprHead_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Response_instReprHead___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Response_instReprHead_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Response_instReprHead___closed__0 = (const lean_object*)&l_Std_Http_Response_instReprHead___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_Response_instReprHead = (const lean_object*)&l_Std_Http_Response_instReprHead___closed__0_value;
LEAN_EXPORT lean_struct_o_u8_o_o_o l_Std_Http_instInhabitedResponse_default___redArg___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedResponse_default___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedResponse_default___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedResponse_default(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_u8_o_o_o l_Std_Http_instInhabitedResponse___redArg___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedResponse___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedResponse___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedResponse(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_instToStringHead___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_instToStringHead___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Http_Response_instToStringHead___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Std_Http_Response_instToStringHead___lam__1___closed__0 = (const lean_object*)&l_Std_Http_Response_instToStringHead___lam__1___closed__0_value;
static const lean_closure_object l_Std_Http_Response_instToStringHead___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_Slice_Pattern_Char_instToForwardSearcherCharDefaultForwardSearcherForallBoolBeq___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Response_instToStringHead___lam__1___closed__1 = (const lean_object*)&l_Std_Http_Response_instToStringHead___lam__1___closed__1_value;
static const lean_string_object l_Std_Http_Response_instToStringHead___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_Std_Http_Response_instToStringHead___lam__1___closed__2 = (const lean_object*)&l_Std_Http_Response_instToStringHead___lam__1___closed__2_value;
static const lean_string_object l_Std_Http_Response_instToStringHead___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Std_Http_Response_instToStringHead___lam__1___closed__3 = (const lean_object*)&l_Std_Http_Response_instToStringHead___lam__1___closed__3_value;
LEAN_EXPORT lean_object* l_Std_Http_Response_instToStringHead___lam__1___boxed__const__1;
LEAN_EXPORT lean_object* l_Std_Http_Response_instToStringHead___lam__1(lean_object*);
static const lean_string_object l_Std_Http_Response_instToStringHead___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_Std_Http_Response_instToStringHead___lam__2___closed__0 = (const lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__0_value;
static const lean_string_object l_Std_Http_Response_instToStringHead___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\r\n"};
static const lean_object* l_Std_Http_Response_instToStringHead___lam__2___closed__1 = (const lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__1_value;
static const lean_closure_object l_Std_Http_Response_instToStringHead___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Response_instToStringHead___lam__2___closed__2 = (const lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__2_value;
static const lean_closure_object l_Std_Http_Response_instToStringHead___lam__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Response_instToStringHead___lam__2___closed__3 = (const lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__3_value;
static const lean_closure_object l_Std_Http_Response_instToStringHead___lam__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Response_instToStringHead___lam__2___closed__4 = (const lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__4_value;
static const lean_closure_object l_Std_Http_Response_instToStringHead___lam__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Response_instToStringHead___lam__2___closed__5 = (const lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__5_value;
static const lean_closure_object l_Std_Http_Response_instToStringHead___lam__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Response_instToStringHead___lam__2___closed__6 = (const lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__6_value;
static const lean_closure_object l_Std_Http_Response_instToStringHead___lam__2___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Response_instToStringHead___lam__2___closed__7 = (const lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__7_value;
static const lean_closure_object l_Std_Http_Response_instToStringHead___lam__2___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Response_instToStringHead___lam__2___closed__8 = (const lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__8_value;
static const lean_ctor_object l_Std_Http_Response_instToStringHead___lam__2___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__2_value),((lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__3_value)}};
static const lean_object* l_Std_Http_Response_instToStringHead___lam__2___closed__9 = (const lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__9_value;
static const lean_ctor_object l_Std_Http_Response_instToStringHead___lam__2___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__9_value),((lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__4_value),((lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__5_value),((lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__6_value),((lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__7_value)}};
static const lean_object* l_Std_Http_Response_instToStringHead___lam__2___closed__10 = (const lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__10_value;
static const lean_ctor_object l_Std_Http_Response_instToStringHead___lam__2___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__10_value),((lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__8_value)}};
static const lean_object* l_Std_Http_Response_instToStringHead___lam__2___closed__11 = (const lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__11_value;
static const lean_string_object l_Std_Http_Response_instToStringHead___lam__2___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "HTTP/1.0"};
static const lean_object* l_Std_Http_Response_instToStringHead___lam__2___closed__12 = (const lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__12_value;
static const lean_string_object l_Std_Http_Response_instToStringHead___lam__2___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "HTTP/1.1"};
static const lean_object* l_Std_Http_Response_instToStringHead___lam__2___closed__13 = (const lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__13_value;
static const lean_string_object l_Std_Http_Response_instToStringHead___lam__2___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "HTTP/2.0"};
static const lean_object* l_Std_Http_Response_instToStringHead___lam__2___closed__14 = (const lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__14_value;
static const lean_string_object l_Std_Http_Response_instToStringHead___lam__2___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "HTTP/3.0"};
static const lean_object* l_Std_Http_Response_instToStringHead___lam__2___closed__15 = (const lean_object*)&l_Std_Http_Response_instToStringHead___lam__2___closed__15_value;
LEAN_EXPORT lean_object* l_Std_Http_Response_instToStringHead___lam__2(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Response_instToStringHead___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Response_instToStringHead___lam__1, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Response_instToStringHead___closed__0 = (const lean_object*)&l_Std_Http_Response_instToStringHead___closed__0_value;
static const lean_closure_object l_Std_Http_Response_instToStringHead___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Response_instToStringHead___lam__2, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_Response_instToStringHead___closed__0_value)} };
static const lean_object* l_Std_Http_Response_instToStringHead___closed__1 = (const lean_object*)&l_Std_Http_Response_instToStringHead___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Http_Response_instToStringHead = (const lean_object*)&l_Std_Http_Response_instToStringHead___closed__1_value;
static lean_once_cell_t l_Std_Http_Response_instEncodeV11Head___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_instEncodeV11Head___lam__0___closed__0;
static lean_once_cell_t l_Std_Http_Response_instEncodeV11Head___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_instEncodeV11Head___lam__0___closed__1;
static const lean_closure_object l_Std_Http_Response_instEncodeV11Head___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_appendFieldLine___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Response_instEncodeV11Head___lam__0___closed__2 = (const lean_object*)&l_Std_Http_Response_instEncodeV11Head___lam__0___closed__2_value;
static const lean_string_object l_Std_Http_Response_instEncodeV11Head___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "200 OK"};
static const lean_object* l_Std_Http_Response_instEncodeV11Head___lam__0___closed__3 = (const lean_object*)&l_Std_Http_Response_instEncodeV11Head___lam__0___closed__3_value;
static lean_once_cell_t l_Std_Http_Response_instEncodeV11Head___lam__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_instEncodeV11Head___lam__0___closed__4;
static lean_once_cell_t l_Std_Http_Response_instEncodeV11Head___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_instEncodeV11Head___lam__0___closed__5;
static lean_once_cell_t l_Std_Http_Response_instEncodeV11Head___lam__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_instEncodeV11Head___lam__0___closed__6;
static lean_once_cell_t l_Std_Http_Response_instEncodeV11Head___lam__0___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_instEncodeV11Head___lam__0___closed__7;
static lean_once_cell_t l_Std_Http_Response_instEncodeV11Head___lam__0___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_instEncodeV11Head___lam__0___closed__8;
static lean_once_cell_t l_Std_Http_Response_instEncodeV11Head___lam__0___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_instEncodeV11Head___lam__0___closed__9;
static lean_once_cell_t l_Std_Http_Response_instEncodeV11Head___lam__0___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_instEncodeV11Head___lam__0___closed__10;
static lean_once_cell_t l_Std_Http_Response_instEncodeV11Head___lam__0___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_instEncodeV11Head___lam__0___closed__11;
static lean_once_cell_t l_Std_Http_Response_instEncodeV11Head___lam__0___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_instEncodeV11Head___lam__0___closed__12;
static lean_once_cell_t l_Std_Http_Response_instEncodeV11Head___lam__0___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_instEncodeV11Head___lam__0___closed__13;
LEAN_EXPORT lean_object* l_Std_Http_Response_instEncodeV11Head___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_instEncodeV11Head___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Response_instEncodeV11Head___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Response_instEncodeV11Head___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Response_instEncodeV11Head___closed__0 = (const lean_object*)&l_Std_Http_Response_instEncodeV11Head___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_Response_instEncodeV11Head = (const lean_object*)&l_Std_Http_Response_instEncodeV11Head___closed__0_value;
static lean_once_cell_t l_Std_Http_Response_new___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_new___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_Response_new;
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_new;
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_status(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_headers(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_header(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_header_x21(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_header_x3f(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Response_Builder_extension___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Extensions_compareName___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Response_Builder_extension___redArg___closed__0 = (const lean_object*)&l_Std_Http_Response_Builder_extension___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_extension___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_extension(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_u8_o_o_o l_Std_Http_Response_Builder_body___redArg___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_body___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_body___redArg___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_body___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_body(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_body___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_u8_o_o_o l_Std_Http_Response_Builder_build___redArg___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_build___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_build___redArg___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_build___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_build(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_build___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Http_Response_ok___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_ok___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_Response_ok;
LEAN_EXPORT lean_struct_o_u8_o_o l_Std_Http_Response_withStatus___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_withStatus(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_withStatus___unboxed___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_Response_notFound___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_notFound___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_Response_notFound;
static lean_once_cell_t l_Std_Http_Response_internalServerError___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_internalServerError___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_Response_internalServerError;
static lean_once_cell_t l_Std_Http_Response_badRequest___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_badRequest___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_Response_badRequest;
static lean_once_cell_t l_Std_Http_Response_created___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_created___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_Response_created;
static lean_once_cell_t l_Std_Http_Response_accepted___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_accepted___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_Response_accepted;
static lean_once_cell_t l_Std_Http_Response_unauthorized___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_unauthorized___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_Response_unauthorized;
static lean_once_cell_t l_Std_Http_Response_forbidden___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_forbidden___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_Response_forbidden;
static lean_once_cell_t l_Std_Http_Response_conflict___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_conflict___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_Response_conflict;
static lean_once_cell_t l_Std_Http_Response_serviceUnavailable___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Response_serviceUnavailable___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_Response_serviceUnavailable;
static lean_object* _init_l_Std_Http_Response_instInhabitedHead_default___closed__0(void){
_start:
{
lean_object* v___x_1_; uint8_t v___x_2_; lean_object* v___x_3_; lean_object* v___x_4_; 
v___x_1_ = l_Std_Http_Headers_empty;
v___x_2_ = 1;
v___x_3_ = lean_box(4);
v___x_4_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_4_, 0, v___x_3_);
lean_ctor_set(v___x_4_, 1, v___x_1_);
lean_ctor_set_uint8(v___x_4_, sizeof(void*)*2, v___x_2_);
return v___x_4_;
}
}
static lean_object* _init_l_Std_Http_Response_instInhabitedHead_default(void){
_start:
{
lean_object* v___x_5_; 
v___x_5_ = lean_obj_once(&l_Std_Http_Response_instInhabitedHead_default___closed__0, &l_Std_Http_Response_instInhabitedHead_default___closed__0_once, _init_l_Std_Http_Response_instInhabitedHead_default___closed__0);
return v___x_5_;
}
}
static lean_object* _init_l_Std_Http_Response_instInhabitedHead(void){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = l_Std_Http_Response_instInhabitedHead_default;
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Http_Response_instReprHead_repr_spec__0(lean_object* v_a_7_){
_start:
{
lean_object* v___x_8_; 
v___x_8_ = lean_nat_to_int(v_a_7_);
return v___x_8_;
}
}
static lean_object* _init_l_Std_Http_Response_instReprHead_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_22_; lean_object* v___x_23_; 
v___x_22_ = lean_unsigned_to_nat(10u);
v___x_23_ = lean_nat_to_int(v___x_22_);
return v___x_23_;
}
}
static lean_object* _init_l_Std_Http_Response_instReprHead_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_30_; lean_object* v___x_31_; 
v___x_30_ = lean_unsigned_to_nat(11u);
v___x_31_ = lean_nat_to_int(v___x_30_);
return v___x_31_;
}
}
static lean_object* _init_l_Std_Http_Response_instReprHead_repr___redArg___closed__16(void){
_start:
{
lean_object* v___x_36_; lean_object* v___x_37_; 
v___x_36_ = ((lean_object*)(l_Std_Http_Response_instReprHead_repr___redArg___closed__0));
v___x_37_ = lean_string_length(v___x_36_);
return v___x_37_;
}
}
static lean_object* _init_l_Std_Http_Response_instReprHead_repr___redArg___closed__17(void){
_start:
{
lean_object* v___x_38_; lean_object* v___x_39_; 
v___x_38_ = lean_obj_once(&l_Std_Http_Response_instReprHead_repr___redArg___closed__16, &l_Std_Http_Response_instReprHead_repr___redArg___closed__16_once, _init_l_Std_Http_Response_instReprHead_repr___redArg___closed__16);
v___x_39_ = lean_nat_to_int(v___x_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_instReprHead_repr___redArg(lean_object* v_x_44_){
_start:
{
lean_object* v_status_45_; uint8_t v_version_46_; lean_object* v_headers_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; uint8_t v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
v_status_45_ = lean_ctor_get(v_x_44_, 0);
lean_inc(v_status_45_);
v_version_46_ = lean_ctor_get_uint8(v_x_44_, sizeof(void*)*2);
v_headers_47_ = lean_ctor_get(v_x_44_, 1);
lean_inc_ref(v_headers_47_);
lean_dec_ref(v_x_44_);
v___x_48_ = ((lean_object*)(l_Std_Http_Response_instReprHead_repr___redArg___closed__5));
v___x_49_ = ((lean_object*)(l_Std_Http_Response_instReprHead_repr___redArg___closed__6));
v___x_50_ = lean_obj_once(&l_Std_Http_Response_instReprHead_repr___redArg___closed__7, &l_Std_Http_Response_instReprHead_repr___redArg___closed__7_once, _init_l_Std_Http_Response_instReprHead_repr___redArg___closed__7);
v___x_51_ = lean_unsigned_to_nat(0u);
v___x_52_ = l_Std_Http_instReprStatus_repr(v_status_45_, v___x_51_);
v___x_53_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_53_, 0, v___x_50_);
lean_ctor_set(v___x_53_, 1, v___x_52_);
v___x_54_ = 0;
v___x_55_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_55_, 0, v___x_53_);
lean_ctor_set_uint8(v___x_55_, sizeof(void*)*1, v___x_54_);
v___x_56_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_56_, 0, v___x_49_);
lean_ctor_set(v___x_56_, 1, v___x_55_);
v___x_57_ = ((lean_object*)(l_Std_Http_Response_instReprHead_repr___redArg___closed__9));
v___x_58_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_58_, 0, v___x_56_);
lean_ctor_set(v___x_58_, 1, v___x_57_);
v___x_59_ = lean_box(1);
v___x_60_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_60_, 0, v___x_58_);
lean_ctor_set(v___x_60_, 1, v___x_59_);
v___x_61_ = ((lean_object*)(l_Std_Http_Response_instReprHead_repr___redArg___closed__11));
v___x_62_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_62_, 0, v___x_60_);
lean_ctor_set(v___x_62_, 1, v___x_61_);
v___x_63_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_63_, 0, v___x_62_);
lean_ctor_set(v___x_63_, 1, v___x_48_);
v___x_64_ = lean_obj_once(&l_Std_Http_Response_instReprHead_repr___redArg___closed__12, &l_Std_Http_Response_instReprHead_repr___redArg___closed__12_once, _init_l_Std_Http_Response_instReprHead_repr___redArg___closed__12);
v___x_65_ = l_Std_Http_instReprVersion_repr(v_version_46_, v___x_51_);
v___x_66_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_66_, 0, v___x_64_);
lean_ctor_set(v___x_66_, 1, v___x_65_);
v___x_67_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_67_, 0, v___x_66_);
lean_ctor_set_uint8(v___x_67_, sizeof(void*)*1, v___x_54_);
v___x_68_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_68_, 0, v___x_63_);
lean_ctor_set(v___x_68_, 1, v___x_67_);
v___x_69_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_69_, 0, v___x_68_);
lean_ctor_set(v___x_69_, 1, v___x_57_);
v___x_70_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_70_, 0, v___x_69_);
lean_ctor_set(v___x_70_, 1, v___x_59_);
v___x_71_ = ((lean_object*)(l_Std_Http_Response_instReprHead_repr___redArg___closed__14));
v___x_72_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_72_, 0, v___x_70_);
lean_ctor_set(v___x_72_, 1, v___x_71_);
v___x_73_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_73_, 0, v___x_72_);
lean_ctor_set(v___x_73_, 1, v___x_48_);
v___x_74_ = l_Std_Http_instReprHeaders_repr___redArg(v_headers_47_);
v___x_75_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_75_, 0, v___x_64_);
lean_ctor_set(v___x_75_, 1, v___x_74_);
v___x_76_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_76_, 0, v___x_75_);
lean_ctor_set_uint8(v___x_76_, sizeof(void*)*1, v___x_54_);
v___x_77_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_77_, 0, v___x_73_);
lean_ctor_set(v___x_77_, 1, v___x_76_);
v___x_78_ = lean_obj_once(&l_Std_Http_Response_instReprHead_repr___redArg___closed__17, &l_Std_Http_Response_instReprHead_repr___redArg___closed__17_once, _init_l_Std_Http_Response_instReprHead_repr___redArg___closed__17);
v___x_79_ = ((lean_object*)(l_Std_Http_Response_instReprHead_repr___redArg___closed__18));
v___x_80_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_80_, 0, v___x_79_);
lean_ctor_set(v___x_80_, 1, v___x_77_);
v___x_81_ = ((lean_object*)(l_Std_Http_Response_instReprHead_repr___redArg___closed__19));
v___x_82_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_82_, 0, v___x_80_);
lean_ctor_set(v___x_82_, 1, v___x_81_);
v___x_83_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_83_, 0, v___x_78_);
lean_ctor_set(v___x_83_, 1, v___x_82_);
v___x_84_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_84_, 0, v___x_83_);
lean_ctor_set_uint8(v___x_84_, sizeof(void*)*1, v___x_54_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_instReprHead_repr(lean_object* v_x_85_, lean_object* v_prec_86_){
_start:
{
lean_object* v___x_87_; 
v___x_87_ = l_Std_Http_Response_instReprHead_repr___redArg(v_x_85_);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_instReprHead_repr___boxed(lean_object* v_x_88_, lean_object* v_prec_89_){
_start:
{
lean_object* v_res_90_; 
v_res_90_ = l_Std_Http_Response_instReprHead_repr(v_x_88_, v_prec_89_);
lean_dec(v_prec_89_);
return v_res_90_;
}
}
LEAN_EXPORT lean_struct_o_u8_o_o_o l_Std_Http_instInhabitedResponse_default___redArg___unboxed(lean_object* v_inst_93_){
_start:
{
lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___f_96_; uint8_t v___f_97_; lean_object* v___f_98_; lean_struct_o_u8_o_o_o v___s_99_; 
v___x_94_ = lean_obj_once(&l_Std_Http_Response_instInhabitedHead_default___closed__0, &l_Std_Http_Response_instInhabitedHead_default___closed__0_once, _init_l_Std_Http_Response_instInhabitedHead_default___closed__0);
v___x_95_ = l_Std_Http_Extensions_empty;
v___f_96_ = lean_ctor_get(v___x_94_, 0);
v___f_97_ = lean_ctor_get_uint8(v___x_94_, sizeof(void*)*2);
v___f_98_ = lean_ctor_get(v___x_94_, 1);
lean_inc_ref(v___f_98_);
lean_inc(v___f_96_);
v___s_99_.f0 = v___f_96_;
v___s_99_.f1 = v___f_97_;
v___s_99_.f2 = v___f_98_;
v___s_99_.f3 = v_inst_93_;
v___s_99_.f4 = v___x_95_;
return v___s_99_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedResponse_default___redArg(lean_object* v_inst_100_){
_start:
{
lean_struct_o_u8_o_o_o v___r_101_; lean_object* v___f_102_; lean_object* v___f_103_; lean_object* v___f_104_; uint8_t v___f_105_; lean_object* v___f_106_; lean_object* v___y_107_; lean_object* v___y_108_; 
v___r_101_ = l_Std_Http_instInhabitedResponse_default___redArg___unboxed(v_inst_100_);
v___f_102_ = v___r_101_.f3;
v___f_103_ = v___r_101_.f4;
v___f_104_ = v___r_101_.f0;
v___f_105_ = v___r_101_.f1;
v___f_106_ = v___r_101_.f2;
v___y_107_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_107_, 0, v___f_104_);
lean_ctor_set(v___y_107_, 1, v___f_106_);
lean_ctor_set_uint8(v___y_107_, sizeof(void*)*2, v___f_105_);
v___y_108_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_108_, 0, v___y_107_);
lean_ctor_set(v___y_108_, 1, v___f_102_);
lean_ctor_set(v___y_108_, 2, v___f_103_);
return v___y_108_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedResponse_default___redArg___unboxed___boxed(lean_object* v_inst_109_){
_start:
{
lean_struct_o_u8_o_o_o v_res_110_; lean_object* v_r_111_; 
v_res_110_ = l_Std_Http_instInhabitedResponse_default___redArg___unboxed(v_inst_109_);
v_r_111_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_111_, 0, v_res_110_.f0);
lean_ctor_set(v_r_111_, 1, lean_box(v_res_110_.f1));
lean_ctor_set(v_r_111_, 2, v_res_110_.f2);
lean_ctor_set(v_r_111_, 3, v_res_110_.f3);
lean_ctor_set(v_r_111_, 4, v_res_110_.f4);
return v_r_111_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedResponse_default(lean_object* v_t_112_, lean_object* v_inst_113_){
_start:
{
lean_object* v___x_114_; 
v___x_114_ = l_Std_Http_instInhabitedResponse_default___redArg(v_inst_113_);
return v___x_114_;
}
}
LEAN_EXPORT lean_struct_o_u8_o_o_o l_Std_Http_instInhabitedResponse___redArg___unboxed(lean_object* v_inst_115_){
_start:
{
lean_struct_o_u8_o_o_o v___x_116_; 
v___x_116_ = l_Std_Http_instInhabitedResponse_default___redArg___unboxed(v_inst_115_);
return v___x_116_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedResponse___redArg(lean_object* v_inst_117_){
_start:
{
lean_struct_o_u8_o_o_o v___r_118_; lean_object* v___f_119_; lean_object* v___f_120_; lean_object* v___f_121_; uint8_t v___f_122_; lean_object* v___f_123_; lean_object* v___y_124_; lean_object* v___y_125_; 
v___r_118_ = l_Std_Http_instInhabitedResponse___redArg___unboxed(v_inst_117_);
v___f_119_ = v___r_118_.f3;
v___f_120_ = v___r_118_.f4;
v___f_121_ = v___r_118_.f0;
v___f_122_ = v___r_118_.f1;
v___f_123_ = v___r_118_.f2;
v___y_124_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_124_, 0, v___f_121_);
lean_ctor_set(v___y_124_, 1, v___f_123_);
lean_ctor_set_uint8(v___y_124_, sizeof(void*)*2, v___f_122_);
v___y_125_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_125_, 0, v___y_124_);
lean_ctor_set(v___y_125_, 1, v___f_119_);
lean_ctor_set(v___y_125_, 2, v___f_120_);
return v___y_125_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedResponse___redArg___unboxed___boxed(lean_object* v_inst_126_){
_start:
{
lean_struct_o_u8_o_o_o v_res_127_; lean_object* v_r_128_; 
v_res_127_ = l_Std_Http_instInhabitedResponse___redArg___unboxed(v_inst_126_);
v_r_128_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_128_, 0, v_res_127_.f0);
lean_ctor_set(v_r_128_, 1, lean_box(v_res_127_.f1));
lean_ctor_set(v_r_128_, 2, v_res_127_.f2);
lean_ctor_set(v_r_128_, 3, v_res_127_.f3);
lean_ctor_set(v_r_128_, 4, v_res_127_.f4);
return v_r_128_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedResponse(lean_object* v_a_129_, lean_object* v_inst_130_){
_start:
{
lean_object* v___x_131_; 
v___x_131_ = l_Std_Http_instInhabitedResponse_default___redArg(v_inst_130_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_instToStringHead___lam__0(lean_object* v___x_132_, lean_object* v___x_133_, lean_object* v___x_134_, lean_object* v_fst_135_, lean_object* v___x_136_, uint32_t v___x_137_, lean_object* v___x_138_, lean_object* v_it_139_, lean_object* v_acc_140_, lean_object* v_hP_141_, lean_object* v_recur_142_){
_start:
{
if (lean_obj_tag(v_it_139_) == 0)
{
lean_object* v_currPos_143_; lean_object* v_searcher_144_; lean_object* v___x_146_; uint8_t v_isShared_147_; uint8_t v_isSharedCheck_198_; 
v_currPos_143_ = lean_ctor_get(v_it_139_, 0);
v_searcher_144_ = lean_ctor_get(v_it_139_, 1);
v_isSharedCheck_198_ = !lean_is_exclusive(v_it_139_);
if (v_isSharedCheck_198_ == 0)
{
v___x_146_ = v_it_139_;
v_isShared_147_ = v_isSharedCheck_198_;
goto v_resetjp_145_;
}
else
{
lean_inc(v_searcher_144_);
lean_inc(v_currPos_143_);
lean_dec(v_it_139_);
v___x_146_ = lean_box(0);
v_isShared_147_ = v_isSharedCheck_198_;
goto v_resetjp_145_;
}
v_resetjp_145_:
{
lean_object* v_it_149_; lean_object* v_out_150_; lean_object* v_it_166_; lean_object* v_startInclusive_167_; lean_object* v_endExclusive_168_; uint8_t v_decide_180_; 
v_decide_180_ = lean_nat_dec_eq(v_searcher_144_, v___x_136_);
if (v_decide_180_ == 0)
{
uint32_t v___x_181_; uint8_t v___x_182_; 
lean_dec(v___x_136_);
v___x_181_ = lean_string_utf8_get_fast(v_fst_135_, v_searcher_144_);
v___x_182_ = lean_uint32_dec_eq(v___x_181_, v___x_137_);
if (v___x_182_ == 0)
{
lean_object* v___x_183_; lean_object* v___x_185_; 
v___x_183_ = lean_string_utf8_next_fast(v_fst_135_, v_searcher_144_);
lean_dec(v_searcher_144_);
if (v_isShared_147_ == 0)
{
lean_ctor_set(v___x_146_, 1, v___x_183_);
v___x_185_ = v___x_146_;
goto v_reusejp_184_;
}
else
{
lean_object* v_reuseFailAlloc_187_; 
v_reuseFailAlloc_187_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_187_, 0, v_currPos_143_);
lean_ctor_set(v_reuseFailAlloc_187_, 1, v___x_183_);
v___x_185_ = v_reuseFailAlloc_187_;
goto v_reusejp_184_;
}
v_reusejp_184_:
{
lean_object* v___x_186_; 
v___x_186_ = lean_apply_4(v_recur_142_, v___x_185_, v_acc_140_, lean_box(0), lean_box(0));
return v___x_186_;
}
}
else
{
lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v_slice_191_; lean_object* v_nextIt_193_; 
v___x_188_ = lean_string_utf8_next_fast(v_fst_135_, v_searcher_144_);
v___x_189_ = lean_nat_sub(v___x_188_, v_searcher_144_);
v___x_190_ = lean_nat_add(v_searcher_144_, v___x_189_);
lean_dec(v___x_189_);
v_slice_191_ = l_String_Slice_subslice_x21(v___x_138_, v_currPos_143_, v_searcher_144_);
lean_inc(v___x_190_);
if (v_isShared_147_ == 0)
{
lean_ctor_set(v___x_146_, 1, v___x_190_);
lean_ctor_set(v___x_146_, 0, v___x_190_);
v_nextIt_193_ = v___x_146_;
goto v_reusejp_192_;
}
else
{
lean_object* v_reuseFailAlloc_196_; 
v_reuseFailAlloc_196_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_196_, 0, v___x_190_);
lean_ctor_set(v_reuseFailAlloc_196_, 1, v___x_190_);
v_nextIt_193_ = v_reuseFailAlloc_196_;
goto v_reusejp_192_;
}
v_reusejp_192_:
{
lean_object* v_startInclusive_194_; lean_object* v_endExclusive_195_; 
v_startInclusive_194_ = lean_ctor_get(v_slice_191_, 0);
lean_inc(v_startInclusive_194_);
v_endExclusive_195_ = lean_ctor_get(v_slice_191_, 1);
lean_inc(v_endExclusive_195_);
lean_dec_ref(v_slice_191_);
v_it_166_ = v_nextIt_193_;
v_startInclusive_167_ = v_startInclusive_194_;
v_endExclusive_168_ = v_endExclusive_195_;
goto v___jp_165_;
}
}
}
else
{
lean_object* v___x_197_; 
lean_del_object(v___x_146_);
lean_dec(v_searcher_144_);
v___x_197_ = lean_box(1);
v_it_166_ = v___x_197_;
v_startInclusive_167_ = v_currPos_143_;
v_endExclusive_168_ = v___x_136_;
goto v___jp_165_;
}
v___jp_148_:
{
if (lean_obj_tag(v_acc_140_) == 0)
{
lean_object* v___x_151_; lean_object* v___x_152_; 
v___x_151_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_151_, 0, v_out_150_);
v___x_152_ = lean_apply_4(v_recur_142_, v_it_149_, v___x_151_, lean_box(0), lean_box(0));
return v___x_152_;
}
else
{
lean_object* v_val_153_; lean_object* v___x_155_; uint8_t v_isShared_156_; uint8_t v_isSharedCheck_164_; 
v_val_153_ = lean_ctor_get(v_acc_140_, 0);
v_isSharedCheck_164_ = !lean_is_exclusive(v_acc_140_);
if (v_isSharedCheck_164_ == 0)
{
v___x_155_ = v_acc_140_;
v_isShared_156_ = v_isSharedCheck_164_;
goto v_resetjp_154_;
}
else
{
lean_inc(v_val_153_);
lean_dec(v_acc_140_);
v___x_155_ = lean_box(0);
v_isShared_156_ = v_isSharedCheck_164_;
goto v_resetjp_154_;
}
v_resetjp_154_:
{
lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_161_; 
v___x_157_ = lean_string_utf8_extract_fast(v___x_132_, v___x_133_, v___x_134_);
v___x_158_ = lean_string_append(v_val_153_, v___x_157_);
lean_dec_ref(v___x_157_);
v___x_159_ = lean_string_append(v___x_158_, v_out_150_);
lean_dec_ref(v_out_150_);
if (v_isShared_156_ == 0)
{
lean_ctor_set(v___x_155_, 0, v___x_159_);
v___x_161_ = v___x_155_;
goto v_reusejp_160_;
}
else
{
lean_object* v_reuseFailAlloc_163_; 
v_reuseFailAlloc_163_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_163_, 0, v___x_159_);
v___x_161_ = v_reuseFailAlloc_163_;
goto v_reusejp_160_;
}
v_reusejp_160_:
{
lean_object* v___x_162_; 
v___x_162_ = lean_apply_4(v_recur_142_, v_it_149_, v___x_161_, lean_box(0), lean_box(0));
return v___x_162_;
}
}
}
}
v___jp_165_:
{
lean_object* v___x_169_; uint32_t v___x_170_; uint32_t v___x_171_; uint8_t v___x_172_; 
v___x_169_ = lean_string_utf8_extract_fast(v_fst_135_, v_startInclusive_167_, v_endExclusive_168_);
lean_dec(v_endExclusive_168_);
lean_dec(v_startInclusive_167_);
v___x_170_ = lean_string_utf8_get(v___x_169_, v___x_133_);
v___x_171_ = 97;
v___x_172_ = lean_uint32_dec_le(v___x_171_, v___x_170_);
if (v___x_172_ == 0)
{
lean_object* v___x_173_; 
v___x_173_ = lean_string_utf8_set(v___x_169_, v___x_133_, v___x_170_);
v_it_149_ = v_it_166_;
v_out_150_ = v___x_173_;
goto v___jp_148_;
}
else
{
uint32_t v___x_174_; uint8_t v___x_175_; 
v___x_174_ = 122;
v___x_175_ = lean_uint32_dec_le(v___x_170_, v___x_174_);
if (v___x_175_ == 0)
{
lean_object* v___x_176_; 
v___x_176_ = lean_string_utf8_set(v___x_169_, v___x_133_, v___x_170_);
v_it_149_ = v_it_166_;
v_out_150_ = v___x_176_;
goto v___jp_148_;
}
else
{
uint32_t v___x_177_; uint32_t v___x_178_; lean_object* v___x_179_; 
v___x_177_ = 4294967264;
v___x_178_ = lean_uint32_add(v___x_170_, v___x_177_);
v___x_179_ = lean_string_utf8_set(v___x_169_, v___x_133_, v___x_178_);
v_it_149_ = v_it_166_;
v_out_150_ = v___x_179_;
goto v___jp_148_;
}
}
}
}
}
else
{
lean_dec_ref(v_recur_142_);
lean_dec(v___x_136_);
return v_acc_140_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_instToStringHead___lam__0___boxed(lean_object* v___x_199_, lean_object* v___x_200_, lean_object* v___x_201_, lean_object* v_fst_202_, lean_object* v___x_203_, lean_object* v___x_204_, lean_object* v___x_205_, lean_object* v_it_206_, lean_object* v_acc_207_, lean_object* v_hP_208_, lean_object* v_recur_209_){
_start:
{
uint32_t v___x_750__boxed_210_; lean_object* v_res_211_; 
v___x_750__boxed_210_ = lean_unbox_uint32(v___x_204_);
lean_dec(v___x_204_);
v_res_211_ = l_Std_Http_Response_instToStringHead___lam__0(v___x_199_, v___x_200_, v___x_201_, v_fst_202_, v___x_203_, v___x_750__boxed_210_, v___x_205_, v_it_206_, v_acc_207_, v_hP_208_, v_recur_209_);
lean_dec_ref(v___x_205_);
lean_dec_ref(v_fst_202_);
lean_dec(v___x_201_);
lean_dec(v___x_200_);
lean_dec_ref(v___x_199_);
return v_res_211_;
}
}
static lean_object* _init_l_Std_Http_Response_instToStringHead___lam__1___boxed__const__1(void){
_start:
{
uint32_t v___x_216_; lean_object* v___x_217_; 
v___x_216_ = 45;
v___x_217_ = lean_box_uint32(v___x_216_);
return v___x_217_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_instToStringHead___lam__1(lean_object* v_x_218_){
_start:
{
lean_object* v_fst_219_; lean_object* v_snd_220_; lean_object* v___y_222_; lean_object* v___f_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v_it_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___f_234_; lean_object* v___x_235_; lean_object* v___x_236_; 
v_fst_219_ = lean_ctor_get(v_x_218_, 0);
lean_inc_n(v_fst_219_, 2);
v_snd_220_ = lean_ctor_get(v_x_218_, 1);
lean_inc(v_snd_220_);
lean_dec_ref(v_x_218_);
v___f_226_ = ((lean_object*)(l_Std_Http_Response_instToStringHead___lam__1___closed__1));
v___x_227_ = lean_unsigned_to_nat(0u);
v___x_228_ = lean_string_utf8_byte_size(v_fst_219_);
v___x_229_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_229_, 0, v_fst_219_);
lean_ctor_set(v___x_229_, 1, v___x_227_);
lean_ctor_set(v___x_229_, 2, v___x_228_);
lean_inc_ref(v___x_229_);
v_it_230_ = l_String_Slice_splitToSubslice___redArg(v___x_229_, v___f_226_);
v___x_231_ = ((lean_object*)(l_Std_Http_Response_instToStringHead___lam__1___closed__2));
v___x_232_ = lean_unsigned_to_nat(1u);
v___x_233_ = l_Std_Http_Response_instToStringHead___lam__1___boxed__const__1;
v___f_234_ = lean_alloc_closure((void*)(l_Std_Http_Response_instToStringHead___lam__0___boxed), 11, 7);
lean_closure_set(v___f_234_, 0, v___x_231_);
lean_closure_set(v___f_234_, 1, v___x_227_);
lean_closure_set(v___f_234_, 2, v___x_232_);
lean_closure_set(v___f_234_, 3, v_fst_219_);
lean_closure_set(v___f_234_, 4, v___x_228_);
lean_closure_set(v___f_234_, 5, v___x_233_);
lean_closure_set(v___f_234_, 6, v___x_229_);
v___x_235_ = lean_box(0);
v___x_236_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_234_, v_it_230_, v___x_235_, lean_box(0));
if (lean_obj_tag(v___x_236_) == 0)
{
lean_object* v___x_237_; 
v___x_237_ = ((lean_object*)(l_Std_Http_Response_instToStringHead___lam__1___closed__3));
v___y_222_ = v___x_237_;
goto v___jp_221_;
}
else
{
lean_object* v_val_238_; 
v_val_238_ = lean_ctor_get(v___x_236_, 0);
lean_inc(v_val_238_);
lean_dec_ref_known(v___x_236_, 1);
v___y_222_ = v_val_238_;
goto v___jp_221_;
}
v___jp_221_:
{
lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; 
v___x_223_ = ((lean_object*)(l_Std_Http_Response_instToStringHead___lam__1___closed__0));
v___x_224_ = lean_string_append(v___y_222_, v___x_223_);
v___x_225_ = lean_string_append(v___x_224_, v_snd_220_);
lean_dec(v_snd_220_);
return v___x_225_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_instToStringHead___lam__2(lean_object* v___f_264_, lean_object* v_r_265_){
_start:
{
lean_object* v_status_266_; uint8_t v_version_267_; lean_object* v_headers_268_; lean_object* v___y_270_; 
v_status_266_ = lean_ctor_get(v_r_265_, 0);
lean_inc(v_status_266_);
v_version_267_ = lean_ctor_get_uint8(v_r_265_, sizeof(void*)*2);
v_headers_268_ = lean_ctor_get(v_r_265_, 1);
lean_inc_ref(v_headers_268_);
lean_dec_ref(v_r_265_);
switch(v_version_267_)
{
case 0:
{
lean_object* v___x_290_; 
v___x_290_ = ((lean_object*)(l_Std_Http_Response_instToStringHead___lam__2___closed__12));
v___y_270_ = v___x_290_;
goto v___jp_269_;
}
case 1:
{
lean_object* v___x_291_; 
v___x_291_ = ((lean_object*)(l_Std_Http_Response_instToStringHead___lam__2___closed__13));
v___y_270_ = v___x_291_;
goto v___jp_269_;
}
case 2:
{
lean_object* v___x_292_; 
v___x_292_ = ((lean_object*)(l_Std_Http_Response_instToStringHead___lam__2___closed__14));
v___y_270_ = v___x_292_;
goto v___jp_269_;
}
default: 
{
lean_object* v___x_293_; 
v___x_293_ = ((lean_object*)(l_Std_Http_Response_instToStringHead___lam__2___closed__15));
v___y_270_ = v___x_293_;
goto v___jp_269_;
}
}
v___jp_269_:
{
lean_object* v___x_271_; lean_object* v___x_272_; uint16_t v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; size_t v_sz_283_; size_t v___x_284_; lean_object* v_pairs_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; 
v___x_271_ = ((lean_object*)(l_Std_Http_Response_instToStringHead___lam__2___closed__0));
lean_inc_ref(v___y_270_);
v___x_272_ = lean_string_append(v___y_270_, v___x_271_);
v___x_273_ = l_Std_Http_Status_toCode(v_status_266_);
v___x_274_ = lean_uint16_to_nat(v___x_273_);
v___x_275_ = l_Nat_reprFast(v___x_274_);
v___x_276_ = lean_string_append(v___x_272_, v___x_275_);
lean_dec_ref(v___x_275_);
v___x_277_ = lean_string_append(v___x_276_, v___x_271_);
v___x_278_ = l_Std_Http_Status_reasonPhrase(v_status_266_);
lean_dec(v_status_266_);
v___x_279_ = lean_string_append(v___x_277_, v___x_278_);
lean_dec_ref(v___x_278_);
v___x_280_ = ((lean_object*)(l_Std_Http_Response_instToStringHead___lam__2___closed__1));
v___x_281_ = lean_string_append(v___x_279_, v___x_280_);
v___x_282_ = ((lean_object*)(l_Std_Http_Response_instToStringHead___lam__2___closed__11));
v_sz_283_ = lean_array_size(v_headers_268_);
v___x_284_ = ((size_t)0ULL);
v_pairs_285_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_282_, v___f_264_, v_sz_283_, v___x_284_, v_headers_268_);
v___x_286_ = lean_array_to_list(v_pairs_285_);
v___x_287_ = l_String_intercalate(v___x_280_, v___x_286_);
v___x_288_ = lean_string_append(v___x_281_, v___x_287_);
lean_dec_ref(v___x_287_);
v___x_289_ = lean_string_append(v___x_288_, v___x_280_);
return v___x_289_;
}
}
}
static lean_object* _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__0(void){
_start:
{
lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_298_ = ((lean_object*)(l_Std_Http_Response_instToStringHead___lam__2___closed__1));
v___x_299_ = lean_string_to_utf8(v___x_298_);
return v___x_299_;
}
}
static lean_object* _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__1(void){
_start:
{
lean_object* v___x_300_; lean_object* v___x_301_; 
v___x_300_ = lean_obj_once(&l_Std_Http_Response_instEncodeV11Head___lam__0___closed__0, &l_Std_Http_Response_instEncodeV11Head___lam__0___closed__0_once, _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__0);
v___x_301_ = lean_byte_array_size(v___x_300_);
return v___x_301_;
}
}
static lean_object* _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__4(void){
_start:
{
lean_object* v___x_304_; lean_object* v___x_305_; 
v___x_304_ = ((lean_object*)(l_Std_Http_Response_instEncodeV11Head___lam__0___closed__3));
v___x_305_ = lean_string_to_utf8(v___x_304_);
return v___x_305_;
}
}
static lean_object* _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__5(void){
_start:
{
lean_object* v___x_306_; lean_object* v___x_307_; 
v___x_306_ = lean_obj_once(&l_Std_Http_Response_instEncodeV11Head___lam__0___closed__4, &l_Std_Http_Response_instEncodeV11Head___lam__0___closed__4_once, _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__4);
v___x_307_ = lean_byte_array_size(v___x_306_);
return v___x_307_;
}
}
static lean_object* _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__6(void){
_start:
{
lean_object* v___x_308_; lean_object* v___x_309_; 
v___x_308_ = ((lean_object*)(l_Std_Http_Response_instToStringHead___lam__2___closed__12));
v___x_309_ = lean_string_to_utf8(v___x_308_);
return v___x_309_;
}
}
static lean_object* _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__7(void){
_start:
{
lean_object* v___x_310_; lean_object* v___x_311_; 
v___x_310_ = lean_obj_once(&l_Std_Http_Response_instEncodeV11Head___lam__0___closed__6, &l_Std_Http_Response_instEncodeV11Head___lam__0___closed__6_once, _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__6);
v___x_311_ = lean_byte_array_size(v___x_310_);
return v___x_311_;
}
}
static lean_object* _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__8(void){
_start:
{
lean_object* v___x_312_; lean_object* v___x_313_; 
v___x_312_ = ((lean_object*)(l_Std_Http_Response_instToStringHead___lam__2___closed__13));
v___x_313_ = lean_string_to_utf8(v___x_312_);
return v___x_313_;
}
}
static lean_object* _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__9(void){
_start:
{
lean_object* v___x_314_; lean_object* v___x_315_; 
v___x_314_ = lean_obj_once(&l_Std_Http_Response_instEncodeV11Head___lam__0___closed__8, &l_Std_Http_Response_instEncodeV11Head___lam__0___closed__8_once, _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__8);
v___x_315_ = lean_byte_array_size(v___x_314_);
return v___x_315_;
}
}
static lean_object* _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__10(void){
_start:
{
lean_object* v___x_316_; lean_object* v___x_317_; 
v___x_316_ = ((lean_object*)(l_Std_Http_Response_instToStringHead___lam__2___closed__14));
v___x_317_ = lean_string_to_utf8(v___x_316_);
return v___x_317_;
}
}
static lean_object* _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__11(void){
_start:
{
lean_object* v___x_318_; lean_object* v___x_319_; 
v___x_318_ = lean_obj_once(&l_Std_Http_Response_instEncodeV11Head___lam__0___closed__10, &l_Std_Http_Response_instEncodeV11Head___lam__0___closed__10_once, _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__10);
v___x_319_ = lean_byte_array_size(v___x_318_);
return v___x_319_;
}
}
static lean_object* _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__12(void){
_start:
{
lean_object* v___x_320_; lean_object* v___x_321_; 
v___x_320_ = ((lean_object*)(l_Std_Http_Response_instToStringHead___lam__2___closed__15));
v___x_321_ = lean_string_to_utf8(v___x_320_);
return v___x_321_;
}
}
static lean_object* _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__13(void){
_start:
{
lean_object* v___x_322_; lean_object* v___x_323_; 
v___x_322_ = lean_obj_once(&l_Std_Http_Response_instEncodeV11Head___lam__0___closed__12, &l_Std_Http_Response_instEncodeV11Head___lam__0___closed__12_once, _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__12);
v___x_323_ = lean_byte_array_size(v___x_322_);
return v___x_323_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_instEncodeV11Head___lam__0(lean_object* v_out_324_, lean_object* v_r_325_){
_start:
{
lean_object* v_status_326_; uint8_t v_version_327_; lean_object* v_headers_328_; lean_object* v___y_330_; lean_object* v___y_342_; 
v_status_326_ = lean_ctor_get(v_r_325_, 0);
v_version_327_ = lean_ctor_get_uint8(v_r_325_, sizeof(void*)*2);
v_headers_328_ = lean_ctor_get(v_r_325_, 1);
switch(v_version_327_)
{
case 0:
{
lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; uint8_t v___x_366_; lean_object* v___x_367_; 
v___x_362_ = lean_obj_once(&l_Std_Http_Response_instEncodeV11Head___lam__0___closed__6, &l_Std_Http_Response_instEncodeV11Head___lam__0___closed__6_once, _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__6);
v___x_363_ = lean_unsigned_to_nat(0u);
v___x_364_ = lean_byte_array_size(v_out_324_);
v___x_365_ = lean_obj_once(&l_Std_Http_Response_instEncodeV11Head___lam__0___closed__7, &l_Std_Http_Response_instEncodeV11Head___lam__0___closed__7_once, _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__7);
v___x_366_ = 0;
v___x_367_ = lean_byte_array_copy_slice(v___x_362_, v___x_363_, v_out_324_, v___x_364_, v___x_365_, v___x_366_);
v___y_342_ = v___x_367_;
goto v___jp_341_;
}
case 1:
{
lean_object* v___x_368_; lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; uint8_t v___x_372_; lean_object* v___x_373_; 
v___x_368_ = lean_obj_once(&l_Std_Http_Response_instEncodeV11Head___lam__0___closed__8, &l_Std_Http_Response_instEncodeV11Head___lam__0___closed__8_once, _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__8);
v___x_369_ = lean_unsigned_to_nat(0u);
v___x_370_ = lean_byte_array_size(v_out_324_);
v___x_371_ = lean_obj_once(&l_Std_Http_Response_instEncodeV11Head___lam__0___closed__9, &l_Std_Http_Response_instEncodeV11Head___lam__0___closed__9_once, _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__9);
v___x_372_ = 0;
v___x_373_ = lean_byte_array_copy_slice(v___x_368_, v___x_369_, v_out_324_, v___x_370_, v___x_371_, v___x_372_);
v___y_342_ = v___x_373_;
goto v___jp_341_;
}
case 2:
{
lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; uint8_t v___x_378_; lean_object* v___x_379_; 
v___x_374_ = lean_obj_once(&l_Std_Http_Response_instEncodeV11Head___lam__0___closed__10, &l_Std_Http_Response_instEncodeV11Head___lam__0___closed__10_once, _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__10);
v___x_375_ = lean_unsigned_to_nat(0u);
v___x_376_ = lean_byte_array_size(v_out_324_);
v___x_377_ = lean_obj_once(&l_Std_Http_Response_instEncodeV11Head___lam__0___closed__11, &l_Std_Http_Response_instEncodeV11Head___lam__0___closed__11_once, _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__11);
v___x_378_ = 0;
v___x_379_ = lean_byte_array_copy_slice(v___x_374_, v___x_375_, v_out_324_, v___x_376_, v___x_377_, v___x_378_);
v___y_342_ = v___x_379_;
goto v___jp_341_;
}
default: 
{
lean_object* v___x_380_; lean_object* v___x_381_; lean_object* v___x_382_; lean_object* v___x_383_; uint8_t v___x_384_; lean_object* v___x_385_; 
v___x_380_ = lean_obj_once(&l_Std_Http_Response_instEncodeV11Head___lam__0___closed__12, &l_Std_Http_Response_instEncodeV11Head___lam__0___closed__12_once, _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__12);
v___x_381_ = lean_unsigned_to_nat(0u);
v___x_382_ = lean_byte_array_size(v_out_324_);
v___x_383_ = lean_obj_once(&l_Std_Http_Response_instEncodeV11Head___lam__0___closed__13, &l_Std_Http_Response_instEncodeV11Head___lam__0___closed__13_once, _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__13);
v___x_384_ = 0;
v___x_385_ = lean_byte_array_copy_slice(v___x_380_, v___x_381_, v_out_324_, v___x_382_, v___x_383_, v___x_384_);
v___y_342_ = v___x_385_;
goto v___jp_341_;
}
}
v___jp_329_:
{
lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; uint8_t v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; 
v___x_331_ = lean_byte_array_size(v___y_330_);
v___x_332_ = lean_obj_once(&l_Std_Http_Response_instEncodeV11Head___lam__0___closed__0, &l_Std_Http_Response_instEncodeV11Head___lam__0___closed__0_once, _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__0);
v___x_333_ = lean_unsigned_to_nat(0u);
v___x_334_ = lean_obj_once(&l_Std_Http_Response_instEncodeV11Head___lam__0___closed__1, &l_Std_Http_Response_instEncodeV11Head___lam__0___closed__1_once, _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__1);
v___x_335_ = 0;
v___x_336_ = lean_byte_array_copy_slice(v___x_332_, v___x_333_, v___y_330_, v___x_331_, v___x_334_, v___x_335_);
v___x_337_ = ((lean_object*)(l_Std_Http_Response_instEncodeV11Head___lam__0___closed__2));
v___x_338_ = l_Std_Http_Headers_fold___redArg(v_headers_328_, v___x_336_, v___x_337_);
v___x_339_ = lean_byte_array_size(v___x_338_);
v___x_340_ = lean_byte_array_copy_slice(v___x_332_, v___x_333_, v___x_338_, v___x_339_, v___x_334_, v___x_335_);
return v___x_340_;
}
v___jp_341_:
{
uint8_t v___x_343_; lean_object* v___x_344_; 
v___x_343_ = 32;
v___x_344_ = lean_byte_array_push(v___y_342_, v___x_343_);
if (lean_obj_tag(v_status_326_) == 4)
{
lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; uint8_t v___x_349_; lean_object* v___x_350_; 
v___x_345_ = lean_obj_once(&l_Std_Http_Response_instEncodeV11Head___lam__0___closed__4, &l_Std_Http_Response_instEncodeV11Head___lam__0___closed__4_once, _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__4);
v___x_346_ = lean_unsigned_to_nat(0u);
v___x_347_ = lean_byte_array_size(v___x_344_);
v___x_348_ = lean_obj_once(&l_Std_Http_Response_instEncodeV11Head___lam__0___closed__5, &l_Std_Http_Response_instEncodeV11Head___lam__0___closed__5_once, _init_l_Std_Http_Response_instEncodeV11Head___lam__0___closed__5);
v___x_349_ = 0;
v___x_350_ = lean_byte_array_copy_slice(v___x_345_, v___x_346_, v___x_344_, v___x_347_, v___x_348_, v___x_349_);
v___y_330_ = v___x_350_;
goto v___jp_329_;
}
else
{
uint16_t v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; lean_object* v___x_359_; uint8_t v___x_360_; lean_object* v___x_361_; 
v___x_351_ = l_Std_Http_Status_toCode(v_status_326_);
v___x_352_ = lean_uint16_to_nat(v___x_351_);
v___x_353_ = l_Std_Http_Internal_appendNat(v___x_344_, v___x_352_);
v___x_354_ = lean_byte_array_push(v___x_353_, v___x_343_);
v___x_355_ = l_Std_Http_Status_reasonPhrase(v_status_326_);
v___x_356_ = lean_string_to_utf8(v___x_355_);
v___x_357_ = lean_unsigned_to_nat(0u);
v___x_358_ = lean_byte_array_size(v___x_354_);
v___x_359_ = lean_byte_array_size(v___x_356_);
v___x_360_ = 0;
v___x_361_ = lean_byte_array_copy_slice(v___x_356_, v___x_357_, v___x_354_, v___x_358_, v___x_359_, v___x_360_);
lean_dec_ref(v___x_356_);
v___y_330_ = v___x_361_;
goto v___jp_329_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_instEncodeV11Head___lam__0___boxed(lean_object* v_out_386_, lean_object* v_r_387_){
_start:
{
lean_object* v_res_388_; 
v_res_388_ = l_Std_Http_Response_instEncodeV11Head___lam__0(v_out_386_, v_r_387_);
lean_dec_ref(v_r_387_);
return v_res_388_;
}
}
static lean_object* _init_l_Std_Http_Response_new___closed__0(void){
_start:
{
lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; 
v___x_391_ = l_Std_Http_Extensions_empty;
v___x_392_ = lean_obj_once(&l_Std_Http_Response_instInhabitedHead_default___closed__0, &l_Std_Http_Response_instInhabitedHead_default___closed__0_once, _init_l_Std_Http_Response_instInhabitedHead_default___closed__0);
v___x_393_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_393_, 0, v___x_392_);
lean_ctor_set(v___x_393_, 1, v___x_391_);
return v___x_393_;
}
}
static lean_object* _init_l_Std_Http_Response_new(void){
_start:
{
lean_object* v___x_394_; 
v___x_394_ = lean_obj_once(&l_Std_Http_Response_new___closed__0, &l_Std_Http_Response_new___closed__0_once, _init_l_Std_Http_Response_new___closed__0);
return v___x_394_;
}
}
static lean_object* _init_l_Std_Http_Response_Builder_new(void){
_start:
{
lean_object* v___x_395_; 
v___x_395_ = lean_obj_once(&l_Std_Http_Response_new___closed__0, &l_Std_Http_Response_new___closed__0_once, _init_l_Std_Http_Response_new___closed__0);
return v___x_395_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_status(lean_object* v_builder_396_, lean_object* v_status_397_){
_start:
{
lean_object* v_line_398_; lean_object* v_extensions_399_; lean_object* v___x_401_; uint8_t v_isShared_402_; uint8_t v_isSharedCheck_416_; 
v_line_398_ = lean_ctor_get(v_builder_396_, 0);
v_extensions_399_ = lean_ctor_get(v_builder_396_, 1);
v_isSharedCheck_416_ = !lean_is_exclusive(v_builder_396_);
if (v_isSharedCheck_416_ == 0)
{
v___x_401_ = v_builder_396_;
v_isShared_402_ = v_isSharedCheck_416_;
goto v_resetjp_400_;
}
else
{
lean_inc(v_extensions_399_);
lean_inc(v_line_398_);
lean_dec(v_builder_396_);
v___x_401_ = lean_box(0);
v_isShared_402_ = v_isSharedCheck_416_;
goto v_resetjp_400_;
}
v_resetjp_400_:
{
uint8_t v_version_403_; lean_object* v_headers_404_; lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_414_; 
v_version_403_ = lean_ctor_get_uint8(v_line_398_, sizeof(void*)*2);
v_headers_404_ = lean_ctor_get(v_line_398_, 1);
v_isSharedCheck_414_ = !lean_is_exclusive(v_line_398_);
if (v_isSharedCheck_414_ == 0)
{
lean_object* v_unused_415_; 
v_unused_415_ = lean_ctor_get(v_line_398_, 0);
lean_dec(v_unused_415_);
v___x_406_ = v_line_398_;
v_isShared_407_ = v_isSharedCheck_414_;
goto v_resetjp_405_;
}
else
{
lean_inc(v_headers_404_);
lean_dec(v_line_398_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_414_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
lean_object* v___x_409_; 
if (v_isShared_407_ == 0)
{
lean_ctor_set(v___x_406_, 0, v_status_397_);
v___x_409_ = v___x_406_;
goto v_reusejp_408_;
}
else
{
lean_object* v_reuseFailAlloc_413_; 
v_reuseFailAlloc_413_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_413_, 0, v_status_397_);
lean_ctor_set(v_reuseFailAlloc_413_, 1, v_headers_404_);
lean_ctor_set_uint8(v_reuseFailAlloc_413_, sizeof(void*)*2, v_version_403_);
v___x_409_ = v_reuseFailAlloc_413_;
goto v_reusejp_408_;
}
v_reusejp_408_:
{
lean_object* v___x_411_; 
if (v_isShared_402_ == 0)
{
lean_ctor_set(v___x_401_, 0, v___x_409_);
v___x_411_ = v___x_401_;
goto v_reusejp_410_;
}
else
{
lean_object* v_reuseFailAlloc_412_; 
v_reuseFailAlloc_412_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_412_, 0, v___x_409_);
lean_ctor_set(v_reuseFailAlloc_412_, 1, v_extensions_399_);
v___x_411_ = v_reuseFailAlloc_412_;
goto v_reusejp_410_;
}
v_reusejp_410_:
{
return v___x_411_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_headers(lean_object* v_builder_417_, lean_object* v_headers_418_){
_start:
{
lean_object* v_line_419_; lean_object* v_extensions_420_; lean_object* v___x_422_; uint8_t v_isShared_423_; uint8_t v_isSharedCheck_437_; 
v_line_419_ = lean_ctor_get(v_builder_417_, 0);
v_extensions_420_ = lean_ctor_get(v_builder_417_, 1);
v_isSharedCheck_437_ = !lean_is_exclusive(v_builder_417_);
if (v_isSharedCheck_437_ == 0)
{
v___x_422_ = v_builder_417_;
v_isShared_423_ = v_isSharedCheck_437_;
goto v_resetjp_421_;
}
else
{
lean_inc(v_extensions_420_);
lean_inc(v_line_419_);
lean_dec(v_builder_417_);
v___x_422_ = lean_box(0);
v_isShared_423_ = v_isSharedCheck_437_;
goto v_resetjp_421_;
}
v_resetjp_421_:
{
lean_object* v_status_424_; uint8_t v_version_425_; lean_object* v___x_427_; uint8_t v_isShared_428_; uint8_t v_isSharedCheck_435_; 
v_status_424_ = lean_ctor_get(v_line_419_, 0);
v_version_425_ = lean_ctor_get_uint8(v_line_419_, sizeof(void*)*2);
v_isSharedCheck_435_ = !lean_is_exclusive(v_line_419_);
if (v_isSharedCheck_435_ == 0)
{
lean_object* v_unused_436_; 
v_unused_436_ = lean_ctor_get(v_line_419_, 1);
lean_dec(v_unused_436_);
v___x_427_ = v_line_419_;
v_isShared_428_ = v_isSharedCheck_435_;
goto v_resetjp_426_;
}
else
{
lean_inc(v_status_424_);
lean_dec(v_line_419_);
v___x_427_ = lean_box(0);
v_isShared_428_ = v_isSharedCheck_435_;
goto v_resetjp_426_;
}
v_resetjp_426_:
{
lean_object* v___x_430_; 
if (v_isShared_428_ == 0)
{
lean_ctor_set(v___x_427_, 1, v_headers_418_);
v___x_430_ = v___x_427_;
goto v_reusejp_429_;
}
else
{
lean_object* v_reuseFailAlloc_434_; 
v_reuseFailAlloc_434_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_434_, 0, v_status_424_);
lean_ctor_set(v_reuseFailAlloc_434_, 1, v_headers_418_);
lean_ctor_set_uint8(v_reuseFailAlloc_434_, sizeof(void*)*2, v_version_425_);
v___x_430_ = v_reuseFailAlloc_434_;
goto v_reusejp_429_;
}
v_reusejp_429_:
{
lean_object* v___x_432_; 
if (v_isShared_423_ == 0)
{
lean_ctor_set(v___x_422_, 0, v___x_430_);
v___x_432_ = v___x_422_;
goto v_reusejp_431_;
}
else
{
lean_object* v_reuseFailAlloc_433_; 
v_reuseFailAlloc_433_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_433_, 0, v___x_430_);
lean_ctor_set(v_reuseFailAlloc_433_, 1, v_extensions_420_);
v___x_432_ = v_reuseFailAlloc_433_;
goto v_reusejp_431_;
}
v_reusejp_431_:
{
return v___x_432_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_header(lean_object* v_builder_438_, lean_object* v_key_439_, lean_object* v_value_440_){
_start:
{
lean_object* v_line_441_; lean_object* v_extensions_442_; lean_object* v___x_444_; uint8_t v_isShared_445_; uint8_t v_isSharedCheck_461_; 
v_line_441_ = lean_ctor_get(v_builder_438_, 0);
v_extensions_442_ = lean_ctor_get(v_builder_438_, 1);
v_isSharedCheck_461_ = !lean_is_exclusive(v_builder_438_);
if (v_isSharedCheck_461_ == 0)
{
v___x_444_ = v_builder_438_;
v_isShared_445_ = v_isSharedCheck_461_;
goto v_resetjp_443_;
}
else
{
lean_inc(v_extensions_442_);
lean_inc(v_line_441_);
lean_dec(v_builder_438_);
v___x_444_ = lean_box(0);
v_isShared_445_ = v_isSharedCheck_461_;
goto v_resetjp_443_;
}
v_resetjp_443_:
{
lean_object* v_status_446_; uint8_t v_version_447_; lean_object* v_headers_448_; lean_object* v___x_450_; uint8_t v_isShared_451_; uint8_t v_isSharedCheck_460_; 
v_status_446_ = lean_ctor_get(v_line_441_, 0);
v_version_447_ = lean_ctor_get_uint8(v_line_441_, sizeof(void*)*2);
v_headers_448_ = lean_ctor_get(v_line_441_, 1);
v_isSharedCheck_460_ = !lean_is_exclusive(v_line_441_);
if (v_isSharedCheck_460_ == 0)
{
v___x_450_ = v_line_441_;
v_isShared_451_ = v_isSharedCheck_460_;
goto v_resetjp_449_;
}
else
{
lean_inc(v_headers_448_);
lean_inc(v_status_446_);
lean_dec(v_line_441_);
v___x_450_ = lean_box(0);
v_isShared_451_ = v_isSharedCheck_460_;
goto v_resetjp_449_;
}
v_resetjp_449_:
{
lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_455_; 
v___x_452_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_452_, 0, v_key_439_);
lean_ctor_set(v___x_452_, 1, v_value_440_);
v___x_453_ = lean_array_push(v_headers_448_, v___x_452_);
if (v_isShared_451_ == 0)
{
lean_ctor_set(v___x_450_, 1, v___x_453_);
v___x_455_ = v___x_450_;
goto v_reusejp_454_;
}
else
{
lean_object* v_reuseFailAlloc_459_; 
v_reuseFailAlloc_459_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_459_, 0, v_status_446_);
lean_ctor_set(v_reuseFailAlloc_459_, 1, v___x_453_);
lean_ctor_set_uint8(v_reuseFailAlloc_459_, sizeof(void*)*2, v_version_447_);
v___x_455_ = v_reuseFailAlloc_459_;
goto v_reusejp_454_;
}
v_reusejp_454_:
{
lean_object* v___x_457_; 
if (v_isShared_445_ == 0)
{
lean_ctor_set(v___x_444_, 0, v___x_455_);
v___x_457_ = v___x_444_;
goto v_reusejp_456_;
}
else
{
lean_object* v_reuseFailAlloc_458_; 
v_reuseFailAlloc_458_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_458_, 0, v___x_455_);
lean_ctor_set(v_reuseFailAlloc_458_, 1, v_extensions_442_);
v___x_457_ = v_reuseFailAlloc_458_;
goto v_reusejp_456_;
}
v_reusejp_456_:
{
return v___x_457_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_header_x21(lean_object* v_builder_462_, lean_object* v_key_463_, lean_object* v_value_464_){
_start:
{
lean_object* v_line_465_; lean_object* v_extensions_466_; lean_object* v___x_468_; uint8_t v_isShared_469_; uint8_t v_isSharedCheck_487_; 
v_line_465_ = lean_ctor_get(v_builder_462_, 0);
v_extensions_466_ = lean_ctor_get(v_builder_462_, 1);
v_isSharedCheck_487_ = !lean_is_exclusive(v_builder_462_);
if (v_isSharedCheck_487_ == 0)
{
v___x_468_ = v_builder_462_;
v_isShared_469_ = v_isSharedCheck_487_;
goto v_resetjp_467_;
}
else
{
lean_inc(v_extensions_466_);
lean_inc(v_line_465_);
lean_dec(v_builder_462_);
v___x_468_ = lean_box(0);
v_isShared_469_ = v_isSharedCheck_487_;
goto v_resetjp_467_;
}
v_resetjp_467_:
{
lean_object* v_status_470_; uint8_t v_version_471_; lean_object* v_headers_472_; lean_object* v___x_474_; uint8_t v_isShared_475_; uint8_t v_isSharedCheck_486_; 
v_status_470_ = lean_ctor_get(v_line_465_, 0);
v_version_471_ = lean_ctor_get_uint8(v_line_465_, sizeof(void*)*2);
v_headers_472_ = lean_ctor_get(v_line_465_, 1);
v_isSharedCheck_486_ = !lean_is_exclusive(v_line_465_);
if (v_isSharedCheck_486_ == 0)
{
v___x_474_ = v_line_465_;
v_isShared_475_ = v_isSharedCheck_486_;
goto v_resetjp_473_;
}
else
{
lean_inc(v_headers_472_);
lean_inc(v_status_470_);
lean_dec(v_line_465_);
v___x_474_ = lean_box(0);
v_isShared_475_ = v_isSharedCheck_486_;
goto v_resetjp_473_;
}
v_resetjp_473_:
{
lean_object* v_key_476_; lean_object* v_value_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_481_; 
v_key_476_ = l_Std_Http_Header_Name_ofString_x21(v_key_463_);
v_value_477_ = l_Std_Http_Header_Value_ofString_x21(v_value_464_);
v___x_478_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_478_, 0, v_key_476_);
lean_ctor_set(v___x_478_, 1, v_value_477_);
v___x_479_ = lean_array_push(v_headers_472_, v___x_478_);
if (v_isShared_475_ == 0)
{
lean_ctor_set(v___x_474_, 1, v___x_479_);
v___x_481_ = v___x_474_;
goto v_reusejp_480_;
}
else
{
lean_object* v_reuseFailAlloc_485_; 
v_reuseFailAlloc_485_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_485_, 0, v_status_470_);
lean_ctor_set(v_reuseFailAlloc_485_, 1, v___x_479_);
lean_ctor_set_uint8(v_reuseFailAlloc_485_, sizeof(void*)*2, v_version_471_);
v___x_481_ = v_reuseFailAlloc_485_;
goto v_reusejp_480_;
}
v_reusejp_480_:
{
lean_object* v___x_483_; 
if (v_isShared_469_ == 0)
{
lean_ctor_set(v___x_468_, 0, v___x_481_);
v___x_483_ = v___x_468_;
goto v_reusejp_482_;
}
else
{
lean_object* v_reuseFailAlloc_484_; 
v_reuseFailAlloc_484_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_484_, 0, v___x_481_);
lean_ctor_set(v_reuseFailAlloc_484_, 1, v_extensions_466_);
v___x_483_ = v_reuseFailAlloc_484_;
goto v_reusejp_482_;
}
v_reusejp_482_:
{
return v___x_483_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_header_x3f(lean_object* v_builder_488_, lean_object* v_key_489_, lean_object* v_value_490_){
_start:
{
lean_object* v___x_491_; 
v___x_491_ = l_Std_Http_Header_Name_ofString_x3f(v_key_489_);
if (lean_obj_tag(v___x_491_) == 0)
{
lean_object* v___x_492_; 
lean_dec_ref(v_value_490_);
lean_dec_ref(v_builder_488_);
v___x_492_ = lean_box(0);
return v___x_492_;
}
else
{
lean_object* v_val_493_; lean_object* v___x_494_; 
v_val_493_ = lean_ctor_get(v___x_491_, 0);
lean_inc(v_val_493_);
lean_dec_ref_known(v___x_491_, 1);
v___x_494_ = l_Std_Http_Header_Value_ofString_x3f(v_value_490_);
if (lean_obj_tag(v___x_494_) == 0)
{
lean_object* v___x_495_; 
lean_dec(v_val_493_);
lean_dec_ref(v_builder_488_);
v___x_495_ = lean_box(0);
return v___x_495_;
}
else
{
lean_object* v_line_496_; lean_object* v_val_497_; lean_object* v___x_499_; uint8_t v_isShared_500_; uint8_t v_isSharedCheck_525_; 
v_line_496_ = lean_ctor_get(v_builder_488_, 0);
lean_inc_ref(v_line_496_);
v_val_497_ = lean_ctor_get(v___x_494_, 0);
v_isSharedCheck_525_ = !lean_is_exclusive(v___x_494_);
if (v_isSharedCheck_525_ == 0)
{
v___x_499_ = v___x_494_;
v_isShared_500_ = v_isSharedCheck_525_;
goto v_resetjp_498_;
}
else
{
lean_inc(v_val_497_);
lean_dec(v___x_494_);
v___x_499_ = lean_box(0);
v_isShared_500_ = v_isSharedCheck_525_;
goto v_resetjp_498_;
}
v_resetjp_498_:
{
lean_object* v_extensions_501_; lean_object* v___x_503_; uint8_t v_isShared_504_; uint8_t v_isSharedCheck_523_; 
v_extensions_501_ = lean_ctor_get(v_builder_488_, 1);
v_isSharedCheck_523_ = !lean_is_exclusive(v_builder_488_);
if (v_isSharedCheck_523_ == 0)
{
lean_object* v_unused_524_; 
v_unused_524_ = lean_ctor_get(v_builder_488_, 0);
lean_dec(v_unused_524_);
v___x_503_ = v_builder_488_;
v_isShared_504_ = v_isSharedCheck_523_;
goto v_resetjp_502_;
}
else
{
lean_inc(v_extensions_501_);
lean_dec(v_builder_488_);
v___x_503_ = lean_box(0);
v_isShared_504_ = v_isSharedCheck_523_;
goto v_resetjp_502_;
}
v_resetjp_502_:
{
lean_object* v_status_505_; uint8_t v_version_506_; lean_object* v_headers_507_; lean_object* v___x_509_; uint8_t v_isShared_510_; uint8_t v_isSharedCheck_522_; 
v_status_505_ = lean_ctor_get(v_line_496_, 0);
v_version_506_ = lean_ctor_get_uint8(v_line_496_, sizeof(void*)*2);
v_headers_507_ = lean_ctor_get(v_line_496_, 1);
v_isSharedCheck_522_ = !lean_is_exclusive(v_line_496_);
if (v_isSharedCheck_522_ == 0)
{
v___x_509_ = v_line_496_;
v_isShared_510_ = v_isSharedCheck_522_;
goto v_resetjp_508_;
}
else
{
lean_inc(v_headers_507_);
lean_inc(v_status_505_);
lean_dec(v_line_496_);
v___x_509_ = lean_box(0);
v_isShared_510_ = v_isSharedCheck_522_;
goto v_resetjp_508_;
}
v_resetjp_508_:
{
lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_514_; 
v___x_511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_511_, 0, v_val_493_);
lean_ctor_set(v___x_511_, 1, v_val_497_);
v___x_512_ = lean_array_push(v_headers_507_, v___x_511_);
if (v_isShared_510_ == 0)
{
lean_ctor_set(v___x_509_, 1, v___x_512_);
v___x_514_ = v___x_509_;
goto v_reusejp_513_;
}
else
{
lean_object* v_reuseFailAlloc_521_; 
v_reuseFailAlloc_521_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_521_, 0, v_status_505_);
lean_ctor_set(v_reuseFailAlloc_521_, 1, v___x_512_);
lean_ctor_set_uint8(v_reuseFailAlloc_521_, sizeof(void*)*2, v_version_506_);
v___x_514_ = v_reuseFailAlloc_521_;
goto v_reusejp_513_;
}
v_reusejp_513_:
{
lean_object* v___x_516_; 
if (v_isShared_504_ == 0)
{
lean_ctor_set(v___x_503_, 0, v___x_514_);
v___x_516_ = v___x_503_;
goto v_reusejp_515_;
}
else
{
lean_object* v_reuseFailAlloc_520_; 
v_reuseFailAlloc_520_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_520_, 0, v___x_514_);
lean_ctor_set(v_reuseFailAlloc_520_, 1, v_extensions_501_);
v___x_516_ = v_reuseFailAlloc_520_;
goto v_reusejp_515_;
}
v_reusejp_515_:
{
lean_object* v___x_518_; 
if (v_isShared_500_ == 0)
{
lean_ctor_set(v___x_499_, 0, v___x_516_);
v___x_518_ = v___x_499_;
goto v_reusejp_517_;
}
else
{
lean_object* v_reuseFailAlloc_519_; 
v_reuseFailAlloc_519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_519_, 0, v___x_516_);
v___x_518_ = v_reuseFailAlloc_519_;
goto v_reusejp_517_;
}
v_reusejp_517_:
{
return v___x_518_;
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
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_extension___redArg(lean_object* v_builder_527_, lean_object* v_inst_528_, lean_object* v_data_529_){
_start:
{
lean_object* v_line_530_; lean_object* v_extensions_531_; lean_object* v___x_533_; uint8_t v_isShared_534_; uint8_t v_isSharedCheck_542_; 
v_line_530_ = lean_ctor_get(v_builder_527_, 0);
v_extensions_531_ = lean_ctor_get(v_builder_527_, 1);
v_isSharedCheck_542_ = !lean_is_exclusive(v_builder_527_);
if (v_isSharedCheck_542_ == 0)
{
v___x_533_ = v_builder_527_;
v_isShared_534_ = v_isSharedCheck_542_;
goto v_resetjp_532_;
}
else
{
lean_inc(v_extensions_531_);
lean_inc(v_line_530_);
lean_dec(v_builder_527_);
v___x_533_ = lean_box(0);
v_isShared_534_ = v_isSharedCheck_542_;
goto v_resetjp_532_;
}
v_resetjp_532_:
{
lean_object* v_dyn_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_540_; 
v_dyn_535_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_dyn_535_, 0, v_inst_528_);
lean_ctor_set(v_dyn_535_, 1, v_data_529_);
v___x_536_ = ((lean_object*)(l_Std_Http_Response_Builder_extension___redArg___closed__0));
v___x_537_ = l___private_Init_Dynamic_0__Dynamic_typeNameImpl(v_dyn_535_);
v___x_538_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___x_536_, v___x_537_, v_dyn_535_, v_extensions_531_);
if (v_isShared_534_ == 0)
{
lean_ctor_set(v___x_533_, 1, v___x_538_);
v___x_540_ = v___x_533_;
goto v_reusejp_539_;
}
else
{
lean_object* v_reuseFailAlloc_541_; 
v_reuseFailAlloc_541_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_541_, 0, v_line_530_);
lean_ctor_set(v_reuseFailAlloc_541_, 1, v___x_538_);
v___x_540_ = v_reuseFailAlloc_541_;
goto v_reusejp_539_;
}
v_reusejp_539_:
{
return v___x_540_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_extension(lean_object* v_00_u03b1_543_, lean_object* v_builder_544_, lean_object* v_inst_545_, lean_object* v_data_546_){
_start:
{
lean_object* v___x_547_; 
v___x_547_ = l_Std_Http_Response_Builder_extension___redArg(v_builder_544_, v_inst_545_, v_data_546_);
return v___x_547_;
}
}
LEAN_EXPORT lean_struct_o_u8_o_o_o l_Std_Http_Response_Builder_body___redArg___unboxed(lean_object* v_builder_548_, lean_object* v_body_549_){
_start:
{
lean_object* v_line_550_; lean_object* v_extensions_551_; lean_object* v___f_552_; uint8_t v___f_553_; lean_object* v___f_554_; lean_struct_o_u8_o_o_o v___s_555_; 
v_line_550_ = lean_ctor_get(v_builder_548_, 0);
v_extensions_551_ = lean_ctor_get(v_builder_548_, 1);
v___f_552_ = lean_ctor_get(v_line_550_, 0);
v___f_553_ = lean_ctor_get_uint8(v_line_550_, sizeof(void*)*2);
v___f_554_ = lean_ctor_get(v_line_550_, 1);
lean_inc(v_extensions_551_);
lean_inc_ref(v___f_554_);
lean_inc(v___f_552_);
v___s_555_.f0 = v___f_552_;
v___s_555_.f1 = v___f_553_;
v___s_555_.f2 = v___f_554_;
v___s_555_.f3 = v_body_549_;
v___s_555_.f4 = v_extensions_551_;
return v___s_555_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_body___redArg(lean_object* v_builder_556_, lean_object* v_body_557_){
_start:
{
lean_struct_o_u8_o_o_o v___r_558_; lean_object* v___f_559_; lean_object* v___f_560_; lean_object* v___f_561_; uint8_t v___f_562_; lean_object* v___f_563_; lean_object* v___y_564_; lean_object* v___y_565_; 
v___r_558_ = l_Std_Http_Response_Builder_body___redArg___unboxed(v_builder_556_, v_body_557_);
v___f_559_ = v___r_558_.f3;
v___f_560_ = v___r_558_.f4;
v___f_561_ = v___r_558_.f0;
v___f_562_ = v___r_558_.f1;
v___f_563_ = v___r_558_.f2;
v___y_564_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_564_, 0, v___f_561_);
lean_ctor_set(v___y_564_, 1, v___f_563_);
lean_ctor_set_uint8(v___y_564_, sizeof(void*)*2, v___f_562_);
v___y_565_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_565_, 0, v___y_564_);
lean_ctor_set(v___y_565_, 1, v___f_559_);
lean_ctor_set(v___y_565_, 2, v___f_560_);
return v___y_565_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_body___redArg___unboxed___boxed(lean_object* v_builder_566_, lean_object* v_body_567_){
_start:
{
lean_struct_o_u8_o_o_o v_res_568_; lean_object* v_r_569_; 
v_res_568_ = l_Std_Http_Response_Builder_body___redArg___unboxed(v_builder_566_, v_body_567_);
lean_dec_ref(v_builder_566_);
v_r_569_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_569_, 0, v_res_568_.f0);
lean_ctor_set(v_r_569_, 1, lean_box(v_res_568_.f1));
lean_ctor_set(v_r_569_, 2, v_res_568_.f2);
lean_ctor_set(v_r_569_, 3, v_res_568_.f3);
lean_ctor_set(v_r_569_, 4, v_res_568_.f4);
return v_r_569_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_body___redArg___boxed(lean_object* v_builder_570_, lean_object* v_body_571_){
_start:
{
lean_object* v_res_572_; 
v_res_572_ = l_Std_Http_Response_Builder_body___redArg(v_builder_570_, v_body_571_);
lean_dec_ref(v_builder_570_);
return v_res_572_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_body(lean_object* v_t_573_, lean_object* v_builder_574_, lean_object* v_body_575_){
_start:
{
lean_object* v___x_576_; 
v___x_576_ = l_Std_Http_Response_Builder_body___redArg(v_builder_574_, v_body_575_);
return v___x_576_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_body___boxed(lean_object* v_t_577_, lean_object* v_builder_578_, lean_object* v_body_579_){
_start:
{
lean_object* v_res_580_; 
v_res_580_ = l_Std_Http_Response_Builder_body(v_t_577_, v_builder_578_, v_body_579_);
lean_dec_ref(v_builder_578_);
return v_res_580_;
}
}
LEAN_EXPORT lean_struct_o_u8_o_o_o l_Std_Http_Response_Builder_build___redArg___unboxed(lean_object* v_inst_581_, lean_object* v_builder_582_){
_start:
{
lean_object* v_line_583_; lean_object* v_extensions_584_; lean_object* v___f_585_; uint8_t v___f_586_; lean_object* v___f_587_; lean_struct_o_u8_o_o_o v___s_588_; 
v_line_583_ = lean_ctor_get(v_builder_582_, 0);
v_extensions_584_ = lean_ctor_get(v_builder_582_, 1);
v___f_585_ = lean_ctor_get(v_line_583_, 0);
v___f_586_ = lean_ctor_get_uint8(v_line_583_, sizeof(void*)*2);
v___f_587_ = lean_ctor_get(v_line_583_, 1);
lean_inc(v_extensions_584_);
lean_inc_ref(v___f_587_);
lean_inc(v___f_585_);
v___s_588_.f0 = v___f_585_;
v___s_588_.f1 = v___f_586_;
v___s_588_.f2 = v___f_587_;
v___s_588_.f3 = v_inst_581_;
v___s_588_.f4 = v_extensions_584_;
return v___s_588_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_build___redArg(lean_object* v_inst_589_, lean_object* v_builder_590_){
_start:
{
lean_struct_o_u8_o_o_o v___r_591_; lean_object* v___f_592_; lean_object* v___f_593_; lean_object* v___f_594_; uint8_t v___f_595_; lean_object* v___f_596_; lean_object* v___y_597_; lean_object* v___y_598_; 
v___r_591_ = l_Std_Http_Response_Builder_build___redArg___unboxed(v_inst_589_, v_builder_590_);
v___f_592_ = v___r_591_.f3;
v___f_593_ = v___r_591_.f4;
v___f_594_ = v___r_591_.f0;
v___f_595_ = v___r_591_.f1;
v___f_596_ = v___r_591_.f2;
v___y_597_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_597_, 0, v___f_594_);
lean_ctor_set(v___y_597_, 1, v___f_596_);
lean_ctor_set_uint8(v___y_597_, sizeof(void*)*2, v___f_595_);
v___y_598_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_598_, 0, v___y_597_);
lean_ctor_set(v___y_598_, 1, v___f_592_);
lean_ctor_set(v___y_598_, 2, v___f_593_);
return v___y_598_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_build___redArg___unboxed___boxed(lean_object* v_inst_599_, lean_object* v_builder_600_){
_start:
{
lean_struct_o_u8_o_o_o v_res_601_; lean_object* v_r_602_; 
v_res_601_ = l_Std_Http_Response_Builder_build___redArg___unboxed(v_inst_599_, v_builder_600_);
lean_dec_ref(v_builder_600_);
v_r_602_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_602_, 0, v_res_601_.f0);
lean_ctor_set(v_r_602_, 1, lean_box(v_res_601_.f1));
lean_ctor_set(v_r_602_, 2, v_res_601_.f2);
lean_ctor_set(v_r_602_, 3, v_res_601_.f3);
lean_ctor_set(v_r_602_, 4, v_res_601_.f4);
return v_r_602_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_build___redArg___boxed(lean_object* v_inst_603_, lean_object* v_builder_604_){
_start:
{
lean_object* v_res_605_; 
v_res_605_ = l_Std_Http_Response_Builder_build___redArg(v_inst_603_, v_builder_604_);
lean_dec_ref(v_builder_604_);
return v_res_605_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_build(lean_object* v_t_606_, lean_object* v_inst_607_, lean_object* v_builder_608_){
_start:
{
lean_object* v___x_609_; 
v___x_609_ = l_Std_Http_Response_Builder_build___redArg(v_inst_607_, v_builder_608_);
return v___x_609_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_build___boxed(lean_object* v_t_610_, lean_object* v_inst_611_, lean_object* v_builder_612_){
_start:
{
lean_object* v_res_613_; 
v_res_613_ = l_Std_Http_Response_Builder_build(v_t_610_, v_inst_611_, v_builder_612_);
lean_dec_ref(v_builder_612_);
return v_res_613_;
}
}
static lean_object* _init_l_Std_Http_Response_ok___closed__0(void){
_start:
{
lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; 
v___x_614_ = lean_box(4);
v___x_615_ = l_Std_Http_Response_Builder_new;
v___x_616_ = l_Std_Http_Response_Builder_status(v___x_615_, v___x_614_);
return v___x_616_;
}
}
static lean_object* _init_l_Std_Http_Response_ok(void){
_start:
{
lean_object* v___x_617_; 
v___x_617_ = lean_obj_once(&l_Std_Http_Response_ok___closed__0, &l_Std_Http_Response_ok___closed__0_once, _init_l_Std_Http_Response_ok___closed__0);
return v___x_617_;
}
}
LEAN_EXPORT lean_struct_o_u8_o_o l_Std_Http_Response_withStatus___unboxed(lean_object* v_status_618_){
_start:
{
lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___n_621_; lean_object* v___f_622_; uint8_t v___f_623_; lean_object* v___f_624_; lean_object* v___f_625_; lean_struct_o_u8_o_o v___s_626_; 
v___x_619_ = l_Std_Http_Response_Builder_new;
v___x_620_ = l_Std_Http_Response_Builder_status(v___x_619_, v_status_618_);
v___n_621_ = lean_ctor_get(v___x_620_, 0);
v___f_622_ = lean_ctor_get(v___n_621_, 0);
lean_inc(v___f_622_);
v___f_623_ = lean_ctor_get_uint8(v___n_621_, sizeof(void*)*2);
v___f_624_ = lean_ctor_get(v___n_621_, 1);
lean_inc_ref(v___f_624_);
v___f_625_ = lean_ctor_get(v___x_620_, 1);
lean_inc(v___f_625_);
lean_dec_ref(v___x_620_);
v___s_626_.f0 = v___f_622_;
v___s_626_.f1 = v___f_623_;
v___s_626_.f2 = v___f_624_;
v___s_626_.f3 = v___f_625_;
return v___s_626_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_withStatus(lean_object* v_status_627_){
_start:
{
lean_struct_o_u8_o_o v___r_628_; lean_object* v___f_629_; lean_object* v___f_630_; uint8_t v___f_631_; lean_object* v___f_632_; lean_object* v___y_633_; lean_object* v___y_634_; 
v___r_628_ = l_Std_Http_Response_withStatus___unboxed(v_status_627_);
v___f_629_ = v___r_628_.f3;
v___f_630_ = v___r_628_.f0;
v___f_631_ = v___r_628_.f1;
v___f_632_ = v___r_628_.f2;
v___y_633_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_633_, 0, v___f_630_);
lean_ctor_set(v___y_633_, 1, v___f_632_);
lean_ctor_set_uint8(v___y_633_, sizeof(void*)*2, v___f_631_);
v___y_634_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_634_, 0, v___y_633_);
lean_ctor_set(v___y_634_, 1, v___f_629_);
return v___y_634_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_withStatus___unboxed___boxed(lean_object* v_status_635_){
_start:
{
lean_struct_o_u8_o_o v_res_636_; lean_object* v_r_637_; 
v_res_636_ = l_Std_Http_Response_withStatus___unboxed(v_status_635_);
v_r_637_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_637_, 0, v_res_636_.f0);
lean_ctor_set(v_r_637_, 1, lean_box(v_res_636_.f1));
lean_ctor_set(v_r_637_, 2, v_res_636_.f2);
lean_ctor_set(v_r_637_, 3, v_res_636_.f3);
return v_r_637_;
}
}
static lean_object* _init_l_Std_Http_Response_notFound___closed__0(void){
_start:
{
lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; 
v___x_638_ = lean_box(27);
v___x_639_ = l_Std_Http_Response_Builder_new;
v___x_640_ = l_Std_Http_Response_Builder_status(v___x_639_, v___x_638_);
return v___x_640_;
}
}
static lean_object* _init_l_Std_Http_Response_notFound(void){
_start:
{
lean_object* v___x_641_; 
v___x_641_ = lean_obj_once(&l_Std_Http_Response_notFound___closed__0, &l_Std_Http_Response_notFound___closed__0_once, _init_l_Std_Http_Response_notFound___closed__0);
return v___x_641_;
}
}
static lean_object* _init_l_Std_Http_Response_internalServerError___closed__0(void){
_start:
{
lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; 
v___x_642_ = lean_box(52);
v___x_643_ = l_Std_Http_Response_Builder_new;
v___x_644_ = l_Std_Http_Response_Builder_status(v___x_643_, v___x_642_);
return v___x_644_;
}
}
static lean_object* _init_l_Std_Http_Response_internalServerError(void){
_start:
{
lean_object* v___x_645_; 
v___x_645_ = lean_obj_once(&l_Std_Http_Response_internalServerError___closed__0, &l_Std_Http_Response_internalServerError___closed__0_once, _init_l_Std_Http_Response_internalServerError___closed__0);
return v___x_645_;
}
}
static lean_object* _init_l_Std_Http_Response_badRequest___closed__0(void){
_start:
{
lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; 
v___x_646_ = lean_box(23);
v___x_647_ = l_Std_Http_Response_Builder_new;
v___x_648_ = l_Std_Http_Response_Builder_status(v___x_647_, v___x_646_);
return v___x_648_;
}
}
static lean_object* _init_l_Std_Http_Response_badRequest(void){
_start:
{
lean_object* v___x_649_; 
v___x_649_ = lean_obj_once(&l_Std_Http_Response_badRequest___closed__0, &l_Std_Http_Response_badRequest___closed__0_once, _init_l_Std_Http_Response_badRequest___closed__0);
return v___x_649_;
}
}
static lean_object* _init_l_Std_Http_Response_created___closed__0(void){
_start:
{
lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; 
v___x_650_ = lean_box(5);
v___x_651_ = l_Std_Http_Response_Builder_new;
v___x_652_ = l_Std_Http_Response_Builder_status(v___x_651_, v___x_650_);
return v___x_652_;
}
}
static lean_object* _init_l_Std_Http_Response_created(void){
_start:
{
lean_object* v___x_653_; 
v___x_653_ = lean_obj_once(&l_Std_Http_Response_created___closed__0, &l_Std_Http_Response_created___closed__0_once, _init_l_Std_Http_Response_created___closed__0);
return v___x_653_;
}
}
static lean_object* _init_l_Std_Http_Response_accepted___closed__0(void){
_start:
{
lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; 
v___x_654_ = lean_box(6);
v___x_655_ = l_Std_Http_Response_Builder_new;
v___x_656_ = l_Std_Http_Response_Builder_status(v___x_655_, v___x_654_);
return v___x_656_;
}
}
static lean_object* _init_l_Std_Http_Response_accepted(void){
_start:
{
lean_object* v___x_657_; 
v___x_657_ = lean_obj_once(&l_Std_Http_Response_accepted___closed__0, &l_Std_Http_Response_accepted___closed__0_once, _init_l_Std_Http_Response_accepted___closed__0);
return v___x_657_;
}
}
static lean_object* _init_l_Std_Http_Response_unauthorized___closed__0(void){
_start:
{
lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; 
v___x_658_ = lean_box(24);
v___x_659_ = l_Std_Http_Response_Builder_new;
v___x_660_ = l_Std_Http_Response_Builder_status(v___x_659_, v___x_658_);
return v___x_660_;
}
}
static lean_object* _init_l_Std_Http_Response_unauthorized(void){
_start:
{
lean_object* v___x_661_; 
v___x_661_ = lean_obj_once(&l_Std_Http_Response_unauthorized___closed__0, &l_Std_Http_Response_unauthorized___closed__0_once, _init_l_Std_Http_Response_unauthorized___closed__0);
return v___x_661_;
}
}
static lean_object* _init_l_Std_Http_Response_forbidden___closed__0(void){
_start:
{
lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; 
v___x_662_ = lean_box(26);
v___x_663_ = l_Std_Http_Response_Builder_new;
v___x_664_ = l_Std_Http_Response_Builder_status(v___x_663_, v___x_662_);
return v___x_664_;
}
}
static lean_object* _init_l_Std_Http_Response_forbidden(void){
_start:
{
lean_object* v___x_665_; 
v___x_665_ = lean_obj_once(&l_Std_Http_Response_forbidden___closed__0, &l_Std_Http_Response_forbidden___closed__0_once, _init_l_Std_Http_Response_forbidden___closed__0);
return v___x_665_;
}
}
static lean_object* _init_l_Std_Http_Response_conflict___closed__0(void){
_start:
{
lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_668_; 
v___x_666_ = lean_box(32);
v___x_667_ = l_Std_Http_Response_Builder_new;
v___x_668_ = l_Std_Http_Response_Builder_status(v___x_667_, v___x_666_);
return v___x_668_;
}
}
static lean_object* _init_l_Std_Http_Response_conflict(void){
_start:
{
lean_object* v___x_669_; 
v___x_669_ = lean_obj_once(&l_Std_Http_Response_conflict___closed__0, &l_Std_Http_Response_conflict___closed__0_once, _init_l_Std_Http_Response_conflict___closed__0);
return v___x_669_;
}
}
static lean_object* _init_l_Std_Http_Response_serviceUnavailable___closed__0(void){
_start:
{
lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; 
v___x_670_ = lean_box(55);
v___x_671_ = l_Std_Http_Response_Builder_new;
v___x_672_ = l_Std_Http_Response_Builder_status(v___x_671_, v___x_670_);
return v___x_672_;
}
}
static lean_object* _init_l_Std_Http_Response_serviceUnavailable(void){
_start:
{
lean_object* v___x_673_; 
v___x_673_ = lean_obj_once(&l_Std_Http_Response_serviceUnavailable___closed__0, &l_Std_Http_Response_serviceUnavailable___closed__0_once, _init_l_Std_Http_Response_serviceUnavailable___closed__0);
return v___x_673_;
}
}
lean_object* runtime_initialize_Std_Http_Data_Extensions(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_Status(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_Version(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_Headers(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Data_Response(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Http_Data_Extensions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_Status(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_Version(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_Headers(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Std_Http_Response_instInhabitedHead_default = _init_l_Std_Http_Response_instInhabitedHead_default();
lean_mark_persistent(l_Std_Http_Response_instInhabitedHead_default);
l_Std_Http_Response_instInhabitedHead = _init_l_Std_Http_Response_instInhabitedHead();
lean_mark_persistent(l_Std_Http_Response_instInhabitedHead);
l_Std_Http_Response_instToStringHead___lam__1___boxed__const__1 = _init_l_Std_Http_Response_instToStringHead___lam__1___boxed__const__1();
lean_mark_persistent(l_Std_Http_Response_instToStringHead___lam__1___boxed__const__1);
l_Std_Http_Response_new = _init_l_Std_Http_Response_new();
lean_mark_persistent(l_Std_Http_Response_new);
l_Std_Http_Response_Builder_new = _init_l_Std_Http_Response_Builder_new();
lean_mark_persistent(l_Std_Http_Response_Builder_new);
l_Std_Http_Response_ok = _init_l_Std_Http_Response_ok();
lean_mark_persistent(l_Std_Http_Response_ok);
l_Std_Http_Response_notFound = _init_l_Std_Http_Response_notFound();
lean_mark_persistent(l_Std_Http_Response_notFound);
l_Std_Http_Response_internalServerError = _init_l_Std_Http_Response_internalServerError();
lean_mark_persistent(l_Std_Http_Response_internalServerError);
l_Std_Http_Response_badRequest = _init_l_Std_Http_Response_badRequest();
lean_mark_persistent(l_Std_Http_Response_badRequest);
l_Std_Http_Response_created = _init_l_Std_Http_Response_created();
lean_mark_persistent(l_Std_Http_Response_created);
l_Std_Http_Response_accepted = _init_l_Std_Http_Response_accepted();
lean_mark_persistent(l_Std_Http_Response_accepted);
l_Std_Http_Response_unauthorized = _init_l_Std_Http_Response_unauthorized();
lean_mark_persistent(l_Std_Http_Response_unauthorized);
l_Std_Http_Response_forbidden = _init_l_Std_Http_Response_forbidden();
lean_mark_persistent(l_Std_Http_Response_forbidden);
l_Std_Http_Response_conflict = _init_l_Std_Http_Response_conflict();
lean_mark_persistent(l_Std_Http_Response_conflict);
l_Std_Http_Response_serviceUnavailable = _init_l_Std_Http_Response_serviceUnavailable();
lean_mark_persistent(l_Std_Http_Response_serviceUnavailable);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Data_Response(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Http_Data_Extensions(uint8_t builtin);
lean_object* initialize_Std_Http_Data_Status(uint8_t builtin);
lean_object* initialize_Std_Http_Data_Version(uint8_t builtin);
lean_object* initialize_Std_Http_Data_Headers(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Data_Response(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Http_Data_Extensions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_Status(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_Version(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_Headers(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_Response(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Data_Response(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Data_Response(builtin);
}
#ifdef __cplusplus
}
#endif
