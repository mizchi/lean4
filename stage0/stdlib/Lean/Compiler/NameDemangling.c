// Lean compiler output
// Module: Lean.Compiler.NameDemangling
// Imports: import Init.While import Init.Data.String.TakeDrop import Init.Data.String.Search import Init.Data.String.Iterate import Lean.Data.NameTrie public import Lean.Compiler.NameMangling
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
typedef struct lean_struct_o_u8 { lean_object* f0; uint8_t f1; } lean_struct_o_u8;
typedef struct lean_struct_o_o_u8 { lean_object* f0; lean_object* f1; uint8_t f2; } lean_struct_o_o_u8;
typedef struct lean_struct_o_o_o_u8 { lean_object* f0; lean_object* f1; lean_object* f2; uint8_t f3; } lean_struct_o_o_o_u8;
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedNamePart_default;
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_instBEqNamePart_beq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_String_Slice_posGE___redArg(lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* l_Lean_Name_demangle_x3f(lean_object*);
lean_object* l_Lean_Name_demangle(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_nameToNameParts_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_nameToNameParts_go___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_nameToNameParts(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_nameToNameParts___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_namePartsToName_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_namePartsToName_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_namePartsToName(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_namePartsToName___boxed(lean_object*);
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_formatNameParts___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_formatNameParts___closed__0 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_formatNameParts___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_formatNameParts(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_formatNameParts___boxed(lean_object*);
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_redArg"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__0 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__0_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "_boxed"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__1 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__1_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_impl"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__2 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__2_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 1, .m_data = "λ"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__3 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__3_value;
static const lean_ctor_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__3_value)}};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__4 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__4_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_lam"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__5 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__5_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_lambda"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__6 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__6_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_elam"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__7 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__7_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "_jp"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__8 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__8_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_closed"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__9 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__9_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "_elam_"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__10 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__10_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_lam_"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__11 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__11_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "closed"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__12 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__12_value;
static const lean_ctor_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__12_value)}};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__13 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__13_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "jp"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__14 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__14_value;
static const lean_ctor_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__14_value)}};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__15 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__15_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "impl"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__16 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__16_value;
static const lean_ctor_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__16_value)}};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__17 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__17_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "boxed"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__18 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__18_value;
static const lean_ctor_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__18_value)}};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__19 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__19_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 6, .m_data = "arity↓"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__20 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__20_value;
static const lean_ctor_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__20_value)}};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__21 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__21_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix(lean_object*);
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isSpecIndex___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "spec_"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isSpecIndex___closed__0 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isSpecIndex___closed__0_value;
LEAN_EXPORT uint8_t l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isSpecIndex(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isSpecIndex___boxed(lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg___closed__1_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___closed__0 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___closed__0_value;
static const lean_ctor_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___closed__0_value)}};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___closed__1 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___closed__1_value;
static const lean_ctor_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___closed__1_value)}};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___closed__2 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___closed__2_value;
LEAN_EXPORT lean_struct_o_u8 l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___unboxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___unboxed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__2___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__2___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext___closed__0 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__2___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2___flat___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2___flat___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___flat___redArg___unboxed(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___flat___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_at_"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat___redArg___closed__0_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_spec"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___closed__0_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext___closed__0_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___closed__2_value;
LEAN_EXPORT lean_struct_o_o_o_u8 l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " spec at "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\?"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__4_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts___closed__0 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts___closed__0_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ["};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts___closed__1 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts___closed__1_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "private"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts___closed__2 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleBody(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleBody___boxed(lean_object*);
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg_spec__0___redArg___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = ".cold"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__0 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__0_value;
static const lean_ctor_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(5) << 1) | 1))}};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__1 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__1_value;
static lean_once_cell_t l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__2;
static lean_once_cell_t l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lp_"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__0 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__0_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ("};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__1 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__1_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__2 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__2_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "l_"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__3 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__3_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "initialize_"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__4 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__4_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "[module_init] "};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__5 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__5_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "initialize_lp_"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__6 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__6_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "initialize_l_"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__7 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__7_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "_init_lp_"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__8 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__8_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "[init] "};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__9 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__9_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_init_l_"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__10 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__10_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore(lean_object*);
static const lean_string_object l_Lean_Name_Demangle_demangleSymbol___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "_lean_main"};
static const lean_object* l_Lean_Name_Demangle_demangleSymbol___closed__0 = (const lean_object*)&l_Lean_Name_Demangle_demangleSymbol___closed__0_value;
static const lean_string_object l_Lean_Name_Demangle_demangleSymbol___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_Lean_Name_Demangle_demangleSymbol___closed__1 = (const lean_object*)&l_Lean_Name_Demangle_demangleSymbol___closed__1_value;
static const lean_string_object l_Lean_Name_Demangle_demangleSymbol___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "[lean] main "};
static const lean_object* l_Lean_Name_Demangle_demangleSymbol___closed__2 = (const lean_object*)&l_Lean_Name_Demangle_demangleSymbol___closed__2_value;
static const lean_string_object l_Lean_Name_Demangle_demangleSymbol___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "[lean] main"};
static const lean_object* l_Lean_Name_Demangle_demangleSymbol___closed__3 = (const lean_object*)&l_Lean_Name_Demangle_demangleSymbol___closed__3_value;
static const lean_ctor_object l_Lean_Name_Demangle_demangleSymbol___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Name_Demangle_demangleSymbol___closed__3_value)}};
static const lean_object* l_Lean_Name_Demangle_demangleSymbol___closed__4 = (const lean_object*)&l_Lean_Name_Demangle_demangleSymbol___closed__4_value;
static const lean_string_object l_Lean_Name_Demangle_demangleSymbol___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "lean_apply_"};
static const lean_object* l_Lean_Name_Demangle_demangleSymbol___closed__5 = (const lean_object*)&l_Lean_Name_Demangle_demangleSymbol___closed__5_value;
static const lean_string_object l_Lean_Name_Demangle_demangleSymbol___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "<apply/"};
static const lean_object* l_Lean_Name_Demangle_demangleSymbol___closed__6 = (const lean_object*)&l_Lean_Name_Demangle_demangleSymbol___closed__6_value;
static const lean_string_object l_Lean_Name_Demangle_demangleSymbol___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ">"};
static const lean_object* l_Lean_Name_Demangle_demangleSymbol___closed__7 = (const lean_object*)&l_Lean_Name_Demangle_demangleSymbol___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Name_Demangle_demangleSymbol(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_skipWhile(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_skipWhile___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_splitAt_u2082(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_splitAt_u2082___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___lam__0(uint32_t);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___lam__1(uint32_t);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "0x"};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__0 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__0_value;
static const lean_ctor_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__1 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__1_value;
static lean_once_cell_t l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__2;
static lean_once_cell_t l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__3;
static const lean_closure_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__4 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__4_value;
static const lean_closure_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__5 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__5_value;
static const lean_string_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " + "};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__6 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__6_value;
static const lean_ctor_object l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__7 = (const lean_object*)&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__7_value;
static lean_once_cell_t l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__8;
static lean_once_cell_t l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__9;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_Demangle_demangleBtLine(lean_object*);
LEAN_EXPORT lean_object* lean_demangle_bt_line_cstr(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f_spec__0___redArg(lean_object* v_pre_1_, lean_object* v_s_2_){
_start:
{
lean_object* v___x_3_; lean_object* v___x_4_; uint8_t v___x_5_; 
v___x_3_ = lean_string_utf8_byte_size(v_s_2_);
v___x_4_ = lean_string_utf8_byte_size(v_pre_1_);
v___x_5_ = lean_nat_dec_le(v___x_4_, v___x_3_);
if (v___x_5_ == 0)
{
lean_object* v___x_6_; 
lean_dec_ref(v_s_2_);
v___x_6_ = lean_box(0);
return v___x_6_;
}
else
{
lean_object* v___x_7_; uint8_t v___x_8_; 
v___x_7_ = lean_unsigned_to_nat(0u);
v___x_8_ = lean_string_memcmp(v_s_2_, v_pre_1_, v___x_7_, v___x_7_, v___x_4_);
if (v___x_8_ == 0)
{
lean_object* v___x_9_; 
lean_dec_ref(v_s_2_);
v___x_9_ = lean_box(0);
return v___x_9_;
}
else
{
lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; 
lean_inc_ref(v_s_2_);
v___x_10_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_10_, 0, v_s_2_);
lean_ctor_set(v___x_10_, 1, v___x_7_);
lean_ctor_set(v___x_10_, 2, v___x_3_);
v___x_11_ = l_String_Slice_pos_x21(v___x_10_, v___x_4_);
lean_dec_ref_known(v___x_10_, 3);
v___x_12_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_12_, 0, v_s_2_);
lean_ctor_set(v___x_12_, 1, v___x_11_);
lean_ctor_set(v___x_12_, 2, v___x_3_);
v___x_13_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_13_, 0, v___x_12_);
return v___x_13_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f_spec__0___redArg___boxed(lean_object* v_pre_14_, lean_object* v_s_15_){
_start:
{
lean_object* v_res_16_; 
v_res_16_ = l_String_dropPrefix_x3f___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f_spec__0___redArg(v_pre_14_, v_s_15_);
lean_dec_ref(v_pre_14_);
return v_res_16_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f_spec__0(lean_object* v_pre_17_, lean_object* v_s_18_, lean_object* v_pat_19_){
_start:
{
lean_object* v___x_20_; 
v___x_20_ = l_String_dropPrefix_x3f___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f_spec__0___redArg(v_pre_17_, v_s_18_);
return v___x_20_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f_spec__0___boxed(lean_object* v_pre_21_, lean_object* v_s_22_, lean_object* v_pat_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_String_dropPrefix_x3f___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f_spec__0(v_pre_21_, v_s_22_, v_pat_23_);
lean_dec_ref(v_pat_23_);
lean_dec_ref(v_pre_21_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f(lean_object* v_s_25_, lean_object* v_pre_26_){
_start:
{
lean_object* v___x_27_; 
v___x_27_ = l_String_dropPrefix_x3f___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f_spec__0___redArg(v_pre_26_, v_s_25_);
if (lean_obj_tag(v___x_27_) == 0)
{
lean_object* v___x_28_; 
v___x_28_ = lean_box(0);
return v___x_28_;
}
else
{
lean_object* v_val_29_; lean_object* v___x_31_; uint8_t v_isShared_32_; uint8_t v_isSharedCheck_37_; 
v_val_29_ = lean_ctor_get(v___x_27_, 0);
v_isSharedCheck_37_ = !lean_is_exclusive(v___x_27_);
if (v_isSharedCheck_37_ == 0)
{
v___x_31_ = v___x_27_;
v_isShared_32_ = v_isSharedCheck_37_;
goto v_resetjp_30_;
}
else
{
lean_inc(v_val_29_);
lean_dec(v___x_27_);
v___x_31_ = lean_box(0);
v_isShared_32_ = v_isSharedCheck_37_;
goto v_resetjp_30_;
}
v_resetjp_30_:
{
lean_object* v___x_33_; lean_object* v___x_35_; 
v___x_33_ = l_String_Slice_toString(v_val_29_);
lean_dec(v_val_29_);
if (v_isShared_32_ == 0)
{
lean_ctor_set(v___x_31_, 0, v___x_33_);
v___x_35_ = v___x_31_;
goto v_reusejp_34_;
}
else
{
lean_object* v_reuseFailAlloc_36_; 
v_reuseFailAlloc_36_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_36_, 0, v___x_33_);
v___x_35_ = v_reuseFailAlloc_36_;
goto v_reusejp_34_;
}
v_reusejp_34_:
{
return v___x_35_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f___boxed(lean_object* v_s_38_, lean_object* v_pre_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f(v_s_38_, v_pre_39_);
lean_dec_ref(v_pre_39_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits_spec__0___flat(lean_object* v_str_41_, lean_object* v_startInclusive_42_, lean_object* v_endExclusive_43_, lean_object* v_pos_44_){
_start:
{
lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; uint8_t v_decide_48_; 
v___x_45_ = lean_nat_add(v_startInclusive_42_, v_pos_44_);
v___x_46_ = lean_unsigned_to_nat(0u);
v___x_47_ = lean_nat_sub(v_endExclusive_43_, v___x_45_);
v_decide_48_ = lean_nat_dec_eq(v___x_46_, v___x_47_);
lean_dec(v___x_47_);
if (v_decide_48_ == 0)
{
uint32_t v___x_49_; uint32_t v___x_50_; uint8_t v___x_51_; 
v___x_49_ = lean_string_utf8_get_fast(v_str_41_, v___x_45_);
v___x_50_ = 48;
v___x_51_ = lean_uint32_dec_le(v___x_50_, v___x_49_);
if (v___x_51_ == 0)
{
lean_dec(v___x_45_);
return v_pos_44_;
}
else
{
uint32_t v___x_52_; uint8_t v___x_53_; 
v___x_52_ = 57;
v___x_53_ = lean_uint32_dec_le(v___x_49_, v___x_52_);
if (v___x_53_ == 0)
{
lean_dec(v___x_45_);
return v_pos_44_;
}
else
{
lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; uint8_t v___x_59_; 
v___x_54_ = lean_string_utf8_next_fast(v_str_41_, v___x_45_);
v___x_55_ = lean_nat_sub(v___x_54_, v___x_45_);
lean_dec(v___x_45_);
v___x_56_ = lean_nat_add(v_pos_44_, v___x_55_);
lean_dec(v___x_55_);
v___x_57_ = lean_unsigned_to_nat(1u);
v___x_58_ = lean_nat_add(v_pos_44_, v___x_57_);
v___x_59_ = lean_nat_dec_le(v___x_58_, v___x_56_);
lean_dec(v___x_58_);
if (v___x_59_ == 0)
{
lean_dec(v___x_56_);
return v_pos_44_;
}
else
{
lean_dec(v_pos_44_);
v_pos_44_ = v___x_56_;
goto _start;
}
}
}
}
else
{
lean_dec(v___x_45_);
return v_pos_44_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits_spec__0___flat___boxed(lean_object* v_str_61_, lean_object* v_startInclusive_62_, lean_object* v_endExclusive_63_, lean_object* v_pos_64_){
_start:
{
lean_object* v_res_65_; 
v_res_65_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits_spec__0___flat(v_str_61_, v_startInclusive_62_, v_endExclusive_63_, v_pos_64_);
lean_dec(v_endExclusive_63_);
lean_dec(v_startInclusive_62_);
lean_dec_ref(v_str_61_);
return v_res_65_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits(lean_object* v_s_66_){
_start:
{
lean_object* v___x_67_; lean_object* v___x_68_; uint8_t v___x_69_; 
v___x_67_ = lean_string_utf8_byte_size(v_s_66_);
v___x_68_ = lean_unsigned_to_nat(0u);
v___x_69_ = lean_nat_dec_eq(v___x_67_, v___x_68_);
if (v___x_69_ == 0)
{
lean_object* v___x_70_; uint8_t v_decide_71_; 
v___x_70_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits_spec__0___flat(v_s_66_, v___x_68_, v___x_67_, v___x_68_);
v_decide_71_ = lean_nat_dec_eq(v___x_70_, v___x_67_);
lean_dec(v___x_70_);
return v_decide_71_;
}
else
{
uint8_t v___x_72_; 
v___x_72_ = 0;
return v___x_72_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits___boxed(lean_object* v_s_73_){
_start:
{
uint8_t v_res_74_; lean_object* v_r_75_; 
v_res_74_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits(v_s_73_);
lean_dec_ref(v_s_73_);
v_r_75_ = lean_box(v_res_74_);
return v_r_75_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits_spec__0(lean_object* v_s_76_, lean_object* v_pos_77_){
_start:
{
lean_object* v___f_78_; lean_object* v___f_79_; lean_object* v___f_80_; lean_object* v___x_81_; 
v___f_78_ = lean_ctor_get(v_s_76_, 0);
v___f_79_ = lean_ctor_get(v_s_76_, 1);
v___f_80_ = lean_ctor_get(v_s_76_, 2);
v___x_81_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits_spec__0___flat(v___f_78_, v___f_79_, v___f_80_, v_pos_77_);
return v___x_81_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits_spec__0___boxed(lean_object* v_s_82_, lean_object* v_pos_83_){
_start:
{
lean_object* v_res_84_; 
v_res_84_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits_spec__0(v_s_82_, v_pos_83_);
lean_dec_ref(v_s_82_);
return v_res_84_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_nameToNameParts_go(lean_object* v_a_85_, lean_object* v_a_86_){
_start:
{
switch(lean_obj_tag(v_a_85_))
{
case 0:
{
return v_a_86_;
}
case 1:
{
lean_object* v_pre_87_; lean_object* v_str_88_; lean_object* v___x_89_; lean_object* v___x_90_; 
v_pre_87_ = lean_ctor_get(v_a_85_, 0);
v_str_88_ = lean_ctor_get(v_a_85_, 1);
lean_inc_ref(v_str_88_);
v___x_89_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_89_, 0, v_str_88_);
v___x_90_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_90_, 0, v___x_89_);
lean_ctor_set(v___x_90_, 1, v_a_86_);
v_a_85_ = v_pre_87_;
v_a_86_ = v___x_90_;
goto _start;
}
default: 
{
lean_object* v_pre_92_; lean_object* v_i_93_; lean_object* v___x_94_; lean_object* v___x_95_; 
v_pre_92_ = lean_ctor_get(v_a_85_, 0);
v_i_93_ = lean_ctor_get(v_a_85_, 1);
lean_inc(v_i_93_);
v___x_94_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_94_, 0, v_i_93_);
v___x_95_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_95_, 0, v___x_94_);
lean_ctor_set(v___x_95_, 1, v_a_86_);
v_a_85_ = v_pre_92_;
v_a_86_ = v___x_95_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_nameToNameParts_go___boxed(lean_object* v_a_97_, lean_object* v_a_98_){
_start:
{
lean_object* v_res_99_; 
v_res_99_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_nameToNameParts_go(v_a_97_, v_a_98_);
lean_dec(v_a_97_);
return v_res_99_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_nameToNameParts(lean_object* v_n_100_){
_start:
{
lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; 
v___x_101_ = lean_box(0);
v___x_102_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_nameToNameParts_go(v_n_100_, v___x_101_);
v___x_103_ = lean_array_mk(v___x_102_);
return v___x_103_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_nameToNameParts___boxed(lean_object* v_n_104_){
_start:
{
lean_object* v_res_105_; 
v_res_105_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_nameToNameParts(v_n_104_);
lean_dec(v_n_104_);
return v_res_105_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_namePartsToName_spec__0(lean_object* v_as_106_, size_t v_i_107_, size_t v_stop_108_, lean_object* v_b_109_){
_start:
{
uint8_t v___x_110_; 
v___x_110_ = lean_usize_dec_eq(v_i_107_, v_stop_108_);
if (v___x_110_ == 0)
{
lean_object* v___y_112_; lean_object* v___x_116_; 
v___x_116_ = lean_array_uget_borrowed(v_as_106_, v_i_107_);
if (lean_obj_tag(v___x_116_) == 0)
{
lean_object* v_s_117_; lean_object* v___x_118_; 
v_s_117_ = lean_ctor_get(v___x_116_, 0);
lean_inc_ref(v_s_117_);
v___x_118_ = l_Lean_Name_str___override(v_b_109_, v_s_117_);
v___y_112_ = v___x_118_;
goto v___jp_111_;
}
else
{
lean_object* v_n_119_; lean_object* v___x_120_; 
v_n_119_ = lean_ctor_get(v___x_116_, 0);
lean_inc(v_n_119_);
v___x_120_ = l_Lean_Name_num___override(v_b_109_, v_n_119_);
v___y_112_ = v___x_120_;
goto v___jp_111_;
}
v___jp_111_:
{
size_t v___x_113_; size_t v___x_114_; 
v___x_113_ = ((size_t)1ULL);
v___x_114_ = lean_usize_add(v_i_107_, v___x_113_);
v_i_107_ = v___x_114_;
v_b_109_ = v___y_112_;
goto _start;
}
}
else
{
return v_b_109_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_namePartsToName_spec__0___boxed(lean_object* v_as_121_, lean_object* v_i_122_, lean_object* v_stop_123_, lean_object* v_b_124_){
_start:
{
size_t v_i_boxed_125_; size_t v_stop_boxed_126_; lean_object* v_res_127_; 
v_i_boxed_125_ = lean_unbox_usize(v_i_122_);
lean_dec(v_i_122_);
v_stop_boxed_126_ = lean_unbox_usize(v_stop_123_);
lean_dec(v_stop_123_);
v_res_127_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_namePartsToName_spec__0(v_as_121_, v_i_boxed_125_, v_stop_boxed_126_, v_b_124_);
lean_dec_ref(v_as_121_);
return v_res_127_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_namePartsToName(lean_object* v_parts_128_){
_start:
{
lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; uint8_t v___x_132_; 
v___x_129_ = lean_box(0);
v___x_130_ = lean_unsigned_to_nat(0u);
v___x_131_ = lean_array_get_size(v_parts_128_);
v___x_132_ = lean_nat_dec_lt(v___x_130_, v___x_131_);
if (v___x_132_ == 0)
{
return v___x_129_;
}
else
{
size_t v___x_133_; size_t v___x_134_; lean_object* v___x_135_; 
v___x_133_ = ((size_t)0ULL);
v___x_134_ = lean_usize_of_nat(v___x_131_);
v___x_135_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_namePartsToName_spec__0(v_parts_128_, v___x_133_, v___x_134_, v___x_129_);
return v___x_135_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_namePartsToName___boxed(lean_object* v_parts_136_){
_start:
{
lean_object* v_res_137_; 
v_res_137_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_namePartsToName(v_parts_136_);
lean_dec_ref(v_parts_136_);
return v_res_137_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_formatNameParts(lean_object* v_comps_139_){
_start:
{
lean_object* v___x_140_; lean_object* v___x_141_; uint8_t v___x_142_; 
v___x_140_ = lean_array_get_size(v_comps_139_);
v___x_141_ = lean_unsigned_to_nat(0u);
v___x_142_ = lean_nat_dec_eq(v___x_140_, v___x_141_);
if (v___x_142_ == 0)
{
uint8_t v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; 
v___x_143_ = 1;
v___x_144_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_namePartsToName(v_comps_139_);
v___x_145_ = l_Lean_Name_toString(v___x_144_, v___x_143_);
return v___x_145_;
}
else
{
lean_object* v___x_146_; 
v___x_146_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_formatNameParts___closed__0));
return v___x_146_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_formatNameParts___boxed(lean_object* v_comps_147_){
_start:
{
lean_object* v_res_148_; 
v_res_148_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_formatNameParts(v_comps_147_);
lean_dec_ref(v_comps_147_);
return v_res_148_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix(lean_object* v_c_177_){
_start:
{
if (lean_obj_tag(v_c_177_) == 0)
{
lean_object* v_s_178_; lean_object* v___x_179_; uint8_t v___x_180_; 
v_s_178_ = lean_ctor_get(v_c_177_, 0);
lean_inc_ref(v_s_178_);
lean_dec_ref_known(v_c_177_, 1);
v___x_179_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__0));
v___x_180_ = lean_string_dec_eq(v_s_178_, v___x_179_);
if (v___x_180_ == 0)
{
lean_object* v___x_181_; uint8_t v___x_182_; 
v___x_181_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__1));
v___x_182_ = lean_string_dec_eq(v_s_178_, v___x_181_);
if (v___x_182_ == 0)
{
lean_object* v___x_183_; uint8_t v___x_184_; 
v___x_183_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__2));
v___x_184_ = lean_string_dec_eq(v_s_178_, v___x_183_);
if (v___x_184_ == 0)
{
lean_object* v___x_187_; uint8_t v___x_188_; 
v___x_187_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__5));
v___x_188_ = lean_string_dec_eq(v_s_178_, v___x_187_);
if (v___x_188_ == 0)
{
lean_object* v___x_189_; uint8_t v___x_190_; 
v___x_189_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__6));
v___x_190_ = lean_string_dec_eq(v_s_178_, v___x_189_);
if (v___x_190_ == 0)
{
lean_object* v___x_191_; uint8_t v___x_192_; 
v___x_191_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__7));
v___x_192_ = lean_string_dec_eq(v_s_178_, v___x_191_);
if (v___x_192_ == 0)
{
lean_object* v___x_193_; uint8_t v___x_194_; 
v___x_193_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__8));
v___x_194_ = lean_string_dec_eq(v_s_178_, v___x_193_);
if (v___x_194_ == 0)
{
lean_object* v___x_195_; uint8_t v___x_196_; 
v___x_195_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__9));
v___x_196_ = lean_string_dec_eq(v_s_178_, v___x_195_);
if (v___x_196_ == 0)
{
lean_object* v___x_204_; lean_object* v___x_205_; 
v___x_204_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__11));
lean_inc_ref(v_s_178_);
v___x_205_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f(v_s_178_, v___x_204_);
if (lean_obj_tag(v___x_205_) == 0)
{
goto v___jp_197_;
}
else
{
lean_object* v_val_206_; uint8_t v___x_207_; 
v_val_206_ = lean_ctor_get(v___x_205_, 0);
lean_inc(v_val_206_);
lean_dec_ref_known(v___x_205_, 1);
v___x_207_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits(v_val_206_);
lean_dec(v_val_206_);
if (v___x_207_ == 0)
{
goto v___jp_197_;
}
else
{
lean_object* v___x_208_; 
lean_dec_ref(v_s_178_);
v___x_208_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__4));
return v___x_208_;
}
}
v___jp_197_:
{
lean_object* v___x_198_; lean_object* v___x_199_; 
v___x_198_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__10));
v___x_199_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f(v_s_178_, v___x_198_);
if (lean_obj_tag(v___x_199_) == 0)
{
return v___x_199_;
}
else
{
lean_object* v_val_200_; uint8_t v___x_201_; 
v_val_200_ = lean_ctor_get(v___x_199_, 0);
lean_inc(v_val_200_);
lean_dec_ref_known(v___x_199_, 1);
v___x_201_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits(v_val_200_);
lean_dec(v_val_200_);
if (v___x_201_ == 0)
{
lean_object* v___x_202_; 
v___x_202_ = lean_box(0);
return v___x_202_;
}
else
{
lean_object* v___x_203_; 
v___x_203_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__4));
return v___x_203_;
}
}
}
}
else
{
lean_object* v___x_209_; 
lean_dec_ref(v_s_178_);
v___x_209_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__13));
return v___x_209_;
}
}
else
{
lean_object* v___x_210_; 
lean_dec_ref(v_s_178_);
v___x_210_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__15));
return v___x_210_;
}
}
else
{
lean_dec_ref(v_s_178_);
goto v___jp_185_;
}
}
else
{
lean_dec_ref(v_s_178_);
goto v___jp_185_;
}
}
else
{
lean_dec_ref(v_s_178_);
goto v___jp_185_;
}
v___jp_185_:
{
lean_object* v___x_186_; 
v___x_186_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__4));
return v___x_186_;
}
}
else
{
lean_object* v___x_211_; 
lean_dec_ref(v_s_178_);
v___x_211_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__17));
return v___x_211_;
}
}
else
{
lean_object* v___x_212_; 
lean_dec_ref(v_s_178_);
v___x_212_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__19));
return v___x_212_;
}
}
else
{
lean_object* v___x_213_; 
lean_dec_ref(v_s_178_);
v___x_213_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix___closed__21));
return v___x_213_;
}
}
else
{
lean_object* v___x_214_; 
lean_dec_ref(v_c_177_);
v___x_214_ = lean_box(0);
return v___x_214_;
}
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isSpecIndex(lean_object* v_c_216_){
_start:
{
if (lean_obj_tag(v_c_216_) == 0)
{
lean_object* v_s_217_; lean_object* v___x_218_; lean_object* v___x_219_; 
v_s_217_ = lean_ctor_get(v_c_216_, 0);
lean_inc_ref(v_s_217_);
lean_dec_ref_known(v_c_216_, 1);
v___x_218_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isSpecIndex___closed__0));
v___x_219_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f(v_s_217_, v___x_218_);
if (lean_obj_tag(v___x_219_) == 0)
{
uint8_t v___x_220_; 
v___x_220_ = 0;
return v___x_220_;
}
else
{
lean_object* v_val_221_; uint8_t v___x_222_; 
v_val_221_ = lean_ctor_get(v___x_219_, 0);
lean_inc(v_val_221_);
lean_dec_ref_known(v___x_219_, 1);
v___x_222_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits(v_val_221_);
lean_dec(v_val_221_);
return v___x_222_;
}
}
else
{
uint8_t v___x_223_; 
lean_dec_ref(v_c_216_);
v___x_223_ = 0;
return v___x_223_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isSpecIndex___boxed(lean_object* v_c_224_){
_start:
{
uint8_t v_res_225_; lean_object* v_r_226_; 
v_res_225_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isSpecIndex(v_c_224_);
v_r_226_ = lean_box(v_res_225_);
return v_r_226_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__0(lean_object* v_x_227_, lean_object* v_x_228_){
_start:
{
if (lean_obj_tag(v_x_227_) == 0)
{
if (lean_obj_tag(v_x_228_) == 0)
{
uint8_t v___x_229_; 
v___x_229_ = 1;
return v___x_229_;
}
else
{
uint8_t v___x_230_; 
v___x_230_ = 0;
return v___x_230_;
}
}
else
{
if (lean_obj_tag(v_x_228_) == 0)
{
uint8_t v___x_231_; 
v___x_231_ = 0;
return v___x_231_;
}
else
{
lean_object* v_val_232_; lean_object* v_val_233_; uint8_t v___x_234_; 
v_val_232_ = lean_ctor_get(v_x_227_, 0);
v_val_233_ = lean_ctor_get(v_x_228_, 0);
v___x_234_ = l_Lean_instBEqNamePart_beq(v_val_232_, v_val_233_);
return v___x_234_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__0___boxed(lean_object* v_x_235_, lean_object* v_x_236_){
_start:
{
uint8_t v_res_237_; lean_object* v_r_238_; 
v_res_237_ = l_instBEqOption_beq___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__0(v_x_235_, v_x_236_);
lean_dec(v_x_236_);
lean_dec(v_x_235_);
v_r_238_ = lean_box(v_res_237_);
return v_r_238_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg(lean_object* v_stop_246_, lean_object* v_start_247_, lean_object* v___x_248_, lean_object* v_comps_249_, lean_object* v_start_250_, lean_object* v_stop_251_, lean_object* v_step_252_, lean_object* v_b_253_, lean_object* v_i_254_){
_start:
{
uint8_t v___x_255_; 
v___x_255_ = lean_nat_dec_lt(v_i_254_, v_stop_251_);
if (v___x_255_ == 0)
{
lean_dec(v_i_254_);
lean_dec(v_start_247_);
lean_inc_ref(v_b_253_);
return v_b_253_;
}
else
{
lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; uint8_t v___x_261_; lean_object* v___y_263_; lean_object* v___x_278_; uint8_t v___x_279_; 
v___x_256_ = lean_box(0);
v___x_257_ = lean_box(0);
v___x_258_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg___closed__0));
v___x_259_ = lean_unsigned_to_nat(1u);
v___x_260_ = lean_unsigned_to_nat(3u);
v___x_261_ = lean_nat_dec_le(v___x_260_, v___x_248_);
v___x_278_ = lean_array_get_size(v_comps_249_);
v___x_279_ = lean_nat_dec_lt(v_i_254_, v___x_278_);
if (v___x_279_ == 0)
{
v___y_263_ = v___x_256_;
goto v___jp_262_;
}
else
{
lean_object* v___x_280_; lean_object* v___x_281_; 
v___x_280_ = lean_array_fget_borrowed(v_comps_249_, v_i_254_);
lean_inc(v___x_280_);
v___x_281_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_281_, 0, v___x_280_);
v___y_263_ = v___x_281_;
goto v___jp_262_;
}
v___jp_262_:
{
lean_object* v___x_264_; uint8_t v___x_265_; 
v___x_264_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg___closed__2));
v___x_265_ = l_instBEqOption_beq___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__0(v___y_263_, v___x_264_);
lean_dec(v___y_263_);
if (v___x_265_ == 0)
{
lean_object* v___x_266_; 
v___x_266_ = lean_nat_add(v_i_254_, v_step_252_);
lean_dec(v_i_254_);
v_b_253_ = v___x_258_;
v_i_254_ = v___x_266_;
goto _start;
}
else
{
lean_object* v___x_268_; uint8_t v___x_269_; 
v___x_268_ = lean_nat_add(v_i_254_, v___x_259_);
lean_dec(v_i_254_);
v___x_269_ = lean_nat_dec_lt(v___x_268_, v_stop_246_);
if (v___x_269_ == 0)
{
lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; 
lean_dec(v___x_268_);
v___x_270_ = lean_box(v___x_269_);
v___x_271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_271_, 0, v_start_247_);
lean_ctor_set(v___x_271_, 1, v___x_270_);
v___x_272_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_272_, 0, v___x_271_);
v___x_273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_273_, 0, v___x_272_);
lean_ctor_set(v___x_273_, 1, v___x_257_);
return v___x_273_;
}
else
{
lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; 
lean_dec(v_start_247_);
v___x_274_ = lean_box(v___x_261_);
v___x_275_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_275_, 0, v___x_268_);
lean_ctor_set(v___x_275_, 1, v___x_274_);
v___x_276_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_276_, 0, v___x_275_);
v___x_277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_277_, 0, v___x_276_);
lean_ctor_set(v___x_277_, 1, v___x_257_);
return v___x_277_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg___boxed(lean_object* v_stop_282_, lean_object* v_start_283_, lean_object* v___x_284_, lean_object* v_comps_285_, lean_object* v_start_286_, lean_object* v_stop_287_, lean_object* v_step_288_, lean_object* v_b_289_, lean_object* v_i_290_){
_start:
{
lean_object* v_res_291_; 
v_res_291_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg(v_stop_282_, v_start_283_, v___x_284_, v_comps_285_, v_start_286_, v_stop_287_, v_step_288_, v_b_289_, v_i_290_);
lean_dec_ref(v_b_289_);
lean_dec(v_step_288_);
lean_dec(v_stop_287_);
lean_dec(v_start_286_);
lean_dec_ref(v_comps_285_);
lean_dec(v___x_284_);
lean_dec(v_stop_282_);
return v_res_291_;
}
}
LEAN_EXPORT lean_struct_o_u8 l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___unboxed(lean_object* v_comps_297_, lean_object* v_start_298_, lean_object* v_stop_299_){
_start:
{
lean_object* v___x_300_; lean_object* v___x_301_; uint8_t v___x_302_; 
v___x_300_ = lean_unsigned_to_nat(3u);
v___x_301_ = lean_nat_sub(v_stop_299_, v_start_298_);
v___x_302_ = lean_nat_dec_le(v___x_300_, v___x_301_);
if (v___x_302_ == 0)
{
lean_struct_o_u8 v___s_303_; 
lean_dec(v___x_301_);
v___s_303_.f0 = v_start_298_;
v___s_303_.f1 = v___x_302_;
return v___s_303_;
}
else
{
lean_object* v___y_305_; lean_object* v___x_321_; uint8_t v___x_322_; 
v___x_321_ = lean_array_get_size(v_comps_297_);
v___x_322_ = lean_nat_dec_lt(v_start_298_, v___x_321_);
if (v___x_322_ == 0)
{
lean_object* v___x_323_; 
v___x_323_ = lean_box(0);
v___y_305_ = v___x_323_;
goto v___jp_304_;
}
else
{
lean_object* v___x_324_; lean_object* v___x_325_; 
v___x_324_ = lean_array_fget_borrowed(v_comps_297_, v_start_298_);
lean_inc(v___x_324_);
v___x_325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_325_, 0, v___x_324_);
v___y_305_ = v___x_325_;
goto v___jp_304_;
}
v___jp_304_:
{
lean_object* v___x_306_; uint8_t v___x_307_; 
v___x_306_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___closed__2));
v___x_307_ = l_instBEqOption_beq___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__0(v___y_305_, v___x_306_);
lean_dec(v___y_305_);
if (v___x_307_ == 0)
{
lean_struct_o_u8 v___s_308_; 
lean_dec(v___x_301_);
v___s_308_.f0 = v_start_298_;
v___s_308_.f1 = v___x_307_;
return v___s_308_;
}
else
{
lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v_fst_313_; 
v___x_309_ = lean_unsigned_to_nat(1u);
v___x_310_ = lean_nat_add(v_start_298_, v___x_309_);
v___x_311_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg___closed__0));
lean_inc(v___x_310_);
lean_inc(v_start_298_);
v___x_312_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg(v_stop_299_, v_start_298_, v___x_301_, v_comps_297_, v___x_310_, v_stop_299_, v___x_309_, v___x_311_, v___x_310_);
lean_dec(v___x_310_);
lean_dec(v___x_301_);
v_fst_313_ = lean_ctor_get(v___x_312_, 0);
lean_inc(v_fst_313_);
lean_dec_ref(v___x_312_);
if (lean_obj_tag(v_fst_313_) == 0)
{
uint8_t v___x_314_; lean_struct_o_u8 v___s_315_; 
v___x_314_ = 0;
v___s_315_.f0 = v_start_298_;
v___s_315_.f1 = v___x_314_;
return v___s_315_;
}
else
{
lean_object* v_val_316_; lean_object* v___f_317_; lean_object* v___f_318_; uint8_t v___x_319_; lean_struct_o_u8 v___s_320_; 
lean_dec(v_start_298_);
v_val_316_ = lean_ctor_get(v_fst_313_, 0);
lean_inc(v_val_316_);
lean_dec_ref_known(v_fst_313_, 1);
v___f_317_ = lean_ctor_get(v_val_316_, 0);
lean_inc(v___f_317_);
v___f_318_ = lean_ctor_get(v_val_316_, 1);
lean_inc(v___f_318_);
lean_dec(v_val_316_);
v___x_319_ = lean_unbox(v___f_318_);
lean_dec(v___f_318_);
v___s_320_.f0 = v___f_317_;
v___s_320_.f1 = v___x_319_;
return v___s_320_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate(lean_object* v_comps_326_, lean_object* v_start_327_, lean_object* v_stop_328_){
_start:
{
lean_struct_o_u8 v___r_329_; lean_object* v___f_330_; uint8_t v___f_331_; lean_object* v___x_332_; lean_object* v___y_333_; 
v___r_329_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___unboxed(v_comps_326_, v_start_327_, v_stop_328_);
v___f_330_ = v___r_329_.f0;
v___f_331_ = v___r_329_.f1;
v___x_332_ = lean_box(v___f_331_);
v___y_333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_333_, 0, v___f_330_);
lean_ctor_set(v___y_333_, 1, v___x_332_);
return v___y_333_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___unboxed___boxed(lean_object* v_comps_334_, lean_object* v_start_335_, lean_object* v_stop_336_){
_start:
{
lean_struct_o_u8 v_res_337_; lean_object* v_r_338_; 
v_res_337_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___unboxed(v_comps_334_, v_start_335_, v_stop_336_);
lean_dec(v_stop_336_);
lean_dec_ref(v_comps_334_);
v_r_338_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_338_, 0, v_res_337_.f0);
lean_ctor_set(v_r_338_, 1, lean_box(v_res_337_.f1));
return v_r_338_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___boxed(lean_object* v_comps_339_, lean_object* v_start_340_, lean_object* v_stop_341_){
_start:
{
lean_object* v_res_342_; 
v_res_342_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate(v_comps_339_, v_start_340_, v_stop_341_);
lean_dec(v_stop_341_);
lean_dec_ref(v_comps_339_);
return v_res_342_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat(lean_object* v_stop_343_, lean_object* v_start_344_, lean_object* v___x_345_, lean_object* v_comps_346_, lean_object* v_start_347_, lean_object* v_stop_348_, lean_object* v_step_349_, lean_object* v_b_350_, lean_object* v_i_351_, lean_object* v_hs_352_, lean_object* v_hl_353_){
_start:
{
lean_object* v___x_354_; 
v___x_354_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg(v_stop_343_, v_start_344_, v___x_345_, v_comps_346_, v_start_347_, v_stop_348_, v_step_349_, v_b_350_, v_i_351_);
return v___x_354_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___boxed(lean_object* v_stop_355_, lean_object* v_start_356_, lean_object* v___x_357_, lean_object* v_comps_358_, lean_object* v_start_359_, lean_object* v_stop_360_, lean_object* v_step_361_, lean_object* v_b_362_, lean_object* v_i_363_, lean_object* v_hs_364_, lean_object* v_hl_365_){
_start:
{
lean_object* v_res_366_; 
v_res_366_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat(v_stop_355_, v_start_356_, v___x_357_, v_comps_358_, v_start_359_, v_stop_360_, v_step_361_, v_b_362_, v_i_363_, v_hs_364_, v_hl_365_);
lean_dec_ref(v_b_362_);
lean_dec(v_step_361_);
lean_dec(v_stop_360_);
lean_dec(v_start_359_);
lean_dec_ref(v_comps_358_);
lean_dec(v___x_357_);
lean_dec(v_stop_355_);
return v_res_366_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1(lean_object* v_stop_367_, lean_object* v_start_368_, lean_object* v___x_369_, lean_object* v_comps_370_, lean_object* v_range_371_, lean_object* v_b_372_, lean_object* v_i_373_, lean_object* v_hs_374_, lean_object* v_hl_375_){
_start:
{
lean_object* v___f_376_; lean_object* v___f_377_; lean_object* v___f_378_; lean_object* v___x_379_; 
v___f_376_ = lean_ctor_get(v_range_371_, 0);
v___f_377_ = lean_ctor_get(v_range_371_, 1);
v___f_378_ = lean_ctor_get(v_range_371_, 2);
v___x_379_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg(v_stop_367_, v_start_368_, v___x_369_, v_comps_370_, v___f_376_, v___f_377_, v___f_378_, v_b_372_, v_i_373_);
return v___x_379_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___boxed(lean_object* v_stop_380_, lean_object* v_start_381_, lean_object* v___x_382_, lean_object* v_comps_383_, lean_object* v_range_384_, lean_object* v_b_385_, lean_object* v_i_386_, lean_object* v_hs_387_, lean_object* v_hl_388_){
_start:
{
lean_object* v_res_389_; 
v_res_389_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1(v_stop_380_, v_start_381_, v___x_382_, v_comps_383_, v_range_384_, v_b_385_, v_i_386_, v_hs_387_, v_hl_388_);
lean_dec_ref(v_b_385_);
lean_dec_ref(v_range_384_);
lean_dec_ref(v_comps_383_);
lean_dec(v___x_382_);
lean_dec(v_stop_380_);
return v_res_389_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__0_spec__0(lean_object* v_a_390_, lean_object* v_as_391_, size_t v_i_392_, size_t v_stop_393_){
_start:
{
uint8_t v___x_394_; 
v___x_394_ = lean_usize_dec_eq(v_i_392_, v_stop_393_);
if (v___x_394_ == 0)
{
lean_object* v___x_395_; uint8_t v___x_396_; 
v___x_395_ = lean_array_uget_borrowed(v_as_391_, v_i_392_);
v___x_396_ = lean_string_dec_eq(v_a_390_, v___x_395_);
if (v___x_396_ == 0)
{
size_t v___x_397_; size_t v___x_398_; 
v___x_397_ = ((size_t)1ULL);
v___x_398_ = lean_usize_add(v_i_392_, v___x_397_);
v_i_392_ = v___x_398_;
goto _start;
}
else
{
return v___x_396_;
}
}
else
{
uint8_t v___x_400_; 
v___x_400_ = 0;
return v___x_400_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__0_spec__0___boxed(lean_object* v_a_401_, lean_object* v_as_402_, lean_object* v_i_403_, lean_object* v_stop_404_){
_start:
{
size_t v_i_boxed_405_; size_t v_stop_boxed_406_; uint8_t v_res_407_; lean_object* v_r_408_; 
v_i_boxed_405_ = lean_unbox_usize(v_i_403_);
lean_dec(v_i_403_);
v_stop_boxed_406_ = lean_unbox_usize(v_stop_404_);
lean_dec(v_stop_404_);
v_res_407_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__0_spec__0(v_a_401_, v_as_402_, v_i_boxed_405_, v_stop_boxed_406_);
lean_dec_ref(v_as_402_);
lean_dec_ref(v_a_401_);
v_r_408_ = lean_box(v_res_407_);
return v_r_408_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__0(lean_object* v_as_409_, lean_object* v_a_410_){
_start:
{
lean_object* v___x_411_; lean_object* v___x_412_; uint8_t v___x_413_; 
v___x_411_ = lean_unsigned_to_nat(0u);
v___x_412_ = lean_array_get_size(v_as_409_);
v___x_413_ = lean_nat_dec_lt(v___x_411_, v___x_412_);
if (v___x_413_ == 0)
{
return v___x_413_;
}
else
{
size_t v___x_414_; size_t v___x_415_; uint8_t v___x_416_; 
v___x_414_ = ((size_t)0ULL);
v___x_415_ = lean_usize_of_nat(v___x_412_);
v___x_416_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__0_spec__0(v_a_410_, v_as_409_, v___x_414_, v___x_415_);
return v___x_416_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__0___boxed(lean_object* v_as_417_, lean_object* v_a_418_){
_start:
{
uint8_t v_res_419_; lean_object* v_r_420_; 
v_res_419_ = l_Array_contains___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__0(v_as_417_, v_a_418_);
lean_dec_ref(v_a_418_);
lean_dec_ref(v_as_417_);
v_r_420_ = lean_box(v_res_419_);
return v_r_420_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__1___flat___redArg(lean_object* v_comps_421_, lean_object* v_start_422_, lean_object* v_stop_423_, lean_object* v_step_424_, lean_object* v_fst_425_, lean_object* v_snd_426_, lean_object* v_i_427_){
_start:
{
uint8_t v___x_428_; 
v___x_428_ = lean_nat_dec_lt(v_i_427_, v_stop_423_);
if (v___x_428_ == 0)
{
lean_object* v___s_429_; 
lean_dec(v_i_427_);
v___s_429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_429_, 0, v_fst_425_);
lean_ctor_set(v___s_429_, 1, v_snd_426_);
return v___s_429_;
}
else
{
lean_object* v___f_431_; lean_object* v___f_432_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; 
v___x_435_ = l_Lean_instInhabitedNamePart_default;
v___x_436_ = lean_array_get_borrowed(v___x_435_, v_comps_421_, v_i_427_);
lean_inc(v___x_436_);
v___x_437_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix(v___x_436_);
if (lean_obj_tag(v___x_437_) == 0)
{
uint8_t v___x_438_; 
lean_inc(v___x_436_);
v___x_438_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isSpecIndex(v___x_436_);
if (v___x_438_ == 0)
{
lean_object* v___x_439_; 
lean_inc(v___x_436_);
v___x_439_ = lean_array_push(v_fst_425_, v___x_436_);
v___f_431_ = v___x_439_;
v___f_432_ = v_snd_426_;
goto v___jp_430_;
}
else
{
v___f_431_ = v_fst_425_;
v___f_432_ = v_snd_426_;
goto v___jp_430_;
}
}
else
{
lean_object* v_val_440_; uint8_t v___x_441_; 
v_val_440_ = lean_ctor_get(v___x_437_, 0);
lean_inc(v_val_440_);
lean_dec_ref_known(v___x_437_, 1);
v___x_441_ = l_Array_contains___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__0(v_snd_426_, v_val_440_);
if (v___x_441_ == 0)
{
lean_object* v___x_442_; 
v___x_442_ = lean_array_push(v_snd_426_, v_val_440_);
v___f_431_ = v_fst_425_;
v___f_432_ = v___x_442_;
goto v___jp_430_;
}
else
{
lean_dec(v_val_440_);
v___f_431_ = v_fst_425_;
v___f_432_ = v_snd_426_;
goto v___jp_430_;
}
}
v___jp_430_:
{
lean_object* v___x_433_; 
v___x_433_ = lean_nat_add(v_i_427_, v_step_424_);
lean_dec(v_i_427_);
v_fst_425_ = v___f_431_;
v_snd_426_ = v___f_432_;
v_i_427_ = v___x_433_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__1___flat___redArg___boxed(lean_object* v_comps_443_, lean_object* v_start_444_, lean_object* v_stop_445_, lean_object* v_step_446_, lean_object* v_fst_447_, lean_object* v_snd_448_, lean_object* v_i_449_){
_start:
{
lean_object* v_res_450_; 
v_res_450_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__1___flat___redArg(v_comps_443_, v_start_444_, v_stop_445_, v_step_446_, v_fst_447_, v_snd_448_, v_i_449_);
lean_dec(v_step_446_);
lean_dec(v_stop_445_);
lean_dec(v_start_444_);
lean_dec_ref(v_comps_443_);
return v_res_450_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__2___flat___redArg(lean_object* v___x_451_, lean_object* v_comps_452_, lean_object* v_start_453_, lean_object* v_stop_454_, lean_object* v_step_455_, lean_object* v_b_456_, lean_object* v_i_457_){
_start:
{
uint8_t v___x_458_; 
v___x_458_ = lean_nat_dec_lt(v_i_457_, v_stop_454_);
if (v___x_458_ == 0)
{
lean_dec(v_i_457_);
lean_inc(v_b_456_);
return v_b_456_;
}
else
{
lean_object* v_a_460_; lean_object* v___x_463_; lean_object* v___y_465_; lean_object* v___x_470_; uint8_t v___x_471_; 
v___x_463_ = lean_unsigned_to_nat(1u);
v___x_470_ = lean_array_get_size(v_comps_452_);
v___x_471_ = lean_nat_dec_lt(v_i_457_, v___x_470_);
if (v___x_471_ == 0)
{
lean_object* v___x_472_; 
v___x_472_ = lean_box(0);
v___y_465_ = v___x_472_;
goto v___jp_464_;
}
else
{
lean_object* v___x_473_; lean_object* v___x_474_; 
v___x_473_ = lean_array_fget_borrowed(v_comps_452_, v_i_457_);
lean_inc(v___x_473_);
v___x_474_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_474_, 0, v___x_473_);
v___y_465_ = v___x_474_;
goto v___jp_464_;
}
v___jp_459_:
{
lean_object* v___x_461_; 
v___x_461_ = lean_nat_add(v_i_457_, v_step_455_);
lean_dec(v_i_457_);
v_b_456_ = v_a_460_;
v_i_457_ = v___x_461_;
goto _start;
}
v___jp_464_:
{
lean_object* v___x_466_; uint8_t v___x_467_; 
v___x_466_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__1___flat___redArg___closed__2));
v___x_467_ = l_instBEqOption_beq___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__0(v___y_465_, v___x_466_);
lean_dec(v___y_465_);
if (v___x_467_ == 0)
{
v_a_460_ = v_b_456_;
goto v___jp_459_;
}
else
{
lean_object* v___x_468_; uint8_t v___x_469_; 
v___x_468_ = lean_nat_add(v_i_457_, v___x_463_);
v___x_469_ = lean_nat_dec_lt(v___x_468_, v___x_451_);
if (v___x_469_ == 0)
{
lean_dec(v___x_468_);
v_a_460_ = v_b_456_;
goto v___jp_459_;
}
else
{
lean_dec(v_i_457_);
return v___x_468_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__2___flat___redArg___boxed(lean_object* v___x_475_, lean_object* v_comps_476_, lean_object* v_start_477_, lean_object* v_stop_478_, lean_object* v_step_479_, lean_object* v_b_480_, lean_object* v_i_481_){
_start:
{
lean_object* v_res_482_; 
v_res_482_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__2___flat___redArg(v___x_475_, v_comps_476_, v_start_477_, v_stop_478_, v_step_479_, v_b_480_, v_i_481_);
lean_dec(v_b_480_);
lean_dec(v_step_479_);
lean_dec(v_stop_478_);
lean_dec(v_start_477_);
lean_dec_ref(v_comps_476_);
lean_dec(v___x_475_);
return v_res_482_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext(lean_object* v_comps_485_){
_start:
{
lean_object* v_begin___487_; lean_object* v_begin___502_; lean_object* v___x_503_; lean_object* v___x_504_; uint8_t v___x_505_; 
v_begin___502_ = lean_unsigned_to_nat(0u);
v___x_503_ = lean_unsigned_to_nat(3u);
v___x_504_ = lean_array_get_size(v_comps_485_);
v___x_505_ = lean_nat_dec_le(v___x_503_, v___x_504_);
if (v___x_505_ == 0)
{
v_begin___487_ = v_begin___502_;
goto v___jp_486_;
}
else
{
lean_object* v___y_507_; uint8_t v___x_512_; 
v___x_512_ = lean_nat_dec_lt(v_begin___502_, v___x_504_);
if (v___x_512_ == 0)
{
lean_object* v___x_513_; 
v___x_513_ = lean_box(0);
v___y_507_ = v___x_513_;
goto v___jp_506_;
}
else
{
lean_object* v___x_514_; lean_object* v___x_515_; 
v___x_514_ = lean_array_fget_borrowed(v_comps_485_, v_begin___502_);
lean_inc(v___x_514_);
v___x_515_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_515_, 0, v___x_514_);
v___y_507_ = v___x_515_;
goto v___jp_506_;
}
v___jp_506_:
{
lean_object* v___x_508_; uint8_t v___x_509_; 
v___x_508_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___closed__2));
v___x_509_ = l_instBEqOption_beq___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate_spec__0(v___y_507_, v___x_508_);
lean_dec(v___y_507_);
if (v___x_509_ == 0)
{
v_begin___487_ = v_begin___502_;
goto v___jp_486_;
}
else
{
lean_object* v___x_510_; lean_object* v___x_511_; 
v___x_510_ = lean_unsigned_to_nat(1u);
v___x_511_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__2___flat___redArg(v___x_504_, v_comps_485_, v___x_510_, v___x_504_, v___x_510_, v_begin___502_, v___x_510_);
v_begin___487_ = v___x_511_;
goto v___jp_486_;
}
}
}
v___jp_486_:
{
lean_object* v_parts_488_; lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v_fst_492_; lean_object* v_snd_493_; lean_object* v___x_495_; uint8_t v_isShared_496_; uint8_t v_isSharedCheck_501_; 
v_parts_488_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext___closed__0));
v___x_489_ = lean_array_get_size(v_comps_485_);
v___x_490_ = lean_unsigned_to_nat(1u);
lean_inc(v_begin___487_);
v___x_491_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__1___flat___redArg(v_comps_485_, v_begin___487_, v___x_489_, v___x_490_, v_parts_488_, v_parts_488_, v_begin___487_);
lean_dec(v_begin___487_);
v_fst_492_ = lean_ctor_get(v___x_491_, 0);
v_snd_493_ = lean_ctor_get(v___x_491_, 1);
v_isSharedCheck_501_ = !lean_is_exclusive(v___x_491_);
if (v_isSharedCheck_501_ == 0)
{
v___x_495_ = v___x_491_;
v_isShared_496_ = v_isSharedCheck_501_;
goto v_resetjp_494_;
}
else
{
lean_inc(v_snd_493_);
lean_inc(v_fst_492_);
lean_dec(v___x_491_);
v___x_495_ = lean_box(0);
v_isShared_496_ = v_isSharedCheck_501_;
goto v_resetjp_494_;
}
v_resetjp_494_:
{
lean_object* v___x_497_; lean_object* v___x_499_; 
v___x_497_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_formatNameParts(v_fst_492_);
lean_dec(v_fst_492_);
if (v_isShared_496_ == 0)
{
lean_ctor_set(v___x_495_, 0, v___x_497_);
v___x_499_ = v___x_495_;
goto v_reusejp_498_;
}
else
{
lean_object* v_reuseFailAlloc_500_; 
v_reuseFailAlloc_500_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_500_, 0, v___x_497_);
lean_ctor_set(v_reuseFailAlloc_500_, 1, v_snd_493_);
v___x_499_ = v_reuseFailAlloc_500_;
goto v_reusejp_498_;
}
v_reusejp_498_:
{
return v___x_499_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext___boxed(lean_object* v_comps_516_){
_start:
{
lean_object* v_res_517_; 
v_res_517_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext(v_comps_516_);
lean_dec_ref(v_comps_516_);
return v_res_517_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__1___flat(lean_object* v_comps_518_, lean_object* v_start_519_, lean_object* v_stop_520_, lean_object* v_step_521_, lean_object* v_fst_522_, lean_object* v_snd_523_, lean_object* v_i_524_, lean_object* v_hs_525_, lean_object* v_hl_526_){
_start:
{
lean_object* v___x_527_; 
v___x_527_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__1___flat___redArg(v_comps_518_, v_start_519_, v_stop_520_, v_step_521_, v_fst_522_, v_snd_523_, v_i_524_);
return v___x_527_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__1___flat___boxed(lean_object* v_comps_528_, lean_object* v_start_529_, lean_object* v_stop_530_, lean_object* v_step_531_, lean_object* v_fst_532_, lean_object* v_snd_533_, lean_object* v_i_534_, lean_object* v_hs_535_, lean_object* v_hl_536_){
_start:
{
lean_object* v_res_537_; 
v_res_537_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__1___flat(v_comps_528_, v_start_529_, v_stop_530_, v_step_531_, v_fst_532_, v_snd_533_, v_i_534_, v_hs_535_, v_hl_536_);
lean_dec(v_step_531_);
lean_dec(v_stop_530_);
lean_dec(v_start_529_);
lean_dec_ref(v_comps_528_);
return v_res_537_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__1(lean_object* v_comps_538_, lean_object* v_range_539_, lean_object* v_b_540_, lean_object* v_i_541_, lean_object* v_hs_542_, lean_object* v_hl_543_){
_start:
{
lean_object* v___f_544_; lean_object* v___f_545_; lean_object* v___f_546_; lean_object* v___f_547_; lean_object* v___f_548_; lean_object* v___x_549_; 
v___f_544_ = lean_ctor_get(v_range_539_, 0);
v___f_545_ = lean_ctor_get(v_range_539_, 1);
v___f_546_ = lean_ctor_get(v_range_539_, 2);
v___f_547_ = lean_ctor_get(v_b_540_, 0);
lean_inc(v___f_547_);
v___f_548_ = lean_ctor_get(v_b_540_, 1);
lean_inc(v___f_548_);
lean_dec_ref(v_b_540_);
v___x_549_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__1___flat___redArg(v_comps_538_, v___f_544_, v___f_545_, v___f_546_, v___f_547_, v___f_548_, v_i_541_);
return v___x_549_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__1___boxed(lean_object* v_comps_550_, lean_object* v_range_551_, lean_object* v_b_552_, lean_object* v_i_553_, lean_object* v_hs_554_, lean_object* v_hl_555_){
_start:
{
lean_object* v_res_556_; 
v_res_556_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__1(v_comps_550_, v_range_551_, v_b_552_, v_i_553_, v_hs_554_, v_hl_555_);
lean_dec_ref(v_range_551_);
lean_dec_ref(v_comps_550_);
return v_res_556_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__2___flat(lean_object* v___x_557_, lean_object* v_comps_558_, lean_object* v_start_559_, lean_object* v_stop_560_, lean_object* v_step_561_, lean_object* v_b_562_, lean_object* v_i_563_, lean_object* v_hs_564_, lean_object* v_hl_565_){
_start:
{
lean_object* v___x_566_; 
v___x_566_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__2___flat___redArg(v___x_557_, v_comps_558_, v_start_559_, v_stop_560_, v_step_561_, v_b_562_, v_i_563_);
return v___x_566_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__2___flat___boxed(lean_object* v___x_567_, lean_object* v_comps_568_, lean_object* v_start_569_, lean_object* v_stop_570_, lean_object* v_step_571_, lean_object* v_b_572_, lean_object* v_i_573_, lean_object* v_hs_574_, lean_object* v_hl_575_){
_start:
{
lean_object* v_res_576_; 
v_res_576_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__2___flat(v___x_567_, v_comps_568_, v_start_569_, v_stop_570_, v_step_571_, v_b_572_, v_i_573_, v_hs_574_, v_hl_575_);
lean_dec(v_b_572_);
lean_dec(v_step_571_);
lean_dec(v_stop_570_);
lean_dec(v_start_569_);
lean_dec_ref(v_comps_568_);
lean_dec(v___x_567_);
return v_res_576_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__2(lean_object* v___x_577_, lean_object* v_comps_578_, lean_object* v_range_579_, lean_object* v_b_580_, lean_object* v_i_581_, lean_object* v_hs_582_, lean_object* v_hl_583_){
_start:
{
lean_object* v___f_584_; lean_object* v___f_585_; lean_object* v___f_586_; lean_object* v___x_587_; 
v___f_584_ = lean_ctor_get(v_range_579_, 0);
v___f_585_ = lean_ctor_get(v_range_579_, 1);
v___f_586_ = lean_ctor_get(v_range_579_, 2);
v___x_587_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__2___flat___redArg(v___x_577_, v_comps_578_, v___f_584_, v___f_585_, v___f_586_, v_b_580_, v_i_581_);
return v___x_587_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__2___boxed(lean_object* v___x_588_, lean_object* v_comps_589_, lean_object* v_range_590_, lean_object* v_b_591_, lean_object* v_i_592_, lean_object* v_hs_593_, lean_object* v_hl_594_){
_start:
{
lean_object* v_res_595_; 
v_res_595_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext_spec__2(v___x_588_, v_comps_589_, v_range_590_, v_b_591_, v_i_592_, v_hs_593_, v_hl_594_);
lean_dec(v_b_591_);
lean_dec_ref(v_range_590_);
lean_dec_ref(v_comps_589_);
lean_dec(v___x_588_);
return v_res_595_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2___flat___redArg(lean_object* v_start_597_, lean_object* v_stop_598_, lean_object* v_step_599_, lean_object* v_b_600_, lean_object* v_i_601_){
_start:
{
uint8_t v___x_602_; 
v___x_602_ = lean_nat_dec_lt(v_i_601_, v_stop_598_);
if (v___x_602_ == 0)
{
lean_dec(v_i_601_);
lean_inc_ref(v_b_600_);
return v_b_600_;
}
else
{
lean_object* v_a_604_; lean_object* v___x_607_; lean_object* v___x_608_; 
v___x_607_ = l_Lean_instInhabitedNamePart_default;
v___x_608_ = lean_array_get_borrowed(v___x_607_, v_b_600_, v_i_601_);
if (lean_obj_tag(v___x_608_) == 0)
{
lean_object* v_s_609_; lean_object* v___x_610_; lean_object* v___x_611_; uint8_t v___x_612_; 
v_s_609_ = lean_ctor_get(v___x_608_, 0);
v___x_610_ = lean_string_utf8_byte_size(v_s_609_);
v___x_611_ = lean_unsigned_to_nat(2u);
v___x_612_ = lean_nat_dec_le(v___x_611_, v___x_610_);
if (v___x_612_ == 0)
{
v_a_604_ = v_b_600_;
goto v___jp_603_;
}
else
{
lean_object* v___x_613_; lean_object* v___x_614_; uint8_t v___x_615_; 
v___x_613_ = lean_unsigned_to_nat(0u);
v___x_614_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2___flat___redArg___closed__0));
v___x_615_ = lean_string_memcmp(v_s_609_, v___x_614_, v___x_613_, v___x_613_, v___x_611_);
if (v___x_615_ == 0)
{
v_a_604_ = v_b_600_;
goto v___jp_603_;
}
else
{
lean_object* v___x_616_; 
v___x_616_ = l_Array_extract___redArg(v_b_600_, v___x_613_, v_i_601_);
return v___x_616_;
}
}
}
else
{
v_a_604_ = v_b_600_;
goto v___jp_603_;
}
v___jp_603_:
{
lean_object* v___x_605_; 
v___x_605_ = lean_nat_add(v_i_601_, v_step_599_);
lean_dec(v_i_601_);
v_b_600_ = v_a_604_;
v_i_601_ = v___x_605_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2___flat___redArg___boxed(lean_object* v_start_617_, lean_object* v_stop_618_, lean_object* v_step_619_, lean_object* v_b_620_, lean_object* v_i_621_){
_start:
{
lean_object* v_res_622_; 
v_res_622_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2___flat___redArg(v_start_617_, v_stop_618_, v_step_619_, v_b_620_, v_i_621_);
lean_dec_ref(v_b_620_);
lean_dec(v_step_619_);
lean_dec(v_stop_618_);
lean_dec(v_start_617_);
return v_res_622_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___flat___redArg___unboxed(lean_object* v___x_623_, lean_object* v_fst_624_, lean_object* v_fst_625_, uint8_t v_snd_626_){
_start:
{
if (v_snd_626_ == 0)
{
goto v___jp_627_;
}
else
{
lean_object* v___x_629_; lean_object* v___x_630_; uint8_t v___x_631_; 
v___x_629_ = lean_unsigned_to_nat(0u);
v___x_630_ = lean_array_get_size(v_fst_624_);
v___x_631_ = lean_nat_dec_eq(v___x_630_, v___x_629_);
if (v___x_631_ == 0)
{
lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; 
v___x_632_ = l_Lean_instInhabitedNamePart_default;
v___x_633_ = lean_unsigned_to_nat(1u);
v___x_634_ = lean_nat_sub(v___x_630_, v___x_633_);
v___x_635_ = lean_array_get_borrowed(v___x_632_, v_fst_624_, v___x_634_);
lean_dec(v___x_634_);
lean_inc(v___x_635_);
v___x_636_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix(v___x_635_);
if (lean_obj_tag(v___x_636_) == 0)
{
uint8_t v_skipNext_637_; 
v_skipNext_637_ = lean_nat_dec_eq(v___x_623_, v___x_629_);
if (lean_obj_tag(v___x_635_) == 1)
{
lean_object* v___x_638_; uint8_t v___x_639_; 
v___x_638_ = lean_unsigned_to_nat(2u);
v___x_639_ = lean_nat_dec_le(v___x_638_, v___x_630_);
if (v___x_639_ == 0)
{
v_snd_626_ = v___x_639_;
goto _start;
}
else
{
lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; 
v___x_641_ = lean_nat_sub(v___x_630_, v___x_638_);
v___x_642_ = lean_array_get_borrowed(v___x_632_, v_fst_624_, v___x_641_);
lean_dec(v___x_641_);
lean_inc(v___x_642_);
v___x_643_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_matchSuffix(v___x_642_);
if (lean_obj_tag(v___x_643_) == 0)
{
v_snd_626_ = v_skipNext_637_;
goto _start;
}
else
{
lean_object* v_val_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; 
v_val_645_ = lean_ctor_get(v___x_643_, 0);
lean_inc(v_val_645_);
lean_dec_ref_known(v___x_643_, 1);
v___x_646_ = lean_array_push(v_fst_625_, v_val_645_);
v___x_647_ = lean_array_pop(v_fst_624_);
v___x_648_ = lean_array_pop(v___x_647_);
v_fst_624_ = v___x_648_;
v_fst_625_ = v___x_646_;
goto _start;
}
}
}
else
{
v_snd_626_ = v_skipNext_637_;
goto _start;
}
}
else
{
lean_object* v_val_651_; lean_object* v___x_652_; lean_object* v___x_653_; 
v_val_651_ = lean_ctor_get(v___x_636_, 0);
lean_inc(v_val_651_);
lean_dec_ref_known(v___x_636_, 1);
v___x_652_ = lean_array_push(v_fst_625_, v_val_651_);
v___x_653_ = lean_array_pop(v_fst_624_);
v_fst_624_ = v___x_653_;
v_fst_625_ = v___x_652_;
goto _start;
}
}
else
{
goto v___jp_627_;
}
}
v___jp_627_:
{
lean_struct_o_o_u8 v___s_628_; 
v___s_628_.f0 = v_fst_624_;
v___s_628_.f1 = v_fst_625_;
v___s_628_.f2 = v_snd_626_;
return v___s_628_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___flat___redArg(lean_object* v___x_655_, lean_object* v_fst_656_, lean_object* v_fst_657_, uint8_t v_snd_658_){
_start:
{
lean_struct_o_o_u8 v___r_659_; lean_object* v___f_660_; lean_object* v___f_661_; uint8_t v___f_662_; lean_object* v___x_663_; lean_object* v___y_664_; lean_object* v___y_665_; 
v___r_659_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___flat___redArg___unboxed(v___x_655_, v_fst_656_, v_fst_657_, v_snd_658_);
v___f_660_ = v___r_659_.f0;
v___f_661_ = v___r_659_.f1;
v___f_662_ = v___r_659_.f2;
v___x_663_ = lean_box(v___f_662_);
v___y_664_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_664_, 0, v___f_661_);
lean_ctor_set(v___y_664_, 1, v___x_663_);
v___y_665_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_665_, 0, v___f_660_);
lean_ctor_set(v___y_665_, 1, v___y_664_);
return v___y_665_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___flat___redArg___unboxed___boxed(lean_object* v___x_666_, lean_object* v_fst_667_, lean_object* v_fst_668_, lean_object* v_snd_669_){
_start:
{
uint8_t v_snd_boxed_670_; lean_struct_o_o_u8 v_res_671_; lean_object* v_r_672_; 
v_snd_boxed_670_ = lean_unbox(v_snd_669_);
v_res_671_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___flat___redArg___unboxed(v___x_666_, v_fst_667_, v_fst_668_, v_snd_boxed_670_);
lean_dec(v___x_666_);
v_r_672_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_672_, 0, v_res_671_.f0);
lean_ctor_set(v_r_672_, 1, v_res_671_.f1);
lean_ctor_set(v_r_672_, 2, lean_box(v_res_671_.f2));
return v_r_672_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___flat___redArg___boxed(lean_object* v___x_673_, lean_object* v_fst_674_, lean_object* v_fst_675_, lean_object* v_snd_676_){
_start:
{
uint8_t v_snd_boxed_677_; lean_object* v_res_678_; 
v_snd_boxed_677_ = lean_unbox(v_snd_676_);
v_res_678_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___flat___redArg(v___x_673_, v_fst_674_, v_fst_675_, v_snd_boxed_677_);
lean_dec(v___x_673_);
return v_res_678_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__5(lean_object* v___x_679_, lean_object* v_as_680_, size_t v_sz_681_, size_t v_i_682_, lean_object* v_b_683_){
_start:
{
uint8_t v___x_684_; 
v___x_684_ = lean_usize_dec_lt(v_i_682_, v_sz_681_);
if (v___x_684_ == 0)
{
return v_b_683_;
}
else
{
lean_object* v_a_685_; lean_object* v___x_686_; lean_object* v_name_687_; lean_object* v_flags_688_; lean_object* v_a_690_; lean_object* v___x_696_; lean_object* v___x_697_; uint8_t v___x_698_; 
v_a_685_ = lean_array_uget_borrowed(v_as_680_, v_i_682_);
v___x_686_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_processSpecContext(v_a_685_);
v_name_687_ = lean_ctor_get(v___x_686_, 0);
v_flags_688_ = lean_ctor_get(v___x_686_, 1);
v___x_696_ = lean_unsigned_to_nat(0u);
v___x_697_ = lean_string_utf8_byte_size(v_name_687_);
v___x_698_ = lean_nat_dec_eq(v___x_697_, v___x_696_);
if (v___x_698_ == 0)
{
goto v___jp_694_;
}
else
{
uint8_t v_skipNext_699_; 
v_skipNext_699_ = lean_nat_dec_eq(v___x_679_, v___x_696_);
if (v_skipNext_699_ == 0)
{
lean_object* v___x_700_; uint8_t v___x_701_; 
v___x_700_ = lean_array_get_size(v_flags_688_);
v___x_701_ = lean_nat_dec_eq(v___x_700_, v___x_696_);
if (v___x_701_ == 0)
{
goto v___jp_694_;
}
else
{
lean_dec_ref(v___x_686_);
v_a_690_ = v_b_683_;
goto v___jp_689_;
}
}
else
{
goto v___jp_694_;
}
}
v___jp_689_:
{
size_t v___x_691_; size_t v___x_692_; 
v___x_691_ = ((size_t)1ULL);
v___x_692_ = lean_usize_add(v_i_682_, v___x_691_);
v_i_682_ = v___x_692_;
v_b_683_ = v_a_690_;
goto _start;
}
v___jp_694_:
{
lean_object* v___x_695_; 
v___x_695_ = lean_array_push(v_b_683_, v___x_686_);
v_a_690_ = v___x_695_;
goto v___jp_689_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__5___boxed(lean_object* v___x_702_, lean_object* v_as_703_, lean_object* v_sz_704_, lean_object* v_i_705_, lean_object* v_b_706_){
_start:
{
size_t v_sz_boxed_707_; size_t v_i_boxed_708_; lean_object* v_res_709_; 
v_sz_boxed_707_ = lean_unbox_usize(v_sz_704_);
lean_dec(v_sz_704_);
v_i_boxed_708_ = lean_unbox_usize(v_i_705_);
lean_dec(v_i_705_);
v_res_709_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__5(v___x_702_, v_as_703_, v_sz_boxed_707_, v_i_boxed_708_, v_b_706_);
lean_dec_ref(v_as_703_);
lean_dec(v___x_702_);
return v_res_709_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat___redArg(lean_object* v___x_713_, lean_object* v_start_714_, lean_object* v_stop_715_, lean_object* v_step_716_, lean_object* v_b_717_, lean_object* v_i_718_){
_start:
{
uint8_t v___x_719_; 
v___x_719_ = lean_nat_dec_lt(v_i_718_, v_stop_715_);
if (v___x_719_ == 0)
{
lean_dec(v_i_718_);
lean_inc(v_b_717_);
return v_b_717_;
}
else
{
lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___x_722_; uint8_t v___x_723_; 
v___x_720_ = l_Lean_instInhabitedNamePart_default;
v___x_721_ = lean_array_get_borrowed(v___x_720_, v___x_713_, v_i_718_);
v___x_722_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat___redArg___closed__1));
v___x_723_ = l_Lean_instBEqNamePart_beq(v___x_721_, v___x_722_);
if (v___x_723_ == 0)
{
lean_object* v___x_724_; 
v___x_724_ = lean_nat_add(v_i_718_, v_step_716_);
lean_dec(v_i_718_);
v_i_718_ = v___x_724_;
goto _start;
}
else
{
lean_object* v___x_726_; 
v___x_726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_726_, 0, v_i_718_);
return v___x_726_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat___redArg___boxed(lean_object* v___x_727_, lean_object* v_start_728_, lean_object* v_stop_729_, lean_object* v_step_730_, lean_object* v_b_731_, lean_object* v_i_732_){
_start:
{
lean_object* v_res_733_; 
v_res_733_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat___redArg(v___x_727_, v_start_728_, v_stop_729_, v_step_730_, v_b_731_, v_i_732_);
lean_dec(v_b_731_);
lean_dec(v_step_730_);
lean_dec(v_stop_729_);
lean_dec(v_start_728_);
lean_dec_ref(v___x_727_);
return v_res_733_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8 l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___unboxed(lean_object* v___x_739_, lean_object* v___x_740_, lean_object* v_start_741_, lean_object* v_stop_742_, lean_object* v_step_743_, lean_object* v_fst_744_, lean_object* v_fst_745_, lean_object* v_fst_746_, uint8_t v_snd_747_, lean_object* v_i_748_){
_start:
{
uint8_t v___x_749_; 
v___x_749_ = lean_nat_dec_lt(v_i_748_, v_stop_742_);
if (v___x_749_ == 0)
{
lean_struct_o_o_o_u8 v___s_750_; 
lean_dec(v_i_748_);
v___s_750_.f0 = v_fst_744_;
v___s_750_.f1 = v_fst_745_;
v___s_750_.f2 = v_fst_746_;
v___s_750_.f3 = v_snd_747_;
return v___s_750_;
}
else
{
lean_object* v___f_752_; lean_object* v___f_753_; lean_object* v___f_754_; uint8_t v___f_755_; lean_object* v___x_758_; 
v___x_758_ = lean_unsigned_to_nat(0u);
if (v_snd_747_ == 0)
{
lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; uint8_t v___x_762_; 
v___x_759_ = l_Lean_instInhabitedNamePart_default;
v___x_760_ = lean_array_get_borrowed(v___x_759_, v___x_739_, v_i_748_);
v___x_761_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat___redArg___closed__1));
v___x_762_ = l_Lean_instBEqNamePart_beq(v___x_760_, v___x_761_);
if (v___x_762_ == 0)
{
lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v___x_765_; uint8_t v_cont_766_; 
v___x_763_ = lean_box(0);
v___x_764_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___closed__0));
v___x_765_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___closed__1));
v_cont_766_ = l_Lean_instBEqNamePart_beq(v___x_760_, v___x_765_);
if (v_cont_766_ == 0)
{
if (lean_obj_tag(v___x_760_) == 0)
{
lean_object* v_s_778_; lean_object* v___x_779_; lean_object* v___x_780_; uint8_t v___x_781_; 
v_s_778_ = lean_ctor_get(v___x_760_, 0);
v___x_779_ = lean_string_utf8_byte_size(v_s_778_);
v___x_780_ = lean_unsigned_to_nat(5u);
v___x_781_ = lean_nat_dec_le(v___x_780_, v___x_779_);
if (v___x_781_ == 0)
{
goto v___jp_767_;
}
else
{
uint8_t v___x_782_; 
v___x_782_ = lean_string_memcmp(v_s_778_, v___x_764_, v___x_758_, v___x_758_, v___x_780_);
if (v___x_782_ == 0)
{
goto v___jp_767_;
}
else
{
if (lean_obj_tag(v_fst_745_) == 1)
{
lean_object* v_val_783_; lean_object* v___x_784_; 
v_val_783_ = lean_ctor_get(v_fst_745_, 0);
lean_inc(v_val_783_);
lean_dec_ref_known(v_fst_745_, 1);
v___x_784_ = lean_array_push(v_fst_744_, v_val_783_);
v___f_752_ = v___x_784_;
v___f_753_ = v___x_763_;
v___f_754_ = v_fst_746_;
v___f_755_ = v_snd_747_;
goto v___jp_751_;
}
else
{
v___f_752_ = v_fst_744_;
v___f_753_ = v_fst_745_;
v___f_754_ = v_fst_746_;
v___f_755_ = v_snd_747_;
goto v___jp_751_;
}
}
}
}
else
{
goto v___jp_767_;
}
v___jp_767_:
{
if (lean_obj_tag(v_fst_745_) == 0)
{
lean_object* v___x_768_; 
lean_inc(v___x_760_);
v___x_768_ = lean_array_push(v_fst_746_, v___x_760_);
v___f_752_ = v_fst_744_;
v___f_753_ = v_fst_745_;
v___f_754_ = v___x_768_;
v___f_755_ = v_snd_747_;
goto v___jp_751_;
}
else
{
lean_object* v_val_769_; lean_object* v___x_771_; uint8_t v_isShared_772_; uint8_t v_isSharedCheck_777_; 
v_val_769_ = lean_ctor_get(v_fst_745_, 0);
v_isSharedCheck_777_ = !lean_is_exclusive(v_fst_745_);
if (v_isSharedCheck_777_ == 0)
{
v___x_771_ = v_fst_745_;
v_isShared_772_ = v_isSharedCheck_777_;
goto v_resetjp_770_;
}
else
{
lean_inc(v_val_769_);
lean_dec(v_fst_745_);
v___x_771_ = lean_box(0);
v_isShared_772_ = v_isSharedCheck_777_;
goto v_resetjp_770_;
}
v_resetjp_770_:
{
lean_object* v___x_773_; lean_object* v___x_775_; 
lean_inc(v___x_760_);
v___x_773_ = lean_array_push(v_val_769_, v___x_760_);
if (v_isShared_772_ == 0)
{
lean_ctor_set(v___x_771_, 0, v___x_773_);
v___x_775_ = v___x_771_;
goto v_reusejp_774_;
}
else
{
lean_object* v_reuseFailAlloc_776_; 
v_reuseFailAlloc_776_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_776_, 0, v___x_773_);
v___x_775_ = v_reuseFailAlloc_776_;
goto v_reusejp_774_;
}
v_reusejp_774_:
{
v___f_752_ = v_fst_744_;
v___f_753_ = v___x_775_;
v___f_754_ = v_fst_746_;
v___f_755_ = v_snd_747_;
goto v___jp_751_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_fst_745_) == 1)
{
lean_object* v_val_785_; lean_object* v___x_786_; 
v_val_785_ = lean_ctor_get(v_fst_745_, 0);
lean_inc(v_val_785_);
lean_dec_ref_known(v_fst_745_, 1);
v___x_786_ = lean_array_push(v_fst_744_, v_val_785_);
v___f_752_ = v___x_786_;
v___f_753_ = v___x_763_;
v___f_754_ = v_fst_746_;
v___f_755_ = v_cont_766_;
goto v___jp_751_;
}
else
{
v___f_752_ = v_fst_744_;
v___f_753_ = v_fst_745_;
v___f_754_ = v_fst_746_;
v___f_755_ = v_cont_766_;
goto v___jp_751_;
}
}
}
else
{
lean_object* v_entries_788_; 
if (lean_obj_tag(v_fst_745_) == 1)
{
lean_object* v_val_790_; lean_object* v___x_791_; 
v_val_790_ = lean_ctor_get(v_fst_745_, 0);
lean_inc(v_val_790_);
lean_dec_ref_known(v_fst_745_, 1);
v___x_791_ = lean_array_push(v_fst_744_, v_val_790_);
v_entries_788_ = v___x_791_;
goto v___jp_787_;
}
else
{
lean_dec(v_fst_745_);
v_entries_788_ = v_fst_744_;
goto v___jp_787_;
}
v___jp_787_:
{
lean_object* v___x_789_; 
v___x_789_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___closed__2));
v___f_752_ = v_entries_788_;
v___f_753_ = v___x_789_;
v___f_754_ = v_fst_746_;
v___f_755_ = v_snd_747_;
goto v___jp_751_;
}
}
}
else
{
uint8_t v_skipNext_792_; 
v_skipNext_792_ = lean_nat_dec_eq(v___x_740_, v___x_758_);
v___f_752_ = v_fst_744_;
v___f_753_ = v_fst_745_;
v___f_754_ = v_fst_746_;
v___f_755_ = v_skipNext_792_;
goto v___jp_751_;
}
v___jp_751_:
{
lean_object* v___x_756_; 
v___x_756_ = lean_nat_add(v_i_748_, v_step_743_);
lean_dec(v_i_748_);
v_fst_744_ = v___f_752_;
v_fst_745_ = v___f_753_;
v_fst_746_ = v___f_754_;
v_snd_747_ = v___f_755_;
v_i_748_ = v___x_756_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg(lean_object* v___x_793_, lean_object* v___x_794_, lean_object* v_start_795_, lean_object* v_stop_796_, lean_object* v_step_797_, lean_object* v_fst_798_, lean_object* v_fst_799_, lean_object* v_fst_800_, uint8_t v_snd_801_, lean_object* v_i_802_){
_start:
{
lean_struct_o_o_o_u8 v___r_803_; lean_object* v___f_804_; lean_object* v___f_805_; lean_object* v___f_806_; uint8_t v___f_807_; lean_object* v___x_808_; lean_object* v___y_809_; lean_object* v___y_810_; lean_object* v___y_811_; 
v___r_803_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___unboxed(v___x_793_, v___x_794_, v_start_795_, v_stop_796_, v_step_797_, v_fst_798_, v_fst_799_, v_fst_800_, v_snd_801_, v_i_802_);
v___f_804_ = v___r_803_.f0;
v___f_805_ = v___r_803_.f1;
v___f_806_ = v___r_803_.f2;
v___f_807_ = v___r_803_.f3;
v___x_808_ = lean_box(v___f_807_);
v___y_809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_809_, 0, v___f_806_);
lean_ctor_set(v___y_809_, 1, v___x_808_);
v___y_810_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_810_, 0, v___f_805_);
lean_ctor_set(v___y_810_, 1, v___y_809_);
v___y_811_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_811_, 0, v___f_804_);
lean_ctor_set(v___y_811_, 1, v___y_810_);
return v___y_811_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___unboxed___boxed(lean_object* v___x_812_, lean_object* v___x_813_, lean_object* v_start_814_, lean_object* v_stop_815_, lean_object* v_step_816_, lean_object* v_fst_817_, lean_object* v_fst_818_, lean_object* v_fst_819_, lean_object* v_snd_820_, lean_object* v_i_821_){
_start:
{
uint8_t v_snd_boxed_822_; lean_struct_o_o_o_u8 v_res_823_; lean_object* v_r_824_; 
v_snd_boxed_822_ = lean_unbox(v_snd_820_);
v_res_823_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___unboxed(v___x_812_, v___x_813_, v_start_814_, v_stop_815_, v_step_816_, v_fst_817_, v_fst_818_, v_fst_819_, v_snd_boxed_822_, v_i_821_);
lean_dec(v_step_816_);
lean_dec(v_stop_815_);
lean_dec(v_start_814_);
lean_dec(v___x_813_);
lean_dec_ref(v___x_812_);
v_r_824_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_824_, 0, v_res_823_.f0);
lean_ctor_set(v_r_824_, 1, v_res_823_.f1);
lean_ctor_set(v_r_824_, 2, v_res_823_.f2);
lean_ctor_set(v_r_824_, 3, lean_box(v_res_823_.f3));
return v_r_824_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___boxed(lean_object* v___x_825_, lean_object* v___x_826_, lean_object* v_start_827_, lean_object* v_stop_828_, lean_object* v_step_829_, lean_object* v_fst_830_, lean_object* v_fst_831_, lean_object* v_fst_832_, lean_object* v_snd_833_, lean_object* v_i_834_){
_start:
{
uint8_t v_snd_boxed_835_; lean_object* v_res_836_; 
v_snd_boxed_835_ = lean_unbox(v_snd_833_);
v_res_836_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg(v___x_825_, v___x_826_, v_start_827_, v_stop_828_, v_step_829_, v_fst_830_, v_fst_831_, v_fst_832_, v_snd_boxed_835_, v_i_834_);
lean_dec(v_step_829_);
lean_dec(v_stop_828_);
lean_dec(v_start_827_);
lean_dec(v___x_826_);
lean_dec_ref(v___x_825_);
return v_res_836_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1(lean_object* v_as_842_, size_t v_sz_843_, size_t v_i_844_, lean_object* v_b_845_){
_start:
{
uint8_t v___x_846_; 
v___x_846_ = lean_usize_dec_lt(v_i_844_, v_sz_843_);
if (v___x_846_ == 0)
{
return v_b_845_;
}
else
{
lean_object* v_a_847_; lean_object* v_name_848_; lean_object* v_flags_849_; lean_object* v_a_851_; lean_object* v___y_856_; lean_object* v___x_874_; lean_object* v___x_875_; uint8_t v___x_876_; 
v_a_847_ = lean_array_uget_borrowed(v_as_842_, v_i_844_);
v_name_848_ = lean_ctor_get(v_a_847_, 0);
v_flags_849_ = lean_ctor_get(v_a_847_, 1);
v___x_874_ = lean_string_utf8_byte_size(v_name_848_);
v___x_875_ = lean_unsigned_to_nat(0u);
v___x_876_ = lean_nat_dec_eq(v___x_874_, v___x_875_);
if (v___x_876_ == 0)
{
lean_inc_ref(v_name_848_);
v___y_856_ = v_name_848_;
goto v___jp_855_;
}
else
{
lean_object* v___x_877_; 
v___x_877_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__4));
v___y_856_ = v___x_877_;
goto v___jp_855_;
}
v___jp_850_:
{
size_t v___x_852_; size_t v___x_853_; 
v___x_852_ = ((size_t)1ULL);
v___x_853_ = lean_usize_add(v_i_844_, v___x_852_);
v_i_844_ = v___x_853_;
v_b_845_ = v_a_851_;
goto _start;
}
v___jp_855_:
{
lean_object* v___x_857_; lean_object* v___x_858_; uint8_t v___x_859_; 
v___x_857_ = lean_array_get_size(v_flags_849_);
v___x_858_ = lean_unsigned_to_nat(0u);
v___x_859_ = lean_nat_dec_eq(v___x_857_, v___x_858_);
if (v___x_859_ == 0)
{
lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_869_; lean_object* v___x_870_; 
v___x_860_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__0));
v___x_861_ = lean_string_append(v_b_845_, v___x_860_);
v___x_862_ = lean_string_append(v___x_861_, v___y_856_);
lean_dec_ref(v___y_856_);
v___x_863_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__1));
v___x_864_ = lean_string_append(v___x_862_, v___x_863_);
v___x_865_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__2));
lean_inc_ref(v_flags_849_);
v___x_866_ = lean_array_to_list(v_flags_849_);
v___x_867_ = l_String_intercalate(v___x_865_, v___x_866_);
v___x_868_ = lean_string_append(v___x_864_, v___x_867_);
lean_dec_ref(v___x_867_);
v___x_869_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__3));
v___x_870_ = lean_string_append(v___x_868_, v___x_869_);
v_a_851_ = v___x_870_;
goto v___jp_850_;
}
else
{
lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; 
v___x_871_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__0));
v___x_872_ = lean_string_append(v_b_845_, v___x_871_);
v___x_873_ = lean_string_append(v___x_872_, v___y_856_);
lean_dec_ref(v___y_856_);
v_a_851_ = v___x_873_;
goto v___jp_850_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___boxed(lean_object* v_as_878_, lean_object* v_sz_879_, lean_object* v_i_880_, lean_object* v_b_881_){
_start:
{
size_t v_sz_boxed_882_; size_t v_i_boxed_883_; lean_object* v_res_884_; 
v_sz_boxed_882_ = lean_unbox_usize(v_sz_879_);
lean_dec(v_sz_879_);
v_i_boxed_883_ = lean_unbox_usize(v_i_880_);
lean_dec(v_i_880_);
v_res_884_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1(v_as_878_, v_sz_boxed_882_, v_i_boxed_883_, v_b_881_);
lean_dec_ref(v_as_878_);
return v_res_884_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts(lean_object* v_components_889_){
_start:
{
lean_object* v___x_890_; lean_object* v___x_891_; uint8_t v_skipNext_892_; 
v___x_890_ = lean_array_get_size(v_components_889_);
v___x_891_ = lean_unsigned_to_nat(0u);
v_skipNext_892_ = lean_nat_dec_eq(v___x_890_, v___x_891_);
if (v_skipNext_892_ == 0)
{
lean_struct_o_u8 v___x_893_; lean_object* v_fst_894_; uint8_t v_snd_895_; uint8_t v_cont_896_; lean_object* v_parts_897_; lean_object* v_flags_898_; lean_struct_o_o_u8 v___x_899_; lean_object* v_fst_900_; lean_object* v_fst_901_; lean_object* v___y_903_; lean_object* v_result_904_; lean_object* v___y_909_; lean_object* v___y_910_; lean_object* v___y_911_; lean_object* v___y_923_; lean_object* v_parts_924_; lean_object* v_specEntries_925_; lean_object* v___y_931_; lean_object* v___y_932_; lean_object* v___y_933_; lean_object* v___y_934_; lean_object* v_entries_935_; lean_object* v_flags_941_; 
v___x_893_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripPrivate___unboxed(v_components_889_, v___x_891_, v___x_890_);
v_fst_894_ = v___x_893_.f0;
v_snd_895_ = v___x_893_.f1;
v_cont_896_ = 1;
v_parts_897_ = l_Array_extract___redArg(v_components_889_, v_fst_894_, v___x_890_);
v_flags_898_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts___closed__0));
v___x_899_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___flat___redArg___unboxed(v___x_890_, v_parts_897_, v_flags_898_, v_cont_896_);
v_fst_900_ = v___x_899_.f0;
v_fst_901_ = v___x_899_.f1;
if (v_snd_895_ == 0)
{
v_flags_941_ = v_fst_901_;
goto v___jp_940_;
}
else
{
lean_object* v___x_963_; lean_object* v___x_964_; 
v___x_963_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts___closed__2));
v___x_964_ = lean_array_push(v_fst_901_, v___x_963_);
v_flags_941_ = v___x_964_;
goto v___jp_940_;
}
v___jp_902_:
{
size_t v_sz_905_; size_t v___x_906_; lean_object* v___x_907_; 
v_sz_905_ = lean_array_size(v___y_903_);
v___x_906_ = ((size_t)0ULL);
v___x_907_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1(v___y_903_, v_sz_905_, v___x_906_, v_result_904_);
lean_dec_ref(v___y_903_);
return v___x_907_;
}
v___jp_908_:
{
lean_object* v___x_912_; uint8_t v___x_913_; 
v___x_912_ = lean_array_get_size(v___y_909_);
v___x_913_ = lean_nat_dec_eq(v___x_912_, v___x_891_);
if (v___x_913_ == 0)
{
lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; 
v___x_914_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts___closed__1));
v___x_915_ = lean_string_append(v___y_911_, v___x_914_);
v___x_916_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__2));
v___x_917_ = lean_array_to_list(v___y_909_);
v___x_918_ = l_String_intercalate(v___x_916_, v___x_917_);
v___x_919_ = lean_string_append(v___x_915_, v___x_918_);
lean_dec_ref(v___x_918_);
v___x_920_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__3));
v___x_921_ = lean_string_append(v___x_919_, v___x_920_);
v___y_903_ = v___y_910_;
v_result_904_ = v___x_921_;
goto v___jp_902_;
}
else
{
lean_dec_ref(v___y_909_);
v___y_903_ = v___y_910_;
v_result_904_ = v___y_911_;
goto v___jp_902_;
}
}
v___jp_922_:
{
lean_object* v___x_926_; uint8_t v___x_927_; 
v___x_926_ = lean_array_get_size(v_parts_924_);
v___x_927_ = lean_nat_dec_eq(v___x_926_, v___x_891_);
if (v___x_927_ == 0)
{
lean_object* v___x_928_; 
v___x_928_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_formatNameParts(v_parts_924_);
lean_dec_ref(v_parts_924_);
v___y_909_ = v___y_923_;
v___y_910_ = v_specEntries_925_;
v___y_911_ = v___x_928_;
goto v___jp_908_;
}
else
{
lean_object* v___x_929_; 
lean_dec_ref(v_parts_924_);
v___x_929_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__1___closed__4));
v___y_909_ = v___y_923_;
v___y_910_ = v_specEntries_925_;
v___y_911_ = v___x_929_;
goto v___jp_908_;
}
}
v___jp_930_:
{
size_t v_sz_936_; size_t v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; 
v_sz_936_ = lean_array_size(v_entries_935_);
v___x_937_ = ((size_t)0ULL);
v___x_938_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__5(v___x_890_, v_entries_935_, v_sz_936_, v___x_937_, v___y_934_);
lean_dec_ref(v_entries_935_);
v___x_939_ = l_Array_append___redArg(v___y_932_, v___y_933_);
lean_dec(v___y_933_);
v___y_923_ = v___y_931_;
v_parts_924_ = v___x_939_;
v_specEntries_925_ = v___x_938_;
goto v___jp_922_;
}
v___jp_940_:
{
lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; 
v___x_942_ = lean_array_get_size(v_fst_900_);
v___x_943_ = lean_unsigned_to_nat(1u);
v___x_944_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2___flat___redArg(v___x_891_, v___x_942_, v___x_943_, v_fst_900_, v___x_891_);
lean_dec_ref(v_fst_900_);
v___x_945_ = lean_box(0);
v___x_946_ = lean_array_get_size(v___x_944_);
v___x_947_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat___redArg(v___x_944_, v___x_891_, v___x_946_, v___x_943_, v___x_945_, v___x_891_);
if (lean_obj_tag(v___x_947_) == 1)
{
lean_object* v_val_948_; lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v___x_951_; lean_struct_o_o_o_u8 v___x_952_; lean_object* v_fst_953_; 
v_val_948_ = lean_ctor_get(v___x_947_, 0);
lean_inc_n(v_val_948_, 2);
lean_dec_ref_known(v___x_947_, 1);
v___x_949_ = l_Array_extract___redArg(v___x_944_, v___x_891_, v_val_948_);
v___x_950_ = l_Array_extract___redArg(v___x_944_, v_val_948_, v___x_946_);
lean_dec_ref(v___x_944_);
v___x_951_ = lean_array_get_size(v___x_950_);
v___x_952_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg___unboxed(v___x_950_, v___x_890_, v___x_891_, v___x_951_, v___x_943_, v_flags_898_, v___x_945_, v_flags_898_, v_skipNext_892_, v___x_891_);
lean_dec_ref(v___x_950_);
v_fst_953_ = v___x_952_.f1;
if (lean_obj_tag(v_fst_953_) == 1)
{
lean_object* v_fst_954_; lean_object* v_fst_955_; lean_object* v_val_956_; lean_object* v___x_957_; uint8_t v___x_958_; 
v_fst_954_ = v___x_952_.f0;
v_fst_955_ = v___x_952_.f2;
v_val_956_ = lean_ctor_get(v_fst_953_, 0);
lean_inc(v_val_956_);
lean_dec_ref_known(v_fst_953_, 1);
v___x_957_ = lean_array_get_size(v_val_956_);
v___x_958_ = lean_nat_dec_eq(v___x_957_, v___x_891_);
if (v___x_958_ == 0)
{
lean_object* v___x_959_; 
v___x_959_ = lean_array_push(v_fst_954_, v_val_956_);
v___y_931_ = v_flags_941_;
v___y_932_ = v___x_949_;
v___y_933_ = v_fst_955_;
v___y_934_ = v_flags_898_;
v_entries_935_ = v___x_959_;
goto v___jp_930_;
}
else
{
lean_dec(v_val_956_);
v___y_931_ = v_flags_941_;
v___y_932_ = v___x_949_;
v___y_933_ = v_fst_955_;
v___y_934_ = v_flags_898_;
v_entries_935_ = v_fst_954_;
goto v___jp_930_;
}
}
else
{
lean_object* v_fst_960_; lean_object* v_fst_961_; lean_object* v___f_962_; 
v_fst_960_ = v___x_952_.f0;
v_fst_961_ = v___x_952_.f2;
v___f_962_ = v___x_952_.f1;
lean_dec(v___f_962_);
v___y_931_ = v_flags_941_;
v___y_932_ = v___x_949_;
v___y_933_ = v_fst_961_;
v___y_934_ = v_flags_898_;
v_entries_935_ = v_fst_960_;
goto v___jp_930_;
}
}
else
{
lean_dec(v___x_947_);
v___y_923_ = v_flags_941_;
v_parts_924_ = v___x_944_;
v_specEntries_925_ = v_flags_898_;
goto v___jp_922_;
}
}
}
else
{
lean_object* v___x_965_; 
v___x_965_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_formatNameParts___closed__0));
return v___x_965_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts___boxed(lean_object* v_components_966_){
_start:
{
lean_object* v_res_967_; 
v_res_967_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts(v_components_966_);
lean_dec_ref(v_components_966_);
return v_res_967_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___flat(lean_object* v___x_968_, lean_object* v_inst_969_, lean_object* v_fst_970_, lean_object* v_fst_971_, uint8_t v_snd_972_){
_start:
{
lean_object* v___x_973_; 
v___x_973_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___flat___redArg(v___x_968_, v_fst_970_, v_fst_971_, v_snd_972_);
return v___x_973_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___flat___boxed(lean_object* v___x_974_, lean_object* v_inst_975_, lean_object* v_fst_976_, lean_object* v_fst_977_, lean_object* v_snd_978_){
_start:
{
uint8_t v_snd_boxed_979_; lean_object* v_res_980_; 
v_snd_boxed_979_ = lean_unbox(v_snd_978_);
v_res_980_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___flat(v___x_974_, v_inst_975_, v_fst_976_, v_fst_977_, v_snd_boxed_979_);
lean_dec(v___x_974_);
return v_res_980_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0(lean_object* v___x_981_, lean_object* v_inst_982_, lean_object* v_a_983_){
_start:
{
lean_object* v___f_984_; lean_object* v___f_985_; lean_object* v___f_986_; lean_object* v___f_987_; uint8_t v___x_988_; lean_object* v___x_989_; 
v___f_984_ = lean_ctor_get(v_a_983_, 1);
lean_inc(v___f_984_);
v___f_985_ = lean_ctor_get(v_a_983_, 0);
lean_inc(v___f_985_);
lean_dec_ref(v_a_983_);
v___f_986_ = lean_ctor_get(v___f_984_, 0);
lean_inc(v___f_986_);
v___f_987_ = lean_ctor_get(v___f_984_, 1);
lean_inc(v___f_987_);
lean_dec(v___f_984_);
v___x_988_ = lean_unbox(v___f_987_);
lean_dec(v___f_987_);
v___x_989_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___flat___redArg(v___x_981_, v___f_985_, v___f_986_, v___x_988_);
return v___x_989_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0___boxed(lean_object* v___x_990_, lean_object* v_inst_991_, lean_object* v_a_992_){
_start:
{
lean_object* v_res_993_; 
v_res_993_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__0(v___x_990_, v_inst_991_, v_a_992_);
lean_dec(v___x_990_);
return v_res_993_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2___flat(lean_object* v_start_994_, lean_object* v_stop_995_, lean_object* v_step_996_, lean_object* v_b_997_, lean_object* v_i_998_, lean_object* v_hs_999_, lean_object* v_hl_1000_){
_start:
{
lean_object* v___x_1001_; 
v___x_1001_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2___flat___redArg(v_start_994_, v_stop_995_, v_step_996_, v_b_997_, v_i_998_);
return v___x_1001_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2___flat___boxed(lean_object* v_start_1002_, lean_object* v_stop_1003_, lean_object* v_step_1004_, lean_object* v_b_1005_, lean_object* v_i_1006_, lean_object* v_hs_1007_, lean_object* v_hl_1008_){
_start:
{
lean_object* v_res_1009_; 
v_res_1009_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2___flat(v_start_1002_, v_stop_1003_, v_step_1004_, v_b_1005_, v_i_1006_, v_hs_1007_, v_hl_1008_);
lean_dec_ref(v_b_1005_);
lean_dec(v_step_1004_);
lean_dec(v_stop_1003_);
lean_dec(v_start_1002_);
return v_res_1009_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2(lean_object* v_range_1010_, lean_object* v_b_1011_, lean_object* v_i_1012_, lean_object* v_hs_1013_, lean_object* v_hl_1014_){
_start:
{
lean_object* v___f_1015_; lean_object* v___f_1016_; lean_object* v___f_1017_; lean_object* v___x_1018_; 
v___f_1015_ = lean_ctor_get(v_range_1010_, 0);
v___f_1016_ = lean_ctor_get(v_range_1010_, 1);
v___f_1017_ = lean_ctor_get(v_range_1010_, 2);
v___x_1018_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2___flat___redArg(v___f_1015_, v___f_1016_, v___f_1017_, v_b_1011_, v_i_1012_);
return v___x_1018_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2___boxed(lean_object* v_range_1019_, lean_object* v_b_1020_, lean_object* v_i_1021_, lean_object* v_hs_1022_, lean_object* v_hl_1023_){
_start:
{
lean_object* v_res_1024_; 
v_res_1024_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__2(v_range_1019_, v_b_1020_, v_i_1021_, v_hs_1022_, v_hl_1023_);
lean_dec_ref(v_b_1020_);
lean_dec_ref(v_range_1019_);
return v_res_1024_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat(lean_object* v___x_1025_, lean_object* v_start_1026_, lean_object* v_stop_1027_, lean_object* v_step_1028_, lean_object* v_b_1029_, lean_object* v_i_1030_, lean_object* v_hs_1031_, lean_object* v_hl_1032_){
_start:
{
lean_object* v___x_1033_; 
v___x_1033_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat___redArg(v___x_1025_, v_start_1026_, v_stop_1027_, v_step_1028_, v_b_1029_, v_i_1030_);
return v___x_1033_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat___boxed(lean_object* v___x_1034_, lean_object* v_start_1035_, lean_object* v_stop_1036_, lean_object* v_step_1037_, lean_object* v_b_1038_, lean_object* v_i_1039_, lean_object* v_hs_1040_, lean_object* v_hl_1041_){
_start:
{
lean_object* v_res_1042_; 
v_res_1042_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat(v___x_1034_, v_start_1035_, v_stop_1036_, v_step_1037_, v_b_1038_, v_i_1039_, v_hs_1040_, v_hl_1041_);
lean_dec(v_b_1038_);
lean_dec(v_step_1037_);
lean_dec(v_stop_1036_);
lean_dec(v_start_1035_);
lean_dec_ref(v___x_1034_);
return v_res_1042_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3(lean_object* v___x_1043_, lean_object* v_range_1044_, lean_object* v_b_1045_, lean_object* v_i_1046_, lean_object* v_hs_1047_, lean_object* v_hl_1048_){
_start:
{
lean_object* v___f_1049_; lean_object* v___f_1050_; lean_object* v___f_1051_; lean_object* v___x_1052_; 
v___f_1049_ = lean_ctor_get(v_range_1044_, 0);
v___f_1050_ = lean_ctor_get(v_range_1044_, 1);
v___f_1051_ = lean_ctor_get(v_range_1044_, 2);
v___x_1052_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___flat___redArg(v___x_1043_, v___f_1049_, v___f_1050_, v___f_1051_, v_b_1045_, v_i_1046_);
return v___x_1052_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3___boxed(lean_object* v___x_1053_, lean_object* v_range_1054_, lean_object* v_b_1055_, lean_object* v_i_1056_, lean_object* v_hs_1057_, lean_object* v_hl_1058_){
_start:
{
lean_object* v_res_1059_; 
v_res_1059_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__3(v___x_1053_, v_range_1054_, v_b_1055_, v_i_1056_, v_hs_1057_, v_hl_1058_);
lean_dec(v_b_1055_);
lean_dec_ref(v_range_1054_);
lean_dec_ref(v___x_1053_);
return v_res_1059_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat(lean_object* v___x_1060_, lean_object* v___x_1061_, lean_object* v_start_1062_, lean_object* v_stop_1063_, lean_object* v_step_1064_, lean_object* v_fst_1065_, lean_object* v_fst_1066_, lean_object* v_fst_1067_, uint8_t v_snd_1068_, lean_object* v_i_1069_, lean_object* v_hs_1070_, lean_object* v_hl_1071_){
_start:
{
lean_object* v___x_1072_; 
v___x_1072_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg(v___x_1060_, v___x_1061_, v_start_1062_, v_stop_1063_, v_step_1064_, v_fst_1065_, v_fst_1066_, v_fst_1067_, v_snd_1068_, v_i_1069_);
return v___x_1072_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___boxed(lean_object* v___x_1073_, lean_object* v___x_1074_, lean_object* v_start_1075_, lean_object* v_stop_1076_, lean_object* v_step_1077_, lean_object* v_fst_1078_, lean_object* v_fst_1079_, lean_object* v_fst_1080_, lean_object* v_snd_1081_, lean_object* v_i_1082_, lean_object* v_hs_1083_, lean_object* v_hl_1084_){
_start:
{
uint8_t v_snd_boxed_1085_; lean_object* v_res_1086_; 
v_snd_boxed_1085_ = lean_unbox(v_snd_1081_);
v_res_1086_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat(v___x_1073_, v___x_1074_, v_start_1075_, v_stop_1076_, v_step_1077_, v_fst_1078_, v_fst_1079_, v_fst_1080_, v_snd_boxed_1085_, v_i_1082_, v_hs_1083_, v_hl_1084_);
lean_dec(v_step_1077_);
lean_dec(v_stop_1076_);
lean_dec(v_start_1075_);
lean_dec(v___x_1074_);
lean_dec_ref(v___x_1073_);
return v_res_1086_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4(lean_object* v___x_1087_, lean_object* v___x_1088_, lean_object* v_range_1089_, lean_object* v_b_1090_, lean_object* v_i_1091_, lean_object* v_hs_1092_, lean_object* v_hl_1093_){
_start:
{
lean_object* v___f_1094_; lean_object* v___f_1095_; lean_object* v___f_1096_; lean_object* v___f_1097_; lean_object* v___f_1098_; lean_object* v___f_1099_; lean_object* v___f_1100_; lean_object* v___f_1101_; lean_object* v___f_1102_; uint8_t v___x_1103_; lean_object* v___x_1104_; 
v___f_1094_ = lean_ctor_get(v_b_1090_, 1);
lean_inc(v___f_1094_);
v___f_1095_ = lean_ctor_get(v___f_1094_, 1);
lean_inc(v___f_1095_);
v___f_1096_ = lean_ctor_get(v_range_1089_, 0);
v___f_1097_ = lean_ctor_get(v_range_1089_, 1);
v___f_1098_ = lean_ctor_get(v_range_1089_, 2);
v___f_1099_ = lean_ctor_get(v_b_1090_, 0);
lean_inc(v___f_1099_);
lean_dec_ref(v_b_1090_);
v___f_1100_ = lean_ctor_get(v___f_1094_, 0);
lean_inc(v___f_1100_);
lean_dec(v___f_1094_);
v___f_1101_ = lean_ctor_get(v___f_1095_, 0);
lean_inc(v___f_1101_);
v___f_1102_ = lean_ctor_get(v___f_1095_, 1);
lean_inc(v___f_1102_);
lean_dec(v___f_1095_);
v___x_1103_ = lean_unbox(v___f_1102_);
lean_dec(v___f_1102_);
v___x_1104_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___flat___redArg(v___x_1087_, v___x_1088_, v___f_1096_, v___f_1097_, v___f_1098_, v___f_1099_, v___f_1100_, v___f_1101_, v___x_1103_, v_i_1091_);
return v___x_1104_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4___boxed(lean_object* v___x_1105_, lean_object* v___x_1106_, lean_object* v_range_1107_, lean_object* v_b_1108_, lean_object* v_i_1109_, lean_object* v_hs_1110_, lean_object* v_hl_1111_){
_start:
{
lean_object* v_res_1112_; 
v_res_1112_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts_spec__4(v___x_1105_, v___x_1106_, v_range_1107_, v_b_1108_, v_i_1109_, v_hs_1110_, v_hl_1111_);
lean_dec_ref(v_range_1107_);
lean_dec(v___x_1106_);
lean_dec_ref(v___x_1105_);
return v_res_1112_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleBody(lean_object* v_body_1113_){
_start:
{
lean_object* v_name_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; 
v_name_1114_ = l_Lean_Name_demangle(v_body_1113_);
v___x_1115_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_nameToNameParts(v_name_1114_);
lean_dec(v_name_1114_);
v___x_1116_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_postprocessNameParts(v___x_1115_);
lean_dec_ref(v___x_1115_);
return v___x_1116_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleBody___boxed(lean_object* v_body_1117_){
_start:
{
lean_object* v_res_1118_; 
v_res_1118_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleBody(v_body_1117_);
lean_dec_ref(v_body_1117_);
return v_res_1118_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg_spec__0___redArg(lean_object* v_s_1122_, lean_object* v___x_1123_, lean_object* v_a_1124_, lean_object* v_b_1125_){
_start:
{
uint8_t v_decide_1126_; 
v_decide_1126_ = lean_nat_dec_eq(v_a_1124_, v___x_1123_);
if (v_decide_1126_ == 0)
{
lean_object* v___x_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; uint32_t v___x_1130_; uint32_t v___x_1131_; uint8_t v___x_1132_; 
lean_dec_ref(v_b_1125_);
v___x_1127_ = lean_box(0);
v___x_1128_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg_spec__0___redArg___closed__0));
v___x_1129_ = lean_string_utf8_next_fast(v_s_1122_, v_a_1124_);
v___x_1130_ = lean_string_utf8_get_fast(v_s_1122_, v_a_1124_);
v___x_1131_ = 95;
v___x_1132_ = lean_uint32_dec_eq(v___x_1130_, v___x_1131_);
if (v___x_1132_ == 0)
{
lean_dec(v_a_1124_);
v_a_1124_ = v___x_1129_;
v_b_1125_ = v___x_1128_;
goto _start;
}
else
{
lean_object* v___x_1134_; uint8_t v_decide_1135_; 
v___x_1134_ = lean_unsigned_to_nat(0u);
v_decide_1135_ = lean_nat_dec_eq(v_a_1124_, v___x_1134_);
if (v_decide_1135_ == 0)
{
lean_object* v___x_1136_; uint8_t v_decide_1137_; 
v___x_1136_ = lean_string_utf8_byte_size(v_s_1122_);
v_decide_1137_ = lean_nat_dec_eq(v___x_1129_, v___x_1136_);
if (v_decide_1137_ == 0)
{
lean_object* v___x_1138_; lean_object* v___x_1139_; 
v___x_1138_ = lean_string_utf8_extract_fast(v_s_1122_, v___x_1134_, v_a_1124_);
lean_dec(v_a_1124_);
v___x_1139_ = l_Lean_Name_demangle_x3f(v___x_1138_);
if (lean_obj_tag(v___x_1139_) == 1)
{
lean_object* v_val_1140_; lean_object* v___x_1142_; uint8_t v_isShared_1143_; uint8_t v_isSharedCheck_1169_; 
v_val_1140_ = lean_ctor_get(v___x_1139_, 0);
v_isSharedCheck_1169_ = !lean_is_exclusive(v___x_1139_);
if (v_isSharedCheck_1169_ == 0)
{
v___x_1142_ = v___x_1139_;
v_isShared_1143_ = v_isSharedCheck_1169_;
goto v_resetjp_1141_;
}
else
{
lean_inc(v_val_1140_);
lean_dec(v___x_1139_);
v___x_1142_ = lean_box(0);
v_isShared_1143_ = v_isSharedCheck_1169_;
goto v_resetjp_1141_;
}
v_resetjp_1141_:
{
if (lean_obj_tag(v_val_1140_) == 1)
{
lean_object* v_pre_1144_; 
v_pre_1144_ = lean_ctor_get(v_val_1140_, 0);
lean_inc(v_pre_1144_);
lean_dec_ref_known(v_val_1140_, 2);
if (lean_obj_tag(v_pre_1144_) == 0)
{
lean_object* v___x_1145_; lean_object* v___x_1146_; 
v___x_1145_ = lean_string_utf8_extract_fast(v_s_1122_, v___x_1129_, v___x_1136_);
v___x_1146_ = l_Lean_Name_demangle_x3f(v___x_1145_);
if (lean_obj_tag(v___x_1146_) == 0)
{
lean_dec_ref(v___x_1145_);
lean_del_object(v___x_1142_);
lean_dec_ref(v___x_1138_);
v_a_1124_ = v___x_1129_;
v_b_1125_ = v___x_1128_;
goto _start;
}
else
{
lean_object* v___x_1149_; uint8_t v_isShared_1150_; uint8_t v_isSharedCheck_1165_; 
v_isSharedCheck_1165_ = !lean_is_exclusive(v___x_1146_);
if (v_isSharedCheck_1165_ == 0)
{
lean_object* v_unused_1166_; 
v_unused_1166_ = lean_ctor_get(v___x_1146_, 0);
lean_dec(v_unused_1166_);
v___x_1149_ = v___x_1146_;
v_isShared_1150_ = v_isSharedCheck_1165_;
goto v_resetjp_1148_;
}
else
{
lean_dec(v___x_1146_);
v___x_1149_ = lean_box(0);
v_isShared_1150_ = v_isSharedCheck_1165_;
goto v_resetjp_1148_;
}
v_resetjp_1148_:
{
lean_object* v___y_1152_; lean_object* v___x_1162_; 
v___x_1162_ = l_Lean_Name_demangle(v___x_1138_);
if (lean_obj_tag(v___x_1162_) == 1)
{
lean_object* v_pre_1163_; 
v_pre_1163_ = lean_ctor_get(v___x_1162_, 0);
if (lean_obj_tag(v_pre_1163_) == 0)
{
lean_object* v_str_1164_; 
lean_dec_ref(v___x_1138_);
v_str_1164_ = lean_ctor_get(v___x_1162_, 1);
lean_inc_ref(v_str_1164_);
lean_dec_ref_known(v___x_1162_, 2);
v___y_1152_ = v_str_1164_;
goto v___jp_1151_;
}
else
{
lean_dec_ref_known(v___x_1162_, 2);
v___y_1152_ = v___x_1138_;
goto v___jp_1151_;
}
}
else
{
lean_dec(v___x_1162_);
v___y_1152_ = v___x_1138_;
goto v___jp_1151_;
}
v___jp_1151_:
{
lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1156_; 
v___x_1153_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleBody(v___x_1145_);
lean_dec_ref(v___x_1145_);
v___x_1154_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1154_, 0, v___x_1153_);
lean_ctor_set(v___x_1154_, 1, v___y_1152_);
if (v_isShared_1150_ == 0)
{
lean_ctor_set(v___x_1149_, 0, v___x_1154_);
v___x_1156_ = v___x_1149_;
goto v_reusejp_1155_;
}
else
{
lean_object* v_reuseFailAlloc_1161_; 
v_reuseFailAlloc_1161_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1161_, 0, v___x_1154_);
v___x_1156_ = v_reuseFailAlloc_1161_;
goto v_reusejp_1155_;
}
v_reusejp_1155_:
{
lean_object* v___x_1157_; lean_object* v___x_1159_; 
v___x_1157_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1157_, 0, v___x_1156_);
lean_ctor_set(v___x_1157_, 1, v___x_1127_);
if (v_isShared_1143_ == 0)
{
lean_ctor_set(v___x_1142_, 0, v___x_1157_);
v___x_1159_ = v___x_1142_;
goto v_reusejp_1158_;
}
else
{
lean_object* v_reuseFailAlloc_1160_; 
v_reuseFailAlloc_1160_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1160_, 0, v___x_1157_);
v___x_1159_ = v_reuseFailAlloc_1160_;
goto v_reusejp_1158_;
}
v_reusejp_1158_:
{
return v___x_1159_;
}
}
}
}
}
}
else
{
lean_dec(v_pre_1144_);
lean_del_object(v___x_1142_);
lean_dec_ref(v___x_1138_);
v_a_1124_ = v___x_1129_;
v_b_1125_ = v___x_1128_;
goto _start;
}
}
else
{
lean_del_object(v___x_1142_);
lean_dec(v_val_1140_);
lean_dec_ref(v___x_1138_);
v_a_1124_ = v___x_1129_;
v_b_1125_ = v___x_1128_;
goto _start;
}
}
}
else
{
lean_dec(v___x_1139_);
lean_dec_ref(v___x_1138_);
v_a_1124_ = v___x_1129_;
v_b_1125_ = v___x_1128_;
goto _start;
}
}
else
{
lean_dec(v_a_1124_);
v_a_1124_ = v___x_1129_;
v_b_1125_ = v___x_1128_;
goto _start;
}
}
else
{
lean_dec(v_a_1124_);
v_a_1124_ = v___x_1129_;
v_b_1125_ = v___x_1128_;
goto _start;
}
}
}
else
{
lean_object* v___x_1173_; 
lean_dec(v_a_1124_);
v___x_1173_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1173_, 0, v_b_1125_);
return v___x_1173_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg_spec__0___redArg___boxed(lean_object* v_s_1174_, lean_object* v___x_1175_, lean_object* v_a_1176_, lean_object* v_b_1177_){
_start:
{
lean_object* v_res_1178_; 
v_res_1178_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg_spec__0___redArg(v_s_1174_, v___x_1175_, v_a_1176_, v_b_1177_);
lean_dec(v___x_1175_);
lean_dec_ref(v_s_1174_);
return v_res_1178_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg(lean_object* v_s_1179_){
_start:
{
lean_object* v___x_1180_; lean_object* v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; 
v___x_1180_ = lean_unsigned_to_nat(0u);
v___x_1181_ = lean_string_utf8_byte_size(v_s_1179_);
v___x_1182_ = lean_box(0);
v___x_1183_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg_spec__0___redArg___closed__0));
v___x_1184_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg_spec__0___redArg(v_s_1179_, v___x_1181_, v___x_1180_, v___x_1183_);
if (lean_obj_tag(v___x_1184_) == 0)
{
return v___x_1182_;
}
else
{
lean_object* v_val_1185_; lean_object* v_fst_1186_; 
v_val_1185_ = lean_ctor_get(v___x_1184_, 0);
lean_inc(v_val_1185_);
lean_dec_ref_known(v___x_1184_, 1);
v_fst_1186_ = lean_ctor_get(v_val_1185_, 0);
lean_inc(v_fst_1186_);
lean_dec(v_val_1185_);
if (lean_obj_tag(v_fst_1186_) == 0)
{
return v___x_1182_;
}
else
{
return v_fst_1186_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg___boxed(lean_object* v_s_1187_){
_start:
{
lean_object* v_res_1188_; 
v_res_1188_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg(v_s_1187_);
lean_dec_ref(v_s_1187_);
return v_res_1188_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg_spec__0(lean_object* v_s_1189_, lean_object* v___x_1190_, lean_object* v___x_1191_, lean_object* v_inst_1192_, lean_object* v_R_1193_, lean_object* v_a_1194_, lean_object* v_b_1195_, lean_object* v_c_1196_){
_start:
{
lean_object* v___x_1197_; 
v___x_1197_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg_spec__0___redArg(v_s_1189_, v___x_1190_, v_a_1194_, v_b_1195_);
return v___x_1197_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg_spec__0___boxed(lean_object* v_s_1198_, lean_object* v___x_1199_, lean_object* v___x_1200_, lean_object* v_inst_1201_, lean_object* v_R_1202_, lean_object* v_a_1203_, lean_object* v_b_1204_, lean_object* v_c_1205_){
_start:
{
lean_object* v_res_1206_; 
v_res_1206_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg_spec__0(v_s_1198_, v___x_1199_, v___x_1200_, v_inst_1201_, v_R_1202_, v_a_1203_, v_b_1204_, v_c_1205_);
lean_dec_ref(v___x_1200_);
lean_dec(v___x_1199_);
lean_dec_ref(v_s_1198_);
return v_res_1206_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix_spec__0___redArg(lean_object* v_s_1207_, lean_object* v___x_1208_, lean_object* v___x_1209_, lean_object* v_a_1210_, lean_object* v_b_1211_){
_start:
{
lean_object* v___x_1212_; 
v___x_1212_ = lean_box(0);
switch(lean_obj_tag(v_a_1210_))
{
case 0:
{
lean_object* v_pos_1213_; lean_object* v___x_1214_; 
v_pos_1213_ = lean_ctor_get(v_a_1210_, 0);
lean_inc(v_pos_1213_);
lean_dec_ref_known(v_a_1210_, 1);
v___x_1214_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1214_, 0, v_pos_1213_);
return v___x_1214_;
}
case 1:
{
lean_object* v_pos_1215_; lean_object* v___x_1217_; uint8_t v_isShared_1218_; uint8_t v_isSharedCheck_1224_; 
v_pos_1215_ = lean_ctor_get(v_a_1210_, 0);
v_isSharedCheck_1224_ = !lean_is_exclusive(v_a_1210_);
if (v_isSharedCheck_1224_ == 0)
{
v___x_1217_ = v_a_1210_;
v_isShared_1218_ = v_isSharedCheck_1224_;
goto v_resetjp_1216_;
}
else
{
lean_inc(v_pos_1215_);
lean_dec(v_a_1210_);
v___x_1217_ = lean_box(0);
v_isShared_1218_ = v_isSharedCheck_1224_;
goto v_resetjp_1216_;
}
v_resetjp_1216_:
{
lean_object* v___x_1219_; lean_object* v___x_1221_; 
v___x_1219_ = lean_string_utf8_next_fast(v_s_1207_, v_pos_1215_);
lean_dec(v_pos_1215_);
if (v_isShared_1218_ == 0)
{
lean_ctor_set_tag(v___x_1217_, 0);
lean_ctor_set(v___x_1217_, 0, v___x_1219_);
v___x_1221_ = v___x_1217_;
goto v_reusejp_1220_;
}
else
{
lean_object* v_reuseFailAlloc_1223_; 
v_reuseFailAlloc_1223_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1223_, 0, v___x_1219_);
v___x_1221_ = v_reuseFailAlloc_1223_;
goto v_reusejp_1220_;
}
v_reusejp_1220_:
{
v_a_1210_ = v___x_1221_;
v_b_1211_ = v___x_1212_;
goto _start;
}
}
}
case 2:
{
lean_object* v_needle_1225_; lean_object* v_table_1226_; lean_object* v_stackPos_1227_; lean_object* v_needlePos_1228_; lean_object* v___x_1230_; uint8_t v_isShared_1231_; uint8_t v_isSharedCheck_1281_; 
v_needle_1225_ = lean_ctor_get(v_a_1210_, 0);
v_table_1226_ = lean_ctor_get(v_a_1210_, 1);
v_stackPos_1227_ = lean_ctor_get(v_a_1210_, 2);
v_needlePos_1228_ = lean_ctor_get(v_a_1210_, 3);
v_isSharedCheck_1281_ = !lean_is_exclusive(v_a_1210_);
if (v_isSharedCheck_1281_ == 0)
{
v___x_1230_ = v_a_1210_;
v_isShared_1231_ = v_isSharedCheck_1281_;
goto v_resetjp_1229_;
}
else
{
lean_inc(v_needlePos_1228_);
lean_inc(v_stackPos_1227_);
lean_inc(v_table_1226_);
lean_inc(v_needle_1225_);
lean_dec(v_a_1210_);
v___x_1230_ = lean_box(0);
v_isShared_1231_ = v_isSharedCheck_1281_;
goto v_resetjp_1229_;
}
v_resetjp_1229_:
{
lean_object* v_str_1232_; lean_object* v_startInclusive_1233_; lean_object* v_endExclusive_1234_; lean_object* v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; uint8_t v___x_1238_; 
v_str_1232_ = lean_ctor_get(v_needle_1225_, 0);
v_startInclusive_1233_ = lean_ctor_get(v_needle_1225_, 1);
v_endExclusive_1234_ = lean_ctor_get(v_needle_1225_, 2);
v___x_1235_ = lean_nat_sub(v_stackPos_1227_, v_needlePos_1228_);
v___x_1236_ = lean_nat_sub(v_endExclusive_1234_, v_startInclusive_1233_);
v___x_1237_ = lean_nat_add(v___x_1235_, v___x_1236_);
v___x_1238_ = lean_nat_dec_le(v___x_1237_, v___x_1209_);
lean_dec(v___x_1237_);
if (v___x_1238_ == 0)
{
lean_object* v___x_1239_; lean_object* v___x_1240_; uint8_t v___x_1241_; 
lean_dec(v___x_1236_);
lean_del_object(v___x_1230_);
lean_dec(v_needlePos_1228_);
lean_dec(v_stackPos_1227_);
lean_dec_ref(v_table_1226_);
lean_dec_ref(v_needle_1225_);
v___x_1239_ = lean_unsigned_to_nat(1u);
v___x_1240_ = lean_nat_add(v___x_1235_, v___x_1239_);
lean_dec(v___x_1235_);
v___x_1241_ = lean_nat_dec_le(v___x_1240_, v___x_1209_);
lean_dec(v___x_1240_);
if (v___x_1241_ == 0)
{
lean_inc(v_b_1211_);
return v_b_1211_;
}
else
{
lean_object* v___x_1242_; 
v___x_1242_ = lean_box(3);
v_a_1210_ = v___x_1242_;
v_b_1211_ = v___x_1212_;
goto _start;
}
}
else
{
uint8_t v_stackByte_1244_; lean_object* v___x_1245_; uint8_t v_patByte_1246_; uint8_t v___x_1247_; 
lean_dec(v___x_1235_);
lean_inc(v_stackPos_1227_);
v_stackByte_1244_ = lean_string_get_byte_fast(v_s_1207_, v_stackPos_1227_);
v___x_1245_ = lean_nat_add(v_startInclusive_1233_, v_needlePos_1228_);
v_patByte_1246_ = lean_string_get_byte_fast(v_str_1232_, v___x_1245_);
v___x_1247_ = lean_uint8_dec_eq(v_stackByte_1244_, v_patByte_1246_);
if (v___x_1247_ == 0)
{
lean_object* v___x_1248_; uint8_t v_decide_1249_; 
lean_dec(v___x_1236_);
v___x_1248_ = lean_unsigned_to_nat(0u);
v_decide_1249_ = lean_nat_dec_eq(v_needlePos_1228_, v___x_1248_);
if (v_decide_1249_ == 0)
{
lean_object* v___x_1250_; lean_object* v___x_1251_; lean_object* v_newNeedlePos_1252_; uint8_t v___x_1253_; 
v___x_1250_ = lean_unsigned_to_nat(1u);
v___x_1251_ = lean_nat_sub(v_needlePos_1228_, v___x_1250_);
lean_dec(v_needlePos_1228_);
v_newNeedlePos_1252_ = lean_array_fget_borrowed(v_table_1226_, v___x_1251_);
lean_dec(v___x_1251_);
v___x_1253_ = lean_nat_dec_eq(v_newNeedlePos_1252_, v___x_1248_);
if (v___x_1253_ == 0)
{
lean_object* v___x_1255_; 
lean_inc(v_newNeedlePos_1252_);
if (v_isShared_1231_ == 0)
{
lean_ctor_set(v___x_1230_, 3, v_newNeedlePos_1252_);
v___x_1255_ = v___x_1230_;
goto v_reusejp_1254_;
}
else
{
lean_object* v_reuseFailAlloc_1257_; 
v_reuseFailAlloc_1257_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1257_, 0, v_needle_1225_);
lean_ctor_set(v_reuseFailAlloc_1257_, 1, v_table_1226_);
lean_ctor_set(v_reuseFailAlloc_1257_, 2, v_stackPos_1227_);
lean_ctor_set(v_reuseFailAlloc_1257_, 3, v_newNeedlePos_1252_);
v___x_1255_ = v_reuseFailAlloc_1257_;
goto v_reusejp_1254_;
}
v_reusejp_1254_:
{
v_a_1210_ = v___x_1255_;
v_b_1211_ = v___x_1212_;
goto _start;
}
}
else
{
lean_object* v_nextStackPos_1258_; lean_object* v___x_1260_; 
v_nextStackPos_1258_ = l_String_Slice_posGE___redArg(v___x_1208_, v_stackPos_1227_);
if (v_isShared_1231_ == 0)
{
lean_ctor_set(v___x_1230_, 3, v___x_1248_);
lean_ctor_set(v___x_1230_, 2, v_nextStackPos_1258_);
v___x_1260_ = v___x_1230_;
goto v_reusejp_1259_;
}
else
{
lean_object* v_reuseFailAlloc_1262_; 
v_reuseFailAlloc_1262_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1262_, 0, v_needle_1225_);
lean_ctor_set(v_reuseFailAlloc_1262_, 1, v_table_1226_);
lean_ctor_set(v_reuseFailAlloc_1262_, 2, v_nextStackPos_1258_);
lean_ctor_set(v_reuseFailAlloc_1262_, 3, v___x_1248_);
v___x_1260_ = v_reuseFailAlloc_1262_;
goto v_reusejp_1259_;
}
v_reusejp_1259_:
{
v_a_1210_ = v___x_1260_;
v_b_1211_ = v___x_1212_;
goto _start;
}
}
}
else
{
lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v_nextStackPos_1265_; lean_object* v___x_1267_; 
lean_dec(v_needlePos_1228_);
v___x_1263_ = lean_unsigned_to_nat(1u);
v___x_1264_ = lean_nat_add(v_stackPos_1227_, v___x_1263_);
lean_dec(v_stackPos_1227_);
v_nextStackPos_1265_ = l_String_Slice_posGE___redArg(v___x_1208_, v___x_1264_);
if (v_isShared_1231_ == 0)
{
lean_ctor_set(v___x_1230_, 3, v___x_1248_);
lean_ctor_set(v___x_1230_, 2, v_nextStackPos_1265_);
v___x_1267_ = v___x_1230_;
goto v_reusejp_1266_;
}
else
{
lean_object* v_reuseFailAlloc_1269_; 
v_reuseFailAlloc_1269_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1269_, 0, v_needle_1225_);
lean_ctor_set(v_reuseFailAlloc_1269_, 1, v_table_1226_);
lean_ctor_set(v_reuseFailAlloc_1269_, 2, v_nextStackPos_1265_);
lean_ctor_set(v_reuseFailAlloc_1269_, 3, v___x_1248_);
v___x_1267_ = v_reuseFailAlloc_1269_;
goto v_reusejp_1266_;
}
v_reusejp_1266_:
{
v_a_1210_ = v___x_1267_;
v_b_1211_ = v___x_1212_;
goto _start;
}
}
}
else
{
lean_object* v___x_1270_; lean_object* v_nextStackPos_1271_; lean_object* v_nextNeedlePos_1272_; uint8_t v_decide_1273_; 
v___x_1270_ = lean_unsigned_to_nat(1u);
v_nextStackPos_1271_ = lean_nat_add(v_stackPos_1227_, v___x_1270_);
lean_dec(v_stackPos_1227_);
v_nextNeedlePos_1272_ = lean_nat_add(v_needlePos_1228_, v___x_1270_);
lean_dec(v_needlePos_1228_);
v_decide_1273_ = lean_nat_dec_eq(v_nextNeedlePos_1272_, v___x_1236_);
lean_dec(v___x_1236_);
if (v_decide_1273_ == 0)
{
lean_object* v___x_1275_; 
if (v_isShared_1231_ == 0)
{
lean_ctor_set(v___x_1230_, 3, v_nextNeedlePos_1272_);
lean_ctor_set(v___x_1230_, 2, v_nextStackPos_1271_);
v___x_1275_ = v___x_1230_;
goto v_reusejp_1274_;
}
else
{
lean_object* v_reuseFailAlloc_1277_; 
v_reuseFailAlloc_1277_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1277_, 0, v_needle_1225_);
lean_ctor_set(v_reuseFailAlloc_1277_, 1, v_table_1226_);
lean_ctor_set(v_reuseFailAlloc_1277_, 2, v_nextStackPos_1271_);
lean_ctor_set(v_reuseFailAlloc_1277_, 3, v_nextNeedlePos_1272_);
v___x_1275_ = v_reuseFailAlloc_1277_;
goto v_reusejp_1274_;
}
v_reusejp_1274_:
{
v_a_1210_ = v___x_1275_;
goto _start;
}
}
else
{
lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; 
lean_del_object(v___x_1230_);
lean_dec_ref(v_table_1226_);
lean_dec_ref(v_needle_1225_);
v___x_1278_ = lean_nat_sub(v_nextStackPos_1271_, v_nextNeedlePos_1272_);
lean_dec(v_nextNeedlePos_1272_);
lean_dec(v_nextStackPos_1271_);
v___x_1279_ = l_String_Slice_pos_x21(v___x_1208_, v___x_1278_);
lean_dec(v___x_1278_);
v___x_1280_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1280_, 0, v___x_1279_);
return v___x_1280_;
}
}
}
}
}
default: 
{
lean_inc(v_b_1211_);
return v_b_1211_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix_spec__0___redArg___boxed(lean_object* v_s_1282_, lean_object* v___x_1283_, lean_object* v___x_1284_, lean_object* v_a_1285_, lean_object* v_b_1286_){
_start:
{
lean_object* v_res_1287_; 
v_res_1287_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix_spec__0___redArg(v_s_1282_, v___x_1283_, v___x_1284_, v_a_1285_, v_b_1286_);
lean_dec(v_b_1286_);
lean_dec(v___x_1284_);
lean_dec_ref(v___x_1283_);
lean_dec_ref(v_s_1282_);
return v_res_1287_;
}
}
static lean_object* _init_l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__2(void){
_start:
{
lean_object* v___x_1293_; lean_object* v___x_1294_; 
v___x_1293_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__1));
v___x_1294_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1293_);
return v___x_1294_;
}
}
static lean_object* _init_l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__3(void){
_start:
{
lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; 
v___x_1295_ = lean_unsigned_to_nat(0u);
v___x_1296_ = lean_obj_once(&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__2, &l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__2_once, _init_l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__2);
v___x_1297_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__1));
v___x_1298_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1298_, 0, v___x_1297_);
lean_ctor_set(v___x_1298_, 1, v___x_1296_);
lean_ctor_set(v___x_1298_, 2, v___x_1295_);
lean_ctor_set(v___x_1298_, 3, v___x_1295_);
return v___x_1298_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix(lean_object* v_s_1299_){
_start:
{
lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; 
v___x_1300_ = lean_unsigned_to_nat(0u);
v___x_1301_ = lean_string_utf8_byte_size(v_s_1299_);
lean_inc_ref(v_s_1299_);
v___x_1302_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1302_, 0, v_s_1299_);
lean_ctor_set(v___x_1302_, 1, v___x_1300_);
lean_ctor_set(v___x_1302_, 2, v___x_1301_);
v___x_1303_ = lean_obj_once(&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__3, &l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__3_once, _init_l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix___closed__3);
v___x_1304_ = lean_box(0);
v___x_1305_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix_spec__0___redArg(v_s_1299_, v___x_1302_, v___x_1301_, v___x_1303_, v___x_1304_);
lean_dec_ref_known(v___x_1302_, 3);
if (lean_obj_tag(v___x_1305_) == 0)
{
lean_object* v___x_1306_; lean_object* v___x_1307_; 
v___x_1306_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_formatNameParts___closed__0));
v___x_1307_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1307_, 0, v_s_1299_);
lean_ctor_set(v___x_1307_, 1, v___x_1306_);
return v___x_1307_;
}
else
{
lean_object* v_val_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; 
v_val_1308_ = lean_ctor_get(v___x_1305_, 0);
lean_inc(v_val_1308_);
lean_dec_ref_known(v___x_1305_, 1);
v___x_1309_ = lean_string_utf8_extract_fast(v_s_1299_, v___x_1300_, v_val_1308_);
v___x_1310_ = lean_string_utf8_extract_fast(v_s_1299_, v_val_1308_, v___x_1301_);
lean_dec(v_val_1308_);
lean_dec_ref(v_s_1299_);
v___x_1311_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1311_, 0, v___x_1309_);
lean_ctor_set(v___x_1311_, 1, v___x_1310_);
return v___x_1311_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix_spec__0(lean_object* v_s_1312_, lean_object* v___x_1313_, lean_object* v___x_1314_, lean_object* v_inst_1315_, lean_object* v_R_1316_, lean_object* v_a_1317_, lean_object* v_b_1318_, lean_object* v_c_1319_){
_start:
{
lean_object* v___x_1320_; 
v___x_1320_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix_spec__0___redArg(v_s_1312_, v___x_1313_, v___x_1314_, v_a_1317_, v_b_1318_);
return v___x_1320_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix_spec__0___boxed(lean_object* v_s_1321_, lean_object* v___x_1322_, lean_object* v___x_1323_, lean_object* v_inst_1324_, lean_object* v_R_1325_, lean_object* v_a_1326_, lean_object* v_b_1327_, lean_object* v_c_1328_){
_start:
{
lean_object* v_res_1329_; 
v_res_1329_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix_spec__0(v_s_1321_, v___x_1322_, v___x_1323_, v_inst_1324_, v_R_1325_, v_a_1326_, v_b_1327_, v_c_1328_);
lean_dec(v_b_1327_);
lean_dec(v___x_1323_);
lean_dec_ref(v___x_1322_);
lean_dec_ref(v_s_1321_);
return v_res_1329_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore(lean_object* v_s_1341_){
_start:
{
lean_object* v___x_1457_; lean_object* v___x_1458_; 
v___x_1457_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__10));
lean_inc_ref(v_s_1341_);
v___x_1458_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f(v_s_1341_, v___x_1457_);
if (lean_obj_tag(v___x_1458_) == 1)
{
lean_object* v_val_1459_; lean_object* v___x_1461_; uint8_t v_isShared_1462_; uint8_t v_isSharedCheck_1472_; 
v_val_1459_ = lean_ctor_get(v___x_1458_, 0);
v_isSharedCheck_1472_ = !lean_is_exclusive(v___x_1458_);
if (v_isSharedCheck_1472_ == 0)
{
v___x_1461_ = v___x_1458_;
v_isShared_1462_ = v_isSharedCheck_1472_;
goto v_resetjp_1460_;
}
else
{
lean_inc(v_val_1459_);
lean_dec(v___x_1458_);
v___x_1461_ = lean_box(0);
v_isShared_1462_ = v_isSharedCheck_1472_;
goto v_resetjp_1460_;
}
v_resetjp_1460_:
{
lean_object* v___x_1463_; lean_object* v___x_1464_; uint8_t v___x_1465_; 
v___x_1463_ = lean_string_utf8_byte_size(v_val_1459_);
v___x_1464_ = lean_unsigned_to_nat(0u);
v___x_1465_ = lean_nat_dec_eq(v___x_1463_, v___x_1464_);
if (v___x_1465_ == 0)
{
lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; lean_object* v___x_1470_; 
lean_dec_ref(v_s_1341_);
v___x_1466_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__9));
v___x_1467_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleBody(v_val_1459_);
lean_dec(v_val_1459_);
v___x_1468_ = lean_string_append(v___x_1466_, v___x_1467_);
lean_dec_ref(v___x_1467_);
if (v_isShared_1462_ == 0)
{
lean_ctor_set(v___x_1461_, 0, v___x_1468_);
v___x_1470_ = v___x_1461_;
goto v_reusejp_1469_;
}
else
{
lean_object* v_reuseFailAlloc_1471_; 
v_reuseFailAlloc_1471_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1471_, 0, v___x_1468_);
v___x_1470_ = v_reuseFailAlloc_1471_;
goto v_reusejp_1469_;
}
v_reusejp_1469_:
{
return v___x_1470_;
}
}
else
{
lean_del_object(v___x_1461_);
lean_dec(v_val_1459_);
goto v___jp_1435_;
}
}
}
else
{
lean_dec(v___x_1458_);
goto v___jp_1435_;
}
v___jp_1342_:
{
lean_object* v___x_1343_; lean_object* v___x_1344_; 
v___x_1343_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__0));
v___x_1344_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f(v_s_1341_, v___x_1343_);
if (lean_obj_tag(v___x_1344_) == 1)
{
lean_object* v_val_1345_; lean_object* v___x_1346_; 
v_val_1345_ = lean_ctor_get(v___x_1344_, 0);
lean_inc(v_val_1345_);
lean_dec_ref_known(v___x_1344_, 1);
v___x_1346_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg(v_val_1345_);
lean_dec(v_val_1345_);
if (lean_obj_tag(v___x_1346_) == 1)
{
lean_object* v_val_1347_; lean_object* v___x_1349_; uint8_t v_isShared_1350_; uint8_t v_isSharedCheck_1361_; 
v_val_1347_ = lean_ctor_get(v___x_1346_, 0);
v_isSharedCheck_1361_ = !lean_is_exclusive(v___x_1346_);
if (v_isSharedCheck_1361_ == 0)
{
v___x_1349_ = v___x_1346_;
v_isShared_1350_ = v_isSharedCheck_1361_;
goto v_resetjp_1348_;
}
else
{
lean_inc(v_val_1347_);
lean_dec(v___x_1346_);
v___x_1349_ = lean_box(0);
v_isShared_1350_ = v_isSharedCheck_1361_;
goto v_resetjp_1348_;
}
v_resetjp_1348_:
{
lean_object* v_fst_1351_; lean_object* v_snd_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; lean_object* v___x_1355_; lean_object* v___x_1356_; lean_object* v___x_1357_; lean_object* v___x_1359_; 
v_fst_1351_ = lean_ctor_get(v_val_1347_, 0);
lean_inc(v_fst_1351_);
v_snd_1352_ = lean_ctor_get(v_val_1347_, 1);
lean_inc(v_snd_1352_);
lean_dec(v_val_1347_);
v___x_1353_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__1));
v___x_1354_ = lean_string_append(v_fst_1351_, v___x_1353_);
v___x_1355_ = lean_string_append(v___x_1354_, v_snd_1352_);
lean_dec(v_snd_1352_);
v___x_1356_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__2));
v___x_1357_ = lean_string_append(v___x_1355_, v___x_1356_);
if (v_isShared_1350_ == 0)
{
lean_ctor_set(v___x_1349_, 0, v___x_1357_);
v___x_1359_ = v___x_1349_;
goto v_reusejp_1358_;
}
else
{
lean_object* v_reuseFailAlloc_1360_; 
v_reuseFailAlloc_1360_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1360_, 0, v___x_1357_);
v___x_1359_ = v_reuseFailAlloc_1360_;
goto v_reusejp_1358_;
}
v_reusejp_1358_:
{
return v___x_1359_;
}
}
}
else
{
lean_object* v___x_1362_; 
lean_dec(v___x_1346_);
v___x_1362_ = lean_box(0);
return v___x_1362_;
}
}
else
{
lean_object* v___x_1363_; 
lean_dec(v___x_1344_);
v___x_1363_ = lean_box(0);
return v___x_1363_;
}
}
v___jp_1364_:
{
lean_object* v___x_1365_; lean_object* v___x_1366_; 
v___x_1365_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__3));
lean_inc_ref(v_s_1341_);
v___x_1366_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f(v_s_1341_, v___x_1365_);
if (lean_obj_tag(v___x_1366_) == 1)
{
lean_object* v_val_1367_; lean_object* v___x_1369_; uint8_t v_isShared_1370_; uint8_t v_isSharedCheck_1378_; 
v_val_1367_ = lean_ctor_get(v___x_1366_, 0);
v_isSharedCheck_1378_ = !lean_is_exclusive(v___x_1366_);
if (v_isSharedCheck_1378_ == 0)
{
v___x_1369_ = v___x_1366_;
v_isShared_1370_ = v_isSharedCheck_1378_;
goto v_resetjp_1368_;
}
else
{
lean_inc(v_val_1367_);
lean_dec(v___x_1366_);
v___x_1369_ = lean_box(0);
v_isShared_1370_ = v_isSharedCheck_1378_;
goto v_resetjp_1368_;
}
v_resetjp_1368_:
{
lean_object* v___x_1371_; lean_object* v___x_1372_; uint8_t v___x_1373_; 
v___x_1371_ = lean_string_utf8_byte_size(v_val_1367_);
v___x_1372_ = lean_unsigned_to_nat(0u);
v___x_1373_ = lean_nat_dec_eq(v___x_1371_, v___x_1372_);
if (v___x_1373_ == 0)
{
lean_object* v___x_1374_; lean_object* v___x_1376_; 
lean_dec_ref(v_s_1341_);
v___x_1374_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleBody(v_val_1367_);
lean_dec(v_val_1367_);
if (v_isShared_1370_ == 0)
{
lean_ctor_set(v___x_1369_, 0, v___x_1374_);
v___x_1376_ = v___x_1369_;
goto v_reusejp_1375_;
}
else
{
lean_object* v_reuseFailAlloc_1377_; 
v_reuseFailAlloc_1377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1377_, 0, v___x_1374_);
v___x_1376_ = v_reuseFailAlloc_1377_;
goto v_reusejp_1375_;
}
v_reusejp_1375_:
{
return v___x_1376_;
}
}
else
{
lean_del_object(v___x_1369_);
lean_dec(v_val_1367_);
goto v___jp_1342_;
}
}
}
else
{
lean_dec(v___x_1366_);
goto v___jp_1342_;
}
}
v___jp_1379_:
{
lean_object* v___x_1380_; lean_object* v___x_1381_; 
v___x_1380_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__4));
lean_inc_ref(v_s_1341_);
v___x_1381_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f(v_s_1341_, v___x_1380_);
if (lean_obj_tag(v___x_1381_) == 1)
{
lean_object* v_val_1382_; lean_object* v___x_1384_; uint8_t v_isShared_1385_; uint8_t v_isSharedCheck_1395_; 
v_val_1382_ = lean_ctor_get(v___x_1381_, 0);
v_isSharedCheck_1395_ = !lean_is_exclusive(v___x_1381_);
if (v_isSharedCheck_1395_ == 0)
{
v___x_1384_ = v___x_1381_;
v_isShared_1385_ = v_isSharedCheck_1395_;
goto v_resetjp_1383_;
}
else
{
lean_inc(v_val_1382_);
lean_dec(v___x_1381_);
v___x_1384_ = lean_box(0);
v_isShared_1385_ = v_isSharedCheck_1395_;
goto v_resetjp_1383_;
}
v_resetjp_1383_:
{
lean_object* v___x_1386_; lean_object* v___x_1387_; uint8_t v___x_1388_; 
v___x_1386_ = lean_string_utf8_byte_size(v_val_1382_);
v___x_1387_ = lean_unsigned_to_nat(0u);
v___x_1388_ = lean_nat_dec_eq(v___x_1386_, v___x_1387_);
if (v___x_1388_ == 0)
{
lean_object* v___x_1389_; lean_object* v___x_1390_; lean_object* v___x_1391_; lean_object* v___x_1393_; 
lean_dec_ref(v_s_1341_);
v___x_1389_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__5));
v___x_1390_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleBody(v_val_1382_);
lean_dec(v_val_1382_);
v___x_1391_ = lean_string_append(v___x_1389_, v___x_1390_);
lean_dec_ref(v___x_1390_);
if (v_isShared_1385_ == 0)
{
lean_ctor_set(v___x_1384_, 0, v___x_1391_);
v___x_1393_ = v___x_1384_;
goto v_reusejp_1392_;
}
else
{
lean_object* v_reuseFailAlloc_1394_; 
v_reuseFailAlloc_1394_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1394_, 0, v___x_1391_);
v___x_1393_ = v_reuseFailAlloc_1394_;
goto v_reusejp_1392_;
}
v_reusejp_1392_:
{
return v___x_1393_;
}
}
else
{
lean_del_object(v___x_1384_);
lean_dec(v_val_1382_);
goto v___jp_1364_;
}
}
}
else
{
lean_dec(v___x_1381_);
goto v___jp_1364_;
}
}
v___jp_1396_:
{
lean_object* v___x_1397_; lean_object* v___x_1398_; 
v___x_1397_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__6));
lean_inc_ref(v_s_1341_);
v___x_1398_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f(v_s_1341_, v___x_1397_);
if (lean_obj_tag(v___x_1398_) == 1)
{
lean_object* v_val_1399_; lean_object* v___x_1400_; 
v_val_1399_ = lean_ctor_get(v___x_1398_, 0);
lean_inc(v_val_1399_);
lean_dec_ref_known(v___x_1398_, 1);
v___x_1400_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg(v_val_1399_);
lean_dec(v_val_1399_);
if (lean_obj_tag(v___x_1400_) == 1)
{
lean_object* v_val_1401_; lean_object* v___x_1403_; uint8_t v_isShared_1404_; uint8_t v_isSharedCheck_1417_; 
lean_dec_ref(v_s_1341_);
v_val_1401_ = lean_ctor_get(v___x_1400_, 0);
v_isSharedCheck_1417_ = !lean_is_exclusive(v___x_1400_);
if (v_isSharedCheck_1417_ == 0)
{
v___x_1403_ = v___x_1400_;
v_isShared_1404_ = v_isSharedCheck_1417_;
goto v_resetjp_1402_;
}
else
{
lean_inc(v_val_1401_);
lean_dec(v___x_1400_);
v___x_1403_ = lean_box(0);
v_isShared_1404_ = v_isSharedCheck_1417_;
goto v_resetjp_1402_;
}
v_resetjp_1402_:
{
lean_object* v_fst_1405_; lean_object* v_snd_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v___x_1415_; 
v_fst_1405_ = lean_ctor_get(v_val_1401_, 0);
lean_inc(v_fst_1405_);
v_snd_1406_ = lean_ctor_get(v_val_1401_, 1);
lean_inc(v_snd_1406_);
lean_dec(v_val_1401_);
v___x_1407_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__5));
v___x_1408_ = lean_string_append(v___x_1407_, v_fst_1405_);
lean_dec(v_fst_1405_);
v___x_1409_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__1));
v___x_1410_ = lean_string_append(v___x_1408_, v___x_1409_);
v___x_1411_ = lean_string_append(v___x_1410_, v_snd_1406_);
lean_dec(v_snd_1406_);
v___x_1412_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__2));
v___x_1413_ = lean_string_append(v___x_1411_, v___x_1412_);
if (v_isShared_1404_ == 0)
{
lean_ctor_set(v___x_1403_, 0, v___x_1413_);
v___x_1415_ = v___x_1403_;
goto v_reusejp_1414_;
}
else
{
lean_object* v_reuseFailAlloc_1416_; 
v_reuseFailAlloc_1416_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1416_, 0, v___x_1413_);
v___x_1415_ = v_reuseFailAlloc_1416_;
goto v_reusejp_1414_;
}
v_reusejp_1414_:
{
return v___x_1415_;
}
}
}
else
{
lean_dec(v___x_1400_);
goto v___jp_1379_;
}
}
else
{
lean_dec(v___x_1398_);
goto v___jp_1379_;
}
}
v___jp_1418_:
{
lean_object* v___x_1419_; lean_object* v___x_1420_; 
v___x_1419_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__7));
lean_inc_ref(v_s_1341_);
v___x_1420_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f(v_s_1341_, v___x_1419_);
if (lean_obj_tag(v___x_1420_) == 1)
{
lean_object* v_val_1421_; lean_object* v___x_1423_; uint8_t v_isShared_1424_; uint8_t v_isSharedCheck_1434_; 
v_val_1421_ = lean_ctor_get(v___x_1420_, 0);
v_isSharedCheck_1434_ = !lean_is_exclusive(v___x_1420_);
if (v_isSharedCheck_1434_ == 0)
{
v___x_1423_ = v___x_1420_;
v_isShared_1424_ = v_isSharedCheck_1434_;
goto v_resetjp_1422_;
}
else
{
lean_inc(v_val_1421_);
lean_dec(v___x_1420_);
v___x_1423_ = lean_box(0);
v_isShared_1424_ = v_isSharedCheck_1434_;
goto v_resetjp_1422_;
}
v_resetjp_1422_:
{
lean_object* v___x_1425_; lean_object* v___x_1426_; uint8_t v___x_1427_; 
v___x_1425_ = lean_string_utf8_byte_size(v_val_1421_);
v___x_1426_ = lean_unsigned_to_nat(0u);
v___x_1427_ = lean_nat_dec_eq(v___x_1425_, v___x_1426_);
if (v___x_1427_ == 0)
{
lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; lean_object* v___x_1432_; 
lean_dec_ref(v_s_1341_);
v___x_1428_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__5));
v___x_1429_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleBody(v_val_1421_);
lean_dec(v_val_1421_);
v___x_1430_ = lean_string_append(v___x_1428_, v___x_1429_);
lean_dec_ref(v___x_1429_);
if (v_isShared_1424_ == 0)
{
lean_ctor_set(v___x_1423_, 0, v___x_1430_);
v___x_1432_ = v___x_1423_;
goto v_reusejp_1431_;
}
else
{
lean_object* v_reuseFailAlloc_1433_; 
v_reuseFailAlloc_1433_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1433_, 0, v___x_1430_);
v___x_1432_ = v_reuseFailAlloc_1433_;
goto v_reusejp_1431_;
}
v_reusejp_1431_:
{
return v___x_1432_;
}
}
else
{
lean_del_object(v___x_1423_);
lean_dec(v_val_1421_);
goto v___jp_1396_;
}
}
}
else
{
lean_dec(v___x_1420_);
goto v___jp_1396_;
}
}
v___jp_1435_:
{
lean_object* v___x_1436_; lean_object* v___x_1437_; 
v___x_1436_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__8));
lean_inc_ref(v_s_1341_);
v___x_1437_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f(v_s_1341_, v___x_1436_);
if (lean_obj_tag(v___x_1437_) == 1)
{
lean_object* v_val_1438_; lean_object* v___x_1439_; 
v_val_1438_ = lean_ctor_get(v___x_1437_, 0);
lean_inc(v_val_1438_);
lean_dec_ref_known(v___x_1437_, 1);
v___x_1439_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleWithPkg(v_val_1438_);
lean_dec(v_val_1438_);
if (lean_obj_tag(v___x_1439_) == 1)
{
lean_object* v_val_1440_; lean_object* v___x_1442_; uint8_t v_isShared_1443_; uint8_t v_isSharedCheck_1456_; 
lean_dec_ref(v_s_1341_);
v_val_1440_ = lean_ctor_get(v___x_1439_, 0);
v_isSharedCheck_1456_ = !lean_is_exclusive(v___x_1439_);
if (v_isSharedCheck_1456_ == 0)
{
v___x_1442_ = v___x_1439_;
v_isShared_1443_ = v_isSharedCheck_1456_;
goto v_resetjp_1441_;
}
else
{
lean_inc(v_val_1440_);
lean_dec(v___x_1439_);
v___x_1442_ = lean_box(0);
v_isShared_1443_ = v_isSharedCheck_1456_;
goto v_resetjp_1441_;
}
v_resetjp_1441_:
{
lean_object* v_fst_1444_; lean_object* v_snd_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; lean_object* v___x_1452_; lean_object* v___x_1454_; 
v_fst_1444_ = lean_ctor_get(v_val_1440_, 0);
lean_inc(v_fst_1444_);
v_snd_1445_ = lean_ctor_get(v_val_1440_, 1);
lean_inc(v_snd_1445_);
lean_dec(v_val_1440_);
v___x_1446_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__9));
v___x_1447_ = lean_string_append(v___x_1446_, v_fst_1444_);
lean_dec(v_fst_1444_);
v___x_1448_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__1));
v___x_1449_ = lean_string_append(v___x_1447_, v___x_1448_);
v___x_1450_ = lean_string_append(v___x_1449_, v_snd_1445_);
lean_dec(v_snd_1445_);
v___x_1451_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore___closed__2));
v___x_1452_ = lean_string_append(v___x_1450_, v___x_1451_);
if (v_isShared_1443_ == 0)
{
lean_ctor_set(v___x_1442_, 0, v___x_1452_);
v___x_1454_ = v___x_1442_;
goto v_reusejp_1453_;
}
else
{
lean_object* v_reuseFailAlloc_1455_; 
v_reuseFailAlloc_1455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1455_, 0, v___x_1452_);
v___x_1454_ = v_reuseFailAlloc_1455_;
goto v_reusejp_1453_;
}
v_reusejp_1453_:
{
return v___x_1454_;
}
}
}
else
{
lean_dec(v___x_1439_);
goto v___jp_1418_;
}
}
else
{
lean_dec(v___x_1437_);
goto v___jp_1418_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_Demangle_demangleSymbol(lean_object* v_symbol_1482_){
_start:
{
lean_object* v___x_1483_; lean_object* v___x_1484_; uint8_t v___x_1485_; 
v___x_1483_ = lean_string_utf8_byte_size(v_symbol_1482_);
v___x_1484_ = lean_unsigned_to_nat(0u);
v___x_1485_ = lean_nat_dec_eq(v___x_1483_, v___x_1484_);
if (v___x_1485_ == 0)
{
lean_object* v___x_1486_; lean_object* v_fst_1487_; lean_object* v_snd_1488_; lean_object* v___x_1513_; lean_object* v___x_1514_; 
v___x_1486_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix(v_symbol_1482_);
v_fst_1487_ = lean_ctor_get(v___x_1486_, 0);
lean_inc_n(v_fst_1487_, 2);
v_snd_1488_ = lean_ctor_get(v___x_1486_, 1);
lean_inc(v_snd_1488_);
lean_dec_ref(v___x_1486_);
v___x_1513_ = ((lean_object*)(l_Lean_Name_Demangle_demangleSymbol___closed__5));
v___x_1514_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_dropPrefix_x3f(v_fst_1487_, v___x_1513_);
if (lean_obj_tag(v___x_1514_) == 1)
{
lean_object* v_val_1515_; lean_object* v___x_1517_; uint8_t v_isShared_1518_; uint8_t v_isSharedCheck_1535_; 
v_val_1515_ = lean_ctor_get(v___x_1514_, 0);
v_isSharedCheck_1535_ = !lean_is_exclusive(v___x_1514_);
if (v_isSharedCheck_1535_ == 0)
{
v___x_1517_ = v___x_1514_;
v_isShared_1518_ = v_isSharedCheck_1535_;
goto v_resetjp_1516_;
}
else
{
lean_inc(v_val_1515_);
lean_dec(v___x_1514_);
v___x_1517_ = lean_box(0);
v_isShared_1518_ = v_isSharedCheck_1535_;
goto v_resetjp_1516_;
}
v_resetjp_1516_:
{
uint8_t v___x_1519_; 
v___x_1519_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_isAllDigits(v_val_1515_);
if (v___x_1519_ == 0)
{
lean_del_object(v___x_1517_);
lean_dec(v_val_1515_);
goto v___jp_1489_;
}
else
{
lean_object* v___x_1520_; lean_object* v___x_1521_; lean_object* v___x_1522_; lean_object* v_r_1523_; lean_object* v___x_1524_; uint8_t v___x_1525_; 
lean_dec(v_fst_1487_);
v___x_1520_ = ((lean_object*)(l_Lean_Name_Demangle_demangleSymbol___closed__6));
v___x_1521_ = lean_string_append(v___x_1520_, v_val_1515_);
lean_dec(v_val_1515_);
v___x_1522_ = ((lean_object*)(l_Lean_Name_Demangle_demangleSymbol___closed__7));
v_r_1523_ = lean_string_append(v___x_1521_, v___x_1522_);
v___x_1524_ = lean_string_utf8_byte_size(v_snd_1488_);
v___x_1525_ = lean_nat_dec_eq(v___x_1524_, v___x_1484_);
if (v___x_1525_ == 0)
{
lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1530_; 
v___x_1526_ = ((lean_object*)(l_Lean_Name_Demangle_demangleSymbol___closed__1));
v___x_1527_ = lean_string_append(v_r_1523_, v___x_1526_);
v___x_1528_ = lean_string_append(v___x_1527_, v_snd_1488_);
lean_dec(v_snd_1488_);
if (v_isShared_1518_ == 0)
{
lean_ctor_set(v___x_1517_, 0, v___x_1528_);
v___x_1530_ = v___x_1517_;
goto v_reusejp_1529_;
}
else
{
lean_object* v_reuseFailAlloc_1531_; 
v_reuseFailAlloc_1531_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1531_, 0, v___x_1528_);
v___x_1530_ = v_reuseFailAlloc_1531_;
goto v_reusejp_1529_;
}
v_reusejp_1529_:
{
return v___x_1530_;
}
}
else
{
lean_object* v___x_1533_; 
lean_dec(v_snd_1488_);
if (v_isShared_1518_ == 0)
{
lean_ctor_set(v___x_1517_, 0, v_r_1523_);
v___x_1533_ = v___x_1517_;
goto v_reusejp_1532_;
}
else
{
lean_object* v_reuseFailAlloc_1534_; 
v_reuseFailAlloc_1534_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1534_, 0, v_r_1523_);
v___x_1533_ = v_reuseFailAlloc_1534_;
goto v_reusejp_1532_;
}
v_reusejp_1532_:
{
return v___x_1533_;
}
}
}
}
}
else
{
lean_dec(v___x_1514_);
goto v___jp_1489_;
}
v___jp_1489_:
{
lean_object* v___x_1490_; uint8_t v___x_1491_; 
v___x_1490_ = ((lean_object*)(l_Lean_Name_Demangle_demangleSymbol___closed__0));
v___x_1491_ = lean_string_dec_eq(v_fst_1487_, v___x_1490_);
if (v___x_1491_ == 0)
{
lean_object* v___x_1492_; 
v___x_1492_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_demangleCore(v_fst_1487_);
if (lean_obj_tag(v___x_1492_) == 0)
{
lean_dec(v_snd_1488_);
return v___x_1492_;
}
else
{
lean_object* v_val_1493_; lean_object* v___x_1494_; uint8_t v___x_1495_; 
v_val_1493_ = lean_ctor_get(v___x_1492_, 0);
v___x_1494_ = lean_string_utf8_byte_size(v_snd_1488_);
v___x_1495_ = lean_nat_dec_eq(v___x_1494_, v___x_1484_);
if (v___x_1495_ == 0)
{
lean_object* v___x_1497_; uint8_t v_isShared_1498_; uint8_t v_isSharedCheck_1505_; 
lean_inc(v_val_1493_);
v_isSharedCheck_1505_ = !lean_is_exclusive(v___x_1492_);
if (v_isSharedCheck_1505_ == 0)
{
lean_object* v_unused_1506_; 
v_unused_1506_ = lean_ctor_get(v___x_1492_, 0);
lean_dec(v_unused_1506_);
v___x_1497_ = v___x_1492_;
v_isShared_1498_ = v_isSharedCheck_1505_;
goto v_resetjp_1496_;
}
else
{
lean_dec(v___x_1492_);
v___x_1497_ = lean_box(0);
v_isShared_1498_ = v_isSharedCheck_1505_;
goto v_resetjp_1496_;
}
v_resetjp_1496_:
{
lean_object* v___x_1499_; lean_object* v___x_1500_; lean_object* v___x_1501_; lean_object* v___x_1503_; 
v___x_1499_ = ((lean_object*)(l_Lean_Name_Demangle_demangleSymbol___closed__1));
v___x_1500_ = lean_string_append(v_val_1493_, v___x_1499_);
v___x_1501_ = lean_string_append(v___x_1500_, v_snd_1488_);
lean_dec(v_snd_1488_);
if (v_isShared_1498_ == 0)
{
lean_ctor_set(v___x_1497_, 0, v___x_1501_);
v___x_1503_ = v___x_1497_;
goto v_reusejp_1502_;
}
else
{
lean_object* v_reuseFailAlloc_1504_; 
v_reuseFailAlloc_1504_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1504_, 0, v___x_1501_);
v___x_1503_ = v_reuseFailAlloc_1504_;
goto v_reusejp_1502_;
}
v_reusejp_1502_:
{
return v___x_1503_;
}
}
}
else
{
lean_dec(v_snd_1488_);
return v___x_1492_;
}
}
}
else
{
lean_object* v___x_1507_; uint8_t v___x_1508_; 
lean_dec(v_fst_1487_);
v___x_1507_ = lean_string_utf8_byte_size(v_snd_1488_);
v___x_1508_ = lean_nat_dec_eq(v___x_1507_, v___x_1484_);
if (v___x_1508_ == 0)
{
lean_object* v___x_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; 
v___x_1509_ = ((lean_object*)(l_Lean_Name_Demangle_demangleSymbol___closed__2));
v___x_1510_ = lean_string_append(v___x_1509_, v_snd_1488_);
lean_dec(v_snd_1488_);
v___x_1511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1511_, 0, v___x_1510_);
return v___x_1511_;
}
else
{
lean_object* v___x_1512_; 
lean_dec(v_snd_1488_);
v___x_1512_ = ((lean_object*)(l_Lean_Name_Demangle_demangleSymbol___closed__4));
return v___x_1512_;
}
}
}
}
else
{
lean_object* v___x_1536_; 
lean_dec_ref(v_symbol_1482_);
v___x_1536_ = lean_box(0);
return v___x_1536_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_skipWhile(lean_object* v_s_1537_, lean_object* v_pos_1538_, lean_object* v_pred_1539_){
_start:
{
lean_object* v___x_1540_; uint8_t v_decide_1541_; 
v___x_1540_ = lean_string_utf8_byte_size(v_s_1537_);
v_decide_1541_ = lean_nat_dec_eq(v_pos_1538_, v___x_1540_);
if (v_decide_1541_ == 0)
{
uint32_t v___x_1542_; lean_object* v___x_1543_; lean_object* v___x_1544_; uint8_t v___x_1545_; 
v___x_1542_ = lean_string_utf8_get_fast(v_s_1537_, v_pos_1538_);
v___x_1543_ = lean_box_uint32(v___x_1542_);
lean_inc_ref(v_pred_1539_);
v___x_1544_ = lean_apply_1(v_pred_1539_, v___x_1543_);
v___x_1545_ = lean_unbox(v___x_1544_);
if (v___x_1545_ == 0)
{
lean_dec_ref(v_pred_1539_);
return v_pos_1538_;
}
else
{
lean_object* v___x_1546_; 
v___x_1546_ = lean_string_utf8_next_fast(v_s_1537_, v_pos_1538_);
lean_dec(v_pos_1538_);
v_pos_1538_ = v___x_1546_;
goto _start;
}
}
else
{
lean_dec_ref(v_pred_1539_);
return v_pos_1538_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_skipWhile___boxed(lean_object* v_s_1548_, lean_object* v_pos_1549_, lean_object* v_pred_1550_){
_start:
{
lean_object* v_res_1551_; 
v_res_1551_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_skipWhile(v_s_1548_, v_pos_1549_, v_pred_1550_);
lean_dec_ref(v_s_1548_);
return v_res_1551_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_splitAt_u2082(lean_object* v_s_1552_, lean_object* v_p_u2081_1553_, lean_object* v_p_u2082_1554_){
_start:
{
lean_object* v___x_1555_; lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; 
v___x_1555_ = lean_unsigned_to_nat(0u);
v___x_1556_ = lean_string_utf8_extract_fast(v_s_1552_, v___x_1555_, v_p_u2081_1553_);
v___x_1557_ = lean_string_utf8_extract_fast(v_s_1552_, v_p_u2081_1553_, v_p_u2082_1554_);
v___x_1558_ = lean_string_utf8_byte_size(v_s_1552_);
v___x_1559_ = lean_string_utf8_extract_fast(v_s_1552_, v_p_u2082_1554_, v___x_1558_);
v___x_1560_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1560_, 0, v___x_1557_);
lean_ctor_set(v___x_1560_, 1, v___x_1559_);
v___x_1561_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1561_, 0, v___x_1556_);
lean_ctor_set(v___x_1561_, 1, v___x_1560_);
return v___x_1561_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_splitAt_u2082___boxed(lean_object* v_s_1562_, lean_object* v_p_u2081_1563_, lean_object* v_p_u2082_1564_){
_start:
{
lean_object* v_res_1565_; 
v_res_1565_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_splitAt_u2082(v_s_1562_, v_p_u2081_1563_, v_p_u2082_1564_);
lean_dec(v_p_u2082_1564_);
lean_dec(v_p_u2081_1563_);
lean_dec_ref(v_s_1562_);
return v_res_1565_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__1___redArg(lean_object* v___x_1566_, lean_object* v___x_1567_, lean_object* v_line_1568_, lean_object* v_a_1569_, lean_object* v_b_1570_){
_start:
{
lean_object* v___x_1571_; uint8_t v_decide_1572_; 
v___x_1571_ = lean_nat_sub(v___x_1566_, v___x_1567_);
v_decide_1572_ = lean_nat_dec_eq(v_a_1569_, v___x_1571_);
lean_dec(v___x_1571_);
if (v_decide_1572_ == 0)
{
lean_object* v___x_1573_; uint32_t v___x_1574_; uint32_t v___x_1575_; uint8_t v___x_1576_; 
v___x_1573_ = lean_nat_add(v___x_1567_, v_a_1569_);
v___x_1574_ = lean_string_utf8_get_fast(v_line_1568_, v___x_1573_);
v___x_1575_ = 43;
v___x_1576_ = lean_uint32_dec_eq(v___x_1574_, v___x_1575_);
if (v___x_1576_ == 0)
{
uint32_t v___x_1577_; uint8_t v___x_1578_; 
v___x_1577_ = 41;
v___x_1578_ = lean_uint32_dec_eq(v___x_1574_, v___x_1577_);
if (v___x_1578_ == 0)
{
lean_object* v___x_1579_; lean_object* v___x_1580_; lean_object* v___x_1581_; 
lean_dec(v_a_1569_);
v___x_1579_ = lean_box(0);
v___x_1580_ = lean_string_utf8_next_fast(v_line_1568_, v___x_1573_);
lean_dec(v___x_1573_);
v___x_1581_ = lean_nat_sub(v___x_1580_, v___x_1567_);
v_a_1569_ = v___x_1581_;
v_b_1570_ = v___x_1579_;
goto _start;
}
else
{
lean_object* v___x_1583_; 
lean_dec(v___x_1573_);
v___x_1583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1583_, 0, v_a_1569_);
return v___x_1583_;
}
}
else
{
lean_object* v___x_1584_; 
lean_dec(v___x_1573_);
v___x_1584_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1584_, 0, v_a_1569_);
return v___x_1584_;
}
}
else
{
lean_dec(v_a_1569_);
lean_inc(v_b_1570_);
return v_b_1570_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__1___redArg___boxed(lean_object* v___x_1585_, lean_object* v___x_1586_, lean_object* v_line_1587_, lean_object* v_a_1588_, lean_object* v_b_1589_){
_start:
{
lean_object* v_res_1590_; 
v_res_1590_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__1___redArg(v___x_1585_, v___x_1586_, v_line_1587_, v_a_1588_, v_b_1589_);
lean_dec(v_b_1589_);
lean_dec_ref(v_line_1587_);
lean_dec(v___x_1586_);
lean_dec(v___x_1585_);
return v_res_1590_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__0___redArg(lean_object* v___x_1591_, lean_object* v_line_1592_, lean_object* v_a_1593_, lean_object* v_b_1594_){
_start:
{
uint8_t v_decide_1595_; 
v_decide_1595_ = lean_nat_dec_eq(v_a_1593_, v___x_1591_);
if (v_decide_1595_ == 0)
{
uint32_t v___x_1596_; uint32_t v___x_1597_; uint8_t v___x_1598_; 
v___x_1596_ = lean_string_utf8_get_fast(v_line_1592_, v_a_1593_);
v___x_1597_ = 40;
v___x_1598_ = lean_uint32_dec_eq(v___x_1596_, v___x_1597_);
if (v___x_1598_ == 0)
{
lean_object* v___x_1599_; lean_object* v___x_1600_; 
v___x_1599_ = lean_box(0);
v___x_1600_ = lean_string_utf8_next_fast(v_line_1592_, v_a_1593_);
lean_dec(v_a_1593_);
v_a_1593_ = v___x_1600_;
v_b_1594_ = v___x_1599_;
goto _start;
}
else
{
lean_object* v___x_1602_; 
v___x_1602_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1602_, 0, v_a_1593_);
return v___x_1602_;
}
}
else
{
lean_dec(v_a_1593_);
lean_inc(v_b_1594_);
return v_b_1594_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__0___redArg___boxed(lean_object* v___x_1603_, lean_object* v_line_1604_, lean_object* v_a_1605_, lean_object* v_b_1606_){
_start:
{
lean_object* v_res_1607_; 
v_res_1607_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__0___redArg(v___x_1603_, v_line_1604_, v_a_1605_, v_b_1606_);
lean_dec(v_b_1606_);
lean_dec_ref(v_line_1604_);
lean_dec(v___x_1603_);
return v_res_1607_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux(lean_object* v_line_1608_){
_start:
{
lean_object* v_searcher_1609_; lean_object* v___x_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; 
v_searcher_1609_ = lean_unsigned_to_nat(0u);
v___x_1610_ = lean_string_utf8_byte_size(v_line_1608_);
v___x_1611_ = lean_box(0);
v___x_1612_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__0___redArg(v___x_1610_, v_line_1608_, v_searcher_1609_, v___x_1611_);
if (lean_obj_tag(v___x_1612_) == 0)
{
return v___x_1611_;
}
else
{
lean_object* v_val_1613_; uint8_t v_decide_1614_; 
v_val_1613_ = lean_ctor_get(v___x_1612_, 0);
lean_inc(v_val_1613_);
lean_dec_ref_known(v___x_1612_, 1);
v_decide_1614_ = lean_nat_dec_eq(v_val_1613_, v___x_1610_);
if (v_decide_1614_ == 0)
{
lean_object* v___x_1615_; lean_object* v___x_1616_; 
v___x_1615_ = lean_string_utf8_next_fast(v_line_1608_, v_val_1613_);
lean_dec(v_val_1613_);
v___x_1616_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__1___redArg(v___x_1610_, v___x_1615_, v_line_1608_, v_searcher_1609_, v___x_1611_);
if (lean_obj_tag(v___x_1616_) == 0)
{
return v___x_1611_;
}
else
{
lean_object* v_val_1617_; lean_object* v___x_1619_; uint8_t v_isShared_1620_; uint8_t v_isSharedCheck_1627_; 
v_val_1617_ = lean_ctor_get(v___x_1616_, 0);
v_isSharedCheck_1627_ = !lean_is_exclusive(v___x_1616_);
if (v_isSharedCheck_1627_ == 0)
{
v___x_1619_ = v___x_1616_;
v_isShared_1620_ = v_isSharedCheck_1627_;
goto v_resetjp_1618_;
}
else
{
lean_inc(v_val_1617_);
lean_dec(v___x_1616_);
v___x_1619_ = lean_box(0);
v_isShared_1620_ = v_isSharedCheck_1627_;
goto v_resetjp_1618_;
}
v_resetjp_1618_:
{
lean_object* v___x_1621_; uint8_t v_decide_1622_; 
v___x_1621_ = lean_nat_add(v___x_1615_, v_val_1617_);
lean_dec(v_val_1617_);
v_decide_1622_ = lean_nat_dec_eq(v___x_1621_, v___x_1615_);
if (v_decide_1622_ == 0)
{
lean_object* v___x_1623_; lean_object* v___x_1625_; 
v___x_1623_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_splitAt_u2082(v_line_1608_, v___x_1615_, v___x_1621_);
lean_dec(v___x_1621_);
if (v_isShared_1620_ == 0)
{
lean_ctor_set(v___x_1619_, 0, v___x_1623_);
v___x_1625_ = v___x_1619_;
goto v_reusejp_1624_;
}
else
{
lean_object* v_reuseFailAlloc_1626_; 
v_reuseFailAlloc_1626_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1626_, 0, v___x_1623_);
v___x_1625_ = v_reuseFailAlloc_1626_;
goto v_reusejp_1624_;
}
v_reusejp_1624_:
{
return v___x_1625_;
}
}
else
{
lean_dec(v___x_1621_);
lean_del_object(v___x_1619_);
return v___x_1611_;
}
}
}
}
else
{
lean_dec(v_val_1613_);
return v___x_1611_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux___boxed(lean_object* v_line_1628_){
_start:
{
lean_object* v_res_1629_; 
v_res_1629_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux(v_line_1628_);
lean_dec_ref(v_line_1628_);
return v_res_1629_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__0(lean_object* v___x_1630_, lean_object* v___x_1631_, lean_object* v_line_1632_, lean_object* v_inst_1633_, lean_object* v_R_1634_, lean_object* v_a_1635_, lean_object* v_b_1636_, lean_object* v_c_1637_){
_start:
{
lean_object* v___x_1638_; 
v___x_1638_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__0___redArg(v___x_1630_, v_line_1632_, v_a_1635_, v_b_1636_);
return v___x_1638_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__0___boxed(lean_object* v___x_1639_, lean_object* v___x_1640_, lean_object* v_line_1641_, lean_object* v_inst_1642_, lean_object* v_R_1643_, lean_object* v_a_1644_, lean_object* v_b_1645_, lean_object* v_c_1646_){
_start:
{
lean_object* v_res_1647_; 
v_res_1647_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__0(v___x_1639_, v___x_1640_, v_line_1641_, v_inst_1642_, v_R_1643_, v_a_1644_, v_b_1645_, v_c_1646_);
lean_dec(v_b_1645_);
lean_dec_ref(v_line_1641_);
lean_dec_ref(v___x_1640_);
lean_dec(v___x_1639_);
return v_res_1647_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__1(lean_object* v___x_1648_, lean_object* v___x_1649_, lean_object* v___x_1650_, lean_object* v_line_1651_, lean_object* v_inst_1652_, lean_object* v_R_1653_, lean_object* v_a_1654_, lean_object* v_b_1655_, lean_object* v_c_1656_){
_start:
{
lean_object* v___x_1657_; 
v___x_1657_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__1___redArg(v___x_1648_, v___x_1649_, v_line_1651_, v_a_1654_, v_b_1655_);
return v___x_1657_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__1___boxed(lean_object* v___x_1658_, lean_object* v___x_1659_, lean_object* v___x_1660_, lean_object* v_line_1661_, lean_object* v_inst_1662_, lean_object* v_R_1663_, lean_object* v_a_1664_, lean_object* v_b_1665_, lean_object* v_c_1666_){
_start:
{
lean_object* v_res_1667_; 
v_res_1667_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux_spec__1(v___x_1658_, v___x_1659_, v___x_1660_, v_line_1661_, v_inst_1662_, v_R_1663_, v_a_1664_, v_b_1665_, v_c_1666_);
lean_dec(v_b_1665_);
lean_dec_ref(v_line_1661_);
lean_dec_ref(v___x_1660_);
lean_dec(v___x_1659_);
lean_dec(v___x_1658_);
return v_res_1667_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___lam__0(uint32_t v_x_1668_){
_start:
{
uint32_t v___x_1679_; uint8_t v___x_1680_; 
v___x_1679_ = 48;
v___x_1680_ = lean_uint32_dec_le(v___x_1679_, v_x_1668_);
if (v___x_1680_ == 0)
{
goto v___jp_1674_;
}
else
{
uint32_t v___x_1681_; uint8_t v___x_1682_; 
v___x_1681_ = 57;
v___x_1682_ = lean_uint32_dec_le(v_x_1668_, v___x_1681_);
if (v___x_1682_ == 0)
{
goto v___jp_1674_;
}
else
{
return v___x_1682_;
}
}
v___jp_1669_:
{
uint32_t v___x_1670_; uint8_t v___x_1671_; 
v___x_1670_ = 65;
v___x_1671_ = lean_uint32_dec_le(v___x_1670_, v_x_1668_);
if (v___x_1671_ == 0)
{
return v___x_1671_;
}
else
{
uint32_t v___x_1672_; uint8_t v___x_1673_; 
v___x_1672_ = 70;
v___x_1673_ = lean_uint32_dec_le(v_x_1668_, v___x_1672_);
return v___x_1673_;
}
}
v___jp_1674_:
{
uint32_t v___x_1675_; uint8_t v___x_1676_; 
v___x_1675_ = 97;
v___x_1676_ = lean_uint32_dec_le(v___x_1675_, v_x_1668_);
if (v___x_1676_ == 0)
{
goto v___jp_1669_;
}
else
{
uint32_t v___x_1677_; uint8_t v___x_1678_; 
v___x_1677_ = 102;
v___x_1678_ = lean_uint32_dec_le(v_x_1668_, v___x_1677_);
if (v___x_1678_ == 0)
{
goto v___jp_1669_;
}
else
{
return v___x_1678_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___lam__0___boxed(lean_object* v_x_1683_){
_start:
{
uint32_t v_x_2757__boxed_1684_; uint8_t v_res_1685_; lean_object* v_r_1686_; 
v_x_2757__boxed_1684_ = lean_unbox_uint32(v_x_1683_);
lean_dec(v_x_1683_);
v_res_1685_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___lam__0(v_x_2757__boxed_1684_);
v_r_1686_ = lean_box(v_res_1685_);
return v_r_1686_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___lam__1(uint32_t v_x_1687_){
_start:
{
uint32_t v___x_1688_; uint8_t v___x_1689_; 
v___x_1688_ = 32;
v___x_1689_ = lean_uint32_dec_eq(v_x_1687_, v___x_1688_);
return v___x_1689_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___lam__1___boxed(lean_object* v_x_1690_){
_start:
{
uint32_t v_x_2788__boxed_1691_; uint8_t v_res_1692_; lean_object* v_r_1693_; 
v_x_2788__boxed_1691_ = lean_unbox_uint32(v_x_1690_);
lean_dec(v_x_1690_);
v_res_1692_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___lam__1(v_x_2788__boxed_1691_);
v_r_1693_ = lean_box(v_res_1692_);
return v_r_1693_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS_spec__0___redArg(lean_object* v___x_1694_, lean_object* v_line_1695_, lean_object* v___x_1696_, lean_object* v___x_1697_, lean_object* v_a_1698_, lean_object* v_b_1699_){
_start:
{
lean_object* v___x_1700_; 
v___x_1700_ = lean_box(0);
switch(lean_obj_tag(v_a_1698_))
{
case 0:
{
lean_object* v_pos_1701_; lean_object* v___x_1702_; 
v_pos_1701_ = lean_ctor_get(v_a_1698_, 0);
lean_inc(v_pos_1701_);
lean_dec_ref_known(v_a_1698_, 1);
v___x_1702_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1702_, 0, v_pos_1701_);
return v___x_1702_;
}
case 1:
{
lean_object* v_pos_1703_; lean_object* v___x_1705_; uint8_t v_isShared_1706_; uint8_t v_isSharedCheck_1714_; 
v_pos_1703_ = lean_ctor_get(v_a_1698_, 0);
v_isSharedCheck_1714_ = !lean_is_exclusive(v_a_1698_);
if (v_isSharedCheck_1714_ == 0)
{
v___x_1705_ = v_a_1698_;
v_isShared_1706_ = v_isSharedCheck_1714_;
goto v_resetjp_1704_;
}
else
{
lean_inc(v_pos_1703_);
lean_dec(v_a_1698_);
v___x_1705_ = lean_box(0);
v_isShared_1706_ = v_isSharedCheck_1714_;
goto v_resetjp_1704_;
}
v_resetjp_1704_:
{
lean_object* v___x_1707_; lean_object* v___x_1708_; lean_object* v___x_1709_; lean_object* v___x_1711_; 
v___x_1707_ = lean_nat_add(v___x_1694_, v_pos_1703_);
lean_dec(v_pos_1703_);
v___x_1708_ = lean_string_utf8_next_fast(v_line_1695_, v___x_1707_);
lean_dec(v___x_1707_);
v___x_1709_ = lean_nat_sub(v___x_1708_, v___x_1694_);
if (v_isShared_1706_ == 0)
{
lean_ctor_set_tag(v___x_1705_, 0);
lean_ctor_set(v___x_1705_, 0, v___x_1709_);
v___x_1711_ = v___x_1705_;
goto v_reusejp_1710_;
}
else
{
lean_object* v_reuseFailAlloc_1713_; 
v_reuseFailAlloc_1713_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1713_, 0, v___x_1709_);
v___x_1711_ = v_reuseFailAlloc_1713_;
goto v_reusejp_1710_;
}
v_reusejp_1710_:
{
v_a_1698_ = v___x_1711_;
v_b_1699_ = v___x_1700_;
goto _start;
}
}
}
case 2:
{
lean_object* v_needle_1715_; lean_object* v_table_1716_; lean_object* v_stackPos_1717_; lean_object* v_needlePos_1718_; lean_object* v___x_1720_; uint8_t v_isShared_1721_; uint8_t v_isSharedCheck_1773_; 
v_needle_1715_ = lean_ctor_get(v_a_1698_, 0);
v_table_1716_ = lean_ctor_get(v_a_1698_, 1);
v_stackPos_1717_ = lean_ctor_get(v_a_1698_, 2);
v_needlePos_1718_ = lean_ctor_get(v_a_1698_, 3);
v_isSharedCheck_1773_ = !lean_is_exclusive(v_a_1698_);
if (v_isSharedCheck_1773_ == 0)
{
v___x_1720_ = v_a_1698_;
v_isShared_1721_ = v_isSharedCheck_1773_;
goto v_resetjp_1719_;
}
else
{
lean_inc(v_needlePos_1718_);
lean_inc(v_stackPos_1717_);
lean_inc(v_table_1716_);
lean_inc(v_needle_1715_);
lean_dec(v_a_1698_);
v___x_1720_ = lean_box(0);
v_isShared_1721_ = v_isSharedCheck_1773_;
goto v_resetjp_1719_;
}
v_resetjp_1719_:
{
lean_object* v_str_1722_; lean_object* v_startInclusive_1723_; lean_object* v_endExclusive_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; lean_object* v___x_1728_; uint8_t v___x_1729_; 
v_str_1722_ = lean_ctor_get(v_needle_1715_, 0);
v_startInclusive_1723_ = lean_ctor_get(v_needle_1715_, 1);
v_endExclusive_1724_ = lean_ctor_get(v_needle_1715_, 2);
v___x_1725_ = lean_nat_sub(v_stackPos_1717_, v_needlePos_1718_);
v___x_1726_ = lean_nat_sub(v_endExclusive_1724_, v_startInclusive_1723_);
v___x_1727_ = lean_nat_add(v___x_1725_, v___x_1726_);
v___x_1728_ = lean_nat_sub(v___x_1697_, v___x_1694_);
v___x_1729_ = lean_nat_dec_le(v___x_1727_, v___x_1728_);
lean_dec(v___x_1727_);
if (v___x_1729_ == 0)
{
lean_object* v___x_1730_; lean_object* v___x_1731_; uint8_t v___x_1732_; 
lean_dec(v___x_1726_);
lean_del_object(v___x_1720_);
lean_dec(v_needlePos_1718_);
lean_dec(v_stackPos_1717_);
lean_dec_ref(v_table_1716_);
lean_dec_ref(v_needle_1715_);
v___x_1730_ = lean_unsigned_to_nat(1u);
v___x_1731_ = lean_nat_add(v___x_1725_, v___x_1730_);
lean_dec(v___x_1725_);
v___x_1732_ = lean_nat_dec_le(v___x_1731_, v___x_1728_);
lean_dec(v___x_1728_);
lean_dec(v___x_1731_);
if (v___x_1732_ == 0)
{
lean_inc(v_b_1699_);
return v_b_1699_;
}
else
{
lean_object* v___x_1733_; 
v___x_1733_ = lean_box(3);
v_a_1698_ = v___x_1733_;
v_b_1699_ = v___x_1700_;
goto _start;
}
}
else
{
lean_object* v___x_1735_; uint8_t v_stackByte_1736_; lean_object* v___x_1737_; uint8_t v_patByte_1738_; uint8_t v___x_1739_; 
lean_dec(v___x_1728_);
lean_dec(v___x_1725_);
v___x_1735_ = lean_nat_add(v___x_1694_, v_stackPos_1717_);
v_stackByte_1736_ = lean_string_get_byte_fast(v_line_1695_, v___x_1735_);
v___x_1737_ = lean_nat_add(v_startInclusive_1723_, v_needlePos_1718_);
v_patByte_1738_ = lean_string_get_byte_fast(v_str_1722_, v___x_1737_);
v___x_1739_ = lean_uint8_dec_eq(v_stackByte_1736_, v_patByte_1738_);
if (v___x_1739_ == 0)
{
lean_object* v___x_1740_; uint8_t v_decide_1741_; 
lean_dec(v___x_1726_);
v___x_1740_ = lean_unsigned_to_nat(0u);
v_decide_1741_ = lean_nat_dec_eq(v_needlePos_1718_, v___x_1740_);
if (v_decide_1741_ == 0)
{
lean_object* v___x_1742_; lean_object* v___x_1743_; lean_object* v_newNeedlePos_1744_; uint8_t v___x_1745_; 
v___x_1742_ = lean_unsigned_to_nat(1u);
v___x_1743_ = lean_nat_sub(v_needlePos_1718_, v___x_1742_);
lean_dec(v_needlePos_1718_);
v_newNeedlePos_1744_ = lean_array_fget_borrowed(v_table_1716_, v___x_1743_);
lean_dec(v___x_1743_);
v___x_1745_ = lean_nat_dec_eq(v_newNeedlePos_1744_, v___x_1740_);
if (v___x_1745_ == 0)
{
lean_object* v___x_1747_; 
lean_inc(v_newNeedlePos_1744_);
if (v_isShared_1721_ == 0)
{
lean_ctor_set(v___x_1720_, 3, v_newNeedlePos_1744_);
v___x_1747_ = v___x_1720_;
goto v_reusejp_1746_;
}
else
{
lean_object* v_reuseFailAlloc_1749_; 
v_reuseFailAlloc_1749_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1749_, 0, v_needle_1715_);
lean_ctor_set(v_reuseFailAlloc_1749_, 1, v_table_1716_);
lean_ctor_set(v_reuseFailAlloc_1749_, 2, v_stackPos_1717_);
lean_ctor_set(v_reuseFailAlloc_1749_, 3, v_newNeedlePos_1744_);
v___x_1747_ = v_reuseFailAlloc_1749_;
goto v_reusejp_1746_;
}
v_reusejp_1746_:
{
v_a_1698_ = v___x_1747_;
v_b_1699_ = v___x_1700_;
goto _start;
}
}
else
{
lean_object* v_nextStackPos_1750_; lean_object* v___x_1752_; 
v_nextStackPos_1750_ = l_String_Slice_posGE___redArg(v___x_1696_, v_stackPos_1717_);
if (v_isShared_1721_ == 0)
{
lean_ctor_set(v___x_1720_, 3, v___x_1740_);
lean_ctor_set(v___x_1720_, 2, v_nextStackPos_1750_);
v___x_1752_ = v___x_1720_;
goto v_reusejp_1751_;
}
else
{
lean_object* v_reuseFailAlloc_1754_; 
v_reuseFailAlloc_1754_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1754_, 0, v_needle_1715_);
lean_ctor_set(v_reuseFailAlloc_1754_, 1, v_table_1716_);
lean_ctor_set(v_reuseFailAlloc_1754_, 2, v_nextStackPos_1750_);
lean_ctor_set(v_reuseFailAlloc_1754_, 3, v___x_1740_);
v___x_1752_ = v_reuseFailAlloc_1754_;
goto v_reusejp_1751_;
}
v_reusejp_1751_:
{
v_a_1698_ = v___x_1752_;
v_b_1699_ = v___x_1700_;
goto _start;
}
}
}
else
{
lean_object* v___x_1755_; lean_object* v___x_1756_; lean_object* v_nextStackPos_1757_; lean_object* v___x_1759_; 
lean_dec(v_needlePos_1718_);
v___x_1755_ = lean_unsigned_to_nat(1u);
v___x_1756_ = lean_nat_add(v_stackPos_1717_, v___x_1755_);
lean_dec(v_stackPos_1717_);
v_nextStackPos_1757_ = l_String_Slice_posGE___redArg(v___x_1696_, v___x_1756_);
if (v_isShared_1721_ == 0)
{
lean_ctor_set(v___x_1720_, 3, v___x_1740_);
lean_ctor_set(v___x_1720_, 2, v_nextStackPos_1757_);
v___x_1759_ = v___x_1720_;
goto v_reusejp_1758_;
}
else
{
lean_object* v_reuseFailAlloc_1761_; 
v_reuseFailAlloc_1761_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1761_, 0, v_needle_1715_);
lean_ctor_set(v_reuseFailAlloc_1761_, 1, v_table_1716_);
lean_ctor_set(v_reuseFailAlloc_1761_, 2, v_nextStackPos_1757_);
lean_ctor_set(v_reuseFailAlloc_1761_, 3, v___x_1740_);
v___x_1759_ = v_reuseFailAlloc_1761_;
goto v_reusejp_1758_;
}
v_reusejp_1758_:
{
v_a_1698_ = v___x_1759_;
v_b_1699_ = v___x_1700_;
goto _start;
}
}
}
else
{
lean_object* v___x_1762_; lean_object* v_nextStackPos_1763_; lean_object* v_nextNeedlePos_1764_; uint8_t v_decide_1765_; 
v___x_1762_ = lean_unsigned_to_nat(1u);
v_nextStackPos_1763_ = lean_nat_add(v_stackPos_1717_, v___x_1762_);
lean_dec(v_stackPos_1717_);
v_nextNeedlePos_1764_ = lean_nat_add(v_needlePos_1718_, v___x_1762_);
lean_dec(v_needlePos_1718_);
v_decide_1765_ = lean_nat_dec_eq(v_nextNeedlePos_1764_, v___x_1726_);
lean_dec(v___x_1726_);
if (v_decide_1765_ == 0)
{
lean_object* v___x_1767_; 
if (v_isShared_1721_ == 0)
{
lean_ctor_set(v___x_1720_, 3, v_nextNeedlePos_1764_);
lean_ctor_set(v___x_1720_, 2, v_nextStackPos_1763_);
v___x_1767_ = v___x_1720_;
goto v_reusejp_1766_;
}
else
{
lean_object* v_reuseFailAlloc_1769_; 
v_reuseFailAlloc_1769_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1769_, 0, v_needle_1715_);
lean_ctor_set(v_reuseFailAlloc_1769_, 1, v_table_1716_);
lean_ctor_set(v_reuseFailAlloc_1769_, 2, v_nextStackPos_1763_);
lean_ctor_set(v_reuseFailAlloc_1769_, 3, v_nextNeedlePos_1764_);
v___x_1767_ = v_reuseFailAlloc_1769_;
goto v_reusejp_1766_;
}
v_reusejp_1766_:
{
v_a_1698_ = v___x_1767_;
goto _start;
}
}
else
{
lean_object* v___x_1770_; lean_object* v___x_1771_; lean_object* v___x_1772_; 
lean_del_object(v___x_1720_);
lean_dec_ref(v_table_1716_);
lean_dec_ref(v_needle_1715_);
v___x_1770_ = lean_nat_sub(v_nextStackPos_1763_, v_nextNeedlePos_1764_);
lean_dec(v_nextNeedlePos_1764_);
lean_dec(v_nextStackPos_1763_);
v___x_1771_ = l_String_Slice_pos_x21(v___x_1696_, v___x_1770_);
lean_dec(v___x_1770_);
v___x_1772_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1772_, 0, v___x_1771_);
return v___x_1772_;
}
}
}
}
}
default: 
{
lean_inc(v_b_1699_);
return v_b_1699_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS_spec__0___redArg___boxed(lean_object* v___x_1774_, lean_object* v_line_1775_, lean_object* v___x_1776_, lean_object* v___x_1777_, lean_object* v_a_1778_, lean_object* v_b_1779_){
_start:
{
lean_object* v_res_1780_; 
v_res_1780_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS_spec__0___redArg(v___x_1774_, v_line_1775_, v___x_1776_, v___x_1777_, v_a_1778_, v_b_1779_);
lean_dec(v_b_1779_);
lean_dec(v___x_1777_);
lean_dec_ref(v___x_1776_);
lean_dec_ref(v_line_1775_);
lean_dec(v___x_1774_);
return v_res_1780_;
}
}
static lean_object* _init_l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__2(void){
_start:
{
lean_object* v___x_1786_; lean_object* v___x_1787_; 
v___x_1786_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__1));
v___x_1787_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1786_);
return v___x_1787_;
}
}
static lean_object* _init_l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__3(void){
_start:
{
lean_object* v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; lean_object* v___x_1791_; 
v___x_1788_ = lean_unsigned_to_nat(0u);
v___x_1789_ = lean_obj_once(&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__2, &l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__2_once, _init_l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__2);
v___x_1790_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__1));
v___x_1791_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1791_, 0, v___x_1790_);
lean_ctor_set(v___x_1791_, 1, v___x_1789_);
lean_ctor_set(v___x_1791_, 2, v___x_1788_);
lean_ctor_set(v___x_1791_, 3, v___x_1788_);
return v___x_1791_;
}
}
static lean_object* _init_l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__8(void){
_start:
{
lean_object* v___x_1799_; lean_object* v___x_1800_; 
v___x_1799_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__7));
v___x_1800_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1799_);
return v___x_1800_;
}
}
static lean_object* _init_l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__9(void){
_start:
{
lean_object* v___x_1801_; lean_object* v___x_1802_; lean_object* v___x_1803_; lean_object* v___x_1804_; 
v___x_1801_ = lean_unsigned_to_nat(0u);
v___x_1802_ = lean_obj_once(&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__8, &l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__8_once, _init_l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__8);
v___x_1803_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__7));
v___x_1804_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1804_, 0, v___x_1803_);
lean_ctor_set(v___x_1804_, 1, v___x_1802_);
lean_ctor_set(v___x_1804_, 2, v___x_1801_);
lean_ctor_set(v___x_1804_, 3, v___x_1801_);
return v___x_1804_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS(lean_object* v_line_1805_){
_start:
{
lean_object* v___x_1806_; lean_object* v___x_1807_; lean_object* v___x_1808_; lean_object* v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; 
v___x_1806_ = lean_unsigned_to_nat(0u);
v___x_1807_ = lean_string_utf8_byte_size(v_line_1805_);
lean_inc_ref(v_line_1805_);
v___x_1808_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1808_, 0, v_line_1805_);
lean_ctor_set(v___x_1808_, 1, v___x_1806_);
lean_ctor_set(v___x_1808_, 2, v___x_1807_);
v___x_1809_ = lean_obj_once(&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__3, &l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__3_once, _init_l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__3);
v___x_1810_ = lean_box(0);
v___x_1811_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_stripColdSuffix_spec__0___redArg(v_line_1805_, v___x_1808_, v___x_1807_, v___x_1809_, v___x_1810_);
lean_dec_ref_known(v___x_1808_, 3);
if (lean_obj_tag(v___x_1811_) == 0)
{
lean_dec_ref(v_line_1805_);
return v___x_1810_;
}
else
{
lean_object* v_val_1812_; lean_object* v___x_1814_; uint8_t v_isShared_1815_; uint8_t v_isSharedCheck_1837_; 
v_val_1812_ = lean_ctor_get(v___x_1811_, 0);
v_isSharedCheck_1837_ = !lean_is_exclusive(v___x_1811_);
if (v_isSharedCheck_1837_ == 0)
{
v___x_1814_ = v___x_1811_;
v_isShared_1815_ = v_isSharedCheck_1837_;
goto v_resetjp_1813_;
}
else
{
lean_inc(v_val_1812_);
lean_dec(v___x_1811_);
v___x_1814_ = lean_box(0);
v_isShared_1815_ = v_isSharedCheck_1837_;
goto v_resetjp_1813_;
}
v_resetjp_1813_:
{
uint8_t v_decide_1816_; 
v_decide_1816_ = lean_nat_dec_eq(v_val_1812_, v___x_1807_);
if (v_decide_1816_ == 0)
{
lean_object* v___x_1817_; uint8_t v_decide_1818_; 
v___x_1817_ = lean_string_utf8_next_fast(v_line_1805_, v_val_1812_);
lean_dec(v_val_1812_);
v_decide_1818_ = lean_nat_dec_eq(v___x_1817_, v___x_1807_);
if (v_decide_1818_ == 0)
{
lean_object* v___f_1819_; lean_object* v___f_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; lean_object* v___x_1823_; uint8_t v_decide_1824_; 
v___f_1819_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__4));
v___f_1820_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__5));
v___x_1821_ = lean_string_utf8_next_fast(v_line_1805_, v___x_1817_);
v___x_1822_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_skipWhile(v_line_1805_, v___x_1821_, v___f_1819_);
v___x_1823_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_skipWhile(v_line_1805_, v___x_1822_, v___f_1820_);
v_decide_1824_ = lean_nat_dec_eq(v___x_1823_, v___x_1807_);
if (v_decide_1824_ == 0)
{
lean_object* v___y_1826_; lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; 
lean_inc(v___x_1823_);
lean_inc_ref(v_line_1805_);
v___x_1832_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1832_, 0, v_line_1805_);
lean_ctor_set(v___x_1832_, 1, v___x_1823_);
lean_ctor_set(v___x_1832_, 2, v___x_1807_);
v___x_1833_ = lean_obj_once(&l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__9, &l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__9_once, _init_l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS___closed__9);
v___x_1834_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS_spec__0___redArg(v___x_1823_, v_line_1805_, v___x_1832_, v___x_1807_, v___x_1833_, v___x_1810_);
lean_dec_ref_known(v___x_1832_, 3);
if (lean_obj_tag(v___x_1834_) == 0)
{
v___y_1826_ = v___x_1807_;
goto v___jp_1825_;
}
else
{
lean_object* v_val_1835_; lean_object* v___x_1836_; 
v_val_1835_ = lean_ctor_get(v___x_1834_, 0);
lean_inc(v_val_1835_);
lean_dec_ref_known(v___x_1834_, 1);
v___x_1836_ = lean_nat_add(v___x_1823_, v_val_1835_);
lean_dec(v_val_1835_);
v___y_1826_ = v___x_1836_;
goto v___jp_1825_;
}
v___jp_1825_:
{
uint8_t v_decide_1827_; 
v_decide_1827_ = lean_nat_dec_eq(v___y_1826_, v___x_1823_);
if (v_decide_1827_ == 0)
{
lean_object* v___x_1828_; lean_object* v___x_1830_; 
v___x_1828_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_splitAt_u2082(v_line_1805_, v___x_1823_, v___y_1826_);
lean_dec(v___y_1826_);
lean_dec(v___x_1823_);
lean_dec_ref(v_line_1805_);
if (v_isShared_1815_ == 0)
{
lean_ctor_set(v___x_1814_, 0, v___x_1828_);
v___x_1830_ = v___x_1814_;
goto v_reusejp_1829_;
}
else
{
lean_object* v_reuseFailAlloc_1831_; 
v_reuseFailAlloc_1831_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1831_, 0, v___x_1828_);
v___x_1830_ = v_reuseFailAlloc_1831_;
goto v_reusejp_1829_;
}
v_reusejp_1829_:
{
return v___x_1830_;
}
}
else
{
lean_dec(v___y_1826_);
lean_dec(v___x_1823_);
lean_del_object(v___x_1814_);
lean_dec_ref(v_line_1805_);
return v___x_1810_;
}
}
}
else
{
lean_dec(v___x_1823_);
lean_del_object(v___x_1814_);
lean_dec_ref(v_line_1805_);
return v___x_1810_;
}
}
else
{
lean_del_object(v___x_1814_);
lean_dec_ref(v_line_1805_);
return v___x_1810_;
}
}
else
{
lean_del_object(v___x_1814_);
lean_dec(v_val_1812_);
lean_dec_ref(v_line_1805_);
return v___x_1810_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS_spec__0(lean_object* v___x_1838_, lean_object* v_line_1839_, lean_object* v___x_1840_, lean_object* v___x_1841_, lean_object* v_inst_1842_, lean_object* v_R_1843_, lean_object* v_a_1844_, lean_object* v_b_1845_, lean_object* v_c_1846_){
_start:
{
lean_object* v___x_1847_; 
v___x_1847_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS_spec__0___redArg(v___x_1838_, v_line_1839_, v___x_1840_, v___x_1841_, v_a_1844_, v_b_1845_);
return v___x_1847_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS_spec__0___boxed(lean_object* v___x_1848_, lean_object* v_line_1849_, lean_object* v___x_1850_, lean_object* v___x_1851_, lean_object* v_inst_1852_, lean_object* v_R_1853_, lean_object* v_a_1854_, lean_object* v_b_1855_, lean_object* v_c_1856_){
_start:
{
lean_object* v_res_1857_; 
v_res_1857_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS_spec__0(v___x_1848_, v_line_1849_, v___x_1850_, v___x_1851_, v_inst_1852_, v_R_1853_, v_a_1854_, v_b_1855_, v_c_1856_);
lean_dec(v_b_1855_);
lean_dec(v___x_1851_);
lean_dec_ref(v___x_1850_);
lean_dec_ref(v_line_1849_);
lean_dec(v___x_1848_);
return v_res_1857_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol(lean_object* v_line_1858_){
_start:
{
lean_object* v___x_1859_; 
v___x_1859_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryLinux(v_line_1858_);
if (lean_obj_tag(v___x_1859_) == 0)
{
lean_object* v___x_1860_; 
v___x_1860_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol_tryMacOS(v_line_1858_);
return v___x_1860_;
}
else
{
lean_dec_ref(v_line_1858_);
return v___x_1859_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_Demangle_demangleBtLine(lean_object* v_line_1861_){
_start:
{
lean_object* v___x_1862_; 
v___x_1862_ = l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_extractSymbol(v_line_1861_);
if (lean_obj_tag(v___x_1862_) == 0)
{
lean_object* v___x_1863_; 
v___x_1863_ = lean_box(0);
return v___x_1863_;
}
else
{
lean_object* v_val_1864_; lean_object* v_snd_1865_; lean_object* v_fst_1866_; lean_object* v_fst_1867_; lean_object* v_snd_1868_; lean_object* v___x_1869_; 
v_val_1864_ = lean_ctor_get(v___x_1862_, 0);
lean_inc(v_val_1864_);
lean_dec_ref_known(v___x_1862_, 1);
v_snd_1865_ = lean_ctor_get(v_val_1864_, 1);
lean_inc(v_snd_1865_);
v_fst_1866_ = lean_ctor_get(v_val_1864_, 0);
lean_inc(v_fst_1866_);
lean_dec(v_val_1864_);
v_fst_1867_ = lean_ctor_get(v_snd_1865_, 0);
lean_inc(v_fst_1867_);
v_snd_1868_ = lean_ctor_get(v_snd_1865_, 1);
lean_inc(v_snd_1868_);
lean_dec(v_snd_1865_);
v___x_1869_ = l_Lean_Name_Demangle_demangleSymbol(v_fst_1867_);
if (lean_obj_tag(v___x_1869_) == 0)
{
lean_dec(v_snd_1868_);
lean_dec(v_fst_1866_);
return v___x_1869_;
}
else
{
lean_object* v_val_1870_; lean_object* v___x_1872_; uint8_t v_isShared_1873_; uint8_t v_isSharedCheck_1879_; 
v_val_1870_ = lean_ctor_get(v___x_1869_, 0);
v_isSharedCheck_1879_ = !lean_is_exclusive(v___x_1869_);
if (v_isSharedCheck_1879_ == 0)
{
v___x_1872_ = v___x_1869_;
v_isShared_1873_ = v_isSharedCheck_1879_;
goto v_resetjp_1871_;
}
else
{
lean_inc(v_val_1870_);
lean_dec(v___x_1869_);
v___x_1872_ = lean_box(0);
v_isShared_1873_ = v_isSharedCheck_1879_;
goto v_resetjp_1871_;
}
v_resetjp_1871_:
{
lean_object* v___x_1874_; lean_object* v___x_1875_; lean_object* v___x_1877_; 
v___x_1874_ = lean_string_append(v_fst_1866_, v_val_1870_);
lean_dec(v_val_1870_);
v___x_1875_ = lean_string_append(v___x_1874_, v_snd_1868_);
lean_dec(v_snd_1868_);
if (v_isShared_1873_ == 0)
{
lean_ctor_set(v___x_1872_, 0, v___x_1875_);
v___x_1877_ = v___x_1872_;
goto v_reusejp_1876_;
}
else
{
lean_object* v_reuseFailAlloc_1878_; 
v_reuseFailAlloc_1878_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1878_, 0, v___x_1875_);
v___x_1877_ = v_reuseFailAlloc_1878_;
goto v_reusejp_1876_;
}
v_reusejp_1876_:
{
return v___x_1877_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lean_demangle_bt_line_cstr(lean_object* v_line_1880_){
_start:
{
lean_object* v___x_1881_; 
v___x_1881_ = l_Lean_Name_Demangle_demangleBtLine(v_line_1880_);
if (lean_obj_tag(v___x_1881_) == 0)
{
lean_object* v___x_1882_; 
v___x_1882_ = ((lean_object*)(l___private_Lean_Compiler_NameDemangling_0__Lean_Name_Demangle_formatNameParts___closed__0));
return v___x_1882_;
}
else
{
lean_object* v_val_1883_; 
v_val_1883_ = lean_ctor_get(v___x_1881_, 0);
lean_inc(v_val_1883_);
lean_dec_ref_known(v___x_1881_, 1);
return v_val_1883_;
}
}
}
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Iterate(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_NameTrie(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_NameMangling(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_NameDemangling(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Iterate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_NameTrie(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_NameMangling(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_NameDemangling(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_String_Iterate(uint8_t builtin);
lean_object* initialize_Lean_Data_NameTrie(uint8_t builtin);
lean_object* initialize_Lean_Compiler_NameMangling(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_NameDemangling(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Iterate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_NameTrie(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_NameMangling(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_NameDemangling(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_NameDemangling(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_NameDemangling(builtin);
}
#ifdef __cplusplus
}
#endif
