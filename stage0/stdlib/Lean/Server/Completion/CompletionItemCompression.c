// Lean compiler output
// Module: Lean.Server.Completion.CompletionItemCompression
// Imports: public import Lean.Data.Lsp.LanguageFeatures import Init.Omega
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
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* l___private_Lean_Data_Json_Printer_0__Lean_Json_escapeAux(lean_object*, uint32_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
uint8_t l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__0 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__0_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\""};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\"c"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__2 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__2_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\"f"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__3 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__3_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__4 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__4_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__5 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "}"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__0 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__0_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "{\"kind\":\""};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__1 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__1_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "\",\"value\":"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__2 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__2_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "plaintext"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__3 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__3_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "markdown"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__4 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "{\"character\":"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__0 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__0_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = ",\"line\":"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__1 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "{\"end\":"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast___closed__0 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast___closed__0_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ",\"start\":"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast___closed__1 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = ",\"replace\":"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___closed__0 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___closed__0_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "{\"insert\":"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___closed__1 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___closed__1_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = ",\"newText\":"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___closed__2 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressCompletionTagsFast___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "1"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressCompletionTagsFast___usize___closed__0 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressCompletionTagsFast___usize___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressCompletionTagsFast___usize(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressCompletionTagsFast(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressCompletionTagsFast___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressCompletionTagsFast___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ",\"tags\":["};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__0 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__0_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = ",\"data\":"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__1 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__1_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = ",\"sortText\":"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__2 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__2_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = ",\"textEdit\":"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__3 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__3_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = ",\"kind\":"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__4 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__4_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = ",\"documentation\":"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__5 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__5_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = ",\"detail\":"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__6 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__6_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "{\"label\":"};
static const lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__7 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__7_value;
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_ResolvableCompletionList_compressFast___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "{\"isIncomplete\":"};
static const lean_object* l_Lean_Lsp_ResolvableCompletionList_compressFast___closed__0 = (const lean_object*)&l_Lean_Lsp_ResolvableCompletionList_compressFast___closed__0_value;
static const lean_string_object l_Lean_Lsp_ResolvableCompletionList_compressFast___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = ",\"items\":["};
static const lean_object* l_Lean_Lsp_ResolvableCompletionList_compressFast___closed__1 = (const lean_object*)&l_Lean_Lsp_ResolvableCompletionList_compressFast___closed__1_value;
static const lean_string_object l_Lean_Lsp_ResolvableCompletionList_compressFast___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "]}"};
static const lean_object* l_Lean_Lsp_ResolvableCompletionList_compressFast___closed__2 = (const lean_object*)&l_Lean_Lsp_ResolvableCompletionList_compressFast___closed__2_value;
static const lean_string_object l_Lean_Lsp_ResolvableCompletionList_compressFast___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lean_Lsp_ResolvableCompletionList_compressFast___closed__3 = (const lean_object*)&l_Lean_Lsp_ResolvableCompletionList_compressFast___closed__3_value;
static const lean_string_object l_Lean_Lsp_ResolvableCompletionList_compressFast___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lean_Lsp_ResolvableCompletionList_compressFast___closed__4 = (const lean_object*)&l_Lean_Lsp_ResolvableCompletionList_compressFast___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_ResolvableCompletionList_compressFast(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_ResolvableCompletionList_compressFast___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___lam__0(lean_object* v___x_1_, lean_object* v___x_2_, lean_object* v_it_3_, lean_object* v_acc_4_, lean_object* v_hP_5_, lean_object* v_recur_6_){
_start:
{
uint8_t v_decide_7_; 
v_decide_7_ = lean_nat_dec_eq(v_it_3_, v___x_1_);
if (v_decide_7_ == 0)
{
uint32_t v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_8_ = lean_string_utf8_get_fast(v___x_2_, v_it_3_);
v___x_9_ = lean_string_utf8_next_fast(v___x_2_, v_it_3_);
v___x_10_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_escapeAux(v_acc_4_, v___x_8_);
v___x_11_ = lean_apply_4(v_recur_6_, v___x_9_, v___x_10_, lean_box(0), lean_box(0));
return v___x_11_;
}
else
{
lean_dec_ref(v_recur_6_);
return v_acc_4_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___lam__0___boxed(lean_object* v___x_12_, lean_object* v___x_13_, lean_object* v_it_14_, lean_object* v_acc_15_, lean_object* v_hP_16_, lean_object* v_recur_17_){
_start:
{
lean_object* v_res_18_; 
v_res_18_ = l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___lam__0(v___x_12_, v___x_13_, v_it_14_, v_acc_15_, v_hP_16_, v_recur_17_);
lean_dec(v_it_14_);
lean_dec_ref(v___x_13_);
lean_dec(v___x_12_);
return v_res_18_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___lam__2(lean_object* v___x_19_, lean_object* v_uri_20_, lean_object* v_it_21_, lean_object* v_acc_22_, lean_object* v_hP_23_, lean_object* v_recur_24_){
_start:
{
uint8_t v_decide_25_; 
v_decide_25_ = lean_nat_dec_eq(v_it_21_, v___x_19_);
if (v_decide_25_ == 0)
{
uint32_t v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; 
v___x_26_ = lean_string_utf8_get_fast(v_uri_20_, v_it_21_);
v___x_27_ = lean_string_utf8_next_fast(v_uri_20_, v_it_21_);
v___x_28_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_escapeAux(v_acc_22_, v___x_26_);
v___x_29_ = lean_apply_4(v_recur_24_, v___x_27_, v___x_28_, lean_box(0), lean_box(0));
return v___x_29_;
}
else
{
lean_dec_ref(v_recur_24_);
return v_acc_22_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___lam__2___boxed(lean_object* v___x_30_, lean_object* v_uri_31_, lean_object* v_it_32_, lean_object* v_acc_33_, lean_object* v_hP_34_, lean_object* v_recur_35_){
_start:
{
lean_object* v_res_36_; 
v_res_36_ = l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___lam__2(v___x_30_, v_uri_31_, v_it_32_, v_acc_33_, v_hP_34_, v_recur_35_);
lean_dec(v_it_32_);
lean_dec_ref(v_uri_31_);
lean_dec(v___x_30_);
return v_res_36_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast(lean_object* v_acc_43_, lean_object* v_data_44_){
_start:
{
lean_object* v_uri_45_; lean_object* v_pos_46_; lean_object* v_cPos_x3f_47_; lean_object* v_id_x3f_48_; lean_object* v_acc_50_; lean_object* v___y_54_; lean_object* v___y_58_; lean_object* v___y_62_; lean_object* v_acc_63_; lean_object* v___y_89_; lean_object* v___x_103_; lean_object* v_acc_104_; lean_object* v___x_105_; lean_object* v_acc_106_; uint8_t v___x_107_; 
v_uri_45_ = lean_ctor_get(v_data_44_, 0);
lean_inc_ref(v_uri_45_);
v_pos_46_ = lean_ctor_get(v_data_44_, 1);
lean_inc_ref(v_pos_46_);
v_cPos_x3f_47_ = lean_ctor_get(v_data_44_, 2);
lean_inc(v_cPos_x3f_47_);
v_id_x3f_48_ = lean_ctor_get(v_data_44_, 3);
lean_inc(v_id_x3f_48_);
lean_dec_ref(v_data_44_);
v___x_103_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__5));
v_acc_104_ = lean_string_append(v_acc_43_, v___x_103_);
v___x_105_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_106_ = lean_string_append(v_acc_104_, v___x_105_);
v___x_107_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v_uri_45_);
if (v___x_107_ == 0)
{
lean_object* v___x_108_; lean_object* v___x_109_; 
v___x_108_ = lean_string_append(v_acc_106_, v_uri_45_);
lean_dec_ref(v_uri_45_);
v___x_109_ = lean_string_append(v___x_108_, v___x_105_);
v___y_89_ = v___x_109_;
goto v___jp_88_;
}
else
{
lean_object* v___x_110_; lean_object* v___f_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; 
v___x_110_ = lean_string_utf8_byte_size(v_uri_45_);
v___f_111_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___lam__2___boxed), 6, 2);
lean_closure_set(v___f_111_, 0, v___x_110_);
lean_closure_set(v___f_111_, 1, v_uri_45_);
v___x_112_ = lean_unsigned_to_nat(0u);
v___x_113_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_111_, v___x_112_, v_acc_106_, lean_box(0));
v___x_114_ = lean_string_append(v___x_113_, v___x_105_);
v___y_89_ = v___x_114_;
goto v___jp_88_;
}
v___jp_49_:
{
lean_object* v___x_51_; lean_object* v___x_52_; 
v___x_51_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__0));
v___x_52_ = lean_string_append(v_acc_50_, v___x_51_);
return v___x_52_;
}
v___jp_53_:
{
lean_object* v___x_55_; lean_object* v_acc_56_; 
v___x_55_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_56_ = lean_string_append(v___y_54_, v___x_55_);
v_acc_50_ = v_acc_56_;
goto v___jp_49_;
}
v___jp_57_:
{
lean_object* v___x_59_; lean_object* v_acc_60_; 
v___x_59_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_60_ = lean_string_append(v___y_58_, v___x_59_);
v_acc_50_ = v_acc_60_;
goto v___jp_49_;
}
v___jp_61_:
{
if (lean_obj_tag(v_id_x3f_48_) == 1)
{
lean_object* v_val_64_; lean_object* v_acc_65_; 
v_val_64_ = lean_ctor_get(v_id_x3f_48_, 0);
lean_inc(v_val_64_);
lean_dec_ref_known(v_id_x3f_48_, 1);
v_acc_65_ = lean_string_append(v_acc_63_, v___y_62_);
if (lean_obj_tag(v_val_64_) == 0)
{
lean_object* v_declName_66_; lean_object* v___x_67_; lean_object* v_acc_68_; uint8_t v___x_69_; lean_object* v___x_70_; uint8_t v___x_71_; 
v_declName_66_ = lean_ctor_get(v_val_64_, 0);
lean_inc(v_declName_66_);
lean_dec_ref_known(v_val_64_, 1);
v___x_67_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__2));
v_acc_68_ = lean_string_append(v_acc_65_, v___x_67_);
v___x_69_ = 1;
v___x_70_ = l_Lean_Name_toString(v_declName_66_, v___x_69_);
v___x_71_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v___x_70_);
if (v___x_71_ == 0)
{
lean_object* v___x_72_; 
v___x_72_ = lean_string_append(v_acc_68_, v___x_70_);
lean_dec_ref(v___x_70_);
v___y_54_ = v___x_72_;
goto v___jp_53_;
}
else
{
lean_object* v___x_73_; lean_object* v___f_74_; lean_object* v___x_75_; lean_object* v___x_76_; 
v___x_73_ = lean_string_utf8_byte_size(v___x_70_);
v___f_74_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___lam__0___boxed), 6, 2);
lean_closure_set(v___f_74_, 0, v___x_73_);
lean_closure_set(v___f_74_, 1, v___x_70_);
v___x_75_ = lean_unsigned_to_nat(0u);
v___x_76_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_74_, v___x_75_, v_acc_68_, lean_box(0));
v___y_54_ = v___x_76_;
goto v___jp_53_;
}
}
else
{
lean_object* v_id_77_; lean_object* v___x_78_; lean_object* v_acc_79_; uint8_t v___x_80_; lean_object* v___x_81_; uint8_t v___x_82_; 
v_id_77_ = lean_ctor_get(v_val_64_, 0);
lean_inc(v_id_77_);
lean_dec_ref_known(v_val_64_, 1);
v___x_78_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__3));
v_acc_79_ = lean_string_append(v_acc_65_, v___x_78_);
v___x_80_ = 1;
v___x_81_ = l_Lean_Name_toString(v_id_77_, v___x_80_);
v___x_82_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v___x_81_);
if (v___x_82_ == 0)
{
lean_object* v___x_83_; 
v___x_83_ = lean_string_append(v_acc_79_, v___x_81_);
lean_dec_ref(v___x_81_);
v___y_58_ = v___x_83_;
goto v___jp_57_;
}
else
{
lean_object* v___x_84_; lean_object* v___f_85_; lean_object* v___x_86_; lean_object* v___x_87_; 
v___x_84_ = lean_string_utf8_byte_size(v___x_81_);
v___f_85_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___lam__0___boxed), 6, 2);
lean_closure_set(v___f_85_, 0, v___x_84_);
lean_closure_set(v___f_85_, 1, v___x_81_);
v___x_86_ = lean_unsigned_to_nat(0u);
v___x_87_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_85_, v___x_86_, v_acc_79_, lean_box(0));
v___y_58_ = v___x_87_;
goto v___jp_57_;
}
}
}
else
{
lean_dec(v_id_x3f_48_);
v_acc_50_ = v_acc_63_;
goto v___jp_49_;
}
}
v___jp_88_:
{
lean_object* v_line_90_; lean_object* v_character_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v_acc_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v_acc_98_; 
v_line_90_ = lean_ctor_get(v_pos_46_, 0);
lean_inc(v_line_90_);
v_character_91_ = lean_ctor_get(v_pos_46_, 1);
lean_inc(v_character_91_);
lean_dec_ref(v_pos_46_);
v___x_92_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__4));
v___x_93_ = lean_string_append(v___y_89_, v___x_92_);
v___x_94_ = l_Nat_reprFast(v_line_90_);
v_acc_95_ = lean_string_append(v___x_93_, v___x_94_);
lean_dec_ref(v___x_94_);
v___x_96_ = lean_string_append(v_acc_95_, v___x_92_);
v___x_97_ = l_Nat_reprFast(v_character_91_);
v_acc_98_ = lean_string_append(v___x_96_, v___x_97_);
lean_dec_ref(v___x_97_);
if (lean_obj_tag(v_cPos_x3f_47_) == 1)
{
lean_object* v_val_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v_acc_102_; 
v_val_99_ = lean_ctor_get(v_cPos_x3f_47_, 0);
lean_inc(v_val_99_);
lean_dec_ref_known(v_cPos_x3f_47_, 1);
v___x_100_ = lean_string_append(v_acc_98_, v___x_92_);
v___x_101_ = l_Nat_reprFast(v_val_99_);
v_acc_102_ = lean_string_append(v___x_100_, v___x_101_);
lean_dec_ref(v___x_101_);
v___y_62_ = v___x_92_;
v_acc_63_ = v_acc_102_;
goto v___jp_61_;
}
else
{
lean_dec(v_cPos_x3f_47_);
v___y_62_ = v___x_92_;
v_acc_63_ = v_acc_98_;
goto v___jp_61_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___lam__0(lean_object* v___x_115_, lean_object* v_value_116_, lean_object* v_it_117_, lean_object* v_acc_118_, lean_object* v_hP_119_, lean_object* v_recur_120_){
_start:
{
uint8_t v_decide_121_; 
v_decide_121_ = lean_nat_dec_eq(v_it_117_, v___x_115_);
if (v_decide_121_ == 0)
{
uint32_t v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; 
v___x_122_ = lean_string_utf8_get_fast(v_value_116_, v_it_117_);
v___x_123_ = lean_string_utf8_next_fast(v_value_116_, v_it_117_);
v___x_124_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_escapeAux(v_acc_118_, v___x_122_);
v___x_125_ = lean_apply_4(v_recur_120_, v___x_123_, v___x_124_, lean_box(0), lean_box(0));
return v___x_125_;
}
else
{
lean_dec_ref(v_recur_120_);
return v_acc_118_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___lam__0___boxed(lean_object* v___x_126_, lean_object* v_value_127_, lean_object* v_it_128_, lean_object* v_acc_129_, lean_object* v_hP_130_, lean_object* v_recur_131_){
_start:
{
lean_object* v_res_132_; 
v_res_132_ = l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___lam__0(v___x_126_, v_value_127_, v_it_128_, v_acc_129_, v_hP_130_, v_recur_131_);
lean_dec(v_it_128_);
lean_dec_ref(v_value_127_);
lean_dec(v___x_126_);
return v_res_132_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast(lean_object* v_acc_138_, lean_object* v_c_139_){
_start:
{
uint8_t v_kind_140_; lean_object* v_value_141_; lean_object* v___y_143_; lean_object* v___y_147_; 
v_kind_140_ = lean_ctor_get_uint8(v_c_139_, sizeof(void*)*1);
v_value_141_ = lean_ctor_get(v_c_139_, 0);
lean_inc_ref(v_value_141_);
lean_dec_ref(v_c_139_);
if (v_kind_140_ == 0)
{
lean_object* v___x_163_; 
v___x_163_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__3));
v___y_147_ = v___x_163_;
goto v___jp_146_;
}
else
{
lean_object* v___x_164_; 
v___x_164_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__4));
v___y_147_ = v___x_164_;
goto v___jp_146_;
}
v___jp_142_:
{
lean_object* v___x_144_; lean_object* v___x_145_; 
v___x_144_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__0));
v___x_145_ = lean_string_append(v___y_143_, v___x_144_);
return v___x_145_;
}
v___jp_146_:
{
lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v_acc_152_; lean_object* v___x_153_; lean_object* v_acc_154_; uint8_t v___x_155_; 
v___x_148_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__1));
v___x_149_ = lean_string_append(v_acc_138_, v___x_148_);
v___x_150_ = lean_string_append(v___x_149_, v___y_147_);
v___x_151_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__2));
v_acc_152_ = lean_string_append(v___x_150_, v___x_151_);
v___x_153_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_154_ = lean_string_append(v_acc_152_, v___x_153_);
v___x_155_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v_value_141_);
if (v___x_155_ == 0)
{
lean_object* v___x_156_; lean_object* v___x_157_; 
v___x_156_ = lean_string_append(v_acc_154_, v_value_141_);
lean_dec_ref(v_value_141_);
v___x_157_ = lean_string_append(v___x_156_, v___x_153_);
v___y_143_ = v___x_157_;
goto v___jp_142_;
}
else
{
lean_object* v___x_158_; lean_object* v___f_159_; lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; 
v___x_158_ = lean_string_utf8_byte_size(v_value_141_);
v___f_159_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___lam__0___boxed), 6, 2);
lean_closure_set(v___f_159_, 0, v___x_158_);
lean_closure_set(v___f_159_, 1, v_value_141_);
v___x_160_ = lean_unsigned_to_nat(0u);
v___x_161_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_159_, v___x_160_, v_acc_154_, lean_box(0));
v___x_162_ = lean_string_append(v___x_161_, v___x_153_);
v___y_143_ = v___x_162_;
goto v___jp_142_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast(lean_object* v_acc_167_, lean_object* v_p_168_){
_start:
{
lean_object* v_line_169_; lean_object* v_character_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; 
v_line_169_ = lean_ctor_get(v_p_168_, 0);
lean_inc(v_line_169_);
v_character_170_ = lean_ctor_get(v_p_168_, 1);
lean_inc(v_character_170_);
lean_dec_ref(v_p_168_);
v___x_171_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__0));
v___x_172_ = lean_string_append(v_acc_167_, v___x_171_);
v___x_173_ = l_Nat_reprFast(v_character_170_);
v___x_174_ = lean_string_append(v___x_172_, v___x_173_);
lean_dec_ref(v___x_173_);
v___x_175_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__1));
v___x_176_ = lean_string_append(v___x_174_, v___x_175_);
v___x_177_ = l_Nat_reprFast(v_line_169_);
v___x_178_ = lean_string_append(v___x_176_, v___x_177_);
lean_dec_ref(v___x_177_);
v___x_179_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__0));
v___x_180_ = lean_string_append(v___x_178_, v___x_179_);
return v___x_180_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast(lean_object* v_acc_183_, lean_object* v_range_184_){
_start:
{
lean_object* v_end_185_; lean_object* v_start_186_; lean_object* v_line_187_; lean_object* v_character_188_; lean_object* v_line_189_; lean_object* v_character_190_; lean_object* v___x_191_; lean_object* v_acc_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v_acc_202_; lean_object* v___x_203_; lean_object* v_acc_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v_acc_211_; lean_object* v___x_212_; 
v_end_185_ = lean_ctor_get(v_range_184_, 1);
lean_inc_ref(v_end_185_);
v_start_186_ = lean_ctor_get(v_range_184_, 0);
lean_inc_ref(v_start_186_);
lean_dec_ref(v_range_184_);
v_line_187_ = lean_ctor_get(v_end_185_, 0);
lean_inc(v_line_187_);
v_character_188_ = lean_ctor_get(v_end_185_, 1);
lean_inc(v_character_188_);
lean_dec_ref(v_end_185_);
v_line_189_ = lean_ctor_get(v_start_186_, 0);
lean_inc(v_line_189_);
v_character_190_ = lean_ctor_get(v_start_186_, 1);
lean_inc(v_character_190_);
lean_dec_ref(v_start_186_);
v___x_191_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast___closed__0));
v_acc_192_ = lean_string_append(v_acc_183_, v___x_191_);
v___x_193_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__0));
v___x_194_ = lean_string_append(v_acc_192_, v___x_193_);
v___x_195_ = l_Nat_reprFast(v_character_188_);
v___x_196_ = lean_string_append(v___x_194_, v___x_195_);
lean_dec_ref(v___x_195_);
v___x_197_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__1));
v___x_198_ = lean_string_append(v___x_196_, v___x_197_);
v___x_199_ = l_Nat_reprFast(v_line_187_);
v___x_200_ = lean_string_append(v___x_198_, v___x_199_);
lean_dec_ref(v___x_199_);
v___x_201_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__0));
v_acc_202_ = lean_string_append(v___x_200_, v___x_201_);
v___x_203_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast___closed__1));
v_acc_204_ = lean_string_append(v_acc_202_, v___x_203_);
v___x_205_ = lean_string_append(v_acc_204_, v___x_193_);
v___x_206_ = l_Nat_reprFast(v_character_190_);
v___x_207_ = lean_string_append(v___x_205_, v___x_206_);
lean_dec_ref(v___x_206_);
v___x_208_ = lean_string_append(v___x_207_, v___x_197_);
v___x_209_ = l_Nat_reprFast(v_line_189_);
v___x_210_ = lean_string_append(v___x_208_, v___x_209_);
lean_dec_ref(v___x_209_);
v_acc_211_ = lean_string_append(v___x_210_, v___x_201_);
v___x_212_ = lean_string_append(v_acc_211_, v___x_201_);
return v___x_212_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___lam__0(lean_object* v___x_213_, lean_object* v_newText_214_, lean_object* v_it_215_, lean_object* v_acc_216_, lean_object* v_hP_217_, lean_object* v_recur_218_){
_start:
{
uint8_t v_decide_219_; 
v_decide_219_ = lean_nat_dec_eq(v_it_215_, v___x_213_);
if (v_decide_219_ == 0)
{
uint32_t v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; 
v___x_220_ = lean_string_utf8_get_fast(v_newText_214_, v_it_215_);
v___x_221_ = lean_string_utf8_next_fast(v_newText_214_, v_it_215_);
v___x_222_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_escapeAux(v_acc_216_, v___x_220_);
v___x_223_ = lean_apply_4(v_recur_218_, v___x_221_, v___x_222_, lean_box(0), lean_box(0));
return v___x_223_;
}
else
{
lean_dec_ref(v_recur_218_);
return v_acc_216_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___lam__0___boxed(lean_object* v___x_224_, lean_object* v_newText_225_, lean_object* v_it_226_, lean_object* v_acc_227_, lean_object* v_hP_228_, lean_object* v_recur_229_){
_start:
{
lean_object* v_res_230_; 
v_res_230_ = l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___lam__0(v___x_224_, v_newText_225_, v_it_226_, v_acc_227_, v_hP_228_, v_recur_229_);
lean_dec(v_it_226_);
lean_dec_ref(v_newText_225_);
lean_dec(v___x_224_);
return v_res_230_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast(lean_object* v_acc_234_, lean_object* v_edit_235_){
_start:
{
lean_object* v_insert_236_; lean_object* v_end_237_; lean_object* v_start_238_; lean_object* v_newText_239_; lean_object* v_replace_240_; lean_object* v_line_241_; lean_object* v_character_242_; lean_object* v_line_243_; lean_object* v_character_244_; lean_object* v___y_246_; lean_object* v___x_278_; lean_object* v_acc_279_; lean_object* v___x_280_; lean_object* v_acc_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v_acc_291_; lean_object* v___x_292_; lean_object* v_acc_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v_acc_300_; lean_object* v_acc_301_; lean_object* v___x_302_; lean_object* v_acc_303_; lean_object* v___x_304_; lean_object* v_acc_305_; uint8_t v___x_306_; 
v_insert_236_ = lean_ctor_get(v_edit_235_, 1);
v_end_237_ = lean_ctor_get(v_insert_236_, 1);
lean_inc_ref(v_end_237_);
v_start_238_ = lean_ctor_get(v_insert_236_, 0);
lean_inc_ref(v_start_238_);
v_newText_239_ = lean_ctor_get(v_edit_235_, 0);
lean_inc_ref(v_newText_239_);
v_replace_240_ = lean_ctor_get(v_edit_235_, 2);
lean_inc_ref(v_replace_240_);
lean_dec_ref(v_edit_235_);
v_line_241_ = lean_ctor_get(v_end_237_, 0);
lean_inc(v_line_241_);
v_character_242_ = lean_ctor_get(v_end_237_, 1);
lean_inc(v_character_242_);
lean_dec_ref(v_end_237_);
v_line_243_ = lean_ctor_get(v_start_238_, 0);
lean_inc(v_line_243_);
v_character_244_ = lean_ctor_get(v_start_238_, 1);
lean_inc(v_character_244_);
lean_dec_ref(v_start_238_);
v___x_278_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___closed__1));
v_acc_279_ = lean_string_append(v_acc_234_, v___x_278_);
v___x_280_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast___closed__0));
v_acc_281_ = lean_string_append(v_acc_279_, v___x_280_);
v___x_282_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__0));
v___x_283_ = lean_string_append(v_acc_281_, v___x_282_);
v___x_284_ = l_Nat_reprFast(v_character_242_);
v___x_285_ = lean_string_append(v___x_283_, v___x_284_);
lean_dec_ref(v___x_284_);
v___x_286_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__1));
v___x_287_ = lean_string_append(v___x_285_, v___x_286_);
v___x_288_ = l_Nat_reprFast(v_line_241_);
v___x_289_ = lean_string_append(v___x_287_, v___x_288_);
lean_dec_ref(v___x_288_);
v___x_290_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__0));
v_acc_291_ = lean_string_append(v___x_289_, v___x_290_);
v___x_292_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast___closed__1));
v_acc_293_ = lean_string_append(v_acc_291_, v___x_292_);
v___x_294_ = lean_string_append(v_acc_293_, v___x_282_);
v___x_295_ = l_Nat_reprFast(v_character_244_);
v___x_296_ = lean_string_append(v___x_294_, v___x_295_);
lean_dec_ref(v___x_295_);
v___x_297_ = lean_string_append(v___x_296_, v___x_286_);
v___x_298_ = l_Nat_reprFast(v_line_243_);
v___x_299_ = lean_string_append(v___x_297_, v___x_298_);
lean_dec_ref(v___x_298_);
v_acc_300_ = lean_string_append(v___x_299_, v___x_290_);
v_acc_301_ = lean_string_append(v_acc_300_, v___x_290_);
v___x_302_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___closed__2));
v_acc_303_ = lean_string_append(v_acc_301_, v___x_302_);
v___x_304_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_305_ = lean_string_append(v_acc_303_, v___x_304_);
v___x_306_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v_newText_239_);
if (v___x_306_ == 0)
{
lean_object* v___x_307_; lean_object* v___x_308_; 
v___x_307_ = lean_string_append(v_acc_305_, v_newText_239_);
lean_dec_ref(v_newText_239_);
v___x_308_ = lean_string_append(v___x_307_, v___x_304_);
v___y_246_ = v___x_308_;
goto v___jp_245_;
}
else
{
lean_object* v___x_309_; lean_object* v___f_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; 
v___x_309_ = lean_string_utf8_byte_size(v_newText_239_);
v___f_310_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___lam__0___boxed), 6, 2);
lean_closure_set(v___f_310_, 0, v___x_309_);
lean_closure_set(v___f_310_, 1, v_newText_239_);
v___x_311_ = lean_unsigned_to_nat(0u);
v___x_312_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_310_, v___x_311_, v_acc_305_, lean_box(0));
v___x_313_ = lean_string_append(v___x_312_, v___x_304_);
v___y_246_ = v___x_313_;
goto v___jp_245_;
}
v___jp_245_:
{
lean_object* v_end_247_; lean_object* v_start_248_; lean_object* v_line_249_; lean_object* v_character_250_; lean_object* v_line_251_; lean_object* v_character_252_; lean_object* v___x_253_; lean_object* v_acc_254_; lean_object* v___x_255_; lean_object* v_acc_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v_acc_266_; lean_object* v___x_267_; lean_object* v_acc_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v_acc_275_; lean_object* v_acc_276_; lean_object* v___x_277_; 
v_end_247_ = lean_ctor_get(v_replace_240_, 1);
lean_inc_ref(v_end_247_);
v_start_248_ = lean_ctor_get(v_replace_240_, 0);
lean_inc_ref(v_start_248_);
lean_dec_ref(v_replace_240_);
v_line_249_ = lean_ctor_get(v_end_247_, 0);
lean_inc(v_line_249_);
v_character_250_ = lean_ctor_get(v_end_247_, 1);
lean_inc(v_character_250_);
lean_dec_ref(v_end_247_);
v_line_251_ = lean_ctor_get(v_start_248_, 0);
lean_inc(v_line_251_);
v_character_252_ = lean_ctor_get(v_start_248_, 1);
lean_inc(v_character_252_);
lean_dec_ref(v_start_248_);
v___x_253_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___closed__0));
v_acc_254_ = lean_string_append(v___y_246_, v___x_253_);
v___x_255_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast___closed__0));
v_acc_256_ = lean_string_append(v_acc_254_, v___x_255_);
v___x_257_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__0));
v___x_258_ = lean_string_append(v_acc_256_, v___x_257_);
v___x_259_ = l_Nat_reprFast(v_character_250_);
v___x_260_ = lean_string_append(v___x_258_, v___x_259_);
lean_dec_ref(v___x_259_);
v___x_261_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__1));
v___x_262_ = lean_string_append(v___x_260_, v___x_261_);
v___x_263_ = l_Nat_reprFast(v_line_249_);
v___x_264_ = lean_string_append(v___x_262_, v___x_263_);
lean_dec_ref(v___x_263_);
v___x_265_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__0));
v_acc_266_ = lean_string_append(v___x_264_, v___x_265_);
v___x_267_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast___closed__1));
v_acc_268_ = lean_string_append(v_acc_266_, v___x_267_);
v___x_269_ = lean_string_append(v_acc_268_, v___x_257_);
v___x_270_ = l_Nat_reprFast(v_character_252_);
v___x_271_ = lean_string_append(v___x_269_, v___x_270_);
lean_dec_ref(v___x_270_);
v___x_272_ = lean_string_append(v___x_271_, v___x_261_);
v___x_273_ = l_Nat_reprFast(v_line_251_);
v___x_274_ = lean_string_append(v___x_272_, v___x_273_);
lean_dec_ref(v___x_273_);
v_acc_275_ = lean_string_append(v___x_274_, v___x_265_);
v_acc_276_ = lean_string_append(v_acc_275_, v___x_265_);
v___x_277_ = lean_string_append(v_acc_276_, v___x_265_);
return v___x_277_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressCompletionTagsFast___usize(lean_object* v_acc_315_, lean_object* v_tags_316_, size_t v_i_317_){
_start:
{
lean_object* v_i_318_; size_t v___x_319_; uint8_t v___x_320_; 
v_i_318_ = lean_usize_to_nat(v_i_317_);
v___x_319_ = lean_array_size(v_tags_316_);
v___x_320_ = lean_usize_dec_lt(v_i_317_, v___x_319_);
if (v___x_320_ == 0)
{
lean_dec(v_i_318_);
return v_acc_315_;
}
else
{
lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___y_324_; lean_object* v___x_328_; lean_object* v_acc_329_; lean_object* v___x_330_; uint8_t v___x_331_; 
v___x_321_ = lean_array_get_size(v_tags_316_);
v___x_322_ = lean_unsigned_to_nat(1u);
v___x_328_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressCompletionTagsFast___usize___closed__0));
v_acc_329_ = lean_string_append(v_acc_315_, v___x_328_);
v___x_330_ = lean_nat_sub(v___x_321_, v___x_322_);
v___x_331_ = lean_nat_dec_lt(v_i_318_, v___x_330_);
lean_dec(v___x_330_);
lean_dec(v_i_318_);
if (v___x_331_ == 0)
{
v___y_324_ = v_acc_329_;
goto v___jp_323_;
}
else
{
lean_object* v___x_332_; lean_object* v___x_333_; 
v___x_332_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__4));
v___x_333_ = lean_string_append(v_acc_329_, v___x_332_);
v___y_324_ = v___x_333_;
goto v___jp_323_;
}
v___jp_323_:
{
size_t v___x_325_; size_t v___x_326_; 
v___x_325_ = ((size_t)1ULL);
v___x_326_ = lean_usize_add(v_i_317_, v___x_325_);
v_acc_315_ = v___y_324_;
v_i_317_ = v___x_326_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressCompletionTagsFast(lean_object* v_acc_334_, lean_object* v_tags_335_, lean_object* v_i_336_){
_start:
{
uint8_t v___x_337_; 
v___x_337_ = lean_is_scalar(v_i_336_);
if (v___x_337_ == 0)
{
lean_object* v___x_338_; uint8_t v___x_339_; 
v___x_338_ = lean_array_get_size(v_tags_335_);
v___x_339_ = lean_nat_dec_lt(v_i_336_, v___x_338_);
if (v___x_339_ == 0)
{
lean_dec(v_i_336_);
return v_acc_334_;
}
else
{
lean_object* v___x_340_; lean_object* v___y_342_; lean_object* v___x_345_; lean_object* v_acc_346_; lean_object* v___x_347_; uint8_t v___x_348_; 
v___x_340_ = lean_unsigned_to_nat(1u);
v___x_345_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressCompletionTagsFast___usize___closed__0));
v_acc_346_ = lean_string_append(v_acc_334_, v___x_345_);
v___x_347_ = lean_nat_sub(v___x_338_, v___x_340_);
v___x_348_ = lean_nat_dec_lt(v_i_336_, v___x_347_);
lean_dec(v___x_347_);
if (v___x_348_ == 0)
{
v___y_342_ = v_acc_346_;
goto v___jp_341_;
}
else
{
lean_object* v___x_349_; lean_object* v___x_350_; 
v___x_349_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__4));
v___x_350_ = lean_string_append(v_acc_346_, v___x_349_);
v___y_342_ = v___x_350_;
goto v___jp_341_;
}
v___jp_341_:
{
lean_object* v___x_343_; 
v___x_343_ = lean_nat_add(v_i_336_, v___x_340_);
lean_dec(v_i_336_);
v_acc_334_ = v___y_342_;
v_i_336_ = v___x_343_;
goto _start;
}
}
}
else
{
size_t v___x_351_; lean_object* v___x_352_; 
v___x_351_ = lean_usize_of_nat(v_i_336_);
lean_dec(v_i_336_);
v___x_352_ = l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressCompletionTagsFast___usize(v_acc_334_, v_tags_335_, v___x_351_);
return v___x_352_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressCompletionTagsFast___usize___boxed(lean_object* v_acc_353_, lean_object* v_tags_354_, lean_object* v_i_355_){
_start:
{
size_t v_i_boxed_356_; lean_object* v_res_357_; 
v_i_boxed_356_ = lean_unbox_usize(v_i_355_);
lean_dec(v_i_355_);
v_res_357_ = l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressCompletionTagsFast___usize(v_acc_353_, v_tags_354_, v_i_boxed_356_);
lean_dec_ref(v_tags_354_);
return v_res_357_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressCompletionTagsFast___boxed(lean_object* v_acc_358_, lean_object* v_tags_359_, lean_object* v_i_360_){
_start:
{
lean_object* v_res_361_; 
v_res_361_ = l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressCompletionTagsFast(v_acc_358_, v_tags_359_, v_i_360_);
lean_dec_ref(v_tags_359_);
return v_res_361_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___lam__3(lean_object* v___x_362_, lean_object* v_val_363_, lean_object* v_it_364_, lean_object* v_acc_365_, lean_object* v_hP_366_, lean_object* v_recur_367_){
_start:
{
uint8_t v_decide_368_; 
v_decide_368_ = lean_nat_dec_eq(v_it_364_, v___x_362_);
if (v_decide_368_ == 0)
{
uint32_t v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; 
v___x_369_ = lean_string_utf8_get_fast(v_val_363_, v_it_364_);
v___x_370_ = lean_string_utf8_next_fast(v_val_363_, v_it_364_);
v___x_371_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_escapeAux(v_acc_365_, v___x_369_);
v___x_372_ = lean_apply_4(v_recur_367_, v___x_370_, v___x_371_, lean_box(0), lean_box(0));
return v___x_372_;
}
else
{
lean_dec_ref(v_recur_367_);
return v_acc_365_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___lam__3___boxed(lean_object* v___x_373_, lean_object* v_val_374_, lean_object* v_it_375_, lean_object* v_acc_376_, lean_object* v_hP_377_, lean_object* v_recur_378_){
_start:
{
lean_object* v_res_379_; 
v_res_379_ = l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___lam__3(v___x_373_, v_val_374_, v_it_375_, v_acc_376_, v_hP_377_, v_recur_378_);
lean_dec(v_it_375_);
lean_dec_ref(v_val_374_);
lean_dec(v___x_373_);
return v_res_379_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___lam__4(lean_object* v___x_380_, lean_object* v_label_381_, lean_object* v_it_382_, lean_object* v_acc_383_, lean_object* v_hP_384_, lean_object* v_recur_385_){
_start:
{
uint8_t v_decide_386_; 
v_decide_386_ = lean_nat_dec_eq(v_it_382_, v___x_380_);
if (v_decide_386_ == 0)
{
uint32_t v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; 
v___x_387_ = lean_string_utf8_get_fast(v_label_381_, v_it_382_);
v___x_388_ = lean_string_utf8_next_fast(v_label_381_, v_it_382_);
v___x_389_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_escapeAux(v_acc_383_, v___x_387_);
v___x_390_ = lean_apply_4(v_recur_385_, v___x_388_, v___x_389_, lean_box(0), lean_box(0));
return v___x_390_;
}
else
{
lean_dec_ref(v_recur_385_);
return v_acc_383_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___lam__4___boxed(lean_object* v___x_391_, lean_object* v_label_392_, lean_object* v_it_393_, lean_object* v_acc_394_, lean_object* v_hP_395_, lean_object* v_recur_396_){
_start:
{
lean_object* v_res_397_; 
v_res_397_ = l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___lam__4(v___x_391_, v_label_392_, v_it_393_, v_acc_394_, v_hP_395_, v_recur_396_);
lean_dec(v_it_393_);
lean_dec_ref(v_label_392_);
lean_dec(v___x_391_);
return v_res_397_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast(lean_object* v_acc_406_, lean_object* v_item_407_){
_start:
{
lean_object* v_label_408_; lean_object* v_detail_x3f_409_; lean_object* v_documentation_x3f_410_; lean_object* v_kind_x3f_411_; lean_object* v_textEdit_x3f_412_; lean_object* v_sortText_x3f_413_; lean_object* v_data_x3f_414_; lean_object* v_tags_x3f_415_; lean_object* v_acc_417_; lean_object* v_acc_421_; lean_object* v_acc_425_; lean_object* v_acc_438_; lean_object* v___y_442_; lean_object* v___y_446_; lean_object* v___y_450_; lean_object* v_id_x3f_451_; lean_object* v_acc_452_; lean_object* v_pos_478_; lean_object* v_cPos_x3f_479_; lean_object* v_id_x3f_480_; lean_object* v___y_481_; lean_object* v_acc_496_; lean_object* v_acc_517_; lean_object* v_replace_532_; lean_object* v___y_533_; lean_object* v_acc_566_; lean_object* v_acc_616_; lean_object* v___y_626_; lean_object* v___y_630_; lean_object* v_value_631_; lean_object* v___y_632_; lean_object* v_acc_649_; lean_object* v___y_658_; lean_object* v___x_672_; lean_object* v_acc_673_; lean_object* v___x_674_; lean_object* v_acc_675_; uint8_t v___x_676_; 
v_label_408_ = lean_ctor_get(v_item_407_, 0);
lean_inc_ref(v_label_408_);
v_detail_x3f_409_ = lean_ctor_get(v_item_407_, 1);
lean_inc(v_detail_x3f_409_);
v_documentation_x3f_410_ = lean_ctor_get(v_item_407_, 2);
lean_inc(v_documentation_x3f_410_);
v_kind_x3f_411_ = lean_ctor_get(v_item_407_, 3);
lean_inc(v_kind_x3f_411_);
v_textEdit_x3f_412_ = lean_ctor_get(v_item_407_, 4);
lean_inc(v_textEdit_x3f_412_);
v_sortText_x3f_413_ = lean_ctor_get(v_item_407_, 5);
lean_inc(v_sortText_x3f_413_);
v_data_x3f_414_ = lean_ctor_get(v_item_407_, 6);
lean_inc(v_data_x3f_414_);
v_tags_x3f_415_ = lean_ctor_get(v_item_407_, 7);
lean_inc(v_tags_x3f_415_);
lean_dec_ref(v_item_407_);
v___x_672_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__7));
v_acc_673_ = lean_string_append(v_acc_406_, v___x_672_);
v___x_674_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_675_ = lean_string_append(v_acc_673_, v___x_674_);
v___x_676_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v_label_408_);
if (v___x_676_ == 0)
{
lean_object* v___x_677_; lean_object* v___x_678_; 
v___x_677_ = lean_string_append(v_acc_675_, v_label_408_);
lean_dec_ref(v_label_408_);
v___x_678_ = lean_string_append(v___x_677_, v___x_674_);
v___y_658_ = v___x_678_;
goto v___jp_657_;
}
else
{
lean_object* v___x_679_; lean_object* v___f_680_; lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; 
v___x_679_ = lean_string_utf8_byte_size(v_label_408_);
v___f_680_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___lam__4___boxed), 6, 2);
lean_closure_set(v___f_680_, 0, v___x_679_);
lean_closure_set(v___f_680_, 1, v_label_408_);
v___x_681_ = lean_unsigned_to_nat(0u);
v___x_682_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_680_, v___x_681_, v_acc_675_, lean_box(0));
v___x_683_ = lean_string_append(v___x_682_, v___x_674_);
v___y_658_ = v___x_683_;
goto v___jp_657_;
}
v___jp_416_:
{
lean_object* v___x_418_; lean_object* v___x_419_; 
v___x_418_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__0));
v___x_419_ = lean_string_append(v_acc_417_, v___x_418_);
return v___x_419_;
}
v___jp_420_:
{
lean_object* v___x_422_; lean_object* v_acc_423_; 
v___x_422_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__0));
v_acc_423_ = lean_string_append(v_acc_421_, v___x_422_);
v_acc_417_ = v_acc_423_;
goto v___jp_416_;
}
v___jp_424_:
{
if (lean_obj_tag(v_tags_x3f_415_) == 1)
{
lean_object* v_val_426_; lean_object* v___x_427_; lean_object* v___x_428_; uint8_t v___x_429_; 
v_val_426_ = lean_ctor_get(v_tags_x3f_415_, 0);
lean_inc(v_val_426_);
lean_dec_ref_known(v_tags_x3f_415_, 1);
v___x_427_ = lean_unsigned_to_nat(0u);
v___x_428_ = lean_array_get_size(v_val_426_);
v___x_429_ = lean_nat_dec_lt(v___x_427_, v___x_428_);
if (v___x_429_ == 0)
{
lean_dec(v_val_426_);
v_acc_417_ = v_acc_425_;
goto v___jp_416_;
}
else
{
lean_object* v___x_430_; lean_object* v_acc_431_; lean_object* v___x_432_; uint8_t v___x_433_; 
v___x_430_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__0));
v_acc_431_ = lean_string_append(v_acc_425_, v___x_430_);
v___x_432_ = lean_unsigned_to_nat(1u);
v___x_433_ = lean_nat_dec_eq(v___x_428_, v___x_432_);
if (v___x_433_ == 0)
{
lean_object* v_acc_434_; 
v_acc_434_ = l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressCompletionTagsFast(v_acc_431_, v_val_426_, v___x_427_);
lean_dec(v_val_426_);
v_acc_421_ = v_acc_434_;
goto v___jp_420_;
}
else
{
lean_object* v___x_435_; lean_object* v_acc_436_; 
lean_dec(v_val_426_);
v___x_435_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressCompletionTagsFast___usize___closed__0));
v_acc_436_ = lean_string_append(v_acc_431_, v___x_435_);
v_acc_421_ = v_acc_436_;
goto v___jp_420_;
}
}
}
else
{
lean_dec(v_tags_x3f_415_);
v_acc_417_ = v_acc_425_;
goto v___jp_416_;
}
}
v___jp_437_:
{
lean_object* v___x_439_; lean_object* v___x_440_; 
v___x_439_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__0));
v___x_440_ = lean_string_append(v_acc_438_, v___x_439_);
v_acc_425_ = v___x_440_;
goto v___jp_424_;
}
v___jp_441_:
{
lean_object* v___x_443_; lean_object* v_acc_444_; 
v___x_443_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_444_ = lean_string_append(v___y_442_, v___x_443_);
v_acc_438_ = v_acc_444_;
goto v___jp_437_;
}
v___jp_445_:
{
lean_object* v___x_447_; lean_object* v_acc_448_; 
v___x_447_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_448_ = lean_string_append(v___y_446_, v___x_447_);
v_acc_438_ = v_acc_448_;
goto v___jp_437_;
}
v___jp_449_:
{
if (lean_obj_tag(v_id_x3f_451_) == 1)
{
lean_object* v_val_453_; lean_object* v_acc_454_; 
v_val_453_ = lean_ctor_get(v_id_x3f_451_, 0);
lean_inc(v_val_453_);
lean_dec_ref_known(v_id_x3f_451_, 1);
v_acc_454_ = lean_string_append(v_acc_452_, v___y_450_);
if (lean_obj_tag(v_val_453_) == 0)
{
lean_object* v_declName_455_; lean_object* v___x_456_; lean_object* v_acc_457_; uint8_t v___x_458_; lean_object* v___x_459_; uint8_t v___x_460_; 
v_declName_455_ = lean_ctor_get(v_val_453_, 0);
lean_inc(v_declName_455_);
lean_dec_ref_known(v_val_453_, 1);
v___x_456_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__2));
v_acc_457_ = lean_string_append(v_acc_454_, v___x_456_);
v___x_458_ = 1;
v___x_459_ = l_Lean_Name_toString(v_declName_455_, v___x_458_);
v___x_460_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v___x_459_);
if (v___x_460_ == 0)
{
lean_object* v___x_461_; 
v___x_461_ = lean_string_append(v_acc_457_, v___x_459_);
lean_dec_ref(v___x_459_);
v___y_446_ = v___x_461_;
goto v___jp_445_;
}
else
{
lean_object* v___x_462_; lean_object* v___f_463_; lean_object* v___x_464_; lean_object* v___x_465_; 
v___x_462_ = lean_string_utf8_byte_size(v___x_459_);
v___f_463_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___lam__0___boxed), 6, 2);
lean_closure_set(v___f_463_, 0, v___x_462_);
lean_closure_set(v___f_463_, 1, v___x_459_);
v___x_464_ = lean_unsigned_to_nat(0u);
v___x_465_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_463_, v___x_464_, v_acc_457_, lean_box(0));
v___y_446_ = v___x_465_;
goto v___jp_445_;
}
}
else
{
lean_object* v_id_466_; lean_object* v___x_467_; lean_object* v_acc_468_; uint8_t v___x_469_; lean_object* v___x_470_; uint8_t v___x_471_; 
v_id_466_ = lean_ctor_get(v_val_453_, 0);
lean_inc(v_id_466_);
lean_dec_ref_known(v_val_453_, 1);
v___x_467_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__3));
v_acc_468_ = lean_string_append(v_acc_454_, v___x_467_);
v___x_469_ = 1;
v___x_470_ = l_Lean_Name_toString(v_id_466_, v___x_469_);
v___x_471_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v___x_470_);
if (v___x_471_ == 0)
{
lean_object* v___x_472_; 
v___x_472_ = lean_string_append(v_acc_468_, v___x_470_);
lean_dec_ref(v___x_470_);
v___y_442_ = v___x_472_;
goto v___jp_441_;
}
else
{
lean_object* v___x_473_; lean_object* v___f_474_; lean_object* v___x_475_; lean_object* v___x_476_; 
v___x_473_ = lean_string_utf8_byte_size(v___x_470_);
v___f_474_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___lam__0___boxed), 6, 2);
lean_closure_set(v___f_474_, 0, v___x_473_);
lean_closure_set(v___f_474_, 1, v___x_470_);
v___x_475_ = lean_unsigned_to_nat(0u);
v___x_476_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_474_, v___x_475_, v_acc_468_, lean_box(0));
v___y_442_ = v___x_476_;
goto v___jp_441_;
}
}
}
else
{
lean_dec(v_id_x3f_451_);
v_acc_438_ = v_acc_452_;
goto v___jp_437_;
}
}
v___jp_477_:
{
lean_object* v_line_482_; lean_object* v_character_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v_acc_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v_acc_490_; 
v_line_482_ = lean_ctor_get(v_pos_478_, 0);
lean_inc(v_line_482_);
v_character_483_ = lean_ctor_get(v_pos_478_, 1);
lean_inc(v_character_483_);
lean_dec_ref(v_pos_478_);
v___x_484_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__4));
v___x_485_ = lean_string_append(v___y_481_, v___x_484_);
v___x_486_ = l_Nat_reprFast(v_line_482_);
v_acc_487_ = lean_string_append(v___x_485_, v___x_486_);
lean_dec_ref(v___x_486_);
v___x_488_ = lean_string_append(v_acc_487_, v___x_484_);
v___x_489_ = l_Nat_reprFast(v_character_483_);
v_acc_490_ = lean_string_append(v___x_488_, v___x_489_);
lean_dec_ref(v___x_489_);
if (lean_obj_tag(v_cPos_x3f_479_) == 1)
{
lean_object* v_val_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v_acc_494_; 
v_val_491_ = lean_ctor_get(v_cPos_x3f_479_, 0);
lean_inc(v_val_491_);
lean_dec_ref_known(v_cPos_x3f_479_, 1);
v___x_492_ = lean_string_append(v_acc_490_, v___x_484_);
v___x_493_ = l_Nat_reprFast(v_val_491_);
v_acc_494_ = lean_string_append(v___x_492_, v___x_493_);
lean_dec_ref(v___x_493_);
v___y_450_ = v___x_484_;
v_id_x3f_451_ = v_id_x3f_480_;
v_acc_452_ = v_acc_494_;
goto v___jp_449_;
}
else
{
lean_dec(v_cPos_x3f_479_);
v___y_450_ = v___x_484_;
v_id_x3f_451_ = v_id_x3f_480_;
v_acc_452_ = v_acc_490_;
goto v___jp_449_;
}
}
v___jp_495_:
{
if (lean_obj_tag(v_data_x3f_414_) == 1)
{
lean_object* v_val_497_; lean_object* v_uri_498_; lean_object* v_pos_499_; lean_object* v_cPos_x3f_500_; lean_object* v_id_x3f_501_; lean_object* v___x_502_; lean_object* v_acc_503_; lean_object* v___x_504_; lean_object* v_acc_505_; lean_object* v___x_506_; lean_object* v_acc_507_; uint8_t v___x_508_; 
v_val_497_ = lean_ctor_get(v_data_x3f_414_, 0);
lean_inc(v_val_497_);
lean_dec_ref_known(v_data_x3f_414_, 1);
v_uri_498_ = lean_ctor_get(v_val_497_, 0);
lean_inc_ref(v_uri_498_);
v_pos_499_ = lean_ctor_get(v_val_497_, 1);
lean_inc_ref(v_pos_499_);
v_cPos_x3f_500_ = lean_ctor_get(v_val_497_, 2);
lean_inc(v_cPos_x3f_500_);
v_id_x3f_501_ = lean_ctor_get(v_val_497_, 3);
lean_inc(v_id_x3f_501_);
lean_dec(v_val_497_);
v___x_502_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__1));
v_acc_503_ = lean_string_append(v_acc_496_, v___x_502_);
v___x_504_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__5));
v_acc_505_ = lean_string_append(v_acc_503_, v___x_504_);
v___x_506_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_507_ = lean_string_append(v_acc_505_, v___x_506_);
v___x_508_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v_uri_498_);
if (v___x_508_ == 0)
{
lean_object* v___x_509_; lean_object* v___x_510_; 
v___x_509_ = lean_string_append(v_acc_507_, v_uri_498_);
lean_dec_ref(v_uri_498_);
v___x_510_ = lean_string_append(v___x_509_, v___x_506_);
v_pos_478_ = v_pos_499_;
v_cPos_x3f_479_ = v_cPos_x3f_500_;
v_id_x3f_480_ = v_id_x3f_501_;
v___y_481_ = v___x_510_;
goto v___jp_477_;
}
else
{
lean_object* v___x_511_; lean_object* v___f_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; 
v___x_511_ = lean_string_utf8_byte_size(v_uri_498_);
v___f_512_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___lam__2___boxed), 6, 2);
lean_closure_set(v___f_512_, 0, v___x_511_);
lean_closure_set(v___f_512_, 1, v_uri_498_);
v___x_513_ = lean_unsigned_to_nat(0u);
v___x_514_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_512_, v___x_513_, v_acc_507_, lean_box(0));
v___x_515_ = lean_string_append(v___x_514_, v___x_506_);
v_pos_478_ = v_pos_499_;
v_cPos_x3f_479_ = v_cPos_x3f_500_;
v_id_x3f_480_ = v_id_x3f_501_;
v___y_481_ = v___x_515_;
goto v___jp_477_;
}
}
else
{
lean_dec(v_data_x3f_414_);
v_acc_425_ = v_acc_496_;
goto v___jp_424_;
}
}
v___jp_516_:
{
if (lean_obj_tag(v_sortText_x3f_413_) == 1)
{
lean_object* v_val_518_; lean_object* v___x_519_; lean_object* v_acc_520_; lean_object* v___x_521_; lean_object* v_acc_522_; uint8_t v___x_523_; 
v_val_518_ = lean_ctor_get(v_sortText_x3f_413_, 0);
lean_inc(v_val_518_);
lean_dec_ref_known(v_sortText_x3f_413_, 1);
v___x_519_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__2));
v_acc_520_ = lean_string_append(v_acc_517_, v___x_519_);
v___x_521_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_522_ = lean_string_append(v_acc_520_, v___x_521_);
v___x_523_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v_val_518_);
if (v___x_523_ == 0)
{
lean_object* v___x_524_; lean_object* v___x_525_; 
v___x_524_ = lean_string_append(v_acc_522_, v_val_518_);
lean_dec(v_val_518_);
v___x_525_ = lean_string_append(v___x_524_, v___x_521_);
v_acc_496_ = v___x_525_;
goto v___jp_495_;
}
else
{
lean_object* v___x_526_; lean_object* v___f_527_; lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; 
v___x_526_ = lean_string_utf8_byte_size(v_val_518_);
v___f_527_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___lam__3___boxed), 6, 2);
lean_closure_set(v___f_527_, 0, v___x_526_);
lean_closure_set(v___f_527_, 1, v_val_518_);
v___x_528_ = lean_unsigned_to_nat(0u);
v___x_529_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_527_, v___x_528_, v_acc_522_, lean_box(0));
v___x_530_ = lean_string_append(v___x_529_, v___x_521_);
v_acc_496_ = v___x_530_;
goto v___jp_495_;
}
}
else
{
lean_dec(v_sortText_x3f_413_);
v_acc_496_ = v_acc_517_;
goto v___jp_495_;
}
}
v___jp_531_:
{
lean_object* v_end_534_; lean_object* v_start_535_; lean_object* v_line_536_; lean_object* v_character_537_; lean_object* v_line_538_; lean_object* v_character_539_; lean_object* v___x_540_; lean_object* v_acc_541_; lean_object* v___x_542_; lean_object* v_acc_543_; lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v___x_547_; lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v_acc_553_; lean_object* v___x_554_; lean_object* v_acc_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v_acc_562_; lean_object* v_acc_563_; lean_object* v___x_564_; 
v_end_534_ = lean_ctor_get(v_replace_532_, 1);
lean_inc_ref(v_end_534_);
v_start_535_ = lean_ctor_get(v_replace_532_, 0);
lean_inc_ref(v_start_535_);
lean_dec_ref(v_replace_532_);
v_line_536_ = lean_ctor_get(v_end_534_, 0);
lean_inc(v_line_536_);
v_character_537_ = lean_ctor_get(v_end_534_, 1);
lean_inc(v_character_537_);
lean_dec_ref(v_end_534_);
v_line_538_ = lean_ctor_get(v_start_535_, 0);
lean_inc(v_line_538_);
v_character_539_ = lean_ctor_get(v_start_535_, 1);
lean_inc(v_character_539_);
lean_dec_ref(v_start_535_);
v___x_540_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___closed__0));
v_acc_541_ = lean_string_append(v___y_533_, v___x_540_);
v___x_542_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast___closed__0));
v_acc_543_ = lean_string_append(v_acc_541_, v___x_542_);
v___x_544_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__0));
v___x_545_ = lean_string_append(v_acc_543_, v___x_544_);
v___x_546_ = l_Nat_reprFast(v_character_537_);
v___x_547_ = lean_string_append(v___x_545_, v___x_546_);
lean_dec_ref(v___x_546_);
v___x_548_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__1));
v___x_549_ = lean_string_append(v___x_547_, v___x_548_);
v___x_550_ = l_Nat_reprFast(v_line_536_);
v___x_551_ = lean_string_append(v___x_549_, v___x_550_);
lean_dec_ref(v___x_550_);
v___x_552_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__0));
v_acc_553_ = lean_string_append(v___x_551_, v___x_552_);
v___x_554_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast___closed__1));
v_acc_555_ = lean_string_append(v_acc_553_, v___x_554_);
v___x_556_ = lean_string_append(v_acc_555_, v___x_544_);
v___x_557_ = l_Nat_reprFast(v_character_539_);
v___x_558_ = lean_string_append(v___x_556_, v___x_557_);
lean_dec_ref(v___x_557_);
v___x_559_ = lean_string_append(v___x_558_, v___x_548_);
v___x_560_ = l_Nat_reprFast(v_line_538_);
v___x_561_ = lean_string_append(v___x_559_, v___x_560_);
lean_dec_ref(v___x_560_);
v_acc_562_ = lean_string_append(v___x_561_, v___x_552_);
v_acc_563_ = lean_string_append(v_acc_562_, v___x_552_);
v___x_564_ = lean_string_append(v_acc_563_, v___x_552_);
v_acc_517_ = v___x_564_;
goto v___jp_516_;
}
v___jp_565_:
{
if (lean_obj_tag(v_textEdit_x3f_412_) == 1)
{
lean_object* v_val_567_; lean_object* v_insert_568_; lean_object* v_end_569_; lean_object* v_start_570_; lean_object* v_newText_571_; lean_object* v_replace_572_; lean_object* v_line_573_; lean_object* v_character_574_; lean_object* v_line_575_; lean_object* v_character_576_; lean_object* v___x_577_; lean_object* v_acc_578_; lean_object* v___x_579_; lean_object* v_acc_580_; lean_object* v___x_581_; lean_object* v_acc_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v_acc_592_; lean_object* v___x_593_; lean_object* v_acc_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v_acc_601_; lean_object* v_acc_602_; lean_object* v___x_603_; lean_object* v_acc_604_; lean_object* v___x_605_; lean_object* v_acc_606_; uint8_t v___x_607_; 
v_val_567_ = lean_ctor_get(v_textEdit_x3f_412_, 0);
lean_inc(v_val_567_);
lean_dec_ref_known(v_textEdit_x3f_412_, 1);
v_insert_568_ = lean_ctor_get(v_val_567_, 1);
v_end_569_ = lean_ctor_get(v_insert_568_, 1);
lean_inc_ref(v_end_569_);
v_start_570_ = lean_ctor_get(v_insert_568_, 0);
lean_inc_ref(v_start_570_);
v_newText_571_ = lean_ctor_get(v_val_567_, 0);
lean_inc_ref(v_newText_571_);
v_replace_572_ = lean_ctor_get(v_val_567_, 2);
lean_inc_ref(v_replace_572_);
lean_dec(v_val_567_);
v_line_573_ = lean_ctor_get(v_end_569_, 0);
lean_inc(v_line_573_);
v_character_574_ = lean_ctor_get(v_end_569_, 1);
lean_inc(v_character_574_);
lean_dec_ref(v_end_569_);
v_line_575_ = lean_ctor_get(v_start_570_, 0);
lean_inc(v_line_575_);
v_character_576_ = lean_ctor_get(v_start_570_, 1);
lean_inc(v_character_576_);
lean_dec_ref(v_start_570_);
v___x_577_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__3));
v_acc_578_ = lean_string_append(v_acc_566_, v___x_577_);
v___x_579_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___closed__1));
v_acc_580_ = lean_string_append(v_acc_578_, v___x_579_);
v___x_581_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast___closed__0));
v_acc_582_ = lean_string_append(v_acc_580_, v___x_581_);
v___x_583_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__0));
v___x_584_ = lean_string_append(v_acc_582_, v___x_583_);
v___x_585_ = l_Nat_reprFast(v_character_574_);
v___x_586_ = lean_string_append(v___x_584_, v___x_585_);
lean_dec_ref(v___x_585_);
v___x_587_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__1));
v___x_588_ = lean_string_append(v___x_586_, v___x_587_);
v___x_589_ = l_Nat_reprFast(v_line_573_);
v___x_590_ = lean_string_append(v___x_588_, v___x_589_);
lean_dec_ref(v___x_589_);
v___x_591_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__0));
v_acc_592_ = lean_string_append(v___x_590_, v___x_591_);
v___x_593_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast___closed__1));
v_acc_594_ = lean_string_append(v_acc_592_, v___x_593_);
v___x_595_ = lean_string_append(v_acc_594_, v___x_583_);
v___x_596_ = l_Nat_reprFast(v_character_576_);
v___x_597_ = lean_string_append(v___x_595_, v___x_596_);
lean_dec_ref(v___x_596_);
v___x_598_ = lean_string_append(v___x_597_, v___x_587_);
v___x_599_ = l_Nat_reprFast(v_line_575_);
v___x_600_ = lean_string_append(v___x_598_, v___x_599_);
lean_dec_ref(v___x_599_);
v_acc_601_ = lean_string_append(v___x_600_, v___x_591_);
v_acc_602_ = lean_string_append(v_acc_601_, v___x_591_);
v___x_603_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___closed__2));
v_acc_604_ = lean_string_append(v_acc_602_, v___x_603_);
v___x_605_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_606_ = lean_string_append(v_acc_604_, v___x_605_);
v___x_607_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v_newText_571_);
if (v___x_607_ == 0)
{
lean_object* v___x_608_; lean_object* v___x_609_; 
v___x_608_ = lean_string_append(v_acc_606_, v_newText_571_);
lean_dec_ref(v_newText_571_);
v___x_609_ = lean_string_append(v___x_608_, v___x_605_);
v_replace_532_ = v_replace_572_;
v___y_533_ = v___x_609_;
goto v___jp_531_;
}
else
{
lean_object* v___x_610_; lean_object* v___f_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; 
v___x_610_ = lean_string_utf8_byte_size(v_newText_571_);
v___f_611_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___lam__0___boxed), 6, 2);
lean_closure_set(v___f_611_, 0, v___x_610_);
lean_closure_set(v___f_611_, 1, v_newText_571_);
v___x_612_ = lean_unsigned_to_nat(0u);
v___x_613_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_611_, v___x_612_, v_acc_606_, lean_box(0));
v___x_614_ = lean_string_append(v___x_613_, v___x_605_);
v_replace_532_ = v_replace_572_;
v___y_533_ = v___x_614_;
goto v___jp_531_;
}
}
else
{
lean_dec(v_textEdit_x3f_412_);
v_acc_517_ = v_acc_566_;
goto v___jp_516_;
}
}
v___jp_615_:
{
if (lean_obj_tag(v_kind_x3f_411_) == 1)
{
lean_object* v_val_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v_acc_624_; 
v_val_617_ = lean_ctor_get(v_kind_x3f_411_, 0);
lean_inc(v_val_617_);
lean_dec_ref_known(v_kind_x3f_411_, 1);
v___x_618_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__4));
v___x_619_ = lean_string_append(v_acc_616_, v___x_618_);
v___x_620_ = lean_obj_tag_nat(v_val_617_);
lean_dec(v_val_617_);
v___x_621_ = lean_unsigned_to_nat(1u);
v___x_622_ = lean_nat_add(v___x_620_, v___x_621_);
v___x_623_ = l_Nat_reprFast(v___x_622_);
v_acc_624_ = lean_string_append(v___x_619_, v___x_623_);
lean_dec_ref(v___x_623_);
v_acc_566_ = v_acc_624_;
goto v___jp_565_;
}
else
{
lean_dec(v_kind_x3f_411_);
v_acc_566_ = v_acc_616_;
goto v___jp_565_;
}
}
v___jp_625_:
{
lean_object* v___x_627_; lean_object* v___x_628_; 
v___x_627_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__0));
v___x_628_ = lean_string_append(v___y_626_, v___x_627_);
v_acc_616_ = v___x_628_;
goto v___jp_615_;
}
v___jp_629_:
{
lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v_acc_637_; lean_object* v___x_638_; lean_object* v_acc_639_; uint8_t v___x_640_; 
v___x_633_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__1));
v___x_634_ = lean_string_append(v___y_630_, v___x_633_);
v___x_635_ = lean_string_append(v___x_634_, v___y_632_);
v___x_636_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__2));
v_acc_637_ = lean_string_append(v___x_635_, v___x_636_);
v___x_638_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_639_ = lean_string_append(v_acc_637_, v___x_638_);
v___x_640_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v_value_631_);
if (v___x_640_ == 0)
{
lean_object* v___x_641_; lean_object* v___x_642_; 
v___x_641_ = lean_string_append(v_acc_639_, v_value_631_);
lean_dec_ref(v_value_631_);
v___x_642_ = lean_string_append(v___x_641_, v___x_638_);
v___y_626_ = v___x_642_;
goto v___jp_625_;
}
else
{
lean_object* v___x_643_; lean_object* v___f_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; 
v___x_643_ = lean_string_utf8_byte_size(v_value_631_);
v___f_644_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___lam__0___boxed), 6, 2);
lean_closure_set(v___f_644_, 0, v___x_643_);
lean_closure_set(v___f_644_, 1, v_value_631_);
v___x_645_ = lean_unsigned_to_nat(0u);
v___x_646_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_644_, v___x_645_, v_acc_639_, lean_box(0));
v___x_647_ = lean_string_append(v___x_646_, v___x_638_);
v___y_626_ = v___x_647_;
goto v___jp_625_;
}
}
v___jp_648_:
{
if (lean_obj_tag(v_documentation_x3f_410_) == 1)
{
lean_object* v_val_650_; uint8_t v_kind_651_; lean_object* v_value_652_; lean_object* v___x_653_; lean_object* v_acc_654_; 
v_val_650_ = lean_ctor_get(v_documentation_x3f_410_, 0);
lean_inc(v_val_650_);
lean_dec_ref_known(v_documentation_x3f_410_, 1);
v_kind_651_ = lean_ctor_get_uint8(v_val_650_, sizeof(void*)*1);
v_value_652_ = lean_ctor_get(v_val_650_, 0);
lean_inc_ref(v_value_652_);
lean_dec(v_val_650_);
v___x_653_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__5));
v_acc_654_ = lean_string_append(v_acc_649_, v___x_653_);
if (v_kind_651_ == 0)
{
lean_object* v___x_655_; 
v___x_655_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__3));
v___y_630_ = v_acc_654_;
v_value_631_ = v_value_652_;
v___y_632_ = v___x_655_;
goto v___jp_629_;
}
else
{
lean_object* v___x_656_; 
v___x_656_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__4));
v___y_630_ = v_acc_654_;
v_value_631_ = v_value_652_;
v___y_632_ = v___x_656_;
goto v___jp_629_;
}
}
else
{
lean_dec(v_documentation_x3f_410_);
v_acc_616_ = v_acc_649_;
goto v___jp_615_;
}
}
v___jp_657_:
{
if (lean_obj_tag(v_detail_x3f_409_) == 1)
{
lean_object* v_val_659_; lean_object* v___x_660_; lean_object* v_acc_661_; lean_object* v___x_662_; lean_object* v_acc_663_; uint8_t v___x_664_; 
v_val_659_ = lean_ctor_get(v_detail_x3f_409_, 0);
lean_inc(v_val_659_);
lean_dec_ref_known(v_detail_x3f_409_, 1);
v___x_660_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__6));
v_acc_661_ = lean_string_append(v___y_658_, v___x_660_);
v___x_662_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_663_ = lean_string_append(v_acc_661_, v___x_662_);
v___x_664_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v_val_659_);
if (v___x_664_ == 0)
{
lean_object* v___x_665_; lean_object* v___x_666_; 
v___x_665_ = lean_string_append(v_acc_663_, v_val_659_);
lean_dec(v_val_659_);
v___x_666_ = lean_string_append(v___x_665_, v___x_662_);
v_acc_649_ = v___x_666_;
goto v___jp_648_;
}
else
{
lean_object* v___x_667_; lean_object* v___f_668_; lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; 
v___x_667_ = lean_string_utf8_byte_size(v_val_659_);
v___f_668_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___lam__3___boxed), 6, 2);
lean_closure_set(v___f_668_, 0, v___x_667_);
lean_closure_set(v___f_668_, 1, v_val_659_);
v___x_669_ = lean_unsigned_to_nat(0u);
v___x_670_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_668_, v___x_669_, v_acc_663_, lean_box(0));
v___x_671_ = lean_string_append(v___x_670_, v___x_662_);
v_acc_649_ = v___x_671_;
goto v___jp_648_;
}
}
else
{
lean_dec(v_detail_x3f_409_);
v_acc_649_ = v___y_658_;
goto v___jp_648_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast_spec__0___redArg(lean_object* v___x_684_, lean_object* v___x_685_, lean_object* v_a_686_, lean_object* v_b_687_){
_start:
{
uint8_t v_decide_688_; 
v_decide_688_ = lean_nat_dec_eq(v_a_686_, v___x_684_);
if (v_decide_688_ == 0)
{
uint32_t v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; 
v___x_689_ = lean_string_utf8_get_fast(v___x_685_, v_a_686_);
v___x_690_ = lean_string_utf8_next_fast(v___x_685_, v_a_686_);
lean_dec(v_a_686_);
v___x_691_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_escapeAux(v_b_687_, v___x_689_);
v_a_686_ = v___x_690_;
v_b_687_ = v___x_691_;
goto _start;
}
else
{
lean_dec(v_a_686_);
return v_b_687_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast_spec__0___redArg___boxed(lean_object* v___x_693_, lean_object* v___x_694_, lean_object* v_a_695_, lean_object* v_b_696_){
_start:
{
lean_object* v_res_697_; 
v_res_697_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast_spec__0___redArg(v___x_693_, v___x_694_, v_a_695_, v_b_696_);
lean_dec_ref(v___x_694_);
lean_dec(v___x_693_);
return v_res_697_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast(lean_object* v_acc_698_, lean_object* v_items_699_, lean_object* v_i_700_){
_start:
{
lean_object* v___x_701_; uint8_t v___x_702_; 
v___x_701_ = lean_array_get_size(v_items_699_);
v___x_702_ = lean_nat_dec_lt(v_i_700_, v___x_701_);
if (v___x_702_ == 0)
{
lean_dec(v_i_700_);
return v_acc_698_;
}
else
{
lean_object* v___x_703_; lean_object* v_label_704_; lean_object* v_detail_x3f_705_; lean_object* v_documentation_x3f_706_; lean_object* v_kind_x3f_707_; lean_object* v_textEdit_x3f_708_; lean_object* v_sortText_x3f_709_; lean_object* v_data_x3f_710_; lean_object* v_tags_x3f_711_; lean_object* v___y_713_; lean_object* v___y_714_; lean_object* v_acc_718_; lean_object* v_acc_727_; lean_object* v_acc_731_; lean_object* v_acc_744_; lean_object* v___y_748_; lean_object* v___y_752_; lean_object* v___y_756_; lean_object* v_id_x3f_757_; lean_object* v_acc_758_; lean_object* v_pos_780_; lean_object* v_cPos_x3f_781_; lean_object* v_id_x3f_782_; lean_object* v___y_783_; lean_object* v_acc_798_; lean_object* v_acc_818_; lean_object* v_replace_832_; lean_object* v___y_833_; lean_object* v_acc_866_; lean_object* v_acc_915_; lean_object* v___y_925_; lean_object* v_value_929_; lean_object* v___y_930_; lean_object* v___y_931_; lean_object* v_acc_947_; lean_object* v___y_956_; lean_object* v___x_969_; lean_object* v_acc_970_; lean_object* v___x_971_; lean_object* v_acc_972_; uint8_t v___x_973_; 
v___x_703_ = lean_array_fget_borrowed(v_items_699_, v_i_700_);
v_label_704_ = lean_ctor_get(v___x_703_, 0);
v_detail_x3f_705_ = lean_ctor_get(v___x_703_, 1);
v_documentation_x3f_706_ = lean_ctor_get(v___x_703_, 2);
v_kind_x3f_707_ = lean_ctor_get(v___x_703_, 3);
v_textEdit_x3f_708_ = lean_ctor_get(v___x_703_, 4);
v_sortText_x3f_709_ = lean_ctor_get(v___x_703_, 5);
v_data_x3f_710_ = lean_ctor_get(v___x_703_, 6);
v_tags_x3f_711_ = lean_ctor_get(v___x_703_, 7);
v___x_969_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__7));
v_acc_970_ = lean_string_append(v_acc_698_, v___x_969_);
v___x_971_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_972_ = lean_string_append(v_acc_970_, v___x_971_);
v___x_973_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v_label_704_);
if (v___x_973_ == 0)
{
lean_object* v___x_974_; lean_object* v___x_975_; 
v___x_974_ = lean_string_append(v_acc_972_, v_label_704_);
v___x_975_ = lean_string_append(v___x_974_, v___x_971_);
v___y_956_ = v___x_975_;
goto v___jp_955_;
}
else
{
lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; 
v___x_976_ = lean_string_utf8_byte_size(v_label_704_);
v___x_977_ = lean_unsigned_to_nat(0u);
v___x_978_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast_spec__0___redArg(v___x_976_, v_label_704_, v___x_977_, v_acc_972_);
v___x_979_ = lean_string_append(v___x_978_, v___x_971_);
v___y_956_ = v___x_979_;
goto v___jp_955_;
}
v___jp_712_:
{
lean_object* v___x_715_; 
v___x_715_ = lean_nat_add(v_i_700_, v___y_713_);
lean_dec(v_i_700_);
v_acc_698_ = v___y_714_;
v_i_700_ = v___x_715_;
goto _start;
}
v___jp_717_:
{
lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___x_722_; uint8_t v___x_723_; 
v___x_719_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__0));
v___x_720_ = lean_string_append(v_acc_718_, v___x_719_);
v___x_721_ = lean_unsigned_to_nat(1u);
v___x_722_ = lean_nat_sub(v___x_701_, v___x_721_);
v___x_723_ = lean_nat_dec_lt(v_i_700_, v___x_722_);
lean_dec(v___x_722_);
if (v___x_723_ == 0)
{
v___y_713_ = v___x_721_;
v___y_714_ = v___x_720_;
goto v___jp_712_;
}
else
{
lean_object* v___x_724_; lean_object* v___x_725_; 
v___x_724_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__4));
v___x_725_ = lean_string_append(v___x_720_, v___x_724_);
v___y_713_ = v___x_721_;
v___y_714_ = v___x_725_;
goto v___jp_712_;
}
}
v___jp_726_:
{
lean_object* v___x_728_; lean_object* v_acc_729_; 
v___x_728_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__0));
v_acc_729_ = lean_string_append(v_acc_727_, v___x_728_);
v_acc_718_ = v_acc_729_;
goto v___jp_717_;
}
v___jp_730_:
{
if (lean_obj_tag(v_tags_x3f_711_) == 1)
{
lean_object* v_val_732_; lean_object* v___x_733_; lean_object* v___x_734_; uint8_t v___x_735_; 
v_val_732_ = lean_ctor_get(v_tags_x3f_711_, 0);
v___x_733_ = lean_unsigned_to_nat(0u);
v___x_734_ = lean_array_get_size(v_val_732_);
v___x_735_ = lean_nat_dec_lt(v___x_733_, v___x_734_);
if (v___x_735_ == 0)
{
v_acc_718_ = v_acc_731_;
goto v___jp_717_;
}
else
{
lean_object* v___x_736_; lean_object* v_acc_737_; lean_object* v___x_738_; uint8_t v___x_739_; 
v___x_736_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__0));
v_acc_737_ = lean_string_append(v_acc_731_, v___x_736_);
v___x_738_ = lean_unsigned_to_nat(1u);
v___x_739_ = lean_nat_dec_eq(v___x_734_, v___x_738_);
if (v___x_739_ == 0)
{
lean_object* v_acc_740_; 
v_acc_740_ = l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressCompletionTagsFast(v_acc_737_, v_val_732_, v___x_733_);
v_acc_727_ = v_acc_740_;
goto v___jp_726_;
}
else
{
lean_object* v___x_741_; lean_object* v_acc_742_; 
v___x_741_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressCompletionTagsFast___usize___closed__0));
v_acc_742_ = lean_string_append(v_acc_737_, v___x_741_);
v_acc_727_ = v_acc_742_;
goto v___jp_726_;
}
}
}
else
{
v_acc_718_ = v_acc_731_;
goto v___jp_717_;
}
}
v___jp_743_:
{
lean_object* v___x_745_; lean_object* v___x_746_; 
v___x_745_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__0));
v___x_746_ = lean_string_append(v_acc_744_, v___x_745_);
v_acc_731_ = v___x_746_;
goto v___jp_730_;
}
v___jp_747_:
{
lean_object* v___x_749_; lean_object* v_acc_750_; 
v___x_749_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_750_ = lean_string_append(v___y_748_, v___x_749_);
v_acc_744_ = v_acc_750_;
goto v___jp_743_;
}
v___jp_751_:
{
lean_object* v___x_753_; lean_object* v_acc_754_; 
v___x_753_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_754_ = lean_string_append(v___y_752_, v___x_753_);
v_acc_744_ = v_acc_754_;
goto v___jp_743_;
}
v___jp_755_:
{
if (lean_obj_tag(v_id_x3f_757_) == 1)
{
lean_object* v_val_759_; lean_object* v_acc_760_; 
v_val_759_ = lean_ctor_get(v_id_x3f_757_, 0);
lean_inc(v_val_759_);
lean_dec_ref_known(v_id_x3f_757_, 1);
v_acc_760_ = lean_string_append(v_acc_758_, v___y_756_);
if (lean_obj_tag(v_val_759_) == 0)
{
lean_object* v_declName_761_; lean_object* v___x_762_; lean_object* v_acc_763_; lean_object* v___x_764_; uint8_t v___x_765_; 
v_declName_761_ = lean_ctor_get(v_val_759_, 0);
lean_inc(v_declName_761_);
lean_dec_ref_known(v_val_759_, 1);
v___x_762_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__2));
v_acc_763_ = lean_string_append(v_acc_760_, v___x_762_);
v___x_764_ = l_Lean_Name_toString(v_declName_761_, v___x_702_);
v___x_765_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v___x_764_);
if (v___x_765_ == 0)
{
lean_object* v___x_766_; 
v___x_766_ = lean_string_append(v_acc_763_, v___x_764_);
lean_dec_ref(v___x_764_);
v___y_748_ = v___x_766_;
goto v___jp_747_;
}
else
{
lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; 
v___x_767_ = lean_string_utf8_byte_size(v___x_764_);
v___x_768_ = lean_unsigned_to_nat(0u);
v___x_769_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast_spec__0___redArg(v___x_767_, v___x_764_, v___x_768_, v_acc_763_);
lean_dec_ref(v___x_764_);
v___y_748_ = v___x_769_;
goto v___jp_747_;
}
}
else
{
lean_object* v_id_770_; lean_object* v___x_771_; lean_object* v_acc_772_; lean_object* v___x_773_; uint8_t v___x_774_; 
v_id_770_ = lean_ctor_get(v_val_759_, 0);
lean_inc(v_id_770_);
lean_dec_ref_known(v_val_759_, 1);
v___x_771_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__3));
v_acc_772_ = lean_string_append(v_acc_760_, v___x_771_);
v___x_773_ = l_Lean_Name_toString(v_id_770_, v___x_702_);
v___x_774_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v___x_773_);
if (v___x_774_ == 0)
{
lean_object* v___x_775_; 
v___x_775_ = lean_string_append(v_acc_772_, v___x_773_);
lean_dec_ref(v___x_773_);
v___y_752_ = v___x_775_;
goto v___jp_751_;
}
else
{
lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; 
v___x_776_ = lean_string_utf8_byte_size(v___x_773_);
v___x_777_ = lean_unsigned_to_nat(0u);
v___x_778_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast_spec__0___redArg(v___x_776_, v___x_773_, v___x_777_, v_acc_772_);
lean_dec_ref(v___x_773_);
v___y_752_ = v___x_778_;
goto v___jp_751_;
}
}
}
else
{
lean_dec(v_id_x3f_757_);
v_acc_744_ = v_acc_758_;
goto v___jp_743_;
}
}
v___jp_779_:
{
lean_object* v_line_784_; lean_object* v_character_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v_acc_789_; lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v_acc_792_; 
v_line_784_ = lean_ctor_get(v_pos_780_, 0);
lean_inc(v_line_784_);
v_character_785_ = lean_ctor_get(v_pos_780_, 1);
lean_inc(v_character_785_);
lean_dec_ref(v_pos_780_);
v___x_786_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__4));
v___x_787_ = lean_string_append(v___y_783_, v___x_786_);
v___x_788_ = l_Nat_reprFast(v_line_784_);
v_acc_789_ = lean_string_append(v___x_787_, v___x_788_);
lean_dec_ref(v___x_788_);
v___x_790_ = lean_string_append(v_acc_789_, v___x_786_);
v___x_791_ = l_Nat_reprFast(v_character_785_);
v_acc_792_ = lean_string_append(v___x_790_, v___x_791_);
lean_dec_ref(v___x_791_);
if (lean_obj_tag(v_cPos_x3f_781_) == 1)
{
lean_object* v_val_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v_acc_796_; 
v_val_793_ = lean_ctor_get(v_cPos_x3f_781_, 0);
lean_inc(v_val_793_);
lean_dec_ref_known(v_cPos_x3f_781_, 1);
v___x_794_ = lean_string_append(v_acc_792_, v___x_786_);
v___x_795_ = l_Nat_reprFast(v_val_793_);
v_acc_796_ = lean_string_append(v___x_794_, v___x_795_);
lean_dec_ref(v___x_795_);
v___y_756_ = v___x_786_;
v_id_x3f_757_ = v_id_x3f_782_;
v_acc_758_ = v_acc_796_;
goto v___jp_755_;
}
else
{
lean_dec(v_cPos_x3f_781_);
v___y_756_ = v___x_786_;
v_id_x3f_757_ = v_id_x3f_782_;
v_acc_758_ = v_acc_792_;
goto v___jp_755_;
}
}
v___jp_797_:
{
if (lean_obj_tag(v_data_x3f_710_) == 1)
{
lean_object* v_val_799_; lean_object* v_uri_800_; lean_object* v_pos_801_; lean_object* v_cPos_x3f_802_; lean_object* v_id_x3f_803_; lean_object* v___x_804_; lean_object* v_acc_805_; lean_object* v___x_806_; lean_object* v_acc_807_; lean_object* v___x_808_; lean_object* v_acc_809_; uint8_t v___x_810_; 
v_val_799_ = lean_ctor_get(v_data_x3f_710_, 0);
v_uri_800_ = lean_ctor_get(v_val_799_, 0);
v_pos_801_ = lean_ctor_get(v_val_799_, 1);
v_cPos_x3f_802_ = lean_ctor_get(v_val_799_, 2);
v_id_x3f_803_ = lean_ctor_get(v_val_799_, 3);
v___x_804_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__1));
v_acc_805_ = lean_string_append(v_acc_798_, v___x_804_);
v___x_806_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__5));
v_acc_807_ = lean_string_append(v_acc_805_, v___x_806_);
v___x_808_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_809_ = lean_string_append(v_acc_807_, v___x_808_);
v___x_810_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v_uri_800_);
if (v___x_810_ == 0)
{
lean_object* v___x_811_; lean_object* v___x_812_; 
v___x_811_ = lean_string_append(v_acc_809_, v_uri_800_);
v___x_812_ = lean_string_append(v___x_811_, v___x_808_);
lean_inc(v_id_x3f_803_);
lean_inc(v_cPos_x3f_802_);
lean_inc_ref(v_pos_801_);
v_pos_780_ = v_pos_801_;
v_cPos_x3f_781_ = v_cPos_x3f_802_;
v_id_x3f_782_ = v_id_x3f_803_;
v___y_783_ = v___x_812_;
goto v___jp_779_;
}
else
{
lean_object* v___x_813_; lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; 
v___x_813_ = lean_string_utf8_byte_size(v_uri_800_);
v___x_814_ = lean_unsigned_to_nat(0u);
v___x_815_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast_spec__0___redArg(v___x_813_, v_uri_800_, v___x_814_, v_acc_809_);
v___x_816_ = lean_string_append(v___x_815_, v___x_808_);
lean_inc(v_id_x3f_803_);
lean_inc(v_cPos_x3f_802_);
lean_inc_ref(v_pos_801_);
v_pos_780_ = v_pos_801_;
v_cPos_x3f_781_ = v_cPos_x3f_802_;
v_id_x3f_782_ = v_id_x3f_803_;
v___y_783_ = v___x_816_;
goto v___jp_779_;
}
}
else
{
v_acc_731_ = v_acc_798_;
goto v___jp_730_;
}
}
v___jp_817_:
{
if (lean_obj_tag(v_sortText_x3f_709_) == 1)
{
lean_object* v_val_819_; lean_object* v___x_820_; lean_object* v_acc_821_; lean_object* v___x_822_; lean_object* v_acc_823_; uint8_t v___x_824_; 
v_val_819_ = lean_ctor_get(v_sortText_x3f_709_, 0);
v___x_820_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__2));
v_acc_821_ = lean_string_append(v_acc_818_, v___x_820_);
v___x_822_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_823_ = lean_string_append(v_acc_821_, v___x_822_);
v___x_824_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v_val_819_);
if (v___x_824_ == 0)
{
lean_object* v___x_825_; lean_object* v___x_826_; 
v___x_825_ = lean_string_append(v_acc_823_, v_val_819_);
v___x_826_ = lean_string_append(v___x_825_, v___x_822_);
v_acc_798_ = v___x_826_;
goto v___jp_797_;
}
else
{
lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; 
v___x_827_ = lean_string_utf8_byte_size(v_val_819_);
v___x_828_ = lean_unsigned_to_nat(0u);
v___x_829_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast_spec__0___redArg(v___x_827_, v_val_819_, v___x_828_, v_acc_823_);
v___x_830_ = lean_string_append(v___x_829_, v___x_822_);
v_acc_798_ = v___x_830_;
goto v___jp_797_;
}
}
else
{
v_acc_798_ = v_acc_818_;
goto v___jp_797_;
}
}
v___jp_831_:
{
lean_object* v_end_834_; lean_object* v_start_835_; lean_object* v_line_836_; lean_object* v_character_837_; lean_object* v_line_838_; lean_object* v_character_839_; lean_object* v___x_840_; lean_object* v_acc_841_; lean_object* v___x_842_; lean_object* v_acc_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v_acc_853_; lean_object* v___x_854_; lean_object* v_acc_855_; lean_object* v___x_856_; lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v_acc_862_; lean_object* v_acc_863_; lean_object* v___x_864_; 
v_end_834_ = lean_ctor_get(v_replace_832_, 1);
lean_inc_ref(v_end_834_);
v_start_835_ = lean_ctor_get(v_replace_832_, 0);
lean_inc_ref(v_start_835_);
lean_dec_ref(v_replace_832_);
v_line_836_ = lean_ctor_get(v_end_834_, 0);
lean_inc(v_line_836_);
v_character_837_ = lean_ctor_get(v_end_834_, 1);
lean_inc(v_character_837_);
lean_dec_ref(v_end_834_);
v_line_838_ = lean_ctor_get(v_start_835_, 0);
lean_inc(v_line_838_);
v_character_839_ = lean_ctor_get(v_start_835_, 1);
lean_inc(v_character_839_);
lean_dec_ref(v_start_835_);
v___x_840_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___closed__0));
v_acc_841_ = lean_string_append(v___y_833_, v___x_840_);
v___x_842_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast___closed__0));
v_acc_843_ = lean_string_append(v_acc_841_, v___x_842_);
v___x_844_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__0));
v___x_845_ = lean_string_append(v_acc_843_, v___x_844_);
v___x_846_ = l_Nat_reprFast(v_character_837_);
v___x_847_ = lean_string_append(v___x_845_, v___x_846_);
lean_dec_ref(v___x_846_);
v___x_848_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__1));
v___x_849_ = lean_string_append(v___x_847_, v___x_848_);
v___x_850_ = l_Nat_reprFast(v_line_836_);
v___x_851_ = lean_string_append(v___x_849_, v___x_850_);
lean_dec_ref(v___x_850_);
v___x_852_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__0));
v_acc_853_ = lean_string_append(v___x_851_, v___x_852_);
v___x_854_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast___closed__1));
v_acc_855_ = lean_string_append(v_acc_853_, v___x_854_);
v___x_856_ = lean_string_append(v_acc_855_, v___x_844_);
v___x_857_ = l_Nat_reprFast(v_character_839_);
v___x_858_ = lean_string_append(v___x_856_, v___x_857_);
lean_dec_ref(v___x_857_);
v___x_859_ = lean_string_append(v___x_858_, v___x_848_);
v___x_860_ = l_Nat_reprFast(v_line_838_);
v___x_861_ = lean_string_append(v___x_859_, v___x_860_);
lean_dec_ref(v___x_860_);
v_acc_862_ = lean_string_append(v___x_861_, v___x_852_);
v_acc_863_ = lean_string_append(v_acc_862_, v___x_852_);
v___x_864_ = lean_string_append(v_acc_863_, v___x_852_);
v_acc_818_ = v___x_864_;
goto v___jp_817_;
}
v___jp_865_:
{
if (lean_obj_tag(v_textEdit_x3f_708_) == 1)
{
lean_object* v_val_867_; lean_object* v_insert_868_; lean_object* v_end_869_; lean_object* v_start_870_; lean_object* v_newText_871_; lean_object* v_replace_872_; lean_object* v_line_873_; lean_object* v_character_874_; lean_object* v_line_875_; lean_object* v_character_876_; lean_object* v___x_877_; lean_object* v_acc_878_; lean_object* v___x_879_; lean_object* v_acc_880_; lean_object* v___x_881_; lean_object* v_acc_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; lean_object* v_acc_892_; lean_object* v___x_893_; lean_object* v_acc_894_; lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v_acc_901_; lean_object* v_acc_902_; lean_object* v___x_903_; lean_object* v_acc_904_; lean_object* v___x_905_; lean_object* v_acc_906_; uint8_t v___x_907_; 
v_val_867_ = lean_ctor_get(v_textEdit_x3f_708_, 0);
v_insert_868_ = lean_ctor_get(v_val_867_, 1);
v_end_869_ = lean_ctor_get(v_insert_868_, 1);
v_start_870_ = lean_ctor_get(v_insert_868_, 0);
v_newText_871_ = lean_ctor_get(v_val_867_, 0);
v_replace_872_ = lean_ctor_get(v_val_867_, 2);
v_line_873_ = lean_ctor_get(v_end_869_, 0);
v_character_874_ = lean_ctor_get(v_end_869_, 1);
v_line_875_ = lean_ctor_get(v_start_870_, 0);
v_character_876_ = lean_ctor_get(v_start_870_, 1);
v___x_877_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__3));
v_acc_878_ = lean_string_append(v_acc_866_, v___x_877_);
v___x_879_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___closed__1));
v_acc_880_ = lean_string_append(v_acc_878_, v___x_879_);
v___x_881_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast___closed__0));
v_acc_882_ = lean_string_append(v_acc_880_, v___x_881_);
v___x_883_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__0));
v___x_884_ = lean_string_append(v_acc_882_, v___x_883_);
lean_inc(v_character_874_);
v___x_885_ = l_Nat_reprFast(v_character_874_);
v___x_886_ = lean_string_append(v___x_884_, v___x_885_);
lean_dec_ref(v___x_885_);
v___x_887_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressPositionFast___closed__1));
v___x_888_ = lean_string_append(v___x_886_, v___x_887_);
lean_inc(v_line_873_);
v___x_889_ = l_Nat_reprFast(v_line_873_);
v___x_890_ = lean_string_append(v___x_888_, v___x_889_);
lean_dec_ref(v___x_889_);
v___x_891_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__0));
v_acc_892_ = lean_string_append(v___x_890_, v___x_891_);
v___x_893_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressRangeFast___closed__1));
v_acc_894_ = lean_string_append(v_acc_892_, v___x_893_);
v___x_895_ = lean_string_append(v_acc_894_, v___x_883_);
lean_inc(v_character_876_);
v___x_896_ = l_Nat_reprFast(v_character_876_);
v___x_897_ = lean_string_append(v___x_895_, v___x_896_);
lean_dec_ref(v___x_896_);
v___x_898_ = lean_string_append(v___x_897_, v___x_887_);
lean_inc(v_line_875_);
v___x_899_ = l_Nat_reprFast(v_line_875_);
v___x_900_ = lean_string_append(v___x_898_, v___x_899_);
lean_dec_ref(v___x_899_);
v_acc_901_ = lean_string_append(v___x_900_, v___x_891_);
v_acc_902_ = lean_string_append(v_acc_901_, v___x_891_);
v___x_903_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressEditFast___closed__2));
v_acc_904_ = lean_string_append(v_acc_902_, v___x_903_);
v___x_905_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_906_ = lean_string_append(v_acc_904_, v___x_905_);
v___x_907_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v_newText_871_);
if (v___x_907_ == 0)
{
lean_object* v___x_908_; lean_object* v___x_909_; 
v___x_908_ = lean_string_append(v_acc_906_, v_newText_871_);
v___x_909_ = lean_string_append(v___x_908_, v___x_905_);
lean_inc_ref(v_replace_872_);
v_replace_832_ = v_replace_872_;
v___y_833_ = v___x_909_;
goto v___jp_831_;
}
else
{
lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; lean_object* v___x_913_; 
v___x_910_ = lean_string_utf8_byte_size(v_newText_871_);
v___x_911_ = lean_unsigned_to_nat(0u);
v___x_912_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast_spec__0___redArg(v___x_910_, v_newText_871_, v___x_911_, v_acc_906_);
v___x_913_ = lean_string_append(v___x_912_, v___x_905_);
lean_inc_ref(v_replace_872_);
v_replace_832_ = v_replace_872_;
v___y_833_ = v___x_913_;
goto v___jp_831_;
}
}
else
{
v_acc_818_ = v_acc_866_;
goto v___jp_817_;
}
}
v___jp_914_:
{
if (lean_obj_tag(v_kind_x3f_707_) == 1)
{
lean_object* v_val_916_; lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v_acc_923_; 
v_val_916_ = lean_ctor_get(v_kind_x3f_707_, 0);
v___x_917_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__4));
v___x_918_ = lean_string_append(v_acc_915_, v___x_917_);
v___x_919_ = lean_obj_tag_nat(v_val_916_);
v___x_920_ = lean_unsigned_to_nat(1u);
v___x_921_ = lean_nat_add(v___x_919_, v___x_920_);
v___x_922_ = l_Nat_reprFast(v___x_921_);
v_acc_923_ = lean_string_append(v___x_918_, v___x_922_);
lean_dec_ref(v___x_922_);
v_acc_866_ = v_acc_923_;
goto v___jp_865_;
}
else
{
v_acc_866_ = v_acc_915_;
goto v___jp_865_;
}
}
v___jp_924_:
{
lean_object* v___x_926_; lean_object* v___x_927_; 
v___x_926_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__0));
v___x_927_ = lean_string_append(v___y_925_, v___x_926_);
v_acc_915_ = v___x_927_;
goto v___jp_914_;
}
v___jp_928_:
{
lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v_acc_936_; lean_object* v___x_937_; lean_object* v_acc_938_; uint8_t v___x_939_; 
v___x_932_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__1));
v___x_933_ = lean_string_append(v___y_930_, v___x_932_);
v___x_934_ = lean_string_append(v___x_933_, v___y_931_);
v___x_935_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__2));
v_acc_936_ = lean_string_append(v___x_934_, v___x_935_);
v___x_937_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_938_ = lean_string_append(v_acc_936_, v___x_937_);
v___x_939_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v_value_929_);
if (v___x_939_ == 0)
{
lean_object* v___x_940_; lean_object* v___x_941_; 
v___x_940_ = lean_string_append(v_acc_938_, v_value_929_);
lean_dec_ref(v_value_929_);
v___x_941_ = lean_string_append(v___x_940_, v___x_937_);
v___y_925_ = v___x_941_;
goto v___jp_924_;
}
else
{
lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; 
v___x_942_ = lean_string_utf8_byte_size(v_value_929_);
v___x_943_ = lean_unsigned_to_nat(0u);
v___x_944_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast_spec__0___redArg(v___x_942_, v_value_929_, v___x_943_, v_acc_938_);
lean_dec_ref(v_value_929_);
v___x_945_ = lean_string_append(v___x_944_, v___x_937_);
v___y_925_ = v___x_945_;
goto v___jp_924_;
}
}
v___jp_946_:
{
if (lean_obj_tag(v_documentation_x3f_706_) == 1)
{
lean_object* v_val_948_; uint8_t v_kind_949_; lean_object* v_value_950_; lean_object* v___x_951_; lean_object* v_acc_952_; 
v_val_948_ = lean_ctor_get(v_documentation_x3f_706_, 0);
v_kind_949_ = lean_ctor_get_uint8(v_val_948_, sizeof(void*)*1);
v_value_950_ = lean_ctor_get(v_val_948_, 0);
v___x_951_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__5));
v_acc_952_ = lean_string_append(v_acc_947_, v___x_951_);
if (v_kind_949_ == 0)
{
lean_object* v___x_953_; 
v___x_953_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__3));
lean_inc_ref(v_value_950_);
v_value_929_ = v_value_950_;
v___y_930_ = v_acc_952_;
v___y_931_ = v___x_953_;
goto v___jp_928_;
}
else
{
lean_object* v___x_954_; 
v___x_954_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressMarkupContentFast___closed__4));
lean_inc_ref(v_value_950_);
v_value_929_ = v_value_950_;
v___y_930_ = v_acc_952_;
v___y_931_ = v___x_954_;
goto v___jp_928_;
}
}
else
{
v_acc_915_ = v_acc_947_;
goto v___jp_914_;
}
}
v___jp_955_:
{
if (lean_obj_tag(v_detail_x3f_705_) == 1)
{
lean_object* v_val_957_; lean_object* v___x_958_; lean_object* v_acc_959_; lean_object* v___x_960_; lean_object* v_acc_961_; uint8_t v___x_962_; 
v_val_957_ = lean_ctor_get(v_detail_x3f_705_, 0);
v___x_958_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemFast___closed__6));
v_acc_959_ = lean_string_append(v___y_956_, v___x_958_);
v___x_960_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemDataFast___closed__1));
v_acc_961_ = lean_string_append(v_acc_959_, v___x_960_);
v___x_962_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v_val_957_);
if (v___x_962_ == 0)
{
lean_object* v___x_963_; lean_object* v___x_964_; 
v___x_963_ = lean_string_append(v_acc_961_, v_val_957_);
v___x_964_ = lean_string_append(v___x_963_, v___x_960_);
v_acc_947_ = v___x_964_;
goto v___jp_946_;
}
else
{
lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; 
v___x_965_ = lean_string_utf8_byte_size(v_val_957_);
v___x_966_ = lean_unsigned_to_nat(0u);
v___x_967_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast_spec__0___redArg(v___x_965_, v_val_957_, v___x_966_, v_acc_961_);
v___x_968_ = lean_string_append(v___x_967_, v___x_960_);
v_acc_947_ = v___x_968_;
goto v___jp_946_;
}
}
else
{
v_acc_947_ = v___y_956_;
goto v___jp_946_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast___boxed(lean_object* v_acc_980_, lean_object* v_items_981_, lean_object* v_i_982_){
_start:
{
lean_object* v_res_983_; 
v_res_983_ = l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast(v_acc_980_, v_items_981_, v_i_982_);
lean_dec_ref(v_items_981_);
return v_res_983_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast_spec__0(lean_object* v___x_984_, lean_object* v___x_985_, lean_object* v___x_986_, lean_object* v_inst_987_, lean_object* v_R_988_, lean_object* v_a_989_, lean_object* v_b_990_, lean_object* v_c_991_){
_start:
{
lean_object* v___x_992_; 
v___x_992_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast_spec__0___redArg(v___x_985_, v___x_986_, v_a_989_, v_b_990_);
return v___x_992_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast_spec__0___boxed(lean_object* v___x_993_, lean_object* v___x_994_, lean_object* v___x_995_, lean_object* v_inst_996_, lean_object* v_R_997_, lean_object* v_a_998_, lean_object* v_b_999_, lean_object* v_c_1000_){
_start:
{
lean_object* v_res_1001_; 
v_res_1001_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast_spec__0(v___x_993_, v___x_994_, v___x_995_, v_inst_996_, v_R_997_, v_a_998_, v_b_999_, v_c_1000_);
lean_dec_ref(v___x_995_);
lean_dec(v___x_994_);
lean_dec_ref(v___x_993_);
return v_res_1001_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ResolvableCompletionList_compressFast(lean_object* v_l_1007_){
_start:
{
uint8_t v_isIncomplete_1008_; lean_object* v_items_1009_; lean_object* v___x_1010_; lean_object* v___y_1012_; 
v_isIncomplete_1008_ = lean_ctor_get_uint8(v_l_1007_, sizeof(void*)*1);
v_items_1009_ = lean_ctor_get(v_l_1007_, 0);
v___x_1010_ = ((lean_object*)(l_Lean_Lsp_ResolvableCompletionList_compressFast___closed__0));
if (v_isIncomplete_1008_ == 0)
{
lean_object* v___x_1020_; 
v___x_1020_ = ((lean_object*)(l_Lean_Lsp_ResolvableCompletionList_compressFast___closed__3));
v___y_1012_ = v___x_1020_;
goto v___jp_1011_;
}
else
{
lean_object* v___x_1021_; 
v___x_1021_ = ((lean_object*)(l_Lean_Lsp_ResolvableCompletionList_compressFast___closed__4));
v___y_1012_ = v___x_1021_;
goto v___jp_1011_;
}
v___jp_1011_:
{
lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v_acc_1015_; lean_object* v___x_1016_; lean_object* v_acc_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; 
v___x_1013_ = lean_string_append(v___x_1010_, v___y_1012_);
v___x_1014_ = ((lean_object*)(l_Lean_Lsp_ResolvableCompletionList_compressFast___closed__1));
v_acc_1015_ = lean_string_append(v___x_1013_, v___x_1014_);
v___x_1016_ = lean_unsigned_to_nat(0u);
v_acc_1017_ = l___private_Lean_Server_Completion_CompletionItemCompression_0__Lean_Lsp_ResolvableCompletionList_compressItemsFast(v_acc_1015_, v_items_1009_, v___x_1016_);
v___x_1018_ = ((lean_object*)(l_Lean_Lsp_ResolvableCompletionList_compressFast___closed__2));
v___x_1019_ = lean_string_append(v_acc_1017_, v___x_1018_);
return v___x_1019_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ResolvableCompletionList_compressFast___boxed(lean_object* v_l_1022_){
_start:
{
lean_object* v_res_1023_; 
v_res_1023_ = l_Lean_Lsp_ResolvableCompletionList_compressFast(v_l_1022_);
lean_dec_ref(v_l_1022_);
return v_res_1023_;
}
}
lean_object* runtime_initialize_Lean_Data_Lsp_LanguageFeatures(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Server_Completion_CompletionItemCompression(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Data_Lsp_LanguageFeatures(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Server_Completion_CompletionItemCompression(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_Lsp_LanguageFeatures(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Server_Completion_CompletionItemCompression(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_Lsp_LanguageFeatures(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_Completion_CompletionItemCompression(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Server_Completion_CompletionItemCompression(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Server_Completion_CompletionItemCompression(builtin);
}
#ifdef __cplusplus
}
#endif
