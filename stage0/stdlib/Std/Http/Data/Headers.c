// Lean compiler output
// Module: Std.Http.Data.Headers
// Imports: public import Std.Http.Data.Headers.Basic public import Std.Http.Data.Headers.Name public import Std.Http.Data.Headers.Value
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
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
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
lean_object* l_String_decEq___boxed(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Std_Internal_MultiMap_findLastIdxBelow___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Std_Http_Header_instReprName_repr___redArg(lean_object*);
lean_object* l_Std_Http_Header_instReprValue_repr___redArg(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Std_Internal_MultiMap_empty___redArg();
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
uint8_t l_Std_Http_Header_instBEqValue_beq(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
lean_object* l_Std_Internal_MultiMap_findIdxFrom___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t l_Array_contains___redArg___cold(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_contains___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
lean_object* l_String_Slice_Pattern_Char_instToForwardSearcherCharDefaultForwardSearcherForallBoolBeq___redArg___lam__0___boxed(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_Std_Http_Internal_appendFieldLine___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_splitToSubslice___redArg(lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Std_Http_Header_Name_ofString_x21(lean_object*);
lean_object* l_Std_Http_Header_Value_ofString_x21(lean_object*);
lean_object* l_Std_Internal_instInhabitedMultiMap_default___redArg();
lean_object* l_Std_Http_Header_Name_ofString_x3f(lean_object*);
lean_object* l_Std_Http_Header_Value_ofString_x3f(lean_object*);
uint8_t l_Std_Internal_MultiMap_instDecidableMem___redArg___cold(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Internal_MultiMap_instDecidableMem___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
static lean_once_cell_t l_Std_Http_instInhabitedHeaders_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_instInhabitedHeaders_default___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedHeaders_default;
LEAN_EXPORT lean_object* l_Std_Http_instInhabitedHeaders;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Http_instReprHeaders_repr_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2_spec__3_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2_spec__3(lean_object*, lean_object*);
static const lean_string_object l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__0 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__0_value;
static const lean_string_object l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__1 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__1_value;
static const lean_ctor_object l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__1_value)}};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__2 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__2_value;
static const lean_ctor_object l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__2_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__3 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__3_value;
static const lean_string_object l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__4 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__4_value;
static lean_once_cell_t l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__5;
static lean_once_cell_t l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__6;
static const lean_ctor_object l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__0_value)}};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__7 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__7_value;
static const lean_ctor_object l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__4_value)}};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__8 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__8_value;
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__3_spec__5_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__3_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__3(lean_object*, lean_object*);
static const lean_string_object l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__0 = (const lean_object*)&l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__0_value;
static const lean_string_object l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__1 = (const lean_object*)&l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__1_value;
static lean_once_cell_t l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__2;
static lean_once_cell_t l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__3;
static const lean_ctor_object l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__0_value)}};
static const lean_object* l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__4 = (const lean_object*)&l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__4_value;
static const lean_ctor_object l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__1_value)}};
static const lean_object* l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__5 = (const lean_object*)&l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__5_value;
static const lean_string_object l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__6 = (const lean_object*)&l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__6_value;
static const lean_ctor_object l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__6_value)}};
static const lean_object* l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__7 = (const lean_object*)&l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__7_value;
LEAN_EXPORT lean_object* l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0(lean_object*);
static const lean_string_object l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__0 = (const lean_object*)&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__0_value;
static const lean_string_object l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "entries"};
static const lean_object* l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__1 = (const lean_object*)&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__1_value;
static const lean_ctor_object l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__1_value)}};
static const lean_object* l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__2 = (const lean_object*)&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__2_value;
static const lean_ctor_object l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__2_value)}};
static const lean_object* l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__3 = (const lean_object*)&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__3_value;
static const lean_string_object l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__4 = (const lean_object*)&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__4_value;
static const lean_ctor_object l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__4_value)}};
static const lean_object* l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__5 = (const lean_object*)&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__5_value;
static const lean_ctor_object l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__3_value),((lean_object*)&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__5_value)}};
static const lean_object* l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__6 = (const lean_object*)&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__6_value;
static lean_once_cell_t l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__7;
static const lean_string_object l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__8 = (const lean_object*)&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__8_value;
static lean_once_cell_t l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__9;
static lean_once_cell_t l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__10;
static const lean_ctor_object l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__0_value)}};
static const lean_object* l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__11 = (const lean_object*)&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__11_value;
static const lean_ctor_object l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__8_value)}};
static const lean_object* l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__12 = (const lean_object*)&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__12_value;
LEAN_EXPORT lean_object* l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg(lean_object*);
static const lean_string_object l_Std_Http_instReprHeaders_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "map"};
static const lean_object* l_Std_Http_instReprHeaders_repr___redArg___closed__0 = (const lean_object*)&l_Std_Http_instReprHeaders_repr___redArg___closed__0_value;
static const lean_ctor_object l_Std_Http_instReprHeaders_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Http_instReprHeaders_repr___redArg___closed__0_value)}};
static const lean_object* l_Std_Http_instReprHeaders_repr___redArg___closed__1 = (const lean_object*)&l_Std_Http_instReprHeaders_repr___redArg___closed__1_value;
static const lean_ctor_object l_Std_Http_instReprHeaders_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_instReprHeaders_repr___redArg___closed__1_value)}};
static const lean_object* l_Std_Http_instReprHeaders_repr___redArg___closed__2 = (const lean_object*)&l_Std_Http_instReprHeaders_repr___redArg___closed__2_value;
static const lean_ctor_object l_Std_Http_instReprHeaders_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Http_instReprHeaders_repr___redArg___closed__2_value),((lean_object*)&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__5_value)}};
static const lean_object* l_Std_Http_instReprHeaders_repr___redArg___closed__3 = (const lean_object*)&l_Std_Http_instReprHeaders_repr___redArg___closed__3_value;
static lean_once_cell_t l_Std_Http_instReprHeaders_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_instReprHeaders_repr___redArg___closed__4;
LEAN_EXPORT lean_object* l_Std_Http_instReprHeaders_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instReprHeaders_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instReprHeaders_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_instReprHeaders___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instReprHeaders_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instReprHeaders___closed__0 = (const lean_object*)&l_Std_Http_instReprHeaders___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_instReprHeaders = (const lean_object*)&l_Std_Http_instReprHeaders___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_instMembershipNameHeaders;
static const lean_closure_object l_Std_Http_instDecidableMemNameHeaders___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_decEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instDecidableMemNameHeaders___closed__0 = (const lean_object*)&l_Std_Http_instDecidableMemNameHeaders___closed__0_value;
static const lean_closure_object l_Std_Http_instDecidableMemNameHeaders___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instDecidableMemNameHeaders___closed__1 = (const lean_object*)&l_Std_Http_instDecidableMemNameHeaders___closed__1_value;
static const lean_closure_object l_Std_Http_instDecidableMemNameHeaders___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instDecidableMemNameHeaders___closed__2 = (const lean_object*)&l_Std_Http_instDecidableMemNameHeaders___closed__2_value;
static const lean_closure_object l_Std_Http_instDecidableMemNameHeaders___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instDecidableMemNameHeaders___closed__3 = (const lean_object*)&l_Std_Http_instDecidableMemNameHeaders___closed__3_value;
static const lean_closure_object l_Std_Http_instDecidableMemNameHeaders___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instDecidableMemNameHeaders___closed__4 = (const lean_object*)&l_Std_Http_instDecidableMemNameHeaders___closed__4_value;
static const lean_closure_object l_Std_Http_instDecidableMemNameHeaders___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instDecidableMemNameHeaders___closed__5 = (const lean_object*)&l_Std_Http_instDecidableMemNameHeaders___closed__5_value;
static const lean_closure_object l_Std_Http_instDecidableMemNameHeaders___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instDecidableMemNameHeaders___closed__6 = (const lean_object*)&l_Std_Http_instDecidableMemNameHeaders___closed__6_value;
static const lean_closure_object l_Std_Http_instDecidableMemNameHeaders___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instDecidableMemNameHeaders___closed__7 = (const lean_object*)&l_Std_Http_instDecidableMemNameHeaders___closed__7_value;
static const lean_ctor_object l_Std_Http_instDecidableMemNameHeaders___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_instDecidableMemNameHeaders___closed__1_value),((lean_object*)&l_Std_Http_instDecidableMemNameHeaders___closed__2_value)}};
static const lean_object* l_Std_Http_instDecidableMemNameHeaders___closed__8 = (const lean_object*)&l_Std_Http_instDecidableMemNameHeaders___closed__8_value;
static const lean_ctor_object l_Std_Http_instDecidableMemNameHeaders___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_instDecidableMemNameHeaders___closed__8_value),((lean_object*)&l_Std_Http_instDecidableMemNameHeaders___closed__3_value),((lean_object*)&l_Std_Http_instDecidableMemNameHeaders___closed__4_value),((lean_object*)&l_Std_Http_instDecidableMemNameHeaders___closed__5_value),((lean_object*)&l_Std_Http_instDecidableMemNameHeaders___closed__6_value)}};
static const lean_object* l_Std_Http_instDecidableMemNameHeaders___closed__9 = (const lean_object*)&l_Std_Http_instDecidableMemNameHeaders___closed__9_value;
static const lean_ctor_object l_Std_Http_instDecidableMemNameHeaders___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_instDecidableMemNameHeaders___closed__9_value),((lean_object*)&l_Std_Http_instDecidableMemNameHeaders___closed__7_value)}};
static const lean_object* l_Std_Http_instDecidableMemNameHeaders___closed__10 = (const lean_object*)&l_Std_Http_instDecidableMemNameHeaders___closed__10_value;
LEAN_EXPORT uint8_t l_Std_Http_instDecidableMemNameHeaders(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instDecidableMemNameHeaders___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_get___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_get___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_get(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_get___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_getAll___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_getAll___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Std_Http_Headers_getAll___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_Headers_getAll___redArg___closed__0 = (const lean_object*)&l_Std_Http_Headers_getAll___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Headers_getAll___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_getAll(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_getAll_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_get_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_get_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Headers_hasEntry___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_hasEntry___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Headers_hasEntry(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_hasEntry___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_getLast_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_getLast_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_getD(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_getD___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Http_Headers_get_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Std_Http_Headers_get_x21___closed__0 = (const lean_object*)&l_Std_Http_Headers_get_x21___closed__0_value;
static const lean_string_object l_Std_Http_Headers_get_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Std_Http_Headers_get_x21___closed__1 = (const lean_object*)&l_Std_Http_Headers_get_x21___closed__1_value;
static const lean_string_object l_Std_Http_Headers_get_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Std_Http_Headers_get_x21___closed__2 = (const lean_object*)&l_Std_Http_Headers_get_x21___closed__2_value;
static const lean_string_object l_Std_Http_Headers_get_x21___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Std_Http_Headers_get_x21___closed__3 = (const lean_object*)&l_Std_Http_Headers_get_x21___closed__3_value;
static lean_once_cell_t l_Std_Http_Headers_get_x21___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Headers_get_x21___closed__4;
LEAN_EXPORT lean_object* l_Std_Http_Headers_get_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_get_x21___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_insert(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_insert_x21(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_insert_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_insertMany___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_insertMany(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Http_Headers_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Headers_empty___closed__0;
LEAN_EXPORT lean_object* l_Std_Http_Headers_empty;
LEAN_EXPORT lean_object* l_Std_Http_Headers_ofList(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Headers_contains___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_contains___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Headers_contains(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_contains___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_erase___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_erase___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Std_Http_Headers_erase___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_Headers_erase___closed__0 = (const lean_object*)&l_Std_Http_Headers_erase___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Headers_erase(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Headers_eraseMany___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_eraseMany___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_eraseMany___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_eraseMany(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_size(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_size___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Headers_isEmpty(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_isEmpty___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_merge(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_merge___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_toList(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_toArray(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_toArray___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Headers_fold_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Headers_fold_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_fold___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_fold___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_fold(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_fold___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Headers_fold_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Headers_fold_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Headers_mapValues_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Headers_mapValues_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Headers_mapValues_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Headers_mapValues_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_mapValues(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_Headers_filterMap_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_Headers_filterMap_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Http_Headers_filterMap_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Http_Headers_filterMap_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_filterMap(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_filterMap___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_filter___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_filter(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_filter___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Headers_update_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Headers_update_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Headers_update_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Headers_update_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_update(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_update___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_replaceLast(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_instToString___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_instToString___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Http_Headers_instToString___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Std_Http_Headers_instToString___lam__1___closed__0 = (const lean_object*)&l_Std_Http_Headers_instToString___lam__1___closed__0_value;
static const lean_closure_object l_Std_Http_Headers_instToString___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_Slice_Pattern_Char_instToForwardSearcherCharDefaultForwardSearcherForallBoolBeq___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Headers_instToString___lam__1___closed__1 = (const lean_object*)&l_Std_Http_Headers_instToString___lam__1___closed__1_value;
static const lean_string_object l_Std_Http_Headers_instToString___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_Std_Http_Headers_instToString___lam__1___closed__2 = (const lean_object*)&l_Std_Http_Headers_instToString___lam__1___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_Headers_instToString___lam__1___boxed__const__1;
LEAN_EXPORT lean_object* l_Std_Http_Headers_instToString___lam__1(lean_object*);
static const lean_string_object l_Std_Http_Headers_instToString___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\r\n"};
static const lean_object* l_Std_Http_Headers_instToString___lam__2___closed__0 = (const lean_object*)&l_Std_Http_Headers_instToString___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Headers_instToString___lam__2(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Headers_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Headers_instToString___lam__1, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Headers_instToString___closed__0 = (const lean_object*)&l_Std_Http_Headers_instToString___closed__0_value;
static const lean_closure_object l_Std_Http_Headers_instToString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Headers_instToString___lam__2, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_Headers_instToString___closed__0_value)} };
static const lean_object* l_Std_Http_Headers_instToString___closed__1 = (const lean_object*)&l_Std_Http_Headers_instToString___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Http_Headers_instToString = (const lean_object*)&l_Std_Http_Headers_instToString___closed__1_value;
static const lean_closure_object l_Std_Http_Headers_instEncodeV11___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_appendFieldLine___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Headers_instEncodeV11___lam__0___closed__0 = (const lean_object*)&l_Std_Http_Headers_instEncodeV11___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Headers_instEncodeV11___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_instEncodeV11___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Headers_instEncodeV11___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Headers_instEncodeV11___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Headers_instEncodeV11___closed__0 = (const lean_object*)&l_Std_Http_Headers_instEncodeV11___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_Headers_instEncodeV11 = (const lean_object*)&l_Std_Http_Headers_instEncodeV11___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Headers_instEmptyCollection;
LEAN_EXPORT lean_object* l_Std_Http_Headers_instSingletonProdNameValue___lam__0(lean_object*);
static const lean_closure_object l_Std_Http_Headers_instSingletonProdNameValue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Headers_instSingletonProdNameValue___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Headers_instSingletonProdNameValue___closed__0 = (const lean_object*)&l_Std_Http_Headers_instSingletonProdNameValue___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_Headers_instSingletonProdNameValue = (const lean_object*)&l_Std_Http_Headers_instSingletonProdNameValue___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Headers_instInsertProdNameValue___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Headers_instInsertProdNameValue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Headers_instInsertProdNameValue___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Headers_instInsertProdNameValue___closed__0 = (const lean_object*)&l_Std_Http_Headers_instInsertProdNameValue___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_Headers_instInsertProdNameValue = (const lean_object*)&l_Std_Http_Headers_instInsertProdNameValue___closed__0_value;
static const lean_closure_object l_Std_Http_Headers_instUnion___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Headers_merge___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Headers_instUnion___closed__0 = (const lean_object*)&l_Std_Http_Headers_instUnion___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_Headers_instUnion = (const lean_object*)&l_Std_Http_Headers_instUnion___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Headers_instForInProdNameValueOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_instForInProdNameValueOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_instForInProdNameValueOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Headers_instForInProdNameValueOfMonad(lean_object*, lean_object*);
static lean_object* _init_l_Std_Http_instInhabitedHeaders_default___closed__0(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = l_Std_Internal_instInhabitedMultiMap_default___redArg();
return v___x_1_;
}
}
static lean_object* _init_l_Std_Http_instInhabitedHeaders_default(void){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_once(&l_Std_Http_instInhabitedHeaders_default___closed__0, &l_Std_Http_instInhabitedHeaders_default___closed__0_once, _init_l_Std_Http_instInhabitedHeaders_default___closed__0);
return v___x_2_;
}
}
static lean_object* _init_l_Std_Http_instInhabitedHeaders(void){
_start:
{
lean_object* v___x_3_; 
v___x_3_ = lean_obj_once(&l_Std_Http_instInhabitedHeaders_default___closed__0, &l_Std_Http_instInhabitedHeaders_default___closed__0_once, _init_l_Std_Http_instInhabitedHeaders_default___closed__0);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Http_instReprHeaders_repr_spec__1(lean_object* v_a_4_){
_start:
{
lean_object* v___x_5_; 
v___x_5_ = lean_nat_to_int(v_a_4_);
return v___x_5_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2_spec__3_spec__4(lean_object* v_x_6_, lean_object* v_x_7_, lean_object* v_x_8_){
_start:
{
if (lean_obj_tag(v_x_8_) == 0)
{
lean_dec(v_x_6_);
return v_x_7_;
}
else
{
lean_object* v_head_9_; lean_object* v_tail_10_; lean_object* v___x_12_; uint8_t v_isShared_13_; uint8_t v_isSharedCheck_19_; 
v_head_9_ = lean_ctor_get(v_x_8_, 0);
v_tail_10_ = lean_ctor_get(v_x_8_, 1);
v_isSharedCheck_19_ = !lean_is_exclusive(v_x_8_);
if (v_isSharedCheck_19_ == 0)
{
v___x_12_ = v_x_8_;
v_isShared_13_ = v_isSharedCheck_19_;
goto v_resetjp_11_;
}
else
{
lean_inc(v_tail_10_);
lean_inc(v_head_9_);
lean_dec(v_x_8_);
v___x_12_ = lean_box(0);
v_isShared_13_ = v_isSharedCheck_19_;
goto v_resetjp_11_;
}
v_resetjp_11_:
{
lean_object* v___x_15_; 
lean_inc(v_x_6_);
if (v_isShared_13_ == 0)
{
lean_ctor_set_tag(v___x_12_, 5);
lean_ctor_set(v___x_12_, 1, v_x_6_);
lean_ctor_set(v___x_12_, 0, v_x_7_);
v___x_15_ = v___x_12_;
goto v_reusejp_14_;
}
else
{
lean_object* v_reuseFailAlloc_18_; 
v_reuseFailAlloc_18_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_18_, 0, v_x_7_);
lean_ctor_set(v_reuseFailAlloc_18_, 1, v_x_6_);
v___x_15_ = v_reuseFailAlloc_18_;
goto v_reusejp_14_;
}
v_reusejp_14_:
{
lean_object* v___x_16_; 
v___x_16_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_16_, 0, v___x_15_);
lean_ctor_set(v___x_16_, 1, v_head_9_);
v_x_7_ = v___x_16_;
v_x_8_ = v_tail_10_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2_spec__3(lean_object* v_x_20_, lean_object* v_x_21_){
_start:
{
if (lean_obj_tag(v_x_20_) == 0)
{
lean_object* v___x_22_; 
lean_dec(v_x_21_);
v___x_22_ = lean_box(0);
return v___x_22_;
}
else
{
lean_object* v_tail_23_; 
v_tail_23_ = lean_ctor_get(v_x_20_, 1);
if (lean_obj_tag(v_tail_23_) == 0)
{
lean_object* v_head_24_; 
lean_dec(v_x_21_);
v_head_24_ = lean_ctor_get(v_x_20_, 0);
lean_inc(v_head_24_);
lean_dec_ref_known(v_x_20_, 2);
return v_head_24_;
}
else
{
lean_object* v_head_25_; lean_object* v___x_26_; 
lean_inc(v_tail_23_);
v_head_25_ = lean_ctor_get(v_x_20_, 0);
lean_inc(v_head_25_);
lean_dec_ref_known(v_x_20_, 2);
v___x_26_ = l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2_spec__3_spec__4(v_x_21_, v_head_25_, v_tail_23_);
return v___x_26_;
}
}
}
}
static lean_object* _init_l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__5(void){
_start:
{
lean_object* v___x_35_; lean_object* v___x_36_; 
v___x_35_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__0));
v___x_36_ = lean_string_length(v___x_35_);
return v___x_36_;
}
}
static lean_object* _init_l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__6(void){
_start:
{
lean_object* v___x_37_; lean_object* v___x_38_; 
v___x_37_ = lean_obj_once(&l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__5, &l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__5_once, _init_l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__5);
v___x_38_ = lean_nat_to_int(v___x_37_);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg(lean_object* v_x_43_){
_start:
{
lean_object* v_fst_44_; lean_object* v_snd_45_; lean_object* v___x_47_; uint8_t v_isShared_48_; uint8_t v_isSharedCheck_67_; 
v_fst_44_ = lean_ctor_get(v_x_43_, 0);
v_snd_45_ = lean_ctor_get(v_x_43_, 1);
v_isSharedCheck_67_ = !lean_is_exclusive(v_x_43_);
if (v_isSharedCheck_67_ == 0)
{
v___x_47_ = v_x_43_;
v_isShared_48_ = v_isSharedCheck_67_;
goto v_resetjp_46_;
}
else
{
lean_inc(v_snd_45_);
lean_inc(v_fst_44_);
lean_dec(v_x_43_);
v___x_47_ = lean_box(0);
v_isShared_48_ = v_isSharedCheck_67_;
goto v_resetjp_46_;
}
v_resetjp_46_:
{
lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_52_; 
v___x_49_ = l_Std_Http_Header_instReprName_repr___redArg(v_fst_44_);
v___x_50_ = lean_box(0);
if (v_isShared_48_ == 0)
{
lean_ctor_set_tag(v___x_47_, 1);
lean_ctor_set(v___x_47_, 1, v___x_50_);
lean_ctor_set(v___x_47_, 0, v___x_49_);
v___x_52_ = v___x_47_;
goto v_reusejp_51_;
}
else
{
lean_object* v_reuseFailAlloc_66_; 
v_reuseFailAlloc_66_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_66_, 0, v___x_49_);
lean_ctor_set(v_reuseFailAlloc_66_, 1, v___x_50_);
v___x_52_ = v_reuseFailAlloc_66_;
goto v_reusejp_51_;
}
v_reusejp_51_:
{
lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; uint8_t v___x_64_; lean_object* v___x_65_; 
v___x_53_ = l_Std_Http_Header_instReprValue_repr___redArg(v_snd_45_);
v___x_54_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_54_, 0, v___x_53_);
lean_ctor_set(v___x_54_, 1, v___x_52_);
v___x_55_ = l_List_reverse___redArg(v___x_54_);
v___x_56_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__3));
v___x_57_ = l_Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2_spec__3(v___x_55_, v___x_56_);
v___x_58_ = lean_obj_once(&l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__6, &l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__6_once, _init_l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__6);
v___x_59_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__7));
v___x_60_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_60_, 0, v___x_59_);
lean_ctor_set(v___x_60_, 1, v___x_57_);
v___x_61_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__8));
v___x_62_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_62_, 0, v___x_60_);
lean_ctor_set(v___x_62_, 1, v___x_61_);
v___x_63_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_63_, 0, v___x_58_);
lean_ctor_set(v___x_63_, 1, v___x_62_);
v___x_64_ = 0;
v___x_65_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_65_, 0, v___x_63_);
lean_ctor_set_uint8(v___x_65_, sizeof(void*)*1, v___x_64_);
return v___x_65_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__3_spec__5_spec__7(lean_object* v_x_68_, lean_object* v_x_69_, lean_object* v_x_70_){
_start:
{
if (lean_obj_tag(v_x_70_) == 0)
{
lean_dec(v_x_68_);
return v_x_69_;
}
else
{
lean_object* v_head_71_; lean_object* v_tail_72_; lean_object* v___x_74_; uint8_t v_isShared_75_; uint8_t v_isSharedCheck_82_; 
v_head_71_ = lean_ctor_get(v_x_70_, 0);
v_tail_72_ = lean_ctor_get(v_x_70_, 1);
v_isSharedCheck_82_ = !lean_is_exclusive(v_x_70_);
if (v_isSharedCheck_82_ == 0)
{
v___x_74_ = v_x_70_;
v_isShared_75_ = v_isSharedCheck_82_;
goto v_resetjp_73_;
}
else
{
lean_inc(v_tail_72_);
lean_inc(v_head_71_);
lean_dec(v_x_70_);
v___x_74_ = lean_box(0);
v_isShared_75_ = v_isSharedCheck_82_;
goto v_resetjp_73_;
}
v_resetjp_73_:
{
lean_object* v___x_77_; 
lean_inc(v_x_68_);
if (v_isShared_75_ == 0)
{
lean_ctor_set_tag(v___x_74_, 5);
lean_ctor_set(v___x_74_, 1, v_x_68_);
lean_ctor_set(v___x_74_, 0, v_x_69_);
v___x_77_ = v___x_74_;
goto v_reusejp_76_;
}
else
{
lean_object* v_reuseFailAlloc_81_; 
v_reuseFailAlloc_81_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_81_, 0, v_x_69_);
lean_ctor_set(v_reuseFailAlloc_81_, 1, v_x_68_);
v___x_77_ = v_reuseFailAlloc_81_;
goto v_reusejp_76_;
}
v_reusejp_76_:
{
lean_object* v___x_78_; lean_object* v___x_79_; 
v___x_78_ = l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg(v_head_71_);
v___x_79_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_79_, 0, v___x_77_);
lean_ctor_set(v___x_79_, 1, v___x_78_);
v_x_69_ = v___x_79_;
v_x_70_ = v_tail_72_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__3_spec__5(lean_object* v_x_83_, lean_object* v_x_84_, lean_object* v_x_85_){
_start:
{
if (lean_obj_tag(v_x_85_) == 0)
{
lean_dec(v_x_83_);
return v_x_84_;
}
else
{
lean_object* v_head_86_; lean_object* v_tail_87_; lean_object* v___x_89_; uint8_t v_isShared_90_; uint8_t v_isSharedCheck_97_; 
v_head_86_ = lean_ctor_get(v_x_85_, 0);
v_tail_87_ = lean_ctor_get(v_x_85_, 1);
v_isSharedCheck_97_ = !lean_is_exclusive(v_x_85_);
if (v_isSharedCheck_97_ == 0)
{
v___x_89_ = v_x_85_;
v_isShared_90_ = v_isSharedCheck_97_;
goto v_resetjp_88_;
}
else
{
lean_inc(v_tail_87_);
lean_inc(v_head_86_);
lean_dec(v_x_85_);
v___x_89_ = lean_box(0);
v_isShared_90_ = v_isSharedCheck_97_;
goto v_resetjp_88_;
}
v_resetjp_88_:
{
lean_object* v___x_92_; 
lean_inc(v_x_83_);
if (v_isShared_90_ == 0)
{
lean_ctor_set_tag(v___x_89_, 5);
lean_ctor_set(v___x_89_, 1, v_x_83_);
lean_ctor_set(v___x_89_, 0, v_x_84_);
v___x_92_ = v___x_89_;
goto v_reusejp_91_;
}
else
{
lean_object* v_reuseFailAlloc_96_; 
v_reuseFailAlloc_96_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_96_, 0, v_x_84_);
lean_ctor_set(v_reuseFailAlloc_96_, 1, v_x_83_);
v___x_92_ = v_reuseFailAlloc_96_;
goto v_reusejp_91_;
}
v_reusejp_91_:
{
lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; 
v___x_93_ = l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg(v_head_86_);
v___x_94_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_94_, 0, v___x_92_);
lean_ctor_set(v___x_94_, 1, v___x_93_);
v___x_95_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__3_spec__5_spec__7(v_x_83_, v___x_94_, v_tail_87_);
return v___x_95_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__3(lean_object* v_x_98_, lean_object* v_x_99_){
_start:
{
if (lean_obj_tag(v_x_98_) == 0)
{
lean_object* v___x_100_; 
lean_dec(v_x_99_);
v___x_100_ = lean_box(0);
return v___x_100_;
}
else
{
lean_object* v_tail_101_; 
v_tail_101_ = lean_ctor_get(v_x_98_, 1);
if (lean_obj_tag(v_tail_101_) == 0)
{
lean_object* v_head_102_; lean_object* v___x_103_; 
lean_dec(v_x_99_);
v_head_102_ = lean_ctor_get(v_x_98_, 0);
lean_inc(v_head_102_);
lean_dec_ref_known(v_x_98_, 2);
v___x_103_ = l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg(v_head_102_);
return v___x_103_;
}
else
{
lean_object* v_head_104_; lean_object* v___x_105_; lean_object* v___x_106_; 
lean_inc(v_tail_101_);
v_head_104_ = lean_ctor_get(v_x_98_, 0);
lean_inc(v_head_104_);
lean_dec_ref_known(v_x_98_, 2);
v___x_105_ = l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg(v_head_104_);
v___x_106_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__3_spec__5(v_x_99_, v___x_105_, v_tail_101_);
return v___x_106_;
}
}
}
}
static lean_object* _init_l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__2(void){
_start:
{
lean_object* v___x_109_; lean_object* v___x_110_; 
v___x_109_ = ((lean_object*)(l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__0));
v___x_110_ = lean_string_length(v___x_109_);
return v___x_110_;
}
}
static lean_object* _init_l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__3(void){
_start:
{
lean_object* v___x_111_; lean_object* v___x_112_; 
v___x_111_ = lean_obj_once(&l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__2, &l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__2_once, _init_l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__2);
v___x_112_ = lean_nat_to_int(v___x_111_);
return v___x_112_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0(lean_object* v_xs_120_){
_start:
{
lean_object* v___x_121_; lean_object* v___x_122_; uint8_t v___x_123_; 
v___x_121_ = lean_array_get_size(v_xs_120_);
v___x_122_ = lean_unsigned_to_nat(0u);
v___x_123_ = lean_nat_dec_eq(v___x_121_, v___x_122_);
if (v___x_123_ == 0)
{
lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; 
v___x_124_ = lean_array_to_list(v_xs_120_);
v___x_125_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg___closed__3));
v___x_126_ = l_Std_Format_joinSep___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__3(v___x_124_, v___x_125_);
v___x_127_ = lean_obj_once(&l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__3, &l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__3_once, _init_l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__3);
v___x_128_ = ((lean_object*)(l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__4));
v___x_129_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_129_, 0, v___x_128_);
lean_ctor_set(v___x_129_, 1, v___x_126_);
v___x_130_ = ((lean_object*)(l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__5));
v___x_131_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_131_, 0, v___x_129_);
lean_ctor_set(v___x_131_, 1, v___x_130_);
v___x_132_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_132_, 0, v___x_127_);
lean_ctor_set(v___x_132_, 1, v___x_131_);
v___x_133_ = l_Std_Format_fill(v___x_132_);
return v___x_133_;
}
else
{
lean_object* v___x_134_; 
lean_dec_ref(v_xs_120_);
v___x_134_ = ((lean_object*)(l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0___closed__7));
return v___x_134_;
}
}
}
static lean_object* _init_l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__7(void){
_start:
{
lean_object* v___x_148_; lean_object* v___x_149_; 
v___x_148_ = lean_unsigned_to_nat(11u);
v___x_149_ = lean_nat_to_int(v___x_148_);
return v___x_149_;
}
}
static lean_object* _init_l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__9(void){
_start:
{
lean_object* v___x_151_; lean_object* v___x_152_; 
v___x_151_ = ((lean_object*)(l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__0));
v___x_152_ = lean_string_length(v___x_151_);
return v___x_152_;
}
}
static lean_object* _init_l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__10(void){
_start:
{
lean_object* v___x_153_; lean_object* v___x_154_; 
v___x_153_ = lean_obj_once(&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__9, &l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__9_once, _init_l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__9);
v___x_154_ = lean_nat_to_int(v___x_153_);
return v___x_154_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg(lean_object* v_x_159_){
_start:
{
lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; uint8_t v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; 
v___x_160_ = ((lean_object*)(l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__6));
v___x_161_ = lean_obj_once(&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__7, &l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__7_once, _init_l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__7);
v___x_162_ = l_Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0(v_x_159_);
v___x_163_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_163_, 0, v___x_161_);
lean_ctor_set(v___x_163_, 1, v___x_162_);
v___x_164_ = 0;
v___x_165_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_165_, 0, v___x_163_);
lean_ctor_set_uint8(v___x_165_, sizeof(void*)*1, v___x_164_);
v___x_166_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_166_, 0, v___x_160_);
lean_ctor_set(v___x_166_, 1, v___x_165_);
v___x_167_ = lean_obj_once(&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__10, &l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__10_once, _init_l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__10);
v___x_168_ = ((lean_object*)(l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__11));
v___x_169_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_169_, 0, v___x_168_);
lean_ctor_set(v___x_169_, 1, v___x_166_);
v___x_170_ = ((lean_object*)(l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__12));
v___x_171_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_171_, 0, v___x_169_);
lean_ctor_set(v___x_171_, 1, v___x_170_);
v___x_172_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_172_, 0, v___x_167_);
lean_ctor_set(v___x_172_, 1, v___x_171_);
v___x_173_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_173_, 0, v___x_172_);
lean_ctor_set_uint8(v___x_173_, sizeof(void*)*1, v___x_164_);
return v___x_173_;
}
}
static lean_object* _init_l_Std_Http_instReprHeaders_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_183_; lean_object* v___x_184_; 
v___x_183_ = lean_unsigned_to_nat(7u);
v___x_184_ = lean_nat_to_int(v___x_183_);
return v___x_184_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instReprHeaders_repr___redArg(lean_object* v_x_185_){
_start:
{
lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; uint8_t v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; 
v___x_186_ = ((lean_object*)(l_Std_Http_instReprHeaders_repr___redArg___closed__3));
v___x_187_ = lean_obj_once(&l_Std_Http_instReprHeaders_repr___redArg___closed__4, &l_Std_Http_instReprHeaders_repr___redArg___closed__4_once, _init_l_Std_Http_instReprHeaders_repr___redArg___closed__4);
v___x_188_ = l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg(v_x_185_);
v___x_189_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_189_, 0, v___x_187_);
lean_ctor_set(v___x_189_, 1, v___x_188_);
v___x_190_ = 0;
v___x_191_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_191_, 0, v___x_189_);
lean_ctor_set_uint8(v___x_191_, sizeof(void*)*1, v___x_190_);
v___x_192_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_192_, 0, v___x_186_);
lean_ctor_set(v___x_192_, 1, v___x_191_);
v___x_193_ = lean_obj_once(&l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__10, &l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__10_once, _init_l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__10);
v___x_194_ = ((lean_object*)(l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__11));
v___x_195_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_195_, 0, v___x_194_);
lean_ctor_set(v___x_195_, 1, v___x_192_);
v___x_196_ = ((lean_object*)(l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg___closed__12));
v___x_197_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_197_, 0, v___x_195_);
lean_ctor_set(v___x_197_, 1, v___x_196_);
v___x_198_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_198_, 0, v___x_193_);
lean_ctor_set(v___x_198_, 1, v___x_197_);
v___x_199_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_199_, 0, v___x_198_);
lean_ctor_set_uint8(v___x_199_, sizeof(void*)*1, v___x_190_);
return v___x_199_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instReprHeaders_repr(lean_object* v_x_200_, lean_object* v_prec_201_){
_start:
{
lean_object* v___x_202_; 
v___x_202_ = l_Std_Http_instReprHeaders_repr___redArg(v_x_200_);
return v___x_202_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instReprHeaders_repr___boxed(lean_object* v_x_203_, lean_object* v_prec_204_){
_start:
{
lean_object* v_res_205_; 
v_res_205_ = l_Std_Http_instReprHeaders_repr(v_x_203_, v_prec_204_);
lean_dec(v_prec_204_);
return v_res_205_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0(lean_object* v_x_206_, lean_object* v_prec_207_){
_start:
{
lean_object* v___x_208_; 
v___x_208_ = l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___redArg(v_x_206_);
return v___x_208_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0___boxed(lean_object* v_x_209_, lean_object* v_prec_210_){
_start:
{
lean_object* v_res_211_; 
v_res_211_ = l_Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0(v_x_209_, v_prec_210_);
lean_dec(v_prec_210_);
return v_res_211_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2(lean_object* v_x_212_, lean_object* v_x_213_){
_start:
{
lean_object* v___x_214_; 
v___x_214_ = l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___redArg(v_x_212_);
return v___x_214_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2___boxed(lean_object* v_x_215_, lean_object* v_x_216_){
_start:
{
lean_object* v_res_217_; 
v_res_217_ = l_Prod_repr___at___00Array_repr___at___00Std_Internal_instReprMultiMap_repr___at___00Std_Http_instReprHeaders_repr_spec__0_spec__0_spec__2(v_x_215_, v_x_216_);
lean_dec(v_x_216_);
return v_res_217_;
}
}
static lean_object* _init_l_Std_Http_instMembershipNameHeaders(void){
_start:
{
lean_object* v___x_220_; 
v___x_220_ = lean_box(0);
return v___x_220_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_instDecidableMemNameHeaders(lean_object* v_name_241_, lean_object* v_h_242_){
_start:
{
lean_object* v___f_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; uint8_t v___x_247_; 
v___f_243_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__0));
v___x_244_ = lean_unsigned_to_nat(0u);
v___x_245_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__10));
v___x_246_ = lean_array_get_size(v_h_242_);
v___x_247_ = lean_nat_dec_lt(v___x_244_, v___x_246_);
if (v___x_247_ == 0)
{
uint8_t v___x_248_; 
v___x_248_ = l_Std_Internal_MultiMap_instDecidableMem___redArg___cold(v___f_243_, v_name_241_, v_h_242_);
return v___x_248_;
}
else
{
lean_object* v___f_249_; size_t v___x_250_; size_t v___x_251_; lean_object* v___x_252_; uint8_t v___x_253_; 
v___f_249_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_249_, 0, v___f_243_);
lean_closure_set(v___f_249_, 1, v_name_241_);
v___x_250_ = ((size_t)0ULL);
v___x_251_ = lean_usize_of_nat(v___x_246_);
v___x_252_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_245_, v___f_249_, v_h_242_, v___x_250_, v___x_251_);
v___x_253_ = lean_unbox(v___x_252_);
lean_dec(v___x_252_);
return v___x_253_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_instDecidableMemNameHeaders___boxed(lean_object* v_name_254_, lean_object* v_h_255_){
_start:
{
uint8_t v_res_256_; lean_object* v_r_257_; 
v_res_256_ = l_Std_Http_instDecidableMemNameHeaders(v_name_254_, v_h_255_);
v_r_257_ = lean_box(v_res_256_);
return v_r_257_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_get___redArg(lean_object* v_headers_258_, lean_object* v_name_259_){
_start:
{
lean_object* v___f_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v_snd_264_; 
v___f_260_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__0));
v___x_261_ = lean_unsigned_to_nat(0u);
v___x_262_ = l_Std_Internal_MultiMap_findIdxFrom___redArg(v___f_260_, v_headers_258_, v_name_259_, v___x_261_);
v___x_263_ = lean_array_fget_borrowed(v_headers_258_, v___x_262_);
lean_dec(v___x_262_);
v_snd_264_ = lean_ctor_get(v___x_263_, 1);
lean_inc(v_snd_264_);
return v_snd_264_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_get___redArg___boxed(lean_object* v_headers_265_, lean_object* v_name_266_){
_start:
{
lean_object* v_res_267_; 
v_res_267_ = l_Std_Http_Headers_get___redArg(v_headers_265_, v_name_266_);
lean_dec_ref(v_headers_265_);
return v_res_267_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_get(lean_object* v_headers_268_, lean_object* v_name_269_, lean_object* v_h_270_){
_start:
{
lean_object* v___f_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v_snd_275_; 
v___f_271_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__0));
v___x_272_ = lean_unsigned_to_nat(0u);
v___x_273_ = l_Std_Internal_MultiMap_findIdxFrom___redArg(v___f_271_, v_headers_268_, v_name_269_, v___x_272_);
v___x_274_ = lean_array_fget_borrowed(v_headers_268_, v___x_273_);
lean_dec(v___x_273_);
v_snd_275_ = lean_ctor_get(v___x_274_, 1);
lean_inc(v_snd_275_);
return v_snd_275_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_get___boxed(lean_object* v_headers_276_, lean_object* v_name_277_, lean_object* v_h_278_){
_start:
{
lean_object* v_res_279_; 
v_res_279_ = l_Std_Http_Headers_get(v_headers_276_, v_name_277_, v_h_278_);
lean_dec_ref(v_headers_276_);
return v_res_279_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_getAll___redArg___lam__0(lean_object* v_name_280_, lean_object* v_x1_281_, lean_object* v_x2_282_){
_start:
{
lean_object* v_fst_283_; lean_object* v_snd_284_; uint8_t v___x_285_; 
v_fst_283_ = lean_ctor_get(v_x2_282_, 0);
lean_inc(v_fst_283_);
v_snd_284_ = lean_ctor_get(v_x2_282_, 1);
lean_inc(v_snd_284_);
lean_dec_ref(v_x2_282_);
v___x_285_ = lean_string_dec_eq(v_fst_283_, v_name_280_);
lean_dec(v_fst_283_);
if (v___x_285_ == 0)
{
lean_dec(v_snd_284_);
return v_x1_281_;
}
else
{
lean_object* v___x_286_; 
v___x_286_ = lean_array_push(v_x1_281_, v_snd_284_);
return v___x_286_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_getAll___redArg___lam__0___boxed(lean_object* v_name_287_, lean_object* v_x1_288_, lean_object* v_x2_289_){
_start:
{
lean_object* v_res_290_; 
v_res_290_ = l_Std_Http_Headers_getAll___redArg___lam__0(v_name_287_, v_x1_288_, v_x2_289_);
lean_dec_ref(v_name_287_);
return v_res_290_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_getAll___redArg(lean_object* v_headers_293_, lean_object* v_name_294_){
_start:
{
lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; uint8_t v___x_299_; 
v___x_295_ = lean_unsigned_to_nat(0u);
v___x_296_ = ((lean_object*)(l_Std_Http_Headers_getAll___redArg___closed__0));
v___x_297_ = lean_array_get_size(v_headers_293_);
v___x_298_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__10));
v___x_299_ = lean_nat_dec_lt(v___x_295_, v___x_297_);
if (v___x_299_ == 0)
{
lean_dec_ref(v_name_294_);
lean_dec_ref(v_headers_293_);
return v___x_296_;
}
else
{
lean_object* v___f_300_; size_t v___x_301_; size_t v___x_302_; lean_object* v___x_303_; 
v___f_300_ = lean_alloc_closure((void*)(l_Std_Http_Headers_getAll___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_300_, 0, v_name_294_);
v___x_301_ = ((size_t)0ULL);
v___x_302_ = lean_usize_of_nat(v___x_297_);
v___x_303_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_298_, v___f_300_, v_headers_293_, v___x_301_, v___x_302_, v___x_296_);
return v___x_303_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_getAll(lean_object* v_headers_304_, lean_object* v_name_305_, lean_object* v_h_306_){
_start:
{
lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; uint8_t v___x_311_; 
v___x_307_ = lean_unsigned_to_nat(0u);
v___x_308_ = ((lean_object*)(l_Std_Http_Headers_getAll___redArg___closed__0));
v___x_309_ = lean_array_get_size(v_headers_304_);
v___x_310_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__10));
v___x_311_ = lean_nat_dec_lt(v___x_307_, v___x_309_);
if (v___x_311_ == 0)
{
lean_dec_ref(v_name_305_);
lean_dec_ref(v_headers_304_);
return v___x_308_;
}
else
{
lean_object* v___f_312_; size_t v___x_313_; size_t v___x_314_; lean_object* v___x_315_; 
v___f_312_ = lean_alloc_closure((void*)(l_Std_Http_Headers_getAll___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_312_, 0, v_name_305_);
v___x_313_ = ((size_t)0ULL);
v___x_314_ = lean_usize_of_nat(v___x_309_);
v___x_315_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_310_, v___f_312_, v_headers_304_, v___x_313_, v___x_314_, v___x_308_);
return v___x_315_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_getAll_x3f(lean_object* v_headers_316_, lean_object* v_name_317_){
_start:
{
lean_object* v___y_319_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; uint8_t v___x_329_; 
v___x_325_ = lean_unsigned_to_nat(0u);
v___x_326_ = ((lean_object*)(l_Std_Http_Headers_getAll___redArg___closed__0));
v___x_327_ = lean_array_get_size(v_headers_316_);
v___x_328_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__10));
v___x_329_ = lean_nat_dec_lt(v___x_325_, v___x_327_);
if (v___x_329_ == 0)
{
lean_dec_ref(v_name_317_);
lean_dec_ref(v_headers_316_);
v___y_319_ = v___x_326_;
goto v___jp_318_;
}
else
{
lean_object* v___f_330_; size_t v___x_331_; size_t v___x_332_; lean_object* v___x_333_; 
v___f_330_ = lean_alloc_closure((void*)(l_Std_Http_Headers_getAll___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_330_, 0, v_name_317_);
v___x_331_ = ((size_t)0ULL);
v___x_332_ = lean_usize_of_nat(v___x_327_);
v___x_333_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_328_, v___f_330_, v_headers_316_, v___x_331_, v___x_332_, v___x_326_);
v___y_319_ = v___x_333_;
goto v___jp_318_;
}
v___jp_318_:
{
lean_object* v___x_320_; lean_object* v___x_321_; uint8_t v___x_322_; 
v___x_320_ = lean_array_get_size(v___y_319_);
v___x_321_ = lean_unsigned_to_nat(0u);
v___x_322_ = lean_nat_dec_eq(v___x_320_, v___x_321_);
if (v___x_322_ == 0)
{
lean_object* v___x_323_; 
v___x_323_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_323_, 0, v___y_319_);
return v___x_323_;
}
else
{
lean_object* v___x_324_; 
lean_dec_ref(v___y_319_);
v___x_324_ = lean_box(0);
return v___x_324_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_get_x3f(lean_object* v_headers_334_, lean_object* v_name_335_){
_start:
{
lean_object* v___f_336_; lean_object* v___x_337_; lean_object* v_i_338_; lean_object* v___x_339_; uint8_t v___x_340_; 
v___f_336_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__0));
v___x_337_ = lean_unsigned_to_nat(0u);
v_i_338_ = l_Std_Internal_MultiMap_findIdxFrom___redArg(v___f_336_, v_headers_334_, v_name_335_, v___x_337_);
v___x_339_ = lean_array_get_size(v_headers_334_);
v___x_340_ = lean_nat_dec_lt(v_i_338_, v___x_339_);
if (v___x_340_ == 0)
{
lean_object* v___x_341_; 
lean_dec(v_i_338_);
v___x_341_ = lean_box(0);
return v___x_341_;
}
else
{
lean_object* v___x_342_; lean_object* v_snd_343_; lean_object* v___x_344_; 
v___x_342_ = lean_array_fget_borrowed(v_headers_334_, v_i_338_);
lean_dec(v_i_338_);
v_snd_343_ = lean_ctor_get(v___x_342_, 1);
lean_inc(v_snd_343_);
v___x_344_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_344_, 0, v_snd_343_);
return v___x_344_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_get_x3f___boxed(lean_object* v_headers_345_, lean_object* v_name_346_){
_start:
{
lean_object* v_res_347_; 
v_res_347_ = l_Std_Http_Headers_get_x3f(v_headers_345_, v_name_346_);
lean_dec_ref(v_headers_345_);
return v_res_347_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Headers_hasEntry___lam__0(lean_object* v_name_348_, lean_object* v_value_349_, lean_object* v_x_350_){
_start:
{
lean_object* v_fst_351_; lean_object* v_snd_352_; uint8_t v___x_353_; 
v_fst_351_ = lean_ctor_get(v_x_350_, 0);
v_snd_352_ = lean_ctor_get(v_x_350_, 1);
v___x_353_ = lean_string_dec_eq(v_fst_351_, v_name_348_);
if (v___x_353_ == 0)
{
return v___x_353_;
}
else
{
uint8_t v___x_354_; 
v___x_354_ = l_Std_Http_Header_instBEqValue_beq(v_snd_352_, v_value_349_);
return v___x_354_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_hasEntry___lam__0___boxed(lean_object* v_name_355_, lean_object* v_value_356_, lean_object* v_x_357_){
_start:
{
uint8_t v_res_358_; lean_object* v_r_359_; 
v_res_358_ = l_Std_Http_Headers_hasEntry___lam__0(v_name_355_, v_value_356_, v_x_357_);
lean_dec_ref(v_x_357_);
lean_dec_ref(v_value_356_);
lean_dec_ref(v_name_355_);
v_r_359_ = lean_box(v_res_358_);
return v_r_359_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Headers_hasEntry(lean_object* v_headers_360_, lean_object* v_name_361_, lean_object* v_value_362_){
_start:
{
lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; uint8_t v___x_366_; 
v___x_363_ = lean_unsigned_to_nat(0u);
v___x_364_ = lean_array_get_size(v_headers_360_);
v___x_365_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__10));
v___x_366_ = lean_nat_dec_lt(v___x_363_, v___x_364_);
if (v___x_366_ == 0)
{
lean_dec_ref(v_value_362_);
lean_dec_ref(v_name_361_);
lean_dec_ref(v_headers_360_);
return v___x_366_;
}
else
{
lean_object* v___f_367_; size_t v___x_368_; size_t v___x_369_; lean_object* v___x_370_; uint8_t v___x_371_; 
v___f_367_ = lean_alloc_closure((void*)(l_Std_Http_Headers_hasEntry___lam__0___boxed), 3, 2);
lean_closure_set(v___f_367_, 0, v_name_361_);
lean_closure_set(v___f_367_, 1, v_value_362_);
v___x_368_ = ((size_t)0ULL);
v___x_369_ = lean_usize_of_nat(v___x_364_);
v___x_370_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_365_, v___f_367_, v_headers_360_, v___x_368_, v___x_369_);
v___x_371_ = lean_unbox(v___x_370_);
lean_dec(v___x_370_);
return v___x_371_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_hasEntry___boxed(lean_object* v_headers_372_, lean_object* v_name_373_, lean_object* v_value_374_){
_start:
{
uint8_t v_res_375_; lean_object* v_r_376_; 
v_res_375_ = l_Std_Http_Headers_hasEntry(v_headers_372_, v_name_373_, v_value_374_);
v_r_376_ = lean_box(v_res_375_);
return v_r_376_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_getLast_x3f(lean_object* v_headers_377_, lean_object* v_name_378_){
_start:
{
lean_object* v___f_379_; lean_object* v___x_380_; lean_object* v_i_381_; uint8_t v___x_382_; 
v___f_379_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__0));
v___x_380_ = lean_array_get_size(v_headers_377_);
v_i_381_ = l_Std_Internal_MultiMap_findLastIdxBelow___redArg(v___f_379_, v_headers_377_, v_name_378_, v___x_380_);
v___x_382_ = lean_nat_dec_lt(v_i_381_, v___x_380_);
if (v___x_382_ == 0)
{
lean_object* v___x_383_; 
lean_dec(v_i_381_);
v___x_383_ = lean_box(0);
return v___x_383_;
}
else
{
lean_object* v___x_384_; lean_object* v_snd_385_; lean_object* v___x_386_; 
v___x_384_ = lean_array_fget_borrowed(v_headers_377_, v_i_381_);
lean_dec(v_i_381_);
v_snd_385_ = lean_ctor_get(v___x_384_, 1);
lean_inc(v_snd_385_);
v___x_386_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_386_, 0, v_snd_385_);
return v___x_386_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_getLast_x3f___boxed(lean_object* v_headers_387_, lean_object* v_name_388_){
_start:
{
lean_object* v_res_389_; 
v_res_389_ = l_Std_Http_Headers_getLast_x3f(v_headers_387_, v_name_388_);
lean_dec_ref(v_headers_387_);
return v_res_389_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_getD(lean_object* v_headers_390_, lean_object* v_name_391_, lean_object* v_d_392_){
_start:
{
lean_object* v___f_393_; lean_object* v___x_394_; lean_object* v_i_395_; lean_object* v___x_396_; uint8_t v___x_397_; 
v___f_393_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__0));
v___x_394_ = lean_unsigned_to_nat(0u);
v_i_395_ = l_Std_Internal_MultiMap_findIdxFrom___redArg(v___f_393_, v_headers_390_, v_name_391_, v___x_394_);
v___x_396_ = lean_array_get_size(v_headers_390_);
v___x_397_ = lean_nat_dec_lt(v_i_395_, v___x_396_);
if (v___x_397_ == 0)
{
lean_dec(v_i_395_);
lean_inc_ref(v_d_392_);
return v_d_392_;
}
else
{
lean_object* v___x_398_; lean_object* v_snd_399_; 
v___x_398_ = lean_array_fget_borrowed(v_headers_390_, v_i_395_);
lean_dec(v_i_395_);
v_snd_399_ = lean_ctor_get(v___x_398_, 1);
lean_inc(v_snd_399_);
return v_snd_399_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_getD___boxed(lean_object* v_headers_400_, lean_object* v_name_401_, lean_object* v_d_402_){
_start:
{
lean_object* v_res_403_; 
v_res_403_ = l_Std_Http_Headers_getD(v_headers_400_, v_name_401_, v_d_402_);
lean_dec_ref(v_d_402_);
lean_dec_ref(v_headers_400_);
return v_res_403_;
}
}
static lean_object* _init_l_Std_Http_Headers_get_x21___closed__4(void){
_start:
{
lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; 
v___x_408_ = ((lean_object*)(l_Std_Http_Headers_get_x21___closed__3));
v___x_409_ = lean_unsigned_to_nat(14u);
v___x_410_ = lean_unsigned_to_nat(22u);
v___x_411_ = ((lean_object*)(l_Std_Http_Headers_get_x21___closed__2));
v___x_412_ = ((lean_object*)(l_Std_Http_Headers_get_x21___closed__1));
v___x_413_ = l_mkPanicMessageWithDecl(v___x_412_, v___x_411_, v___x_410_, v___x_409_, v___x_408_);
return v___x_413_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_get_x21(lean_object* v_headers_414_, lean_object* v_name_415_){
_start:
{
lean_object* v___f_416_; lean_object* v___x_417_; lean_object* v_i_418_; lean_object* v___x_419_; uint8_t v___x_420_; 
v___f_416_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__0));
v___x_417_ = lean_unsigned_to_nat(0u);
v_i_418_ = l_Std_Internal_MultiMap_findIdxFrom___redArg(v___f_416_, v_headers_414_, v_name_415_, v___x_417_);
v___x_419_ = lean_array_get_size(v_headers_414_);
v___x_420_ = lean_nat_dec_lt(v_i_418_, v___x_419_);
if (v___x_420_ == 0)
{
lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; 
lean_dec(v_i_418_);
v___x_421_ = ((lean_object*)(l_Std_Http_Headers_get_x21___closed__0));
v___x_422_ = lean_obj_once(&l_Std_Http_Headers_get_x21___closed__4, &l_Std_Http_Headers_get_x21___closed__4_once, _init_l_Std_Http_Headers_get_x21___closed__4);
v___x_423_ = l_panic___redArg(v___x_421_, v___x_422_);
return v___x_423_;
}
else
{
lean_object* v___x_424_; lean_object* v_snd_425_; 
v___x_424_ = lean_array_fget_borrowed(v_headers_414_, v_i_418_);
lean_dec(v_i_418_);
v_snd_425_ = lean_ctor_get(v___x_424_, 1);
lean_inc(v_snd_425_);
return v_snd_425_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_get_x21___boxed(lean_object* v_headers_426_, lean_object* v_name_427_){
_start:
{
lean_object* v_res_428_; 
v_res_428_ = l_Std_Http_Headers_get_x21(v_headers_426_, v_name_427_);
lean_dec_ref(v_headers_426_);
return v_res_428_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_insert(lean_object* v_headers_429_, lean_object* v_key_430_, lean_object* v_value_431_){
_start:
{
lean_object* v___x_432_; lean_object* v___x_433_; 
v___x_432_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_432_, 0, v_key_430_);
lean_ctor_set(v___x_432_, 1, v_value_431_);
v___x_433_ = lean_array_push(v_headers_429_, v___x_432_);
return v___x_433_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_insert_x21(lean_object* v_headers_434_, lean_object* v_name_435_, lean_object* v_value_436_){
_start:
{
lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; 
v___x_437_ = l_Std_Http_Header_Name_ofString_x21(v_name_435_);
v___x_438_ = l_Std_Http_Header_Value_ofString_x21(v_value_436_);
v___x_439_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_439_, 0, v___x_437_);
lean_ctor_set(v___x_439_, 1, v___x_438_);
v___x_440_ = lean_array_push(v_headers_434_, v___x_439_);
return v___x_440_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_insert_x3f(lean_object* v_headers_441_, lean_object* v_name_442_, lean_object* v_value_443_){
_start:
{
lean_object* v___x_444_; 
v___x_444_ = l_Std_Http_Header_Name_ofString_x3f(v_name_442_);
if (lean_obj_tag(v___x_444_) == 0)
{
lean_object* v___x_445_; 
lean_dec_ref(v_value_443_);
lean_dec_ref(v_headers_441_);
v___x_445_ = lean_box(0);
return v___x_445_;
}
else
{
lean_object* v_val_446_; lean_object* v___x_447_; 
v_val_446_ = lean_ctor_get(v___x_444_, 0);
lean_inc(v_val_446_);
lean_dec_ref_known(v___x_444_, 1);
v___x_447_ = l_Std_Http_Header_Value_ofString_x3f(v_value_443_);
if (lean_obj_tag(v___x_447_) == 0)
{
lean_object* v___x_448_; 
lean_dec(v_val_446_);
lean_dec_ref(v_headers_441_);
v___x_448_ = lean_box(0);
return v___x_448_;
}
else
{
lean_object* v_val_449_; lean_object* v___x_451_; uint8_t v_isShared_452_; uint8_t v_isSharedCheck_458_; 
v_val_449_ = lean_ctor_get(v___x_447_, 0);
v_isSharedCheck_458_ = !lean_is_exclusive(v___x_447_);
if (v_isSharedCheck_458_ == 0)
{
v___x_451_ = v___x_447_;
v_isShared_452_ = v_isSharedCheck_458_;
goto v_resetjp_450_;
}
else
{
lean_inc(v_val_449_);
lean_dec(v___x_447_);
v___x_451_ = lean_box(0);
v_isShared_452_ = v_isSharedCheck_458_;
goto v_resetjp_450_;
}
v_resetjp_450_:
{
lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_456_; 
v___x_453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_453_, 0, v_val_446_);
lean_ctor_set(v___x_453_, 1, v_val_449_);
v___x_454_ = lean_array_push(v_headers_441_, v___x_453_);
if (v_isShared_452_ == 0)
{
lean_ctor_set(v___x_451_, 0, v___x_454_);
v___x_456_ = v___x_451_;
goto v_reusejp_455_;
}
else
{
lean_object* v_reuseFailAlloc_457_; 
v_reuseFailAlloc_457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_457_, 0, v___x_454_);
v___x_456_ = v_reuseFailAlloc_457_;
goto v_reusejp_455_;
}
v_reusejp_455_:
{
return v___x_456_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_insertMany___lam__0(lean_object* v_key_459_, lean_object* v_x1_460_, lean_object* v_x2_461_){
_start:
{
lean_object* v___x_462_; lean_object* v___x_463_; 
v___x_462_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_462_, 0, v_key_459_);
lean_ctor_set(v___x_462_, 1, v_x2_461_);
v___x_463_ = lean_array_push(v_x1_460_, v___x_462_);
return v___x_463_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_insertMany(lean_object* v_headers_464_, lean_object* v_key_465_, lean_object* v_values_466_){
_start:
{
lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; uint8_t v___x_470_; 
v___x_467_ = lean_unsigned_to_nat(0u);
v___x_468_ = lean_array_get_size(v_values_466_);
v___x_469_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__10));
v___x_470_ = lean_nat_dec_lt(v___x_467_, v___x_468_);
if (v___x_470_ == 0)
{
lean_dec_ref(v_values_466_);
lean_dec_ref(v_key_465_);
return v_headers_464_;
}
else
{
lean_object* v___f_471_; size_t v___x_472_; size_t v___x_473_; lean_object* v___x_474_; 
v___f_471_ = lean_alloc_closure((void*)(l_Std_Http_Headers_insertMany___lam__0), 3, 1);
lean_closure_set(v___f_471_, 0, v_key_465_);
v___x_472_ = ((size_t)0ULL);
v___x_473_ = lean_usize_of_nat(v___x_468_);
v___x_474_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_469_, v___f_471_, v_values_466_, v___x_472_, v___x_473_, v_headers_464_);
return v___x_474_;
}
}
}
static lean_object* _init_l_Std_Http_Headers_empty___closed__0(void){
_start:
{
lean_object* v___x_475_; 
v___x_475_ = l_Std_Internal_MultiMap_empty___redArg();
return v___x_475_;
}
}
static lean_object* _init_l_Std_Http_Headers_empty(void){
_start:
{
lean_object* v___x_476_; 
v___x_476_ = lean_obj_once(&l_Std_Http_Headers_empty___closed__0, &l_Std_Http_Headers_empty___closed__0_once, _init_l_Std_Http_Headers_empty___closed__0);
return v___x_476_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_ofList(lean_object* v_pairs_477_){
_start:
{
lean_object* v___x_478_; 
v___x_478_ = lean_array_mk(v_pairs_477_);
return v___x_478_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Headers_contains___lam__0(lean_object* v_name_479_, lean_object* v_x_480_){
_start:
{
lean_object* v_fst_481_; uint8_t v___x_482_; 
v_fst_481_ = lean_ctor_get(v_x_480_, 0);
v___x_482_ = lean_string_dec_eq(v_fst_481_, v_name_479_);
return v___x_482_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_contains___lam__0___boxed(lean_object* v_name_483_, lean_object* v_x_484_){
_start:
{
uint8_t v_res_485_; lean_object* v_r_486_; 
v_res_485_ = l_Std_Http_Headers_contains___lam__0(v_name_483_, v_x_484_);
lean_dec_ref(v_x_484_);
lean_dec_ref(v_name_483_);
v_r_486_ = lean_box(v_res_485_);
return v_r_486_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Headers_contains(lean_object* v_headers_487_, lean_object* v_name_488_){
_start:
{
lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; uint8_t v___x_492_; 
v___x_489_ = lean_unsigned_to_nat(0u);
v___x_490_ = lean_array_get_size(v_headers_487_);
v___x_491_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__10));
v___x_492_ = lean_nat_dec_lt(v___x_489_, v___x_490_);
if (v___x_492_ == 0)
{
lean_dec_ref(v_name_488_);
lean_dec_ref(v_headers_487_);
return v___x_492_;
}
else
{
lean_object* v___f_493_; size_t v___x_494_; size_t v___x_495_; lean_object* v___x_496_; uint8_t v___x_497_; 
v___f_493_ = lean_alloc_closure((void*)(l_Std_Http_Headers_contains___lam__0___boxed), 2, 1);
lean_closure_set(v___f_493_, 0, v_name_488_);
v___x_494_ = ((size_t)0ULL);
v___x_495_ = lean_usize_of_nat(v___x_490_);
v___x_496_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_491_, v___f_493_, v_headers_487_, v___x_494_, v___x_495_);
v___x_497_ = lean_unbox(v___x_496_);
lean_dec(v___x_496_);
return v___x_497_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_contains___boxed(lean_object* v_headers_498_, lean_object* v_name_499_){
_start:
{
uint8_t v_res_500_; lean_object* v_r_501_; 
v_res_500_ = l_Std_Http_Headers_contains(v_headers_498_, v_name_499_);
v_r_501_ = lean_box(v_res_500_);
return v_r_501_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_erase___lam__1(lean_object* v_name_502_, lean_object* v_x1_503_, lean_object* v_x2_504_){
_start:
{
lean_object* v_fst_505_; uint8_t v___x_506_; 
v_fst_505_ = lean_ctor_get(v_x2_504_, 0);
v___x_506_ = lean_string_dec_eq(v_fst_505_, v_name_502_);
if (v___x_506_ == 0)
{
lean_object* v___x_507_; 
v___x_507_ = lean_array_push(v_x1_503_, v_x2_504_);
return v___x_507_;
}
else
{
lean_dec_ref(v_x2_504_);
return v_x1_503_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_erase___lam__1___boxed(lean_object* v_name_508_, lean_object* v_x1_509_, lean_object* v_x2_510_){
_start:
{
lean_object* v_res_511_; 
v_res_511_ = l_Std_Http_Headers_erase___lam__1(v_name_508_, v_x1_509_, v_x2_510_);
lean_dec_ref(v_name_508_);
return v_res_511_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_erase(lean_object* v_headers_514_, lean_object* v_name_515_){
_start:
{
lean_object* v___x_516_; lean_object* v___x_517_; lean_object* v___x_518_; uint8_t v___x_519_; 
v___x_516_ = lean_unsigned_to_nat(0u);
v___x_517_ = lean_array_get_size(v_headers_514_);
v___x_518_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__10));
v___x_519_ = lean_nat_dec_lt(v___x_516_, v___x_517_);
if (v___x_519_ == 0)
{
lean_dec_ref(v_name_515_);
return v_headers_514_;
}
else
{
lean_object* v___f_520_; size_t v___x_521_; size_t v___x_522_; lean_object* v___x_523_; uint8_t v___x_524_; 
lean_inc_ref(v_name_515_);
v___f_520_ = lean_alloc_closure((void*)(l_Std_Http_Headers_contains___lam__0___boxed), 2, 1);
lean_closure_set(v___f_520_, 0, v_name_515_);
v___x_521_ = ((size_t)0ULL);
v___x_522_ = lean_usize_of_nat(v___x_517_);
lean_inc_ref(v_headers_514_);
v___x_523_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_518_, v___f_520_, v_headers_514_, v___x_521_, v___x_522_);
v___x_524_ = lean_unbox(v___x_523_);
lean_dec(v___x_523_);
if (v___x_524_ == 0)
{
lean_dec_ref(v_name_515_);
return v_headers_514_;
}
else
{
lean_object* v___f_525_; lean_object* v___x_526_; lean_object* v___x_527_; 
v___f_525_ = lean_alloc_closure((void*)(l_Std_Http_Headers_erase___lam__1___boxed), 3, 1);
lean_closure_set(v___f_525_, 0, v_name_515_);
v___x_526_ = ((lean_object*)(l_Std_Http_Headers_erase___closed__0));
v___x_527_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_518_, v___f_525_, v_headers_514_, v___x_521_, v___x_522_, v___x_526_);
return v___x_527_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_Http_Headers_eraseMany___lam__0(lean_object* v_names_528_, lean_object* v___f_529_, lean_object* v_x_530_){
_start:
{
lean_object* v_fst_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; uint8_t v___x_535_; 
v_fst_531_ = lean_ctor_get(v_x_530_, 0);
lean_inc(v_fst_531_);
lean_dec_ref(v_x_530_);
v___x_532_ = lean_unsigned_to_nat(0u);
v___x_533_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__8));
v___x_534_ = lean_array_get_size(v_names_528_);
v___x_535_ = lean_nat_dec_lt(v___x_532_, v___x_534_);
if (v___x_535_ == 0)
{
uint8_t v___x_536_; 
v___x_536_ = l_Array_contains___redArg___cold(v___f_529_, v_names_528_, v_fst_531_);
return v___x_536_;
}
else
{
lean_object* v___f_537_; lean_object* v___f_538_; lean_object* v___f_539_; lean_object* v___f_540_; lean_object* v___f_541_; lean_object* v___f_542_; size_t v___x_543_; size_t v___x_544_; lean_object* v___x_545_; uint8_t v___x_546_; 
v___f_537_ = lean_alloc_closure((void*)(l_Array_contains___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_537_, 0, v___f_529_);
lean_closure_set(v___f_537_, 1, v_fst_531_);
v___f_538_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__3));
v___f_539_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__4));
v___f_540_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__5));
v___f_541_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__6));
v___f_542_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__7));
v___x_543_ = ((size_t)0ULL);
v___x_544_ = lean_usize_of_nat(v___x_534_);
v___x_545_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v___x_533_, v___f_538_, v___f_539_, v___f_540_, v___f_541_, v___f_542_, v___f_537_, v_names_528_, v___x_543_, v___x_544_);
v___x_546_ = lean_unbox(v___x_545_);
lean_dec(v___x_545_);
return v___x_546_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_eraseMany___lam__0___boxed(lean_object* v_names_547_, lean_object* v___f_548_, lean_object* v_x_549_){
_start:
{
uint8_t v_res_550_; lean_object* v_r_551_; 
v_res_550_ = l_Std_Http_Headers_eraseMany___lam__0(v_names_547_, v___f_548_, v_x_549_);
v_r_551_ = lean_box(v_res_550_);
return v_r_551_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_eraseMany___lam__1(lean_object* v_names_552_, lean_object* v___f_553_, lean_object* v_x1_554_, lean_object* v_x2_555_){
_start:
{
lean_object* v_fst_556_; uint8_t v___y_558_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; uint8_t v___x_563_; 
v_fst_556_ = lean_ctor_get(v_x2_555_, 0);
v___x_560_ = lean_unsigned_to_nat(0u);
v___x_561_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__8));
v___x_562_ = lean_array_get_size(v_names_552_);
v___x_563_ = lean_nat_dec_lt(v___x_560_, v___x_562_);
if (v___x_563_ == 0)
{
uint8_t v___x_564_; 
lean_inc(v_fst_556_);
v___x_564_ = l_Array_contains___redArg___cold(v___f_553_, v_names_552_, v_fst_556_);
v___y_558_ = v___x_564_;
goto v___jp_557_;
}
else
{
lean_object* v___f_565_; lean_object* v___f_566_; lean_object* v___f_567_; lean_object* v___f_568_; lean_object* v___f_569_; lean_object* v___f_570_; size_t v___x_571_; size_t v___x_572_; lean_object* v___x_573_; uint8_t v___x_574_; 
lean_inc(v_fst_556_);
v___f_565_ = lean_alloc_closure((void*)(l_Array_contains___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_565_, 0, v___f_553_);
lean_closure_set(v___f_565_, 1, v_fst_556_);
v___f_566_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__3));
v___f_567_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__4));
v___f_568_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__5));
v___f_569_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__6));
v___f_570_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__7));
v___x_571_ = ((size_t)0ULL);
v___x_572_ = lean_usize_of_nat(v___x_562_);
v___x_573_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v___x_561_, v___f_566_, v___f_567_, v___f_568_, v___f_569_, v___f_570_, v___f_565_, v_names_552_, v___x_571_, v___x_572_);
v___x_574_ = lean_unbox(v___x_573_);
lean_dec(v___x_573_);
v___y_558_ = v___x_574_;
goto v___jp_557_;
}
v___jp_557_:
{
if (v___y_558_ == 0)
{
lean_object* v___x_559_; 
v___x_559_ = lean_array_push(v_x1_554_, v_x2_555_);
return v___x_559_;
}
else
{
lean_dec_ref(v_x2_555_);
return v_x1_554_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_eraseMany(lean_object* v_headers_575_, lean_object* v_names_576_){
_start:
{
lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; uint8_t v___x_580_; 
v___x_577_ = lean_unsigned_to_nat(0u);
v___x_578_ = lean_array_get_size(v_headers_575_);
v___x_579_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__10));
v___x_580_ = lean_nat_dec_lt(v___x_577_, v___x_578_);
if (v___x_580_ == 0)
{
lean_dec_ref(v_names_576_);
return v_headers_575_;
}
else
{
lean_object* v___f_581_; lean_object* v___f_582_; size_t v___x_583_; size_t v___x_584_; lean_object* v___x_585_; uint8_t v___x_586_; 
v___f_581_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__0));
lean_inc_ref(v_names_576_);
v___f_582_ = lean_alloc_closure((void*)(l_Std_Http_Headers_eraseMany___lam__0___boxed), 3, 2);
lean_closure_set(v___f_582_, 0, v_names_576_);
lean_closure_set(v___f_582_, 1, v___f_581_);
v___x_583_ = ((size_t)0ULL);
v___x_584_ = lean_usize_of_nat(v___x_578_);
lean_inc_ref(v_headers_575_);
v___x_585_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_579_, v___f_582_, v_headers_575_, v___x_583_, v___x_584_);
v___x_586_ = lean_unbox(v___x_585_);
lean_dec(v___x_585_);
if (v___x_586_ == 0)
{
lean_dec_ref(v_names_576_);
return v_headers_575_;
}
else
{
lean_object* v___f_587_; lean_object* v___x_588_; lean_object* v___x_589_; 
v___f_587_ = lean_alloc_closure((void*)(l_Std_Http_Headers_eraseMany___lam__1), 4, 2);
lean_closure_set(v___f_587_, 0, v_names_576_);
lean_closure_set(v___f_587_, 1, v___f_581_);
v___x_588_ = ((lean_object*)(l_Std_Http_Headers_erase___closed__0));
v___x_589_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_579_, v___f_587_, v_headers_575_, v___x_583_, v___x_584_, v___x_588_);
return v___x_589_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_size(lean_object* v_headers_590_){
_start:
{
lean_object* v___x_591_; 
v___x_591_ = lean_array_get_size(v_headers_590_);
return v___x_591_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_size___boxed(lean_object* v_headers_592_){
_start:
{
lean_object* v_res_593_; 
v_res_593_ = l_Std_Http_Headers_size(v_headers_592_);
lean_dec_ref(v_headers_592_);
return v_res_593_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Headers_isEmpty(lean_object* v_headers_594_){
_start:
{
lean_object* v___x_595_; lean_object* v___x_596_; uint8_t v___x_597_; 
v___x_595_ = lean_array_get_size(v_headers_594_);
v___x_596_ = lean_unsigned_to_nat(0u);
v___x_597_ = lean_nat_dec_eq(v___x_595_, v___x_596_);
return v___x_597_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_isEmpty___boxed(lean_object* v_headers_598_){
_start:
{
uint8_t v_res_599_; lean_object* v_r_600_; 
v_res_599_ = l_Std_Http_Headers_isEmpty(v_headers_598_);
lean_dec_ref(v_headers_598_);
v_r_600_ = lean_box(v_res_599_);
return v_r_600_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_merge(lean_object* v_headers1_601_, lean_object* v_headers2_602_){
_start:
{
lean_object* v___x_603_; 
v___x_603_ = l_Array_append___redArg(v_headers1_601_, v_headers2_602_);
return v___x_603_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_merge___boxed(lean_object* v_headers1_604_, lean_object* v_headers2_605_){
_start:
{
lean_object* v_res_606_; 
v_res_606_ = l_Std_Http_Headers_merge(v_headers1_604_, v_headers2_605_);
lean_dec_ref(v_headers2_605_);
return v_res_606_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_toList(lean_object* v_headers_607_){
_start:
{
lean_object* v___x_608_; 
v___x_608_ = lean_array_to_list(v_headers_607_);
return v___x_608_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_toArray(lean_object* v_headers_609_){
_start:
{
lean_inc_ref(v_headers_609_);
return v_headers_609_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_toArray___boxed(lean_object* v_headers_610_){
_start:
{
lean_object* v_res_611_; 
v_res_611_ = l_Std_Http_Headers_toArray(v_headers_610_);
lean_dec_ref(v_headers_610_);
return v_res_611_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Headers_fold_spec__0___redArg(lean_object* v_f_612_, lean_object* v_as_613_, size_t v_i_614_, size_t v_stop_615_, lean_object* v_b_616_){
_start:
{
uint8_t v___x_617_; 
v___x_617_ = lean_usize_dec_eq(v_i_614_, v_stop_615_);
if (v___x_617_ == 0)
{
lean_object* v___x_618_; lean_object* v_fst_619_; lean_object* v_snd_620_; lean_object* v___x_621_; size_t v___x_622_; size_t v___x_623_; 
v___x_618_ = lean_array_uget_borrowed(v_as_613_, v_i_614_);
v_fst_619_ = lean_ctor_get(v___x_618_, 0);
v_snd_620_ = lean_ctor_get(v___x_618_, 1);
lean_inc(v_f_612_);
lean_inc(v_snd_620_);
lean_inc(v_fst_619_);
v___x_621_ = lean_apply_3(v_f_612_, v_b_616_, v_fst_619_, v_snd_620_);
v___x_622_ = ((size_t)1ULL);
v___x_623_ = lean_usize_add(v_i_614_, v___x_622_);
v_i_614_ = v___x_623_;
v_b_616_ = v___x_621_;
goto _start;
}
else
{
lean_dec(v_f_612_);
return v_b_616_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Headers_fold_spec__0___redArg___boxed(lean_object* v_f_625_, lean_object* v_as_626_, lean_object* v_i_627_, lean_object* v_stop_628_, lean_object* v_b_629_){
_start:
{
size_t v_i_boxed_630_; size_t v_stop_boxed_631_; lean_object* v_res_632_; 
v_i_boxed_630_ = lean_unbox_usize(v_i_627_);
lean_dec(v_i_627_);
v_stop_boxed_631_ = lean_unbox_usize(v_stop_628_);
lean_dec(v_stop_628_);
v_res_632_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Headers_fold_spec__0___redArg(v_f_625_, v_as_626_, v_i_boxed_630_, v_stop_boxed_631_, v_b_629_);
lean_dec_ref(v_as_626_);
return v_res_632_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_fold___redArg(lean_object* v_headers_633_, lean_object* v_init_634_, lean_object* v_f_635_){
_start:
{
lean_object* v___x_636_; lean_object* v___x_637_; uint8_t v___x_638_; 
v___x_636_ = lean_unsigned_to_nat(0u);
v___x_637_ = lean_array_get_size(v_headers_633_);
v___x_638_ = lean_nat_dec_lt(v___x_636_, v___x_637_);
if (v___x_638_ == 0)
{
lean_dec(v_f_635_);
return v_init_634_;
}
else
{
size_t v___x_639_; size_t v___x_640_; lean_object* v___x_641_; 
v___x_639_ = ((size_t)0ULL);
v___x_640_ = lean_usize_of_nat(v___x_637_);
v___x_641_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Headers_fold_spec__0___redArg(v_f_635_, v_headers_633_, v___x_639_, v___x_640_, v_init_634_);
return v___x_641_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_fold___redArg___boxed(lean_object* v_headers_642_, lean_object* v_init_643_, lean_object* v_f_644_){
_start:
{
lean_object* v_res_645_; 
v_res_645_ = l_Std_Http_Headers_fold___redArg(v_headers_642_, v_init_643_, v_f_644_);
lean_dec_ref(v_headers_642_);
return v_res_645_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_fold(lean_object* v_00_u03b1_646_, lean_object* v_headers_647_, lean_object* v_init_648_, lean_object* v_f_649_){
_start:
{
lean_object* v___x_650_; 
v___x_650_ = l_Std_Http_Headers_fold___redArg(v_headers_647_, v_init_648_, v_f_649_);
return v___x_650_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_fold___boxed(lean_object* v_00_u03b1_651_, lean_object* v_headers_652_, lean_object* v_init_653_, lean_object* v_f_654_){
_start:
{
lean_object* v_res_655_; 
v_res_655_ = l_Std_Http_Headers_fold(v_00_u03b1_651_, v_headers_652_, v_init_653_, v_f_654_);
lean_dec_ref(v_headers_652_);
return v_res_655_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Headers_fold_spec__0(lean_object* v_00_u03b1_656_, lean_object* v_f_657_, lean_object* v_as_658_, size_t v_i_659_, size_t v_stop_660_, lean_object* v_b_661_){
_start:
{
lean_object* v___x_662_; 
v___x_662_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Headers_fold_spec__0___redArg(v_f_657_, v_as_658_, v_i_659_, v_stop_660_, v_b_661_);
return v___x_662_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Headers_fold_spec__0___boxed(lean_object* v_00_u03b1_663_, lean_object* v_f_664_, lean_object* v_as_665_, lean_object* v_i_666_, lean_object* v_stop_667_, lean_object* v_b_668_){
_start:
{
size_t v_i_boxed_669_; size_t v_stop_boxed_670_; lean_object* v_res_671_; 
v_i_boxed_669_ = lean_unbox_usize(v_i_666_);
lean_dec(v_i_666_);
v_stop_boxed_670_ = lean_unbox_usize(v_stop_667_);
lean_dec(v_stop_667_);
v_res_671_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Headers_fold_spec__0(v_00_u03b1_663_, v_f_664_, v_as_665_, v_i_boxed_669_, v_stop_boxed_670_, v_b_668_);
lean_dec_ref(v_as_665_);
return v_res_671_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Headers_mapValues_spec__0(lean_object* v_f_672_, size_t v_sz_673_, size_t v_i_674_, lean_object* v_bs_675_){
_start:
{
uint8_t v___x_676_; 
v___x_676_ = lean_usize_dec_lt(v_i_674_, v_sz_673_);
if (v___x_676_ == 0)
{
lean_dec_ref(v_f_672_);
return v_bs_675_;
}
else
{
lean_object* v_v_677_; lean_object* v_fst_678_; lean_object* v_snd_679_; lean_object* v___x_681_; uint8_t v_isShared_682_; uint8_t v_isSharedCheck_693_; 
v_v_677_ = lean_array_uget(v_bs_675_, v_i_674_);
v_fst_678_ = lean_ctor_get(v_v_677_, 0);
v_snd_679_ = lean_ctor_get(v_v_677_, 1);
v_isSharedCheck_693_ = !lean_is_exclusive(v_v_677_);
if (v_isSharedCheck_693_ == 0)
{
v___x_681_ = v_v_677_;
v_isShared_682_ = v_isSharedCheck_693_;
goto v_resetjp_680_;
}
else
{
lean_inc(v_snd_679_);
lean_inc(v_fst_678_);
lean_dec(v_v_677_);
v___x_681_ = lean_box(0);
v_isShared_682_ = v_isSharedCheck_693_;
goto v_resetjp_680_;
}
v_resetjp_680_:
{
lean_object* v___x_683_; lean_object* v_bs_x27_684_; lean_object* v___x_685_; lean_object* v___x_687_; 
v___x_683_ = lean_unsigned_to_nat(0u);
v_bs_x27_684_ = lean_array_uset(v_bs_675_, v_i_674_, v___x_683_);
lean_inc_ref(v_f_672_);
lean_inc(v_fst_678_);
v___x_685_ = lean_apply_2(v_f_672_, v_fst_678_, v_snd_679_);
if (v_isShared_682_ == 0)
{
lean_ctor_set(v___x_681_, 1, v___x_685_);
v___x_687_ = v___x_681_;
goto v_reusejp_686_;
}
else
{
lean_object* v_reuseFailAlloc_692_; 
v_reuseFailAlloc_692_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_692_, 0, v_fst_678_);
lean_ctor_set(v_reuseFailAlloc_692_, 1, v___x_685_);
v___x_687_ = v_reuseFailAlloc_692_;
goto v_reusejp_686_;
}
v_reusejp_686_:
{
size_t v___x_688_; size_t v___x_689_; lean_object* v___x_690_; 
v___x_688_ = ((size_t)1ULL);
v___x_689_ = lean_usize_add(v_i_674_, v___x_688_);
v___x_690_ = lean_array_uset(v_bs_x27_684_, v_i_674_, v___x_687_);
v_i_674_ = v___x_689_;
v_bs_675_ = v___x_690_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Headers_mapValues_spec__0___boxed(lean_object* v_f_694_, lean_object* v_sz_695_, lean_object* v_i_696_, lean_object* v_bs_697_){
_start:
{
size_t v_sz_boxed_698_; size_t v_i_boxed_699_; lean_object* v_res_700_; 
v_sz_boxed_698_ = lean_unbox_usize(v_sz_695_);
lean_dec(v_sz_695_);
v_i_boxed_699_ = lean_unbox_usize(v_i_696_);
lean_dec(v_i_696_);
v_res_700_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Headers_mapValues_spec__0(v_f_694_, v_sz_boxed_698_, v_i_boxed_699_, v_bs_697_);
return v_res_700_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Headers_mapValues_spec__1(lean_object* v_as_701_, size_t v_i_702_, size_t v_stop_703_, lean_object* v_b_704_){
_start:
{
uint8_t v___x_705_; 
v___x_705_ = lean_usize_dec_eq(v_i_702_, v_stop_703_);
if (v___x_705_ == 0)
{
lean_object* v___x_706_; lean_object* v___x_707_; size_t v___x_708_; size_t v___x_709_; 
v___x_706_ = lean_array_uget_borrowed(v_as_701_, v_i_702_);
lean_inc(v___x_706_);
v___x_707_ = lean_array_push(v_b_704_, v___x_706_);
v___x_708_ = ((size_t)1ULL);
v___x_709_ = lean_usize_add(v_i_702_, v___x_708_);
v_i_702_ = v___x_709_;
v_b_704_ = v___x_707_;
goto _start;
}
else
{
return v_b_704_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Headers_mapValues_spec__1___boxed(lean_object* v_as_711_, lean_object* v_i_712_, lean_object* v_stop_713_, lean_object* v_b_714_){
_start:
{
size_t v_i_boxed_715_; size_t v_stop_boxed_716_; lean_object* v_res_717_; 
v_i_boxed_715_ = lean_unbox_usize(v_i_712_);
lean_dec(v_i_712_);
v_stop_boxed_716_ = lean_unbox_usize(v_stop_713_);
lean_dec(v_stop_713_);
v_res_717_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Headers_mapValues_spec__1(v_as_711_, v_i_boxed_715_, v_stop_boxed_716_, v_b_714_);
lean_dec_ref(v_as_711_);
return v_res_717_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_mapValues(lean_object* v_headers_718_, lean_object* v_f_719_){
_start:
{
size_t v_sz_720_; size_t v___x_721_; lean_object* v_pairs_722_; lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v___x_725_; uint8_t v___x_726_; 
v_sz_720_ = lean_array_size(v_headers_718_);
v___x_721_ = ((size_t)0ULL);
v_pairs_722_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Headers_mapValues_spec__0(v_f_719_, v_sz_720_, v___x_721_, v_headers_718_);
v___x_723_ = lean_obj_once(&l_Std_Http_Headers_empty___closed__0, &l_Std_Http_Headers_empty___closed__0_once, _init_l_Std_Http_Headers_empty___closed__0);
v___x_724_ = lean_unsigned_to_nat(0u);
v___x_725_ = lean_array_get_size(v_pairs_722_);
v___x_726_ = lean_nat_dec_lt(v___x_724_, v___x_725_);
if (v___x_726_ == 0)
{
lean_dec_ref(v_pairs_722_);
return v___x_723_;
}
else
{
size_t v___x_727_; lean_object* v___x_728_; 
v___x_727_ = lean_usize_of_nat(v___x_725_);
v___x_728_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Headers_mapValues_spec__1(v_pairs_722_, v___x_721_, v___x_727_, v___x_723_);
lean_dec_ref(v_pairs_722_);
return v___x_728_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_Headers_filterMap_spec__0_spec__0(lean_object* v_f_729_, lean_object* v_as_730_, size_t v_i_731_, size_t v_stop_732_, lean_object* v_b_733_){
_start:
{
uint8_t v___x_734_; 
v___x_734_ = lean_usize_dec_eq(v_i_731_, v_stop_732_);
if (v___x_734_ == 0)
{
lean_object* v___x_735_; lean_object* v_fst_736_; lean_object* v_snd_737_; lean_object* v___x_739_; uint8_t v_isShared_740_; uint8_t v_isSharedCheck_752_; 
v___x_735_ = lean_array_uget(v_as_730_, v_i_731_);
v_fst_736_ = lean_ctor_get(v___x_735_, 0);
v_snd_737_ = lean_ctor_get(v___x_735_, 1);
v_isSharedCheck_752_ = !lean_is_exclusive(v___x_735_);
if (v_isSharedCheck_752_ == 0)
{
v___x_739_ = v___x_735_;
v_isShared_740_ = v_isSharedCheck_752_;
goto v_resetjp_738_;
}
else
{
lean_inc(v_snd_737_);
lean_inc(v_fst_736_);
lean_dec(v___x_735_);
v___x_739_ = lean_box(0);
v_isShared_740_ = v_isSharedCheck_752_;
goto v_resetjp_738_;
}
v_resetjp_738_:
{
lean_object* v___y_742_; lean_object* v___x_746_; 
lean_inc_ref(v_f_729_);
lean_inc(v_fst_736_);
v___x_746_ = lean_apply_2(v_f_729_, v_fst_736_, v_snd_737_);
if (lean_obj_tag(v___x_746_) == 0)
{
lean_del_object(v___x_739_);
lean_dec(v_fst_736_);
v___y_742_ = v_b_733_;
goto v___jp_741_;
}
else
{
lean_object* v_val_747_; lean_object* v___x_749_; 
v_val_747_ = lean_ctor_get(v___x_746_, 0);
lean_inc(v_val_747_);
lean_dec_ref_known(v___x_746_, 1);
if (v_isShared_740_ == 0)
{
lean_ctor_set(v___x_739_, 1, v_val_747_);
v___x_749_ = v___x_739_;
goto v_reusejp_748_;
}
else
{
lean_object* v_reuseFailAlloc_751_; 
v_reuseFailAlloc_751_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_751_, 0, v_fst_736_);
lean_ctor_set(v_reuseFailAlloc_751_, 1, v_val_747_);
v___x_749_ = v_reuseFailAlloc_751_;
goto v_reusejp_748_;
}
v_reusejp_748_:
{
lean_object* v___x_750_; 
v___x_750_ = lean_array_push(v_b_733_, v___x_749_);
v___y_742_ = v___x_750_;
goto v___jp_741_;
}
}
v___jp_741_:
{
size_t v___x_743_; size_t v___x_744_; 
v___x_743_ = ((size_t)1ULL);
v___x_744_ = lean_usize_add(v_i_731_, v___x_743_);
v_i_731_ = v___x_744_;
v_b_733_ = v___y_742_;
goto _start;
}
}
}
else
{
lean_dec_ref(v_f_729_);
return v_b_733_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_Headers_filterMap_spec__0_spec__0___boxed(lean_object* v_f_753_, lean_object* v_as_754_, lean_object* v_i_755_, lean_object* v_stop_756_, lean_object* v_b_757_){
_start:
{
size_t v_i_boxed_758_; size_t v_stop_boxed_759_; lean_object* v_res_760_; 
v_i_boxed_758_ = lean_unbox_usize(v_i_755_);
lean_dec(v_i_755_);
v_stop_boxed_759_ = lean_unbox_usize(v_stop_756_);
lean_dec(v_stop_756_);
v_res_760_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_Headers_filterMap_spec__0_spec__0(v_f_753_, v_as_754_, v_i_boxed_758_, v_stop_boxed_759_, v_b_757_);
lean_dec_ref(v_as_754_);
return v_res_760_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Http_Headers_filterMap_spec__0(lean_object* v_f_761_, lean_object* v_as_762_, lean_object* v_start_763_, lean_object* v_stop_764_){
_start:
{
lean_object* v___x_765_; uint8_t v___x_766_; 
v___x_765_ = ((lean_object*)(l_Std_Http_Headers_erase___closed__0));
v___x_766_ = lean_nat_dec_lt(v_start_763_, v_stop_764_);
if (v___x_766_ == 0)
{
lean_dec_ref(v_f_761_);
return v___x_765_;
}
else
{
lean_object* v___x_767_; uint8_t v___x_768_; 
v___x_767_ = lean_array_get_size(v_as_762_);
v___x_768_ = lean_nat_dec_le(v_stop_764_, v___x_767_);
if (v___x_768_ == 0)
{
uint8_t v___x_769_; 
v___x_769_ = lean_nat_dec_lt(v_start_763_, v___x_767_);
if (v___x_769_ == 0)
{
lean_dec_ref(v_f_761_);
return v___x_765_;
}
else
{
size_t v___x_770_; size_t v___x_771_; lean_object* v___x_772_; 
v___x_770_ = lean_usize_of_nat(v_start_763_);
v___x_771_ = lean_usize_of_nat(v___x_767_);
v___x_772_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_Headers_filterMap_spec__0_spec__0(v_f_761_, v_as_762_, v___x_770_, v___x_771_, v___x_765_);
return v___x_772_;
}
}
else
{
size_t v___x_773_; size_t v___x_774_; lean_object* v___x_775_; 
v___x_773_ = lean_usize_of_nat(v_start_763_);
v___x_774_ = lean_usize_of_nat(v_stop_764_);
v___x_775_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Http_Headers_filterMap_spec__0_spec__0(v_f_761_, v_as_762_, v___x_773_, v___x_774_, v___x_765_);
return v___x_775_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Http_Headers_filterMap_spec__0___boxed(lean_object* v_f_776_, lean_object* v_as_777_, lean_object* v_start_778_, lean_object* v_stop_779_){
_start:
{
lean_object* v_res_780_; 
v_res_780_ = l_Array_filterMapM___at___00Std_Http_Headers_filterMap_spec__0(v_f_776_, v_as_777_, v_start_778_, v_stop_779_);
lean_dec(v_stop_779_);
lean_dec(v_start_778_);
lean_dec_ref(v_as_777_);
return v_res_780_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_filterMap(lean_object* v_headers_781_, lean_object* v_f_782_){
_start:
{
lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v_pairs_785_; lean_object* v___x_786_; lean_object* v___x_787_; uint8_t v___x_788_; 
v___x_783_ = lean_unsigned_to_nat(0u);
v___x_784_ = lean_array_get_size(v_headers_781_);
v_pairs_785_ = l_Array_filterMapM___at___00Std_Http_Headers_filterMap_spec__0(v_f_782_, v_headers_781_, v___x_783_, v___x_784_);
v___x_786_ = lean_obj_once(&l_Std_Http_Headers_empty___closed__0, &l_Std_Http_Headers_empty___closed__0_once, _init_l_Std_Http_Headers_empty___closed__0);
v___x_787_ = lean_array_get_size(v_pairs_785_);
v___x_788_ = lean_nat_dec_lt(v___x_783_, v___x_787_);
if (v___x_788_ == 0)
{
lean_dec_ref(v_pairs_785_);
return v___x_786_;
}
else
{
size_t v___x_789_; size_t v___x_790_; lean_object* v___x_791_; 
v___x_789_ = ((size_t)0ULL);
v___x_790_ = lean_usize_of_nat(v___x_787_);
v___x_791_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Http_Headers_mapValues_spec__1(v_pairs_785_, v___x_789_, v___x_790_, v___x_786_);
lean_dec_ref(v_pairs_785_);
return v___x_791_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_filterMap___boxed(lean_object* v_headers_792_, lean_object* v_f_793_){
_start:
{
lean_object* v_res_794_; 
v_res_794_ = l_Std_Http_Headers_filterMap(v_headers_792_, v_f_793_);
lean_dec_ref(v_headers_792_);
return v_res_794_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_filter___lam__0(lean_object* v_f_795_, lean_object* v_k_796_, lean_object* v_v_797_){
_start:
{
lean_object* v___x_798_; uint8_t v___x_799_; 
lean_inc_ref(v_v_797_);
v___x_798_ = lean_apply_2(v_f_795_, v_k_796_, v_v_797_);
v___x_799_ = lean_unbox(v___x_798_);
if (v___x_799_ == 0)
{
lean_object* v___x_800_; 
lean_dec_ref(v_v_797_);
v___x_800_ = lean_box(0);
return v___x_800_;
}
else
{
lean_object* v___x_801_; 
v___x_801_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_801_, 0, v_v_797_);
return v___x_801_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_filter(lean_object* v_headers_802_, lean_object* v_f_803_){
_start:
{
lean_object* v___f_804_; lean_object* v___x_805_; 
v___f_804_ = lean_alloc_closure((void*)(l_Std_Http_Headers_filter___lam__0), 3, 1);
lean_closure_set(v___f_804_, 0, v_f_803_);
v___x_805_ = l_Std_Http_Headers_filterMap(v_headers_802_, v___f_804_);
return v___x_805_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_filter___boxed(lean_object* v_headers_806_, lean_object* v_f_807_){
_start:
{
lean_object* v_res_808_; 
v_res_808_ = l_Std_Http_Headers_filter(v_headers_806_, v_f_807_);
lean_dec_ref(v_headers_806_);
return v_res_808_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Headers_update_spec__1(lean_object* v_name_809_, lean_object* v_f_810_, size_t v_sz_811_, size_t v_i_812_, lean_object* v_bs_813_){
_start:
{
uint8_t v___x_814_; 
v___x_814_ = lean_usize_dec_lt(v_i_812_, v_sz_811_);
if (v___x_814_ == 0)
{
lean_dec_ref(v_f_810_);
return v_bs_813_;
}
else
{
lean_object* v_v_815_; lean_object* v_fst_816_; lean_object* v_snd_817_; lean_object* v___x_818_; lean_object* v_bs_x27_819_; lean_object* v___y_821_; uint8_t v___x_826_; 
v_v_815_ = lean_array_uget(v_bs_813_, v_i_812_);
v_fst_816_ = lean_ctor_get(v_v_815_, 0);
v_snd_817_ = lean_ctor_get(v_v_815_, 1);
v___x_818_ = lean_unsigned_to_nat(0u);
v_bs_x27_819_ = lean_array_uset(v_bs_813_, v_i_812_, v___x_818_);
v___x_826_ = lean_string_dec_eq(v_fst_816_, v_name_809_);
if (v___x_826_ == 0)
{
v___y_821_ = v_v_815_;
goto v___jp_820_;
}
else
{
lean_object* v___x_828_; uint8_t v_isShared_829_; uint8_t v_isSharedCheck_834_; 
lean_inc(v_snd_817_);
lean_inc(v_fst_816_);
v_isSharedCheck_834_ = !lean_is_exclusive(v_v_815_);
if (v_isSharedCheck_834_ == 0)
{
lean_object* v_unused_835_; lean_object* v_unused_836_; 
v_unused_835_ = lean_ctor_get(v_v_815_, 1);
lean_dec(v_unused_835_);
v_unused_836_ = lean_ctor_get(v_v_815_, 0);
lean_dec(v_unused_836_);
v___x_828_ = v_v_815_;
v_isShared_829_ = v_isSharedCheck_834_;
goto v_resetjp_827_;
}
else
{
lean_dec(v_v_815_);
v___x_828_ = lean_box(0);
v_isShared_829_ = v_isSharedCheck_834_;
goto v_resetjp_827_;
}
v_resetjp_827_:
{
lean_object* v___x_830_; lean_object* v___x_832_; 
lean_inc_ref(v_f_810_);
v___x_830_ = lean_apply_1(v_f_810_, v_snd_817_);
if (v_isShared_829_ == 0)
{
lean_ctor_set(v___x_828_, 1, v___x_830_);
v___x_832_ = v___x_828_;
goto v_reusejp_831_;
}
else
{
lean_object* v_reuseFailAlloc_833_; 
v_reuseFailAlloc_833_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_833_, 0, v_fst_816_);
lean_ctor_set(v_reuseFailAlloc_833_, 1, v___x_830_);
v___x_832_ = v_reuseFailAlloc_833_;
goto v_reusejp_831_;
}
v_reusejp_831_:
{
v___y_821_ = v___x_832_;
goto v___jp_820_;
}
}
}
v___jp_820_:
{
size_t v___x_822_; size_t v___x_823_; lean_object* v___x_824_; 
v___x_822_ = ((size_t)1ULL);
v___x_823_ = lean_usize_add(v_i_812_, v___x_822_);
v___x_824_ = lean_array_uset(v_bs_x27_819_, v_i_812_, v___y_821_);
v_i_812_ = v___x_823_;
v_bs_813_ = v___x_824_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Headers_update_spec__1___boxed(lean_object* v_name_837_, lean_object* v_f_838_, lean_object* v_sz_839_, lean_object* v_i_840_, lean_object* v_bs_841_){
_start:
{
size_t v_sz_boxed_842_; size_t v_i_boxed_843_; lean_object* v_res_844_; 
v_sz_boxed_842_ = lean_unbox_usize(v_sz_839_);
lean_dec(v_sz_839_);
v_i_boxed_843_ = lean_unbox_usize(v_i_840_);
lean_dec(v_i_840_);
v_res_844_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Headers_update_spec__1(v_name_837_, v_f_838_, v_sz_boxed_842_, v_i_boxed_843_, v_bs_841_);
lean_dec_ref(v_name_837_);
return v_res_844_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Headers_update_spec__0(lean_object* v_name_845_, lean_object* v_as_846_, size_t v_i_847_, size_t v_stop_848_){
_start:
{
uint8_t v___x_849_; 
v___x_849_ = lean_usize_dec_eq(v_i_847_, v_stop_848_);
if (v___x_849_ == 0)
{
lean_object* v___x_850_; lean_object* v_fst_851_; uint8_t v___x_852_; 
v___x_850_ = lean_array_uget_borrowed(v_as_846_, v_i_847_);
v_fst_851_ = lean_ctor_get(v___x_850_, 0);
v___x_852_ = lean_string_dec_eq(v_fst_851_, v_name_845_);
if (v___x_852_ == 0)
{
size_t v___x_853_; size_t v___x_854_; 
v___x_853_ = ((size_t)1ULL);
v___x_854_ = lean_usize_add(v_i_847_, v___x_853_);
v_i_847_ = v___x_854_;
goto _start;
}
else
{
return v___x_852_;
}
}
else
{
uint8_t v___x_856_; 
v___x_856_ = 0;
return v___x_856_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Headers_update_spec__0___boxed(lean_object* v_name_857_, lean_object* v_as_858_, lean_object* v_i_859_, lean_object* v_stop_860_){
_start:
{
size_t v_i_boxed_861_; size_t v_stop_boxed_862_; uint8_t v_res_863_; lean_object* v_r_864_; 
v_i_boxed_861_ = lean_unbox_usize(v_i_859_);
lean_dec(v_i_859_);
v_stop_boxed_862_ = lean_unbox_usize(v_stop_860_);
lean_dec(v_stop_860_);
v_res_863_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Headers_update_spec__0(v_name_857_, v_as_858_, v_i_boxed_861_, v_stop_boxed_862_);
lean_dec_ref(v_as_858_);
lean_dec_ref(v_name_857_);
v_r_864_ = lean_box(v_res_863_);
return v_r_864_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_update(lean_object* v_headers_865_, lean_object* v_name_866_, lean_object* v_f_867_){
_start:
{
lean_object* v___x_868_; lean_object* v___x_869_; uint8_t v___x_870_; 
v___x_868_ = lean_unsigned_to_nat(0u);
v___x_869_ = lean_array_get_size(v_headers_865_);
v___x_870_ = lean_nat_dec_lt(v___x_868_, v___x_869_);
if (v___x_870_ == 0)
{
lean_dec_ref(v_f_867_);
return v_headers_865_;
}
else
{
size_t v___x_871_; size_t v___x_872_; uint8_t v___x_873_; 
v___x_871_ = ((size_t)0ULL);
v___x_872_ = lean_usize_of_nat(v___x_869_);
v___x_873_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Http_Headers_update_spec__0(v_name_866_, v_headers_865_, v___x_871_, v___x_872_);
if (v___x_873_ == 0)
{
lean_dec_ref(v_f_867_);
return v_headers_865_;
}
else
{
size_t v_sz_874_; lean_object* v___x_875_; 
v_sz_874_ = lean_array_size(v_headers_865_);
v___x_875_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Http_Headers_update_spec__1(v_name_866_, v_f_867_, v_sz_874_, v___x_871_, v_headers_865_);
return v___x_875_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_update___boxed(lean_object* v_headers_876_, lean_object* v_name_877_, lean_object* v_f_878_){
_start:
{
lean_object* v_res_879_; 
v_res_879_ = l_Std_Http_Headers_update(v_headers_876_, v_name_877_, v_f_878_);
lean_dec_ref(v_name_877_);
return v_res_879_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_replaceLast(lean_object* v_headers_880_, lean_object* v_name_881_, lean_object* v_value_882_){
_start:
{
lean_object* v___f_883_; lean_object* v___x_884_; lean_object* v_i_885_; uint8_t v___x_886_; 
v___f_883_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__0));
v___x_884_ = lean_array_get_size(v_headers_880_);
lean_inc_ref(v_name_881_);
v_i_885_ = l_Std_Internal_MultiMap_findLastIdxBelow___redArg(v___f_883_, v_headers_880_, v_name_881_, v___x_884_);
v___x_886_ = lean_nat_dec_lt(v_i_885_, v___x_884_);
if (v___x_886_ == 0)
{
lean_dec(v_i_885_);
lean_dec_ref(v_value_882_);
lean_dec_ref(v_name_881_);
return v_headers_880_;
}
else
{
lean_object* v___x_887_; lean_object* v___x_888_; 
v___x_887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_887_, 0, v_name_881_);
lean_ctor_set(v___x_887_, 1, v_value_882_);
v___x_888_ = lean_array_fset(v_headers_880_, v_i_885_, v___x_887_);
lean_dec(v_i_885_);
return v___x_888_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_instToString___lam__0(lean_object* v___x_889_, lean_object* v___x_890_, lean_object* v___x_891_, lean_object* v_fst_892_, lean_object* v___x_893_, uint32_t v___x_894_, lean_object* v___x_895_, lean_object* v_it_896_, lean_object* v_acc_897_, lean_object* v_hP_898_, lean_object* v_recur_899_){
_start:
{
if (lean_obj_tag(v_it_896_) == 0)
{
lean_object* v_currPos_900_; lean_object* v_searcher_901_; lean_object* v___x_903_; uint8_t v_isShared_904_; uint8_t v_isSharedCheck_955_; 
v_currPos_900_ = lean_ctor_get(v_it_896_, 0);
v_searcher_901_ = lean_ctor_get(v_it_896_, 1);
v_isSharedCheck_955_ = !lean_is_exclusive(v_it_896_);
if (v_isSharedCheck_955_ == 0)
{
v___x_903_ = v_it_896_;
v_isShared_904_ = v_isSharedCheck_955_;
goto v_resetjp_902_;
}
else
{
lean_inc(v_searcher_901_);
lean_inc(v_currPos_900_);
lean_dec(v_it_896_);
v___x_903_ = lean_box(0);
v_isShared_904_ = v_isSharedCheck_955_;
goto v_resetjp_902_;
}
v_resetjp_902_:
{
lean_object* v_it_906_; lean_object* v_out_907_; lean_object* v_it_923_; lean_object* v_startInclusive_924_; lean_object* v_endExclusive_925_; uint8_t v_decide_937_; 
v_decide_937_ = lean_nat_dec_eq(v_searcher_901_, v___x_893_);
if (v_decide_937_ == 0)
{
uint32_t v___x_938_; uint8_t v___x_939_; 
lean_dec(v___x_893_);
v___x_938_ = lean_string_utf8_get_fast(v_fst_892_, v_searcher_901_);
v___x_939_ = lean_uint32_dec_eq(v___x_938_, v___x_894_);
if (v___x_939_ == 0)
{
lean_object* v___x_940_; lean_object* v___x_942_; 
v___x_940_ = lean_string_utf8_next_fast(v_fst_892_, v_searcher_901_);
lean_dec(v_searcher_901_);
if (v_isShared_904_ == 0)
{
lean_ctor_set(v___x_903_, 1, v___x_940_);
v___x_942_ = v___x_903_;
goto v_reusejp_941_;
}
else
{
lean_object* v_reuseFailAlloc_944_; 
v_reuseFailAlloc_944_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_944_, 0, v_currPos_900_);
lean_ctor_set(v_reuseFailAlloc_944_, 1, v___x_940_);
v___x_942_ = v_reuseFailAlloc_944_;
goto v_reusejp_941_;
}
v_reusejp_941_:
{
lean_object* v___x_943_; 
v___x_943_ = lean_apply_4(v_recur_899_, v___x_942_, v_acc_897_, lean_box(0), lean_box(0));
return v___x_943_;
}
}
else
{
lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v_slice_948_; lean_object* v_nextIt_950_; 
v___x_945_ = lean_string_utf8_next_fast(v_fst_892_, v_searcher_901_);
v___x_946_ = lean_nat_sub(v___x_945_, v_searcher_901_);
v___x_947_ = lean_nat_add(v_searcher_901_, v___x_946_);
lean_dec(v___x_946_);
v_slice_948_ = l_String_Slice_subslice_x21(v___x_895_, v_currPos_900_, v_searcher_901_);
lean_inc(v___x_947_);
if (v_isShared_904_ == 0)
{
lean_ctor_set(v___x_903_, 1, v___x_947_);
lean_ctor_set(v___x_903_, 0, v___x_947_);
v_nextIt_950_ = v___x_903_;
goto v_reusejp_949_;
}
else
{
lean_object* v_reuseFailAlloc_953_; 
v_reuseFailAlloc_953_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_953_, 0, v___x_947_);
lean_ctor_set(v_reuseFailAlloc_953_, 1, v___x_947_);
v_nextIt_950_ = v_reuseFailAlloc_953_;
goto v_reusejp_949_;
}
v_reusejp_949_:
{
lean_object* v_startInclusive_951_; lean_object* v_endExclusive_952_; 
v_startInclusive_951_ = lean_ctor_get(v_slice_948_, 0);
lean_inc(v_startInclusive_951_);
v_endExclusive_952_ = lean_ctor_get(v_slice_948_, 1);
lean_inc(v_endExclusive_952_);
lean_dec_ref(v_slice_948_);
v_it_923_ = v_nextIt_950_;
v_startInclusive_924_ = v_startInclusive_951_;
v_endExclusive_925_ = v_endExclusive_952_;
goto v___jp_922_;
}
}
}
else
{
lean_object* v___x_954_; 
lean_del_object(v___x_903_);
lean_dec(v_searcher_901_);
v___x_954_ = lean_box(1);
v_it_923_ = v___x_954_;
v_startInclusive_924_ = v_currPos_900_;
v_endExclusive_925_ = v___x_893_;
goto v___jp_922_;
}
v___jp_905_:
{
if (lean_obj_tag(v_acc_897_) == 0)
{
lean_object* v___x_908_; lean_object* v___x_909_; 
v___x_908_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_908_, 0, v_out_907_);
v___x_909_ = lean_apply_4(v_recur_899_, v_it_906_, v___x_908_, lean_box(0), lean_box(0));
return v___x_909_;
}
else
{
lean_object* v_val_910_; lean_object* v___x_912_; uint8_t v_isShared_913_; uint8_t v_isSharedCheck_921_; 
v_val_910_ = lean_ctor_get(v_acc_897_, 0);
v_isSharedCheck_921_ = !lean_is_exclusive(v_acc_897_);
if (v_isSharedCheck_921_ == 0)
{
v___x_912_ = v_acc_897_;
v_isShared_913_ = v_isSharedCheck_921_;
goto v_resetjp_911_;
}
else
{
lean_inc(v_val_910_);
lean_dec(v_acc_897_);
v___x_912_ = lean_box(0);
v_isShared_913_ = v_isSharedCheck_921_;
goto v_resetjp_911_;
}
v_resetjp_911_:
{
lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_918_; 
v___x_914_ = lean_string_utf8_extract_fast(v___x_889_, v___x_890_, v___x_891_);
v___x_915_ = lean_string_append(v_val_910_, v___x_914_);
lean_dec_ref(v___x_914_);
v___x_916_ = lean_string_append(v___x_915_, v_out_907_);
lean_dec_ref(v_out_907_);
if (v_isShared_913_ == 0)
{
lean_ctor_set(v___x_912_, 0, v___x_916_);
v___x_918_ = v___x_912_;
goto v_reusejp_917_;
}
else
{
lean_object* v_reuseFailAlloc_920_; 
v_reuseFailAlloc_920_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_920_, 0, v___x_916_);
v___x_918_ = v_reuseFailAlloc_920_;
goto v_reusejp_917_;
}
v_reusejp_917_:
{
lean_object* v___x_919_; 
v___x_919_ = lean_apply_4(v_recur_899_, v_it_906_, v___x_918_, lean_box(0), lean_box(0));
return v___x_919_;
}
}
}
}
v___jp_922_:
{
lean_object* v___x_926_; uint32_t v___x_927_; uint32_t v___x_928_; uint8_t v___x_929_; 
v___x_926_ = lean_string_utf8_extract_fast(v_fst_892_, v_startInclusive_924_, v_endExclusive_925_);
lean_dec(v_endExclusive_925_);
lean_dec(v_startInclusive_924_);
v___x_927_ = lean_string_utf8_get(v___x_926_, v___x_890_);
v___x_928_ = 97;
v___x_929_ = lean_uint32_dec_le(v___x_928_, v___x_927_);
if (v___x_929_ == 0)
{
lean_object* v___x_930_; 
v___x_930_ = lean_string_utf8_set(v___x_926_, v___x_890_, v___x_927_);
v_it_906_ = v_it_923_;
v_out_907_ = v___x_930_;
goto v___jp_905_;
}
else
{
uint32_t v___x_931_; uint8_t v___x_932_; 
v___x_931_ = 122;
v___x_932_ = lean_uint32_dec_le(v___x_927_, v___x_931_);
if (v___x_932_ == 0)
{
lean_object* v___x_933_; 
v___x_933_ = lean_string_utf8_set(v___x_926_, v___x_890_, v___x_927_);
v_it_906_ = v_it_923_;
v_out_907_ = v___x_933_;
goto v___jp_905_;
}
else
{
uint32_t v___x_934_; uint32_t v___x_935_; lean_object* v___x_936_; 
v___x_934_ = 4294967264;
v___x_935_ = lean_uint32_add(v___x_927_, v___x_934_);
v___x_936_ = lean_string_utf8_set(v___x_926_, v___x_890_, v___x_935_);
v_it_906_ = v_it_923_;
v_out_907_ = v___x_936_;
goto v___jp_905_;
}
}
}
}
}
else
{
lean_dec_ref(v_recur_899_);
lean_dec(v___x_893_);
return v_acc_897_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_instToString___lam__0___boxed(lean_object* v___x_956_, lean_object* v___x_957_, lean_object* v___x_958_, lean_object* v_fst_959_, lean_object* v___x_960_, lean_object* v___x_961_, lean_object* v___x_962_, lean_object* v_it_963_, lean_object* v_acc_964_, lean_object* v_hP_965_, lean_object* v_recur_966_){
_start:
{
uint32_t v___x_1798__boxed_967_; lean_object* v_res_968_; 
v___x_1798__boxed_967_ = lean_unbox_uint32(v___x_961_);
lean_dec(v___x_961_);
v_res_968_ = l_Std_Http_Headers_instToString___lam__0(v___x_956_, v___x_957_, v___x_958_, v_fst_959_, v___x_960_, v___x_1798__boxed_967_, v___x_962_, v_it_963_, v_acc_964_, v_hP_965_, v_recur_966_);
lean_dec_ref(v___x_962_);
lean_dec_ref(v_fst_959_);
lean_dec(v___x_958_);
lean_dec(v___x_957_);
lean_dec_ref(v___x_956_);
return v_res_968_;
}
}
static lean_object* _init_l_Std_Http_Headers_instToString___lam__1___boxed__const__1(void){
_start:
{
uint32_t v___x_972_; lean_object* v___x_973_; 
v___x_972_ = 45;
v___x_973_ = lean_box_uint32(v___x_972_);
return v___x_973_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_instToString___lam__1(lean_object* v_x_974_){
_start:
{
lean_object* v_fst_975_; lean_object* v_snd_976_; lean_object* v___y_978_; lean_object* v___f_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v_it_986_; lean_object* v___x_987_; lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___f_990_; lean_object* v___x_991_; lean_object* v___x_992_; 
v_fst_975_ = lean_ctor_get(v_x_974_, 0);
lean_inc_n(v_fst_975_, 2);
v_snd_976_ = lean_ctor_get(v_x_974_, 1);
lean_inc(v_snd_976_);
lean_dec_ref(v_x_974_);
v___f_982_ = ((lean_object*)(l_Std_Http_Headers_instToString___lam__1___closed__1));
v___x_983_ = lean_unsigned_to_nat(0u);
v___x_984_ = lean_string_utf8_byte_size(v_fst_975_);
v___x_985_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_985_, 0, v_fst_975_);
lean_ctor_set(v___x_985_, 1, v___x_983_);
lean_ctor_set(v___x_985_, 2, v___x_984_);
lean_inc_ref(v___x_985_);
v_it_986_ = l_String_Slice_splitToSubslice___redArg(v___x_985_, v___f_982_);
v___x_987_ = ((lean_object*)(l_Std_Http_Headers_instToString___lam__1___closed__2));
v___x_988_ = lean_unsigned_to_nat(1u);
v___x_989_ = l_Std_Http_Headers_instToString___lam__1___boxed__const__1;
v___f_990_ = lean_alloc_closure((void*)(l_Std_Http_Headers_instToString___lam__0___boxed), 11, 7);
lean_closure_set(v___f_990_, 0, v___x_987_);
lean_closure_set(v___f_990_, 1, v___x_983_);
lean_closure_set(v___f_990_, 2, v___x_988_);
lean_closure_set(v___f_990_, 3, v_fst_975_);
lean_closure_set(v___f_990_, 4, v___x_984_);
lean_closure_set(v___f_990_, 5, v___x_989_);
lean_closure_set(v___f_990_, 6, v___x_985_);
v___x_991_ = lean_box(0);
v___x_992_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_990_, v_it_986_, v___x_991_, lean_box(0));
if (lean_obj_tag(v___x_992_) == 0)
{
lean_object* v___x_993_; 
v___x_993_ = ((lean_object*)(l_Std_Http_Headers_get_x21___closed__0));
v___y_978_ = v___x_993_;
goto v___jp_977_;
}
else
{
lean_object* v_val_994_; 
v_val_994_ = lean_ctor_get(v___x_992_, 0);
lean_inc(v_val_994_);
lean_dec_ref_known(v___x_992_, 1);
v___y_978_ = v_val_994_;
goto v___jp_977_;
}
v___jp_977_:
{
lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; 
v___x_979_ = ((lean_object*)(l_Std_Http_Headers_instToString___lam__1___closed__0));
v___x_980_ = lean_string_append(v___y_978_, v___x_979_);
v___x_981_ = lean_string_append(v___x_980_, v_snd_976_);
lean_dec(v_snd_976_);
return v___x_981_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_instToString___lam__2(lean_object* v___f_996_, lean_object* v_headers_997_){
_start:
{
lean_object* v___x_998_; size_t v_sz_999_; size_t v___x_1000_; lean_object* v_pairs_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; 
v___x_998_ = ((lean_object*)(l_Std_Http_instDecidableMemNameHeaders___closed__10));
v_sz_999_ = lean_array_size(v_headers_997_);
v___x_1000_ = ((size_t)0ULL);
v_pairs_1001_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_998_, v___f_996_, v_sz_999_, v___x_1000_, v_headers_997_);
v___x_1002_ = ((lean_object*)(l_Std_Http_Headers_instToString___lam__2___closed__0));
v___x_1003_ = lean_array_to_list(v_pairs_1001_);
v___x_1004_ = l_String_intercalate(v___x_1002_, v___x_1003_);
return v___x_1004_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_instEncodeV11___lam__0(lean_object* v_out_1010_, lean_object* v_headers_1011_){
_start:
{
lean_object* v___x_1012_; lean_object* v___x_1013_; 
v___x_1012_ = ((lean_object*)(l_Std_Http_Headers_instEncodeV11___lam__0___closed__0));
v___x_1013_ = l_Std_Http_Headers_fold___redArg(v_headers_1011_, v_out_1010_, v___x_1012_);
return v___x_1013_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_instEncodeV11___lam__0___boxed(lean_object* v_out_1014_, lean_object* v_headers_1015_){
_start:
{
lean_object* v_res_1016_; 
v_res_1016_ = l_Std_Http_Headers_instEncodeV11___lam__0(v_out_1014_, v_headers_1015_);
lean_dec_ref(v_headers_1015_);
return v_res_1016_;
}
}
static lean_object* _init_l_Std_Http_Headers_instEmptyCollection(void){
_start:
{
lean_object* v___x_1019_; 
v___x_1019_ = lean_obj_once(&l_Std_Http_Headers_empty___closed__0, &l_Std_Http_Headers_empty___closed__0_once, _init_l_Std_Http_Headers_empty___closed__0);
return v___x_1019_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_instSingletonProdNameValue___lam__0(lean_object* v_x_1020_){
_start:
{
lean_object* v___x_1021_; lean_object* v___x_1022_; 
v___x_1021_ = lean_obj_once(&l_Std_Http_Headers_empty___closed__0, &l_Std_Http_Headers_empty___closed__0_once, _init_l_Std_Http_Headers_empty___closed__0);
v___x_1022_ = lean_array_push(v___x_1021_, v_x_1020_);
return v___x_1022_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_instInsertProdNameValue___lam__0(lean_object* v_x_1025_, lean_object* v_s_1026_){
_start:
{
lean_object* v___x_1027_; 
v___x_1027_ = lean_array_push(v_s_1026_, v_x_1025_);
return v___x_1027_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_instForInProdNameValueOfMonad___redArg___lam__0(lean_object* v_f_1032_, lean_object* v_a_1033_, lean_object* v_x_1034_, lean_object* v___y_1035_){
_start:
{
lean_object* v___x_1036_; 
v___x_1036_ = lean_apply_2(v_f_1032_, v_a_1033_, v___y_1035_);
return v___x_1036_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_instForInProdNameValueOfMonad___redArg___lam__1(lean_object* v_inst_1037_, lean_object* v_00_u03b2_1038_, lean_object* v_headers_1039_, lean_object* v_b_1040_, lean_object* v_f_1041_){
_start:
{
lean_object* v___f_1042_; size_t v_sz_1043_; size_t v___x_1044_; lean_object* v___x_1045_; 
v___f_1042_ = lean_alloc_closure((void*)(l_Std_Http_Headers_instForInProdNameValueOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1042_, 0, v_f_1041_);
v_sz_1043_ = lean_array_size(v_headers_1039_);
v___x_1044_ = ((size_t)0ULL);
v___x_1045_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_1037_, v_headers_1039_, v___f_1042_, v_sz_1043_, v___x_1044_, v_b_1040_);
return v___x_1045_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_instForInProdNameValueOfMonad___redArg(lean_object* v_inst_1046_){
_start:
{
lean_object* v___f_1047_; 
v___f_1047_ = lean_alloc_closure((void*)(l_Std_Http_Headers_instForInProdNameValueOfMonad___redArg___lam__1), 5, 1);
lean_closure_set(v___f_1047_, 0, v_inst_1046_);
return v___f_1047_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Headers_instForInProdNameValueOfMonad(lean_object* v_m_1048_, lean_object* v_inst_1049_){
_start:
{
lean_object* v___f_1050_; 
v___f_1050_ = lean_alloc_closure((void*)(l_Std_Http_Headers_instForInProdNameValueOfMonad___redArg___lam__1), 5, 1);
lean_closure_set(v___f_1050_, 0, v_inst_1049_);
return v___f_1050_;
}
}
lean_object* runtime_initialize_Std_Http_Data_Headers_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_Headers_Name(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_Headers_Value(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Data_Headers(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Http_Data_Headers_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_Headers_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_Headers_Value(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Std_Http_instInhabitedHeaders_default = _init_l_Std_Http_instInhabitedHeaders_default();
lean_mark_persistent(l_Std_Http_instInhabitedHeaders_default);
l_Std_Http_instInhabitedHeaders = _init_l_Std_Http_instInhabitedHeaders();
lean_mark_persistent(l_Std_Http_instInhabitedHeaders);
l_Std_Http_instMembershipNameHeaders = _init_l_Std_Http_instMembershipNameHeaders();
lean_mark_persistent(l_Std_Http_instMembershipNameHeaders);
l_Std_Http_Headers_empty = _init_l_Std_Http_Headers_empty();
lean_mark_persistent(l_Std_Http_Headers_empty);
l_Std_Http_Headers_instToString___lam__1___boxed__const__1 = _init_l_Std_Http_Headers_instToString___lam__1___boxed__const__1();
lean_mark_persistent(l_Std_Http_Headers_instToString___lam__1___boxed__const__1);
l_Std_Http_Headers_instEmptyCollection = _init_l_Std_Http_Headers_instEmptyCollection();
lean_mark_persistent(l_Std_Http_Headers_instEmptyCollection);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Data_Headers(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Http_Data_Headers_Basic(uint8_t builtin);
lean_object* initialize_Std_Http_Data_Headers_Name(uint8_t builtin);
lean_object* initialize_Std_Http_Data_Headers_Value(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Data_Headers(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Http_Data_Headers_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_Headers_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_Headers_Value(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_Headers(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Data_Headers(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Data_Headers(builtin);
}
#ifdef __cplusplus
}
#endif
