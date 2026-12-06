// Lean compiler output
// Module: Lean.Data.Markdown.Inline
// Imports: public import Init.Data.Hashable public import Std.Data.HashMap public import Init.Data.String.Subslice public import Init.Data.String.Lemmas.Order import Init.Data.String.OrderInstances import Init.Data.String.Iterate import Init.While import Init.Data.String.TakeDrop public import Init.Data.String.FindPos import Lean.Data.Markdown.Unicode.CaseFolding import Lean.Data.Markdown.Text public import Lean.Data.Markdown.Lines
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
typedef struct lean_struct_o_u8_u8 { lean_object* f0; uint8_t f1; uint8_t f2; } lean_struct_o_u8_u8;
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Markdown_decodeText(lean_object*);
lean_object* lean_string_length(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_Lean_Markdown_pushCaseFolded(lean_object*, uint32_t);
lean_object* lean_string_push(lean_object*, uint32_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Markdown_Lines_singleton___redArg(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_subsliceClamped___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_span___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_Lines_extent___redArg(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_String_quote(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Markdown_Lines_text(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_posLE(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_nextn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_prevn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* l_Lean_Markdown_Lines_first___redArg(lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
size_t lean_array_size(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Markdown_instInhabitedExtensions_default;
LEAN_EXPORT uint8_t l_Lean_Markdown_instInhabitedExtensions;
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedLinkTitle_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedLinkTitle(lean_object*);
static const lean_string_object l_Lean_Markdown_LinkTitle_text___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_Lean_Markdown_LinkTitle_text___closed__0 = (const lean_object*)&l_Lean_Markdown_LinkTitle_text___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTitle_text(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTitle_text___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedLinkDestination_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedLinkDestination_default___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedLinkDestination(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedLinkDestination___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkDestination_text(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkDestination_text___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedRefDef_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedRefDef_default___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedRefDef(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedRefDef___boxed(lean_object*);
static const lean_string_object l_Lean_Markdown_instInhabitedExternalRef_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Markdown_instInhabitedExternalRef_default___closed__0 = (const lean_object*)&l_Lean_Markdown_instInhabitedExternalRef_default___closed__0_value;
static const lean_ctor_object l_Lean_Markdown_instInhabitedExternalRef_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Markdown_instInhabitedExternalRef_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Markdown_instInhabitedExternalRef_default___closed__1 = (const lean_object*)&l_Lean_Markdown_instInhabitedExternalRef_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Markdown_instInhabitedExternalRef_default = (const lean_object*)&l_Lean_Markdown_instInhabitedExternalRef_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Markdown_instInhabitedExternalRef = (const lean_object*)&l_Lean_Markdown_instInhabitedExternalRef_default___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_inDocument_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_inDocument_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_inDocument_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_external_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_external_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_external_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedRefTarget_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedRefTarget_default___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedRefTarget(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedRefTarget___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_destination(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_destination___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_title_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_title_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_full_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_full_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_full_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_collapsed_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_collapsed_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_collapsed_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_shortcut_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_shortcut_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_shortcut_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedReferenceLinkForm_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedReferenceLinkForm_default___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedReferenceLinkForm(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedReferenceLinkForm___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_inline_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_inline_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_inline_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_reference_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_reference_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_reference_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedLinkTarget_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedLinkTarget_default___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedLinkTarget(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedLinkTarget___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineCodeContent_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineCodeContent_default___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineCodeContent(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineCodeContent___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedMathContent_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedMathContent_default___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedMathContent(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedMathContent___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_MathContent_text_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_MathContent_text_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Markdown_MathContent_text___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_Lean_Markdown_MathContent_text___lam__0___closed__0 = (const lean_object*)&l_Lean_Markdown_MathContent_text___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Markdown_MathContent_text___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_MathContent_text___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1___flat___redArg___usize(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_MathContent_text(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_MathContent_text_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_MathContent_text_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_InlineCodeContent_text_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_InlineCodeContent_text_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCodeContent_text(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCodeContent_text___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_InlineCodeContent_text_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_InlineCodeContent_text_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_text_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_text_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_text_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_code_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_code_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_code_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_italic_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_italic_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_italic_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_bold_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_bold_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_bold_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_link_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_link_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_link_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_image_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_image_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_image_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_hardBreak_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_hardBreak_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_hardBreak_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_autolink_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_autolink_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_autolink_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_math_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_math_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_math_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_html_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_html_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_html_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_softBreak_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_softBreak_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_softBreak_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_escape_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_escape_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_escape_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_entity_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_entity_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_entity_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInline_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInline_default___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInline(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInline___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkDestination_extent___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkDestination_extent(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkDestination_extent___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_stop_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_stop_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_stop_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_stop_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_destinationSource_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_destinationSource_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_destinationSource_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_titleSource_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_titleSource_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_titleSource_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_titleSource_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_destination(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_destination___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_title_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_title_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_extent___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_extent(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_extent___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_extentOf_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_extentOf_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_extentOf_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_extentOf_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Inline_0__Lean_Markdown_Inline_plainText_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_Inline_plainText_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_plainText(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_plainText___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_Inline_plainText_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Markdown_instBEqLinkLabel_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instBEqLinkLabel_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Markdown_instBEqLinkLabel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Markdown_instBEqLinkLabel_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Markdown_instBEqLinkLabel___closed__0 = (const lean_object*)&l_Lean_Markdown_instBEqLinkLabel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Markdown_instBEqLinkLabel = (const lean_object*)&l_Lean_Markdown_instBEqLinkLabel___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_Markdown_instHashableLinkLabel_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instHashableLinkLabel_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_Markdown_instHashableLinkLabel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Markdown_instHashableLinkLabel_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Markdown_instHashableLinkLabel___closed__0 = (const lean_object*)&l_Lean_Markdown_instHashableLinkLabel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Markdown_instHashableLinkLabel = (const lean_object*)&l_Lean_Markdown_instHashableLinkLabel___closed__0_value;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Markdown_instReprLinkLabel_repr_spec__0(lean_object*);
static const lean_string_object l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__4 = (const lean_object*)&l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__3_value),((lean_object*)&l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__7;
static const lean_string_object l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__8_value;
static lean_once_cell_t l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__9;
static lean_once_cell_t l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__10;
static const lean_ctor_object l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__11 = (const lean_object*)&l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__12_value;
LEAN_EXPORT lean_object* l_Lean_Markdown_instReprLinkLabel_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instReprLinkLabel_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instReprLinkLabel_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Markdown_instReprLinkLabel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Markdown_instReprLinkLabel_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Markdown_instReprLinkLabel___closed__0 = (const lean_object*)&l_Lean_Markdown_instReprLinkLabel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Markdown_instReprLinkLabel = (const lean_object*)&l_Lean_Markdown_instReprLinkLabel___closed__0_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg___lam__0(uint32_t, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_u8_u8 l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_u8_u8 l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_normalizeLabel_spec__1___flat___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_normalizeLabel_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_normalizeLabel_spec__1___flat___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_normalizeLabel_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_normalizeLabel(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_normalizeLabel___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_normalizeLabel_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_normalizeLabel_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkLabel_ofString(lean_object*);
static uint8_t _init_l_Lean_Markdown_instInhabitedExtensions_default(void){
_start:
{
uint8_t v___x_1_; 
v___x_1_ = 0;
return v___x_1_;
}
}
static uint8_t _init_l_Lean_Markdown_instInhabitedExtensions(void){
_start:
{
uint8_t v___x_2_; 
v___x_2_ = 0;
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedLinkTitle_default(lean_object* v_s_3_){
_start:
{
lean_object* v_startInclusive_4_; lean_object* v_endExclusive_5_; lean_object* v___x_7_; uint8_t v_isShared_8_; uint8_t v_isSharedCheck_15_; 
v_startInclusive_4_ = lean_ctor_get(v_s_3_, 1);
v_endExclusive_5_ = lean_ctor_get(v_s_3_, 2);
v_isSharedCheck_15_ = !lean_is_exclusive(v_s_3_);
if (v_isSharedCheck_15_ == 0)
{
lean_object* v_unused_16_; 
v_unused_16_ = lean_ctor_get(v_s_3_, 0);
lean_dec(v_unused_16_);
v___x_7_ = v_s_3_;
v_isShared_8_ = v_isSharedCheck_15_;
goto v_resetjp_6_;
}
else
{
lean_inc(v_endExclusive_5_);
lean_inc(v_startInclusive_4_);
lean_dec(v_s_3_);
v___x_7_ = lean_box(0);
v_isShared_8_ = v_isSharedCheck_15_;
goto v_resetjp_6_;
}
v_resetjp_6_:
{
lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_13_; 
v___x_9_ = lean_nat_sub(v_endExclusive_5_, v_startInclusive_4_);
lean_dec(v_startInclusive_4_);
lean_dec(v_endExclusive_5_);
lean_inc(v___x_9_);
v___x_10_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_10_, 0, v___x_9_);
lean_ctor_set(v___x_10_, 1, v___x_9_);
lean_inc_ref_n(v___x_10_, 2);
v___x_11_ = l_Lean_Markdown_Lines_singleton___redArg(v___x_10_);
if (v_isShared_8_ == 0)
{
lean_ctor_set(v___x_7_, 2, v___x_10_);
lean_ctor_set(v___x_7_, 1, v___x_11_);
lean_ctor_set(v___x_7_, 0, v___x_10_);
v___x_13_ = v___x_7_;
goto v_reusejp_12_;
}
else
{
lean_object* v_reuseFailAlloc_14_; 
v_reuseFailAlloc_14_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_14_, 0, v___x_10_);
lean_ctor_set(v_reuseFailAlloc_14_, 1, v___x_11_);
lean_ctor_set(v_reuseFailAlloc_14_, 2, v___x_10_);
v___x_13_ = v_reuseFailAlloc_14_;
goto v_reusejp_12_;
}
v_reusejp_12_:
{
return v___x_13_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedLinkTitle(lean_object* v_a_17_){
_start:
{
lean_object* v___x_18_; 
v___x_18_ = l_Lean_Markdown_instInhabitedLinkTitle_default(v_a_17_);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTitle_text(lean_object* v_s_20_, lean_object* v_t_21_){
_start:
{
lean_object* v_content_22_; lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; 
v_content_22_ = lean_ctor_get(v_t_21_, 1);
lean_inc_ref(v_content_22_);
lean_dec_ref(v_t_21_);
v___x_23_ = ((lean_object*)(l_Lean_Markdown_LinkTitle_text___closed__0));
v___x_24_ = l_Lean_Markdown_Lines_text(v_s_20_, v_content_22_, v___x_23_);
v___x_25_ = l_Lean_Markdown_decodeText(v___x_24_);
return v___x_25_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTitle_text___boxed(lean_object* v_s_26_, lean_object* v_t_27_){
_start:
{
lean_object* v_res_28_; 
v_res_28_ = l_Lean_Markdown_LinkTitle_text(v_s_26_, v_t_27_);
lean_dec_ref(v_s_26_);
return v_res_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedLinkDestination_default(lean_object* v_s_29_){
_start:
{
lean_object* v_startInclusive_30_; lean_object* v_endExclusive_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; 
v_startInclusive_30_ = lean_ctor_get(v_s_29_, 1);
v_endExclusive_31_ = lean_ctor_get(v_s_29_, 2);
v___x_32_ = lean_box(0);
v___x_33_ = lean_nat_sub(v_endExclusive_31_, v_startInclusive_30_);
lean_inc(v___x_33_);
v___x_34_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_34_, 0, v___x_33_);
lean_ctor_set(v___x_34_, 1, v___x_33_);
v___x_35_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_35_, 0, v___x_32_);
lean_ctor_set(v___x_35_, 1, v___x_34_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedLinkDestination_default___boxed(lean_object* v_s_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lean_Markdown_instInhabitedLinkDestination_default(v_s_36_);
lean_dec_ref(v_s_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedLinkDestination(lean_object* v_a_38_){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = l_Lean_Markdown_instInhabitedLinkDestination_default(v_a_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedLinkDestination___boxed(lean_object* v_a_40_){
_start:
{
lean_object* v_res_41_; 
v_res_41_ = l_Lean_Markdown_instInhabitedLinkDestination(v_a_40_);
lean_dec_ref(v_a_40_);
return v_res_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkDestination_text(lean_object* v_s_42_, lean_object* v_d_43_){
_start:
{
lean_object* v_url_44_; lean_object* v_startInclusive_45_; lean_object* v_endExclusive_46_; lean_object* v_str_47_; lean_object* v_startInclusive_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; 
v_url_44_ = lean_ctor_get(v_d_43_, 1);
v_startInclusive_45_ = lean_ctor_get(v_url_44_, 0);
v_endExclusive_46_ = lean_ctor_get(v_url_44_, 1);
v_str_47_ = lean_ctor_get(v_s_42_, 0);
v_startInclusive_48_ = lean_ctor_get(v_s_42_, 1);
v___x_49_ = lean_nat_add(v_startInclusive_48_, v_startInclusive_45_);
v___x_50_ = lean_nat_add(v_startInclusive_48_, v_endExclusive_46_);
v___x_51_ = lean_string_utf8_extract_fast(v_str_47_, v___x_49_, v___x_50_);
lean_dec(v___x_50_);
lean_dec(v___x_49_);
v___x_52_ = l_Lean_Markdown_decodeText(v___x_51_);
return v___x_52_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkDestination_text___boxed(lean_object* v_s_53_, lean_object* v_d_54_){
_start:
{
lean_object* v_res_55_; 
v_res_55_ = l_Lean_Markdown_LinkDestination_text(v_s_53_, v_d_54_);
lean_dec_ref(v_d_54_);
lean_dec_ref(v_s_53_);
return v_res_55_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedRefDef_default(lean_object* v_s_56_){
_start:
{
lean_object* v_startInclusive_57_; lean_object* v_endExclusive_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; 
v_startInclusive_57_ = lean_ctor_get(v_s_56_, 1);
v_endExclusive_58_ = lean_ctor_get(v_s_56_, 2);
v___x_59_ = lean_nat_sub(v_endExclusive_58_, v_startInclusive_57_);
lean_inc(v___x_59_);
v___x_60_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_60_, 0, v___x_59_);
lean_ctor_set(v___x_60_, 1, v___x_59_);
lean_inc_ref_n(v___x_60_, 3);
v___x_61_ = l_Lean_Markdown_Lines_singleton___redArg(v___x_60_);
v___x_62_ = l_Lean_Markdown_instInhabitedLinkDestination_default(v_s_56_);
v___x_63_ = lean_box(0);
v___x_64_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_64_, 0, v___x_60_);
lean_ctor_set(v___x_64_, 1, v___x_61_);
lean_ctor_set(v___x_64_, 2, v___x_60_);
lean_ctor_set(v___x_64_, 3, v___x_60_);
lean_ctor_set(v___x_64_, 4, v___x_62_);
lean_ctor_set(v___x_64_, 5, v___x_63_);
return v___x_64_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedRefDef_default___boxed(lean_object* v_s_65_){
_start:
{
lean_object* v_res_66_; 
v_res_66_ = l_Lean_Markdown_instInhabitedRefDef_default(v_s_65_);
lean_dec_ref(v_s_65_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedRefDef(lean_object* v_a_67_){
_start:
{
lean_object* v___x_68_; 
v___x_68_ = l_Lean_Markdown_instInhabitedRefDef_default(v_a_67_);
return v___x_68_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedRefDef___boxed(lean_object* v_a_69_){
_start:
{
lean_object* v_res_70_; 
v_res_70_ = l_Lean_Markdown_instInhabitedRefDef(v_a_69_);
lean_dec_ref(v_a_69_);
return v_res_70_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_ctorIdx___impl___redArg(lean_object* v_x_78_){
_start:
{
lean_object* v___x_79_; 
v___x_79_ = lean_obj_tag_nat(v_x_78_);
return v___x_79_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_ctorIdx___impl___redArg___boxed(lean_object* v_x_80_){
_start:
{
lean_object* v_res_81_; 
v_res_81_ = l_Lean_Markdown_RefTarget_ctorIdx___impl___redArg(v_x_80_);
lean_dec_ref(v_x_80_);
return v_res_81_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_ctorIdx___impl(lean_object* v_s_82_, lean_object* v_x_83_){
_start:
{
lean_object* v___x_84_; 
v___x_84_ = lean_obj_tag_nat(v_x_83_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_ctorIdx___impl___boxed(lean_object* v_s_85_, lean_object* v_x_86_){
_start:
{
lean_object* v_res_87_; 
v_res_87_ = l_Lean_Markdown_RefTarget_ctorIdx___impl(v_s_85_, v_x_86_);
lean_dec_ref(v_x_86_);
lean_dec_ref(v_s_85_);
return v_res_87_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_ctorElim___redArg(lean_object* v_t_88_, lean_object* v_k_89_){
_start:
{
lean_object* v_definition_90_; lean_object* v___x_91_; 
v_definition_90_ = lean_ctor_get(v_t_88_, 0);
lean_inc_ref(v_definition_90_);
lean_dec_ref(v_t_88_);
v___x_91_ = lean_apply_1(v_k_89_, v_definition_90_);
return v___x_91_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_ctorElim(lean_object* v_s_92_, lean_object* v_motive_93_, lean_object* v_ctorIdx_94_, lean_object* v_t_95_, lean_object* v_h_96_, lean_object* v_k_97_){
_start:
{
lean_object* v___x_98_; 
v___x_98_ = l_Lean_Markdown_RefTarget_ctorElim___redArg(v_t_95_, v_k_97_);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_ctorElim___boxed(lean_object* v_s_99_, lean_object* v_motive_100_, lean_object* v_ctorIdx_101_, lean_object* v_t_102_, lean_object* v_h_103_, lean_object* v_k_104_){
_start:
{
lean_object* v_res_105_; 
v_res_105_ = l_Lean_Markdown_RefTarget_ctorElim(v_s_99_, v_motive_100_, v_ctorIdx_101_, v_t_102_, v_h_103_, v_k_104_);
lean_dec(v_ctorIdx_101_);
lean_dec_ref(v_s_99_);
return v_res_105_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_inDocument_elim___redArg(lean_object* v_t_106_, lean_object* v_inDocument_107_){
_start:
{
lean_object* v___x_108_; 
v___x_108_ = l_Lean_Markdown_RefTarget_ctorElim___redArg(v_t_106_, v_inDocument_107_);
return v___x_108_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_inDocument_elim(lean_object* v_s_109_, lean_object* v_motive_110_, lean_object* v_t_111_, lean_object* v_h_112_, lean_object* v_inDocument_113_){
_start:
{
lean_object* v___x_114_; 
v___x_114_ = l_Lean_Markdown_RefTarget_ctorElim___redArg(v_t_111_, v_inDocument_113_);
return v___x_114_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_inDocument_elim___boxed(lean_object* v_s_115_, lean_object* v_motive_116_, lean_object* v_t_117_, lean_object* v_h_118_, lean_object* v_inDocument_119_){
_start:
{
lean_object* v_res_120_; 
v_res_120_ = l_Lean_Markdown_RefTarget_inDocument_elim(v_s_115_, v_motive_116_, v_t_117_, v_h_118_, v_inDocument_119_);
lean_dec_ref(v_s_115_);
return v_res_120_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_external_elim___redArg(lean_object* v_t_121_, lean_object* v_external_122_){
_start:
{
lean_object* v___x_123_; 
v___x_123_ = l_Lean_Markdown_RefTarget_ctorElim___redArg(v_t_121_, v_external_122_);
return v___x_123_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_external_elim(lean_object* v_s_124_, lean_object* v_motive_125_, lean_object* v_t_126_, lean_object* v_h_127_, lean_object* v_external_128_){
_start:
{
lean_object* v___x_129_; 
v___x_129_ = l_Lean_Markdown_RefTarget_ctorElim___redArg(v_t_126_, v_external_128_);
return v___x_129_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_external_elim___boxed(lean_object* v_s_130_, lean_object* v_motive_131_, lean_object* v_t_132_, lean_object* v_h_133_, lean_object* v_external_134_){
_start:
{
lean_object* v_res_135_; 
v_res_135_ = l_Lean_Markdown_RefTarget_external_elim(v_s_130_, v_motive_131_, v_t_132_, v_h_133_, v_external_134_);
lean_dec_ref(v_s_130_);
return v_res_135_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedRefTarget_default(lean_object* v_s_136_){
_start:
{
lean_object* v___x_137_; lean_object* v___x_138_; 
v___x_137_ = l_Lean_Markdown_instInhabitedRefDef_default(v_s_136_);
v___x_138_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_138_, 0, v___x_137_);
return v___x_138_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedRefTarget_default___boxed(lean_object* v_s_139_){
_start:
{
lean_object* v_res_140_; 
v_res_140_ = l_Lean_Markdown_instInhabitedRefTarget_default(v_s_139_);
lean_dec_ref(v_s_139_);
return v_res_140_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedRefTarget(lean_object* v_a_141_){
_start:
{
lean_object* v___x_142_; 
v___x_142_ = l_Lean_Markdown_instInhabitedRefTarget_default(v_a_141_);
return v___x_142_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedRefTarget___boxed(lean_object* v_a_143_){
_start:
{
lean_object* v_res_144_; 
v_res_144_ = l_Lean_Markdown_instInhabitedRefTarget(v_a_143_);
lean_dec_ref(v_a_143_);
return v_res_144_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_destination(lean_object* v_s_145_, lean_object* v_x_146_){
_start:
{
if (lean_obj_tag(v_x_146_) == 0)
{
lean_object* v_definition_147_; lean_object* v_destination_148_; lean_object* v___x_149_; 
v_definition_147_ = lean_ctor_get(v_x_146_, 0);
v_destination_148_ = lean_ctor_get(v_definition_147_, 4);
v___x_149_ = l_Lean_Markdown_LinkDestination_text(v_s_145_, v_destination_148_);
return v___x_149_;
}
else
{
lean_object* v_ref_150_; lean_object* v_destination_151_; 
v_ref_150_ = lean_ctor_get(v_x_146_, 0);
v_destination_151_ = lean_ctor_get(v_ref_150_, 0);
lean_inc_ref(v_destination_151_);
return v_destination_151_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_destination___boxed(lean_object* v_s_152_, lean_object* v_x_153_){
_start:
{
lean_object* v_res_154_; 
v_res_154_ = l_Lean_Markdown_RefTarget_destination(v_s_152_, v_x_153_);
lean_dec_ref(v_x_153_);
lean_dec_ref(v_s_152_);
return v_res_154_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_title_x3f(lean_object* v_s_155_, lean_object* v_x_156_){
_start:
{
if (lean_obj_tag(v_x_156_) == 0)
{
lean_object* v_definition_157_; lean_object* v_title_x3f_158_; 
v_definition_157_ = lean_ctor_get(v_x_156_, 0);
lean_inc_ref(v_definition_157_);
lean_dec_ref_known(v_x_156_, 1);
v_title_x3f_158_ = lean_ctor_get(v_definition_157_, 5);
lean_inc(v_title_x3f_158_);
lean_dec_ref(v_definition_157_);
if (lean_obj_tag(v_title_x3f_158_) == 0)
{
lean_object* v___x_159_; 
v___x_159_ = lean_box(0);
return v___x_159_;
}
else
{
lean_object* v_val_160_; lean_object* v___x_162_; uint8_t v_isShared_163_; uint8_t v_isSharedCheck_168_; 
v_val_160_ = lean_ctor_get(v_title_x3f_158_, 0);
v_isSharedCheck_168_ = !lean_is_exclusive(v_title_x3f_158_);
if (v_isSharedCheck_168_ == 0)
{
v___x_162_ = v_title_x3f_158_;
v_isShared_163_ = v_isSharedCheck_168_;
goto v_resetjp_161_;
}
else
{
lean_inc(v_val_160_);
lean_dec(v_title_x3f_158_);
v___x_162_ = lean_box(0);
v_isShared_163_ = v_isSharedCheck_168_;
goto v_resetjp_161_;
}
v_resetjp_161_:
{
lean_object* v___x_164_; lean_object* v___x_166_; 
v___x_164_ = l_Lean_Markdown_LinkTitle_text(v_s_155_, v_val_160_);
if (v_isShared_163_ == 0)
{
lean_ctor_set(v___x_162_, 0, v___x_164_);
v___x_166_ = v___x_162_;
goto v_reusejp_165_;
}
else
{
lean_object* v_reuseFailAlloc_167_; 
v_reuseFailAlloc_167_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_167_, 0, v___x_164_);
v___x_166_ = v_reuseFailAlloc_167_;
goto v_reusejp_165_;
}
v_reusejp_165_:
{
return v___x_166_;
}
}
}
}
else
{
lean_object* v_ref_169_; lean_object* v_title_x3f_170_; 
v_ref_169_ = lean_ctor_get(v_x_156_, 0);
lean_inc_ref(v_ref_169_);
lean_dec_ref_known(v_x_156_, 1);
v_title_x3f_170_ = lean_ctor_get(v_ref_169_, 1);
lean_inc(v_title_x3f_170_);
lean_dec_ref(v_ref_169_);
return v_title_x3f_170_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_RefTarget_title_x3f___boxed(lean_object* v_s_171_, lean_object* v_x_172_){
_start:
{
lean_object* v_res_173_; 
v_res_173_ = l_Lean_Markdown_RefTarget_title_x3f(v_s_171_, v_x_172_);
lean_dec_ref(v_s_171_);
return v_res_173_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_ctorIdx___impl___redArg(lean_object* v_x_174_){
_start:
{
lean_object* v___x_175_; 
v___x_175_ = lean_obj_tag_nat(v_x_174_);
return v___x_175_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_ctorIdx___impl___redArg___boxed(lean_object* v_x_176_){
_start:
{
lean_object* v_res_177_; 
v_res_177_ = l_Lean_Markdown_ReferenceLinkForm_ctorIdx___impl___redArg(v_x_176_);
lean_dec(v_x_176_);
return v_res_177_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_ctorIdx___impl(lean_object* v_s_178_, lean_object* v_x_179_){
_start:
{
lean_object* v___x_180_; 
v___x_180_ = lean_obj_tag_nat(v_x_179_);
return v___x_180_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_ctorIdx___impl___boxed(lean_object* v_s_181_, lean_object* v_x_182_){
_start:
{
lean_object* v_res_183_; 
v_res_183_ = l_Lean_Markdown_ReferenceLinkForm_ctorIdx___impl(v_s_181_, v_x_182_);
lean_dec(v_x_182_);
lean_dec_ref(v_s_181_);
return v_res_183_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_ctorElim___redArg(lean_object* v_t_184_, lean_object* v_k_185_){
_start:
{
if (lean_obj_tag(v_t_184_) == 2)
{
return v_k_185_;
}
else
{
lean_object* v_openBracket_186_; lean_object* v_closeBracket_187_; lean_object* v___x_188_; 
v_openBracket_186_ = lean_ctor_get(v_t_184_, 0);
lean_inc_ref(v_openBracket_186_);
v_closeBracket_187_ = lean_ctor_get(v_t_184_, 1);
lean_inc_ref(v_closeBracket_187_);
lean_dec(v_t_184_);
v___x_188_ = lean_apply_2(v_k_185_, v_openBracket_186_, v_closeBracket_187_);
return v___x_188_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_ctorElim(lean_object* v_s_189_, lean_object* v_motive_190_, lean_object* v_ctorIdx_191_, lean_object* v_t_192_, lean_object* v_h_193_, lean_object* v_k_194_){
_start:
{
lean_object* v___x_195_; 
v___x_195_ = l_Lean_Markdown_ReferenceLinkForm_ctorElim___redArg(v_t_192_, v_k_194_);
return v___x_195_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_ctorElim___boxed(lean_object* v_s_196_, lean_object* v_motive_197_, lean_object* v_ctorIdx_198_, lean_object* v_t_199_, lean_object* v_h_200_, lean_object* v_k_201_){
_start:
{
lean_object* v_res_202_; 
v_res_202_ = l_Lean_Markdown_ReferenceLinkForm_ctorElim(v_s_196_, v_motive_197_, v_ctorIdx_198_, v_t_199_, v_h_200_, v_k_201_);
lean_dec(v_ctorIdx_198_);
lean_dec_ref(v_s_196_);
return v_res_202_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_full_elim___redArg(lean_object* v_t_203_, lean_object* v_full_204_){
_start:
{
lean_object* v___x_205_; 
v___x_205_ = l_Lean_Markdown_ReferenceLinkForm_ctorElim___redArg(v_t_203_, v_full_204_);
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_full_elim(lean_object* v_s_206_, lean_object* v_motive_207_, lean_object* v_t_208_, lean_object* v_h_209_, lean_object* v_full_210_){
_start:
{
lean_object* v___x_211_; 
v___x_211_ = l_Lean_Markdown_ReferenceLinkForm_ctorElim___redArg(v_t_208_, v_full_210_);
return v___x_211_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_full_elim___boxed(lean_object* v_s_212_, lean_object* v_motive_213_, lean_object* v_t_214_, lean_object* v_h_215_, lean_object* v_full_216_){
_start:
{
lean_object* v_res_217_; 
v_res_217_ = l_Lean_Markdown_ReferenceLinkForm_full_elim(v_s_212_, v_motive_213_, v_t_214_, v_h_215_, v_full_216_);
lean_dec_ref(v_s_212_);
return v_res_217_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_collapsed_elim___redArg(lean_object* v_t_218_, lean_object* v_collapsed_219_){
_start:
{
lean_object* v___x_220_; 
v___x_220_ = l_Lean_Markdown_ReferenceLinkForm_ctorElim___redArg(v_t_218_, v_collapsed_219_);
return v___x_220_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_collapsed_elim(lean_object* v_s_221_, lean_object* v_motive_222_, lean_object* v_t_223_, lean_object* v_h_224_, lean_object* v_collapsed_225_){
_start:
{
lean_object* v___x_226_; 
v___x_226_ = l_Lean_Markdown_ReferenceLinkForm_ctorElim___redArg(v_t_223_, v_collapsed_225_);
return v___x_226_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_collapsed_elim___boxed(lean_object* v_s_227_, lean_object* v_motive_228_, lean_object* v_t_229_, lean_object* v_h_230_, lean_object* v_collapsed_231_){
_start:
{
lean_object* v_res_232_; 
v_res_232_ = l_Lean_Markdown_ReferenceLinkForm_collapsed_elim(v_s_227_, v_motive_228_, v_t_229_, v_h_230_, v_collapsed_231_);
lean_dec_ref(v_s_227_);
return v_res_232_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_shortcut_elim___redArg(lean_object* v_t_233_, lean_object* v_shortcut_234_){
_start:
{
lean_object* v___x_235_; 
v___x_235_ = l_Lean_Markdown_ReferenceLinkForm_ctorElim___redArg(v_t_233_, v_shortcut_234_);
return v___x_235_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_shortcut_elim(lean_object* v_s_236_, lean_object* v_motive_237_, lean_object* v_t_238_, lean_object* v_h_239_, lean_object* v_shortcut_240_){
_start:
{
lean_object* v___x_241_; 
v___x_241_ = l_Lean_Markdown_ReferenceLinkForm_ctorElim___redArg(v_t_238_, v_shortcut_240_);
return v___x_241_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_ReferenceLinkForm_shortcut_elim___boxed(lean_object* v_s_242_, lean_object* v_motive_243_, lean_object* v_t_244_, lean_object* v_h_245_, lean_object* v_shortcut_246_){
_start:
{
lean_object* v_res_247_; 
v_res_247_ = l_Lean_Markdown_ReferenceLinkForm_shortcut_elim(v_s_242_, v_motive_243_, v_t_244_, v_h_245_, v_shortcut_246_);
lean_dec_ref(v_s_242_);
return v_res_247_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedReferenceLinkForm_default(lean_object* v_s_248_){
_start:
{
lean_object* v_startInclusive_249_; lean_object* v_endExclusive_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; 
v_startInclusive_249_ = lean_ctor_get(v_s_248_, 1);
v_endExclusive_250_ = lean_ctor_get(v_s_248_, 2);
v___x_251_ = lean_nat_sub(v_endExclusive_250_, v_startInclusive_249_);
lean_inc(v___x_251_);
v___x_252_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_252_, 0, v___x_251_);
lean_ctor_set(v___x_252_, 1, v___x_251_);
lean_inc_ref(v___x_252_);
v___x_253_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_253_, 0, v___x_252_);
lean_ctor_set(v___x_253_, 1, v___x_252_);
return v___x_253_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedReferenceLinkForm_default___boxed(lean_object* v_s_254_){
_start:
{
lean_object* v_res_255_; 
v_res_255_ = l_Lean_Markdown_instInhabitedReferenceLinkForm_default(v_s_254_);
lean_dec_ref(v_s_254_);
return v_res_255_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedReferenceLinkForm(lean_object* v_a_256_){
_start:
{
lean_object* v___x_257_; 
v___x_257_ = l_Lean_Markdown_instInhabitedReferenceLinkForm_default(v_a_256_);
return v___x_257_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedReferenceLinkForm___boxed(lean_object* v_a_258_){
_start:
{
lean_object* v_res_259_; 
v_res_259_ = l_Lean_Markdown_instInhabitedReferenceLinkForm(v_a_258_);
lean_dec_ref(v_a_258_);
return v_res_259_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_ctorIdx___impl___redArg(lean_object* v_x_260_){
_start:
{
lean_object* v___x_261_; 
v___x_261_ = lean_obj_tag_nat(v_x_260_);
return v___x_261_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_ctorIdx___impl___redArg___boxed(lean_object* v_x_262_){
_start:
{
lean_object* v_res_263_; 
v_res_263_ = l_Lean_Markdown_LinkTarget_ctorIdx___impl___redArg(v_x_262_);
lean_dec_ref(v_x_262_);
return v_res_263_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_ctorIdx___impl(lean_object* v_s_264_, lean_object* v_x_265_){
_start:
{
lean_object* v___x_266_; 
v___x_266_ = lean_obj_tag_nat(v_x_265_);
return v___x_266_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_ctorIdx___impl___boxed(lean_object* v_s_267_, lean_object* v_x_268_){
_start:
{
lean_object* v_res_269_; 
v_res_269_ = l_Lean_Markdown_LinkTarget_ctorIdx___impl(v_s_267_, v_x_268_);
lean_dec_ref(v_x_268_);
lean_dec_ref(v_s_267_);
return v_res_269_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_ctorElim___redArg(lean_object* v_t_270_, lean_object* v_k_271_){
_start:
{
if (lean_obj_tag(v_t_270_) == 0)
{
lean_object* v_openParen_272_; lean_object* v_destination_273_; lean_object* v_closeParen_274_; lean_object* v_title_x3f_275_; lean_object* v___x_276_; 
v_openParen_272_ = lean_ctor_get(v_t_270_, 0);
lean_inc_ref(v_openParen_272_);
v_destination_273_ = lean_ctor_get(v_t_270_, 1);
lean_inc_ref(v_destination_273_);
v_closeParen_274_ = lean_ctor_get(v_t_270_, 2);
lean_inc_ref(v_closeParen_274_);
v_title_x3f_275_ = lean_ctor_get(v_t_270_, 3);
lean_inc(v_title_x3f_275_);
lean_dec_ref_known(v_t_270_, 4);
v___x_276_ = lean_apply_4(v_k_271_, v_openParen_272_, v_destination_273_, v_closeParen_274_, v_title_x3f_275_);
return v___x_276_;
}
else
{
lean_object* v_refTarget_277_; lean_object* v_label_278_; lean_object* v_form_279_; lean_object* v___x_280_; 
v_refTarget_277_ = lean_ctor_get(v_t_270_, 0);
lean_inc_ref(v_refTarget_277_);
v_label_278_ = lean_ctor_get(v_t_270_, 1);
lean_inc_ref(v_label_278_);
v_form_279_ = lean_ctor_get(v_t_270_, 2);
lean_inc(v_form_279_);
lean_dec_ref_known(v_t_270_, 3);
v___x_280_ = lean_apply_3(v_k_271_, v_refTarget_277_, v_label_278_, v_form_279_);
return v___x_280_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_ctorElim(lean_object* v_s_281_, lean_object* v_motive_282_, lean_object* v_ctorIdx_283_, lean_object* v_t_284_, lean_object* v_h_285_, lean_object* v_k_286_){
_start:
{
lean_object* v___x_287_; 
v___x_287_ = l_Lean_Markdown_LinkTarget_ctorElim___redArg(v_t_284_, v_k_286_);
return v___x_287_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_ctorElim___boxed(lean_object* v_s_288_, lean_object* v_motive_289_, lean_object* v_ctorIdx_290_, lean_object* v_t_291_, lean_object* v_h_292_, lean_object* v_k_293_){
_start:
{
lean_object* v_res_294_; 
v_res_294_ = l_Lean_Markdown_LinkTarget_ctorElim(v_s_288_, v_motive_289_, v_ctorIdx_290_, v_t_291_, v_h_292_, v_k_293_);
lean_dec(v_ctorIdx_290_);
lean_dec_ref(v_s_288_);
return v_res_294_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_inline_elim___redArg(lean_object* v_t_295_, lean_object* v_inline_296_){
_start:
{
lean_object* v___x_297_; 
v___x_297_ = l_Lean_Markdown_LinkTarget_ctorElim___redArg(v_t_295_, v_inline_296_);
return v___x_297_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_inline_elim(lean_object* v_s_298_, lean_object* v_motive_299_, lean_object* v_t_300_, lean_object* v_h_301_, lean_object* v_inline_302_){
_start:
{
lean_object* v___x_303_; 
v___x_303_ = l_Lean_Markdown_LinkTarget_ctorElim___redArg(v_t_300_, v_inline_302_);
return v___x_303_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_inline_elim___boxed(lean_object* v_s_304_, lean_object* v_motive_305_, lean_object* v_t_306_, lean_object* v_h_307_, lean_object* v_inline_308_){
_start:
{
lean_object* v_res_309_; 
v_res_309_ = l_Lean_Markdown_LinkTarget_inline_elim(v_s_304_, v_motive_305_, v_t_306_, v_h_307_, v_inline_308_);
lean_dec_ref(v_s_304_);
return v_res_309_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_reference_elim___redArg(lean_object* v_t_310_, lean_object* v_reference_311_){
_start:
{
lean_object* v___x_312_; 
v___x_312_ = l_Lean_Markdown_LinkTarget_ctorElim___redArg(v_t_310_, v_reference_311_);
return v___x_312_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_reference_elim(lean_object* v_s_313_, lean_object* v_motive_314_, lean_object* v_t_315_, lean_object* v_h_316_, lean_object* v_reference_317_){
_start:
{
lean_object* v___x_318_; 
v___x_318_ = l_Lean_Markdown_LinkTarget_ctorElim___redArg(v_t_315_, v_reference_317_);
return v___x_318_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_reference_elim___boxed(lean_object* v_s_319_, lean_object* v_motive_320_, lean_object* v_t_321_, lean_object* v_h_322_, lean_object* v_reference_323_){
_start:
{
lean_object* v_res_324_; 
v_res_324_ = l_Lean_Markdown_LinkTarget_reference_elim(v_s_319_, v_motive_320_, v_t_321_, v_h_322_, v_reference_323_);
lean_dec_ref(v_s_319_);
return v_res_324_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedLinkTarget_default(lean_object* v_s_325_){
_start:
{
lean_object* v_startInclusive_326_; lean_object* v_endExclusive_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; 
v_startInclusive_326_ = lean_ctor_get(v_s_325_, 1);
v_endExclusive_327_ = lean_ctor_get(v_s_325_, 2);
v___x_328_ = lean_nat_sub(v_endExclusive_327_, v_startInclusive_326_);
lean_inc(v___x_328_);
v___x_329_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_329_, 0, v___x_328_);
lean_ctor_set(v___x_329_, 1, v___x_328_);
v___x_330_ = l_Lean_Markdown_instInhabitedLinkDestination_default(v_s_325_);
v___x_331_ = lean_box(0);
lean_inc_ref(v___x_329_);
v___x_332_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_332_, 0, v___x_329_);
lean_ctor_set(v___x_332_, 1, v___x_330_);
lean_ctor_set(v___x_332_, 2, v___x_329_);
lean_ctor_set(v___x_332_, 3, v___x_331_);
return v___x_332_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedLinkTarget_default___boxed(lean_object* v_s_333_){
_start:
{
lean_object* v_res_334_; 
v_res_334_ = l_Lean_Markdown_instInhabitedLinkTarget_default(v_s_333_);
lean_dec_ref(v_s_333_);
return v_res_334_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedLinkTarget(lean_object* v_a_335_){
_start:
{
lean_object* v___x_336_; 
v___x_336_ = l_Lean_Markdown_instInhabitedLinkTarget_default(v_a_335_);
return v___x_336_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedLinkTarget___boxed(lean_object* v_a_337_){
_start:
{
lean_object* v_res_338_; 
v_res_338_ = l_Lean_Markdown_instInhabitedLinkTarget(v_a_337_);
lean_dec_ref(v_a_337_);
return v_res_338_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineCodeContent_default(lean_object* v_s_339_){
_start:
{
lean_object* v_startInclusive_340_; lean_object* v_endExclusive_341_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; 
v_startInclusive_340_ = lean_ctor_get(v_s_339_, 1);
v_endExclusive_341_ = lean_ctor_get(v_s_339_, 2);
v___x_342_ = lean_nat_sub(v_endExclusive_341_, v_startInclusive_340_);
lean_inc(v___x_342_);
v___x_343_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_343_, 0, v___x_342_);
lean_ctor_set(v___x_343_, 1, v___x_342_);
v___x_344_ = l_Lean_Markdown_Lines_singleton___redArg(v___x_343_);
return v___x_344_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineCodeContent_default___boxed(lean_object* v_s_345_){
_start:
{
lean_object* v_res_346_; 
v_res_346_ = l_Lean_Markdown_instInhabitedInlineCodeContent_default(v_s_345_);
lean_dec_ref(v_s_345_);
return v_res_346_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineCodeContent(lean_object* v_a_347_){
_start:
{
lean_object* v___x_348_; 
v___x_348_ = l_Lean_Markdown_instInhabitedInlineCodeContent_default(v_a_347_);
return v___x_348_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineCodeContent___boxed(lean_object* v_a_349_){
_start:
{
lean_object* v_res_350_; 
v_res_350_ = l_Lean_Markdown_instInhabitedInlineCodeContent(v_a_349_);
lean_dec_ref(v_a_349_);
return v_res_350_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedMathContent_default(lean_object* v_s_351_){
_start:
{
lean_object* v_startInclusive_352_; lean_object* v_endExclusive_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; 
v_startInclusive_352_ = lean_ctor_get(v_s_351_, 1);
v_endExclusive_353_ = lean_ctor_get(v_s_351_, 2);
v___x_354_ = lean_nat_sub(v_endExclusive_353_, v_startInclusive_352_);
lean_inc(v___x_354_);
v___x_355_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_355_, 0, v___x_354_);
lean_ctor_set(v___x_355_, 1, v___x_354_);
v___x_356_ = l_Lean_Markdown_Lines_singleton___redArg(v___x_355_);
return v___x_356_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedMathContent_default___boxed(lean_object* v_s_357_){
_start:
{
lean_object* v_res_358_; 
v_res_358_ = l_Lean_Markdown_instInhabitedMathContent_default(v_s_357_);
lean_dec_ref(v_s_357_);
return v_res_358_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedMathContent(lean_object* v_a_359_){
_start:
{
lean_object* v___x_360_; 
v___x_360_ = l_Lean_Markdown_instInhabitedMathContent_default(v_a_359_);
return v___x_360_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedMathContent___boxed(lean_object* v_a_361_){
_start:
{
lean_object* v_res_362_; 
v_res_362_ = l_Lean_Markdown_instInhabitedMathContent(v_a_361_);
lean_dec_ref(v_a_361_);
return v_res_362_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_MathContent_text_spec__0___flat(lean_object* v_str_363_, lean_object* v_startInclusive_364_, lean_object* v_endExclusive_365_, lean_object* v_pos_366_){
_start:
{
lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; uint8_t v_decide_370_; 
v___x_367_ = lean_nat_add(v_startInclusive_364_, v_pos_366_);
v___x_368_ = lean_unsigned_to_nat(0u);
v___x_369_ = lean_nat_sub(v_endExclusive_365_, v___x_367_);
v_decide_370_ = lean_nat_dec_eq(v___x_368_, v___x_369_);
lean_dec(v___x_369_);
if (v_decide_370_ == 0)
{
uint32_t v___x_379_; uint32_t v___x_380_; uint8_t v___x_381_; 
v___x_379_ = lean_string_utf8_get_fast(v_str_363_, v___x_367_);
v___x_380_ = 32;
v___x_381_ = lean_uint32_dec_eq(v___x_379_, v___x_380_);
if (v___x_381_ == 0)
{
uint32_t v___x_382_; uint8_t v___x_383_; 
v___x_382_ = 9;
v___x_383_ = lean_uint32_dec_eq(v___x_379_, v___x_382_);
if (v___x_383_ == 0)
{
lean_dec(v___x_367_);
return v_pos_366_;
}
else
{
goto v___jp_371_;
}
}
else
{
goto v___jp_371_;
}
v___jp_371_:
{
lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; uint8_t v___x_377_; 
v___x_372_ = lean_string_utf8_next_fast(v_str_363_, v___x_367_);
v___x_373_ = lean_nat_sub(v___x_372_, v___x_367_);
lean_dec(v___x_367_);
v___x_374_ = lean_nat_add(v_pos_366_, v___x_373_);
lean_dec(v___x_373_);
v___x_375_ = lean_unsigned_to_nat(1u);
v___x_376_ = lean_nat_add(v_pos_366_, v___x_375_);
v___x_377_ = lean_nat_dec_le(v___x_376_, v___x_374_);
lean_dec(v___x_376_);
if (v___x_377_ == 0)
{
lean_dec(v___x_374_);
return v_pos_366_;
}
else
{
lean_dec(v_pos_366_);
v_pos_366_ = v___x_374_;
goto _start;
}
}
}
else
{
lean_dec(v___x_367_);
return v_pos_366_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_MathContent_text_spec__0___flat___boxed(lean_object* v_str_384_, lean_object* v_startInclusive_385_, lean_object* v_endExclusive_386_, lean_object* v_pos_387_){
_start:
{
lean_object* v_res_388_; 
v_res_388_ = l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_MathContent_text_spec__0___flat(v_str_384_, v_startInclusive_385_, v_endExclusive_386_, v_pos_387_);
lean_dec(v_endExclusive_386_);
lean_dec(v_startInclusive_385_);
lean_dec_ref(v_str_384_);
return v_res_388_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_MathContent_text___lam__0(lean_object* v_startInclusive_390_, lean_object* v_str_391_, lean_object* v___x_392_, lean_object* v_line_393_, lean_object* v_____s_394_){
_start:
{
lean_object* v_out_396_; lean_object* v___x_412_; uint8_t v___x_413_; 
v___x_412_ = lean_string_utf8_byte_size(v_____s_394_);
v___x_413_ = lean_nat_dec_le(v___x_392_, v___x_412_);
if (v___x_413_ == 0)
{
goto v___jp_409_;
}
else
{
lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; uint8_t v___x_417_; 
v___x_414_ = ((lean_object*)(l_Lean_Markdown_MathContent_text___lam__0___closed__0));
v___x_415_ = lean_unsigned_to_nat(0u);
v___x_416_ = lean_nat_sub(v___x_412_, v___x_392_);
v___x_417_ = lean_string_memcmp(v_____s_394_, v___x_414_, v___x_416_, v___x_415_, v___x_392_);
lean_dec(v___x_416_);
if (v___x_417_ == 0)
{
goto v___jp_409_;
}
else
{
v_out_396_ = v_____s_394_;
goto v___jp_395_;
}
}
v___jp_395_:
{
lean_object* v_startInclusive_397_; lean_object* v_endExclusive_398_; lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v_out_407_; lean_object* v___x_408_; 
v_startInclusive_397_ = lean_ctor_get(v_line_393_, 0);
v_endExclusive_398_ = lean_ctor_get(v_line_393_, 1);
v___x_399_ = lean_nat_add(v_startInclusive_390_, v_startInclusive_397_);
v___x_400_ = lean_nat_add(v_startInclusive_390_, v_endExclusive_398_);
v___x_401_ = lean_string_utf8_extract_fast(v_str_391_, v___x_399_, v___x_400_);
lean_dec(v___x_400_);
lean_dec(v___x_399_);
v___x_402_ = lean_unsigned_to_nat(0u);
v___x_403_ = lean_string_utf8_byte_size(v___x_401_);
v___x_404_ = l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_MathContent_text_spec__0___flat(v___x_401_, v___x_402_, v___x_403_, v___x_402_);
v___x_405_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_405_, 0, v___x_401_);
lean_ctor_set(v___x_405_, 1, v___x_404_);
lean_ctor_set(v___x_405_, 2, v___x_403_);
v___x_406_ = l_String_Slice_toString(v___x_405_);
lean_dec_ref_known(v___x_405_, 3);
v_out_407_ = lean_string_append(v_out_396_, v___x_406_);
lean_dec_ref(v___x_406_);
v___x_408_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_408_, 0, v_out_407_);
return v___x_408_;
}
v___jp_409_:
{
uint32_t v___x_410_; lean_object* v_out_411_; 
v___x_410_ = 32;
v_out_411_ = lean_string_push(v_____s_394_, v___x_410_);
v_out_396_ = v_out_411_;
goto v___jp_395_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_MathContent_text___lam__0___boxed(lean_object* v_startInclusive_418_, lean_object* v_str_419_, lean_object* v___x_420_, lean_object* v_line_421_, lean_object* v_____s_422_){
_start:
{
lean_object* v_res_423_; 
v_res_423_ = l_Lean_Markdown_MathContent_text___lam__0(v_startInclusive_418_, v_str_419_, v___x_420_, v_line_421_, v_____s_422_);
lean_dec_ref(v_line_421_);
lean_dec(v___x_420_);
lean_dec_ref(v_str_419_);
lean_dec(v_startInclusive_418_);
return v_res_423_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1___flat___redArg___usize(lean_object* v_f_424_, lean_object* v_array_425_, size_t v_start_426_, size_t v_stop_427_, lean_object* v_b_428_){
_start:
{
uint8_t v___x_429_; 
v___x_429_ = lean_usize_dec_lt(v_start_426_, v_stop_427_);
if (v___x_429_ == 0)
{
lean_dec_ref(v_f_424_);
return v_b_428_;
}
else
{
lean_object* v___x_430_; lean_object* v___x_431_; 
v___x_430_ = lean_array_uget_borrowed(v_array_425_, v_start_426_);
lean_inc_ref(v_f_424_);
lean_inc(v___x_430_);
v___x_431_ = lean_apply_2(v_f_424_, v___x_430_, v_b_428_);
if (lean_obj_tag(v___x_431_) == 0)
{
lean_object* v_a_432_; 
lean_dec_ref(v_f_424_);
v_a_432_ = lean_ctor_get(v___x_431_, 0);
lean_inc(v_a_432_);
lean_dec_ref_known(v___x_431_, 1);
return v_a_432_;
}
else
{
lean_object* v_a_433_; size_t v___x_434_; size_t v___x_435_; 
v_a_433_ = lean_ctor_get(v___x_431_, 0);
lean_inc(v_a_433_);
lean_dec_ref_known(v___x_431_, 1);
v___x_434_ = ((size_t)1ULL);
v___x_435_ = lean_usize_add(v_start_426_, v___x_434_);
v_start_426_ = v___x_435_;
v_b_428_ = v_a_433_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1___flat___redArg(lean_object* v_f_437_, lean_object* v_array_438_, lean_object* v_start_439_, lean_object* v_stop_440_, lean_object* v_b_441_){
_start:
{
uint8_t v___x_451_; 
v___x_451_ = lean_is_scalar(v_start_439_);
if (v___x_451_ == 0)
{
goto v___jp_442_;
}
else
{
uint8_t v___x_452_; 
v___x_452_ = lean_is_scalar(v_stop_440_);
if (v___x_452_ == 0)
{
goto v___jp_442_;
}
else
{
size_t v___x_453_; size_t v___x_454_; lean_object* v___x_455_; 
v___x_453_ = lean_usize_of_nat(v_start_439_);
lean_dec(v_start_439_);
v___x_454_ = lean_usize_of_nat(v_stop_440_);
v___x_455_ = l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1___flat___redArg___usize(v_f_437_, v_array_438_, v___x_453_, v___x_454_, v_b_441_);
return v___x_455_;
}
}
v___jp_442_:
{
uint8_t v___x_443_; 
v___x_443_ = lean_nat_dec_lt(v_start_439_, v_stop_440_);
if (v___x_443_ == 0)
{
lean_dec(v_start_439_);
lean_dec_ref(v_f_437_);
return v_b_441_;
}
else
{
lean_object* v___x_444_; lean_object* v___x_445_; 
v___x_444_ = lean_array_fget_borrowed(v_array_438_, v_start_439_);
lean_inc_ref(v_f_437_);
lean_inc(v___x_444_);
v___x_445_ = lean_apply_2(v_f_437_, v___x_444_, v_b_441_);
if (lean_obj_tag(v___x_445_) == 0)
{
lean_object* v_a_446_; 
lean_dec(v_start_439_);
lean_dec_ref(v_f_437_);
v_a_446_ = lean_ctor_get(v___x_445_, 0);
lean_inc(v_a_446_);
lean_dec_ref_known(v___x_445_, 1);
return v_a_446_;
}
else
{
lean_object* v_a_447_; lean_object* v___x_448_; lean_object* v___x_449_; 
v_a_447_ = lean_ctor_get(v___x_445_, 0);
lean_inc(v_a_447_);
lean_dec_ref_known(v___x_445_, 1);
v___x_448_ = lean_unsigned_to_nat(1u);
v___x_449_ = lean_nat_add(v_start_439_, v___x_448_);
lean_dec(v_start_439_);
v_start_439_ = v___x_449_;
v_b_441_ = v_a_447_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1___flat___redArg___usize___boxed(lean_object* v_f_456_, lean_object* v_array_457_, lean_object* v_start_458_, lean_object* v_stop_459_, lean_object* v_b_460_){
_start:
{
size_t v_start_boxed_461_; size_t v_stop_boxed_462_; lean_object* v_res_463_; 
v_start_boxed_461_ = lean_unbox_usize(v_start_458_);
lean_dec(v_start_458_);
v_stop_boxed_462_ = lean_unbox_usize(v_stop_459_);
lean_dec(v_stop_459_);
v_res_463_ = l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1___flat___redArg___usize(v_f_456_, v_array_457_, v_start_boxed_461_, v_stop_boxed_462_, v_b_460_);
lean_dec_ref(v_array_457_);
return v_res_463_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1___flat___redArg___boxed(lean_object* v_f_464_, lean_object* v_array_465_, lean_object* v_start_466_, lean_object* v_stop_467_, lean_object* v_b_468_){
_start:
{
lean_object* v_res_469_; 
v_res_469_ = l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1___flat___redArg(v_f_464_, v_array_465_, v_start_466_, v_stop_467_, v_b_468_);
lean_dec(v_stop_467_);
lean_dec_ref(v_array_465_);
return v_res_469_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_MathContent_text(lean_object* v_s_470_, lean_object* v_content_471_){
_start:
{
lean_object* v___x_472_; lean_object* v_startInclusive_473_; lean_object* v_endExclusive_474_; lean_object* v_str_475_; lean_object* v_startInclusive_476_; lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___f_480_; lean_object* v___f_481_; lean_object* v___f_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v_out_485_; lean_object* v___f_486_; lean_object* v___x_487_; 
v___x_472_ = l_Lean_Markdown_Lines_first___redArg(v_content_471_);
v_startInclusive_473_ = lean_ctor_get(v___x_472_, 0);
lean_inc(v_startInclusive_473_);
v_endExclusive_474_ = lean_ctor_get(v___x_472_, 1);
lean_inc(v_endExclusive_474_);
lean_dec_ref(v___x_472_);
v_str_475_ = lean_ctor_get(v_s_470_, 0);
lean_inc_ref(v_str_475_);
v_startInclusive_476_ = lean_ctor_get(v_s_470_, 1);
lean_inc(v_startInclusive_476_);
lean_dec_ref(v_s_470_);
v___x_477_ = lean_unsigned_to_nat(1u);
v___x_478_ = lean_array_get_size(v_content_471_);
v___x_479_ = l_Array_toSubarray___redArg(v_content_471_, v___x_477_, v___x_478_);
v___f_480_ = lean_ctor_get(v___x_479_, 0);
lean_inc_ref(v___f_480_);
v___f_481_ = lean_ctor_get(v___x_479_, 1);
lean_inc(v___f_481_);
v___f_482_ = lean_ctor_get(v___x_479_, 2);
lean_inc(v___f_482_);
lean_dec_ref(v___x_479_);
v___x_483_ = lean_nat_add(v_startInclusive_476_, v_startInclusive_473_);
lean_dec(v_startInclusive_473_);
v___x_484_ = lean_nat_add(v_startInclusive_476_, v_endExclusive_474_);
lean_dec(v_endExclusive_474_);
v_out_485_ = lean_string_utf8_extract_fast(v_str_475_, v___x_483_, v___x_484_);
lean_dec(v___x_484_);
lean_dec(v___x_483_);
v___f_486_ = lean_alloc_closure((void*)(l_Lean_Markdown_MathContent_text___lam__0___boxed), 5, 3);
lean_closure_set(v___f_486_, 0, v_startInclusive_476_);
lean_closure_set(v___f_486_, 1, v_str_475_);
lean_closure_set(v___f_486_, 2, v___x_477_);
v___x_487_ = l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1___flat___redArg(v___f_486_, v___f_480_, v___f_481_, v___f_482_, v_out_485_);
lean_dec(v___f_482_);
lean_dec_ref(v___f_480_);
return v___x_487_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_MathContent_text_spec__0(lean_object* v_s_488_, lean_object* v_pos_489_){
_start:
{
lean_object* v___f_490_; lean_object* v___f_491_; lean_object* v___f_492_; lean_object* v___x_493_; 
v___f_490_ = lean_ctor_get(v_s_488_, 0);
v___f_491_ = lean_ctor_get(v_s_488_, 1);
v___f_492_ = lean_ctor_get(v_s_488_, 2);
v___x_493_ = l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_MathContent_text_spec__0___flat(v___f_490_, v___f_491_, v___f_492_, v_pos_489_);
return v___x_493_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_MathContent_text_spec__0___boxed(lean_object* v_s_494_, lean_object* v_pos_495_){
_start:
{
lean_object* v_res_496_; 
v_res_496_ = l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_MathContent_text_spec__0(v_s_494_, v_pos_495_);
lean_dec_ref(v_s_494_);
return v_res_496_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1___flat(lean_object* v_00_u03b2_497_, lean_object* v_f_498_, lean_object* v_array_499_, lean_object* v_start_500_, lean_object* v_stop_501_, lean_object* v_b_502_){
_start:
{
lean_object* v___x_503_; 
v___x_503_ = l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1___flat___redArg(v_f_498_, v_array_499_, v_start_500_, v_stop_501_, v_b_502_);
return v___x_503_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1___flat___boxed(lean_object* v_00_u03b2_504_, lean_object* v_f_505_, lean_object* v_array_506_, lean_object* v_start_507_, lean_object* v_stop_508_, lean_object* v_b_509_){
_start:
{
lean_object* v_res_510_; 
v_res_510_ = l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1___flat(v_00_u03b2_504_, v_f_505_, v_array_506_, v_start_507_, v_stop_508_, v_b_509_);
lean_dec(v_stop_508_);
lean_dec_ref(v_array_506_);
return v_res_510_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1(lean_object* v_00_u03b2_511_, lean_object* v_f_512_, lean_object* v_s_513_, lean_object* v_b_514_){
_start:
{
lean_object* v___f_515_; lean_object* v___f_516_; lean_object* v___f_517_; lean_object* v___x_518_; 
v___f_515_ = lean_ctor_get(v_s_513_, 0);
lean_inc_ref(v___f_515_);
v___f_516_ = lean_ctor_get(v_s_513_, 1);
lean_inc(v___f_516_);
v___f_517_ = lean_ctor_get(v_s_513_, 2);
lean_inc(v___f_517_);
lean_dec_ref(v_s_513_);
v___x_518_ = l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___at___00Lean_Markdown_MathContent_text_spec__1___flat___redArg(v_f_512_, v___f_515_, v___f_516_, v___f_517_, v_b_514_);
lean_dec(v___f_517_);
lean_dec_ref(v___f_515_);
return v___x_518_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_InlineCodeContent_text_spec__0___flat(lean_object* v_str_519_, lean_object* v_startInclusive_520_, lean_object* v_endExclusive_521_, lean_object* v_pos_522_){
_start:
{
lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; uint8_t v_decide_526_; 
v___x_523_ = lean_nat_add(v_startInclusive_520_, v_pos_522_);
v___x_524_ = lean_unsigned_to_nat(0u);
v___x_525_ = lean_nat_sub(v_endExclusive_521_, v___x_523_);
v_decide_526_ = lean_nat_dec_eq(v___x_524_, v___x_525_);
lean_dec(v___x_525_);
if (v_decide_526_ == 0)
{
uint32_t v___x_527_; uint32_t v___x_528_; uint8_t v___x_529_; 
v___x_527_ = lean_string_utf8_get_fast(v_str_519_, v___x_523_);
v___x_528_ = 32;
v___x_529_ = lean_uint32_dec_eq(v___x_527_, v___x_528_);
if (v___x_529_ == 0)
{
lean_dec(v___x_523_);
return v_pos_522_;
}
else
{
lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; uint8_t v___x_535_; 
v___x_530_ = lean_string_utf8_next_fast(v_str_519_, v___x_523_);
v___x_531_ = lean_nat_sub(v___x_530_, v___x_523_);
lean_dec(v___x_523_);
v___x_532_ = lean_nat_add(v_pos_522_, v___x_531_);
lean_dec(v___x_531_);
v___x_533_ = lean_unsigned_to_nat(1u);
v___x_534_ = lean_nat_add(v_pos_522_, v___x_533_);
v___x_535_ = lean_nat_dec_le(v___x_534_, v___x_532_);
lean_dec(v___x_534_);
if (v___x_535_ == 0)
{
lean_dec(v___x_532_);
return v_pos_522_;
}
else
{
lean_dec(v_pos_522_);
v_pos_522_ = v___x_532_;
goto _start;
}
}
}
else
{
lean_dec(v___x_523_);
return v_pos_522_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_InlineCodeContent_text_spec__0___flat___boxed(lean_object* v_str_537_, lean_object* v_startInclusive_538_, lean_object* v_endExclusive_539_, lean_object* v_pos_540_){
_start:
{
lean_object* v_res_541_; 
v_res_541_ = l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_InlineCodeContent_text_spec__0___flat(v_str_537_, v_startInclusive_538_, v_endExclusive_539_, v_pos_540_);
lean_dec(v_endExclusive_539_);
lean_dec(v_startInclusive_538_);
lean_dec_ref(v_str_537_);
return v_res_541_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCodeContent_text(lean_object* v_s_542_, lean_object* v_content_543_){
_start:
{
lean_object* v___x_544_; lean_object* v_joined_545_; lean_object* v___x_546_; lean_object* v___x_547_; uint8_t v_decide_548_; 
v___x_544_ = ((lean_object*)(l_Lean_Markdown_MathContent_text___lam__0___closed__0));
v_joined_545_ = l_Lean_Markdown_Lines_text(v_s_542_, v_content_543_, v___x_544_);
v___x_546_ = lean_unsigned_to_nat(0u);
v___x_547_ = lean_string_utf8_byte_size(v_joined_545_);
v_decide_548_ = lean_nat_dec_eq(v___x_546_, v___x_547_);
if (v_decide_548_ == 0)
{
uint32_t v___x_549_; uint32_t v___x_550_; uint8_t v___x_551_; 
v___x_549_ = 32;
v___x_550_ = lean_string_utf8_get_fast(v_joined_545_, v___x_546_);
v___x_551_ = lean_uint32_dec_eq(v___x_550_, v___x_549_);
if (v___x_551_ == 0)
{
return v_joined_545_;
}
else
{
uint8_t v_decide_552_; 
v_decide_552_ = lean_nat_dec_eq(v___x_547_, v___x_546_);
if (v_decide_552_ == 0)
{
lean_object* v_sl_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; uint32_t v___x_557_; uint8_t v___x_558_; 
lean_inc_ref(v_joined_545_);
v_sl_553_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_sl_553_, 0, v_joined_545_);
lean_ctor_set(v_sl_553_, 1, v___x_546_);
lean_ctor_set(v_sl_553_, 2, v___x_547_);
v___x_554_ = lean_unsigned_to_nat(1u);
v___x_555_ = lean_nat_sub(v___x_547_, v___x_554_);
v___x_556_ = l_String_Slice_posLE(v_sl_553_, v___x_555_);
lean_dec_ref_known(v_sl_553_, 3);
v___x_557_ = lean_string_utf8_get_fast(v_joined_545_, v___x_556_);
lean_dec(v___x_556_);
v___x_558_ = lean_uint32_dec_eq(v___x_557_, v___x_549_);
if (v___x_558_ == 0)
{
return v_joined_545_;
}
else
{
lean_object* v___x_559_; uint8_t v_decide_560_; 
v___x_559_ = l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_InlineCodeContent_text_spec__0___flat(v_joined_545_, v___x_546_, v___x_547_, v___x_546_);
v_decide_560_ = lean_nat_dec_eq(v___x_559_, v___x_547_);
lean_dec(v___x_559_);
if (v_decide_560_ == 0)
{
lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; 
v___x_561_ = l_String_Slice_Pos_nextn___flat(v_joined_545_, v___x_546_, v___x_547_, v___x_546_, v___x_554_);
lean_inc(v___x_561_);
lean_inc_ref(v_joined_545_);
v___x_562_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_562_, 0, v_joined_545_);
lean_ctor_set(v___x_562_, 1, v___x_561_);
lean_ctor_set(v___x_562_, 2, v___x_547_);
v___x_563_ = lean_nat_sub(v___x_547_, v___x_561_);
v___x_564_ = l_String_Slice_Pos_prevn(v___x_562_, v___x_563_, v___x_554_);
lean_dec_ref_known(v___x_562_, 3);
v___x_565_ = lean_nat_add(v___x_561_, v___x_564_);
lean_dec(v___x_564_);
v___x_566_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_566_, 0, v_joined_545_);
lean_ctor_set(v___x_566_, 1, v___x_561_);
lean_ctor_set(v___x_566_, 2, v___x_565_);
v___x_567_ = l_String_Slice_toString(v___x_566_);
lean_dec_ref_known(v___x_566_, 3);
return v___x_567_;
}
else
{
return v_joined_545_;
}
}
}
else
{
return v_joined_545_;
}
}
}
else
{
return v_joined_545_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCodeContent_text___boxed(lean_object* v_s_568_, lean_object* v_content_569_){
_start:
{
lean_object* v_res_570_; 
v_res_570_ = l_Lean_Markdown_InlineCodeContent_text(v_s_568_, v_content_569_);
lean_dec_ref(v_s_568_);
return v_res_570_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_InlineCodeContent_text_spec__0(lean_object* v_s_571_, lean_object* v_pos_572_){
_start:
{
lean_object* v___f_573_; lean_object* v___f_574_; lean_object* v___f_575_; lean_object* v___x_576_; 
v___f_573_ = lean_ctor_get(v_s_571_, 0);
v___f_574_ = lean_ctor_get(v_s_571_, 1);
v___f_575_ = lean_ctor_get(v_s_571_, 2);
v___x_576_ = l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_InlineCodeContent_text_spec__0___flat(v___f_573_, v___f_574_, v___f_575_, v_pos_572_);
return v___x_576_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_InlineCodeContent_text_spec__0___boxed(lean_object* v_s_577_, lean_object* v_pos_578_){
_start:
{
lean_object* v_res_579_; 
v_res_579_ = l_String_Slice_Pos_skipWhile___at___00Lean_Markdown_InlineCodeContent_text_spec__0(v_s_577_, v_pos_578_);
lean_dec_ref(v_s_577_);
return v_res_579_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_ctorIdx___impl___redArg(lean_object* v_x_580_){
_start:
{
lean_object* v___x_581_; 
v___x_581_ = lean_obj_tag_nat(v_x_580_);
return v___x_581_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_ctorIdx___impl___redArg___boxed(lean_object* v_x_582_){
_start:
{
lean_object* v_res_583_; 
v_res_583_ = l_Lean_Markdown_Inline_ctorIdx___impl___redArg(v_x_582_);
lean_dec_ref(v_x_582_);
return v_res_583_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_ctorIdx___impl(lean_object* v_s_584_, lean_object* v_x_585_){
_start:
{
lean_object* v___x_586_; 
v___x_586_ = lean_obj_tag_nat(v_x_585_);
return v___x_586_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_ctorIdx___impl___boxed(lean_object* v_s_587_, lean_object* v_x_588_){
_start:
{
lean_object* v_res_589_; 
v_res_589_ = l_Lean_Markdown_Inline_ctorIdx___impl(v_s_587_, v_x_588_);
lean_dec_ref(v_x_588_);
lean_dec_ref(v_s_587_);
return v_res_589_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_ctorElim___redArg(lean_object* v_t_590_, lean_object* v_k_591_){
_start:
{
switch(lean_obj_tag(v_t_590_))
{
case 1:
{
lean_object* v_openTicks_592_; lean_object* v_content_593_; lean_object* v_closeTicks_594_; lean_object* v___x_595_; 
v_openTicks_592_ = lean_ctor_get(v_t_590_, 0);
lean_inc_ref(v_openTicks_592_);
v_content_593_ = lean_ctor_get(v_t_590_, 1);
lean_inc_ref(v_content_593_);
v_closeTicks_594_ = lean_ctor_get(v_t_590_, 2);
lean_inc_ref(v_closeTicks_594_);
lean_dec_ref_known(v_t_590_, 3);
v___x_595_ = lean_apply_3(v_k_591_, v_openTicks_592_, v_content_593_, v_closeTicks_594_);
return v___x_595_;
}
case 2:
{
lean_object* v_openDelim_596_; lean_object* v_content_597_; lean_object* v_closeDelim_598_; lean_object* v___x_599_; 
v_openDelim_596_ = lean_ctor_get(v_t_590_, 0);
lean_inc_ref(v_openDelim_596_);
v_content_597_ = lean_ctor_get(v_t_590_, 1);
lean_inc_ref(v_content_597_);
v_closeDelim_598_ = lean_ctor_get(v_t_590_, 2);
lean_inc_ref(v_closeDelim_598_);
lean_dec_ref_known(v_t_590_, 3);
v___x_599_ = lean_apply_3(v_k_591_, v_openDelim_596_, v_content_597_, v_closeDelim_598_);
return v___x_599_;
}
case 3:
{
lean_object* v_openDelim_600_; lean_object* v_content_601_; lean_object* v_closeDelim_602_; lean_object* v___x_603_; 
v_openDelim_600_ = lean_ctor_get(v_t_590_, 0);
lean_inc_ref(v_openDelim_600_);
v_content_601_ = lean_ctor_get(v_t_590_, 1);
lean_inc_ref(v_content_601_);
v_closeDelim_602_ = lean_ctor_get(v_t_590_, 2);
lean_inc_ref(v_closeDelim_602_);
lean_dec_ref_known(v_t_590_, 3);
v___x_603_ = lean_apply_3(v_k_591_, v_openDelim_600_, v_content_601_, v_closeDelim_602_);
return v___x_603_;
}
case 4:
{
lean_object* v_openBracket_604_; lean_object* v_text_605_; lean_object* v_closeBracket_606_; lean_object* v_target_607_; lean_object* v___x_608_; 
v_openBracket_604_ = lean_ctor_get(v_t_590_, 0);
lean_inc_ref(v_openBracket_604_);
v_text_605_ = lean_ctor_get(v_t_590_, 1);
lean_inc_ref(v_text_605_);
v_closeBracket_606_ = lean_ctor_get(v_t_590_, 2);
lean_inc_ref(v_closeBracket_606_);
v_target_607_ = lean_ctor_get(v_t_590_, 3);
lean_inc_ref(v_target_607_);
lean_dec_ref_known(v_t_590_, 4);
v___x_608_ = lean_apply_4(v_k_591_, v_openBracket_604_, v_text_605_, v_closeBracket_606_, v_target_607_);
return v___x_608_;
}
case 5:
{
lean_object* v_bang_609_; lean_object* v_openBracket_610_; lean_object* v_alt_611_; lean_object* v_closeBracket_612_; lean_object* v_target_613_; lean_object* v___x_614_; 
v_bang_609_ = lean_ctor_get(v_t_590_, 0);
lean_inc_ref(v_bang_609_);
v_openBracket_610_ = lean_ctor_get(v_t_590_, 1);
lean_inc_ref(v_openBracket_610_);
v_alt_611_ = lean_ctor_get(v_t_590_, 2);
lean_inc_ref(v_alt_611_);
v_closeBracket_612_ = lean_ctor_get(v_t_590_, 3);
lean_inc_ref(v_closeBracket_612_);
v_target_613_ = lean_ctor_get(v_t_590_, 4);
lean_inc_ref(v_target_613_);
lean_dec_ref_known(v_t_590_, 5);
v___x_614_ = lean_apply_5(v_k_591_, v_bang_609_, v_openBracket_610_, v_alt_611_, v_closeBracket_612_, v_target_613_);
return v___x_614_;
}
case 6:
{
lean_object* v_marker_615_; lean_object* v_newline_616_; lean_object* v___x_617_; 
v_marker_615_ = lean_ctor_get(v_t_590_, 0);
lean_inc_ref(v_marker_615_);
v_newline_616_ = lean_ctor_get(v_t_590_, 1);
lean_inc_ref(v_newline_616_);
lean_dec_ref_known(v_t_590_, 2);
v___x_617_ = lean_apply_2(v_k_591_, v_marker_615_, v_newline_616_);
return v___x_617_;
}
case 7:
{
lean_object* v_openAngle_618_; lean_object* v_url_619_; lean_object* v_closeAngle_620_; uint8_t v_isEmail_621_; lean_object* v___x_622_; lean_object* v___x_623_; 
v_openAngle_618_ = lean_ctor_get(v_t_590_, 0);
lean_inc_ref(v_openAngle_618_);
v_url_619_ = lean_ctor_get(v_t_590_, 1);
lean_inc_ref(v_url_619_);
v_closeAngle_620_ = lean_ctor_get(v_t_590_, 2);
lean_inc_ref(v_closeAngle_620_);
v_isEmail_621_ = lean_ctor_get_uint8(v_t_590_, sizeof(void*)*3);
lean_dec_ref_known(v_t_590_, 3);
v___x_622_ = lean_box(v_isEmail_621_);
v___x_623_ = lean_apply_4(v_k_591_, v_openAngle_618_, v_url_619_, v_closeAngle_620_, v___x_622_);
return v___x_623_;
}
case 8:
{
lean_object* v_openDollars_624_; lean_object* v_content_625_; lean_object* v_closeDollars_626_; uint8_t v_display_627_; lean_object* v___x_628_; lean_object* v___x_629_; 
v_openDollars_624_ = lean_ctor_get(v_t_590_, 0);
lean_inc_ref(v_openDollars_624_);
v_content_625_ = lean_ctor_get(v_t_590_, 1);
lean_inc_ref(v_content_625_);
v_closeDollars_626_ = lean_ctor_get(v_t_590_, 2);
lean_inc_ref(v_closeDollars_626_);
v_display_627_ = lean_ctor_get_uint8(v_t_590_, sizeof(void*)*3);
lean_dec_ref_known(v_t_590_, 3);
v___x_628_ = lean_box(v_display_627_);
v___x_629_ = lean_apply_4(v_k_591_, v_openDollars_624_, v_content_625_, v_closeDollars_626_, v___x_628_);
return v___x_629_;
}
case 11:
{
lean_object* v_backslash_630_; lean_object* v_char_631_; lean_object* v___x_632_; 
v_backslash_630_ = lean_ctor_get(v_t_590_, 0);
lean_inc_ref(v_backslash_630_);
v_char_631_ = lean_ctor_get(v_t_590_, 1);
lean_inc_ref(v_char_631_);
lean_dec_ref_known(v_t_590_, 2);
v___x_632_ = lean_apply_2(v_k_591_, v_backslash_630_, v_char_631_);
return v___x_632_;
}
case 12:
{
lean_object* v_range_633_; lean_object* v_value_634_; lean_object* v___x_635_; 
v_range_633_ = lean_ctor_get(v_t_590_, 0);
lean_inc_ref(v_range_633_);
v_value_634_ = lean_ctor_get(v_t_590_, 1);
lean_inc_ref(v_value_634_);
lean_dec_ref_known(v_t_590_, 2);
v___x_635_ = lean_apply_2(v_k_591_, v_range_633_, v_value_634_);
return v___x_635_;
}
default: 
{
lean_object* v_range_636_; lean_object* v___x_637_; 
v_range_636_ = lean_ctor_get(v_t_590_, 0);
lean_inc_ref(v_range_636_);
lean_dec_ref(v_t_590_);
v___x_637_ = lean_apply_1(v_k_591_, v_range_636_);
return v___x_637_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_ctorElim(lean_object* v_s_638_, lean_object* v_motive__1_639_, lean_object* v_ctorIdx_640_, lean_object* v_t_641_, lean_object* v_h_642_, lean_object* v_k_643_){
_start:
{
lean_object* v___x_644_; 
v___x_644_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_641_, v_k_643_);
return v___x_644_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_ctorElim___boxed(lean_object* v_s_645_, lean_object* v_motive__1_646_, lean_object* v_ctorIdx_647_, lean_object* v_t_648_, lean_object* v_h_649_, lean_object* v_k_650_){
_start:
{
lean_object* v_res_651_; 
v_res_651_ = l_Lean_Markdown_Inline_ctorElim(v_s_645_, v_motive__1_646_, v_ctorIdx_647_, v_t_648_, v_h_649_, v_k_650_);
lean_dec(v_ctorIdx_647_);
lean_dec_ref(v_s_645_);
return v_res_651_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_text_elim___redArg(lean_object* v_t_652_, lean_object* v_text_653_){
_start:
{
lean_object* v___x_654_; 
v___x_654_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_652_, v_text_653_);
return v___x_654_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_text_elim(lean_object* v_s_655_, lean_object* v_motive__1_656_, lean_object* v_t_657_, lean_object* v_h_658_, lean_object* v_text_659_){
_start:
{
lean_object* v___x_660_; 
v___x_660_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_657_, v_text_659_);
return v___x_660_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_text_elim___boxed(lean_object* v_s_661_, lean_object* v_motive__1_662_, lean_object* v_t_663_, lean_object* v_h_664_, lean_object* v_text_665_){
_start:
{
lean_object* v_res_666_; 
v_res_666_ = l_Lean_Markdown_Inline_text_elim(v_s_661_, v_motive__1_662_, v_t_663_, v_h_664_, v_text_665_);
lean_dec_ref(v_s_661_);
return v_res_666_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_code_elim___redArg(lean_object* v_t_667_, lean_object* v_code_668_){
_start:
{
lean_object* v___x_669_; 
v___x_669_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_667_, v_code_668_);
return v___x_669_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_code_elim(lean_object* v_s_670_, lean_object* v_motive__1_671_, lean_object* v_t_672_, lean_object* v_h_673_, lean_object* v_code_674_){
_start:
{
lean_object* v___x_675_; 
v___x_675_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_672_, v_code_674_);
return v___x_675_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_code_elim___boxed(lean_object* v_s_676_, lean_object* v_motive__1_677_, lean_object* v_t_678_, lean_object* v_h_679_, lean_object* v_code_680_){
_start:
{
lean_object* v_res_681_; 
v_res_681_ = l_Lean_Markdown_Inline_code_elim(v_s_676_, v_motive__1_677_, v_t_678_, v_h_679_, v_code_680_);
lean_dec_ref(v_s_676_);
return v_res_681_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_italic_elim___redArg(lean_object* v_t_682_, lean_object* v_italic_683_){
_start:
{
lean_object* v___x_684_; 
v___x_684_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_682_, v_italic_683_);
return v___x_684_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_italic_elim(lean_object* v_s_685_, lean_object* v_motive__1_686_, lean_object* v_t_687_, lean_object* v_h_688_, lean_object* v_italic_689_){
_start:
{
lean_object* v___x_690_; 
v___x_690_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_687_, v_italic_689_);
return v___x_690_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_italic_elim___boxed(lean_object* v_s_691_, lean_object* v_motive__1_692_, lean_object* v_t_693_, lean_object* v_h_694_, lean_object* v_italic_695_){
_start:
{
lean_object* v_res_696_; 
v_res_696_ = l_Lean_Markdown_Inline_italic_elim(v_s_691_, v_motive__1_692_, v_t_693_, v_h_694_, v_italic_695_);
lean_dec_ref(v_s_691_);
return v_res_696_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_bold_elim___redArg(lean_object* v_t_697_, lean_object* v_bold_698_){
_start:
{
lean_object* v___x_699_; 
v___x_699_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_697_, v_bold_698_);
return v___x_699_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_bold_elim(lean_object* v_s_700_, lean_object* v_motive__1_701_, lean_object* v_t_702_, lean_object* v_h_703_, lean_object* v_bold_704_){
_start:
{
lean_object* v___x_705_; 
v___x_705_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_702_, v_bold_704_);
return v___x_705_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_bold_elim___boxed(lean_object* v_s_706_, lean_object* v_motive__1_707_, lean_object* v_t_708_, lean_object* v_h_709_, lean_object* v_bold_710_){
_start:
{
lean_object* v_res_711_; 
v_res_711_ = l_Lean_Markdown_Inline_bold_elim(v_s_706_, v_motive__1_707_, v_t_708_, v_h_709_, v_bold_710_);
lean_dec_ref(v_s_706_);
return v_res_711_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_link_elim___redArg(lean_object* v_t_712_, lean_object* v_link_713_){
_start:
{
lean_object* v___x_714_; 
v___x_714_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_712_, v_link_713_);
return v___x_714_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_link_elim(lean_object* v_s_715_, lean_object* v_motive__1_716_, lean_object* v_t_717_, lean_object* v_h_718_, lean_object* v_link_719_){
_start:
{
lean_object* v___x_720_; 
v___x_720_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_717_, v_link_719_);
return v___x_720_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_link_elim___boxed(lean_object* v_s_721_, lean_object* v_motive__1_722_, lean_object* v_t_723_, lean_object* v_h_724_, lean_object* v_link_725_){
_start:
{
lean_object* v_res_726_; 
v_res_726_ = l_Lean_Markdown_Inline_link_elim(v_s_721_, v_motive__1_722_, v_t_723_, v_h_724_, v_link_725_);
lean_dec_ref(v_s_721_);
return v_res_726_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_image_elim___redArg(lean_object* v_t_727_, lean_object* v_image_728_){
_start:
{
lean_object* v___x_729_; 
v___x_729_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_727_, v_image_728_);
return v___x_729_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_image_elim(lean_object* v_s_730_, lean_object* v_motive__1_731_, lean_object* v_t_732_, lean_object* v_h_733_, lean_object* v_image_734_){
_start:
{
lean_object* v___x_735_; 
v___x_735_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_732_, v_image_734_);
return v___x_735_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_image_elim___boxed(lean_object* v_s_736_, lean_object* v_motive__1_737_, lean_object* v_t_738_, lean_object* v_h_739_, lean_object* v_image_740_){
_start:
{
lean_object* v_res_741_; 
v_res_741_ = l_Lean_Markdown_Inline_image_elim(v_s_736_, v_motive__1_737_, v_t_738_, v_h_739_, v_image_740_);
lean_dec_ref(v_s_736_);
return v_res_741_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_hardBreak_elim___redArg(lean_object* v_t_742_, lean_object* v_hardBreak_743_){
_start:
{
lean_object* v___x_744_; 
v___x_744_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_742_, v_hardBreak_743_);
return v___x_744_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_hardBreak_elim(lean_object* v_s_745_, lean_object* v_motive__1_746_, lean_object* v_t_747_, lean_object* v_h_748_, lean_object* v_hardBreak_749_){
_start:
{
lean_object* v___x_750_; 
v___x_750_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_747_, v_hardBreak_749_);
return v___x_750_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_hardBreak_elim___boxed(lean_object* v_s_751_, lean_object* v_motive__1_752_, lean_object* v_t_753_, lean_object* v_h_754_, lean_object* v_hardBreak_755_){
_start:
{
lean_object* v_res_756_; 
v_res_756_ = l_Lean_Markdown_Inline_hardBreak_elim(v_s_751_, v_motive__1_752_, v_t_753_, v_h_754_, v_hardBreak_755_);
lean_dec_ref(v_s_751_);
return v_res_756_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_autolink_elim___redArg(lean_object* v_t_757_, lean_object* v_autolink_758_){
_start:
{
lean_object* v___x_759_; 
v___x_759_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_757_, v_autolink_758_);
return v___x_759_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_autolink_elim(lean_object* v_s_760_, lean_object* v_motive__1_761_, lean_object* v_t_762_, lean_object* v_h_763_, lean_object* v_autolink_764_){
_start:
{
lean_object* v___x_765_; 
v___x_765_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_762_, v_autolink_764_);
return v___x_765_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_autolink_elim___boxed(lean_object* v_s_766_, lean_object* v_motive__1_767_, lean_object* v_t_768_, lean_object* v_h_769_, lean_object* v_autolink_770_){
_start:
{
lean_object* v_res_771_; 
v_res_771_ = l_Lean_Markdown_Inline_autolink_elim(v_s_766_, v_motive__1_767_, v_t_768_, v_h_769_, v_autolink_770_);
lean_dec_ref(v_s_766_);
return v_res_771_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_math_elim___redArg(lean_object* v_t_772_, lean_object* v_math_773_){
_start:
{
lean_object* v___x_774_; 
v___x_774_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_772_, v_math_773_);
return v___x_774_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_math_elim(lean_object* v_s_775_, lean_object* v_motive__1_776_, lean_object* v_t_777_, lean_object* v_h_778_, lean_object* v_math_779_){
_start:
{
lean_object* v___x_780_; 
v___x_780_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_777_, v_math_779_);
return v___x_780_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_math_elim___boxed(lean_object* v_s_781_, lean_object* v_motive__1_782_, lean_object* v_t_783_, lean_object* v_h_784_, lean_object* v_math_785_){
_start:
{
lean_object* v_res_786_; 
v_res_786_ = l_Lean_Markdown_Inline_math_elim(v_s_781_, v_motive__1_782_, v_t_783_, v_h_784_, v_math_785_);
lean_dec_ref(v_s_781_);
return v_res_786_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_html_elim___redArg(lean_object* v_t_787_, lean_object* v_html_788_){
_start:
{
lean_object* v___x_789_; 
v___x_789_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_787_, v_html_788_);
return v___x_789_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_html_elim(lean_object* v_s_790_, lean_object* v_motive__1_791_, lean_object* v_t_792_, lean_object* v_h_793_, lean_object* v_html_794_){
_start:
{
lean_object* v___x_795_; 
v___x_795_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_792_, v_html_794_);
return v___x_795_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_html_elim___boxed(lean_object* v_s_796_, lean_object* v_motive__1_797_, lean_object* v_t_798_, lean_object* v_h_799_, lean_object* v_html_800_){
_start:
{
lean_object* v_res_801_; 
v_res_801_ = l_Lean_Markdown_Inline_html_elim(v_s_796_, v_motive__1_797_, v_t_798_, v_h_799_, v_html_800_);
lean_dec_ref(v_s_796_);
return v_res_801_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_softBreak_elim___redArg(lean_object* v_t_802_, lean_object* v_softBreak_803_){
_start:
{
lean_object* v___x_804_; 
v___x_804_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_802_, v_softBreak_803_);
return v___x_804_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_softBreak_elim(lean_object* v_s_805_, lean_object* v_motive__1_806_, lean_object* v_t_807_, lean_object* v_h_808_, lean_object* v_softBreak_809_){
_start:
{
lean_object* v___x_810_; 
v___x_810_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_807_, v_softBreak_809_);
return v___x_810_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_softBreak_elim___boxed(lean_object* v_s_811_, lean_object* v_motive__1_812_, lean_object* v_t_813_, lean_object* v_h_814_, lean_object* v_softBreak_815_){
_start:
{
lean_object* v_res_816_; 
v_res_816_ = l_Lean_Markdown_Inline_softBreak_elim(v_s_811_, v_motive__1_812_, v_t_813_, v_h_814_, v_softBreak_815_);
lean_dec_ref(v_s_811_);
return v_res_816_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_escape_elim___redArg(lean_object* v_t_817_, lean_object* v_escape_818_){
_start:
{
lean_object* v___x_819_; 
v___x_819_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_817_, v_escape_818_);
return v___x_819_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_escape_elim(lean_object* v_s_820_, lean_object* v_motive__1_821_, lean_object* v_t_822_, lean_object* v_h_823_, lean_object* v_escape_824_){
_start:
{
lean_object* v___x_825_; 
v___x_825_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_822_, v_escape_824_);
return v___x_825_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_escape_elim___boxed(lean_object* v_s_826_, lean_object* v_motive__1_827_, lean_object* v_t_828_, lean_object* v_h_829_, lean_object* v_escape_830_){
_start:
{
lean_object* v_res_831_; 
v_res_831_ = l_Lean_Markdown_Inline_escape_elim(v_s_826_, v_motive__1_827_, v_t_828_, v_h_829_, v_escape_830_);
lean_dec_ref(v_s_826_);
return v_res_831_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_entity_elim___redArg(lean_object* v_t_832_, lean_object* v_entity_833_){
_start:
{
lean_object* v___x_834_; 
v___x_834_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_832_, v_entity_833_);
return v___x_834_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_entity_elim(lean_object* v_s_835_, lean_object* v_motive__1_836_, lean_object* v_t_837_, lean_object* v_h_838_, lean_object* v_entity_839_){
_start:
{
lean_object* v___x_840_; 
v___x_840_ = l_Lean_Markdown_Inline_ctorElim___redArg(v_t_837_, v_entity_839_);
return v___x_840_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_entity_elim___boxed(lean_object* v_s_841_, lean_object* v_motive__1_842_, lean_object* v_t_843_, lean_object* v_h_844_, lean_object* v_entity_845_){
_start:
{
lean_object* v_res_846_; 
v_res_846_ = l_Lean_Markdown_Inline_entity_elim(v_s_841_, v_motive__1_842_, v_t_843_, v_h_844_, v_entity_845_);
lean_dec_ref(v_s_841_);
return v_res_846_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInline_default(lean_object* v_s_847_){
_start:
{
lean_object* v_startInclusive_848_; lean_object* v_endExclusive_849_; lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___x_852_; 
v_startInclusive_848_ = lean_ctor_get(v_s_847_, 1);
v_endExclusive_849_ = lean_ctor_get(v_s_847_, 2);
v___x_850_ = lean_nat_sub(v_endExclusive_849_, v_startInclusive_848_);
lean_inc(v___x_850_);
v___x_851_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_851_, 0, v___x_850_);
lean_ctor_set(v___x_851_, 1, v___x_850_);
v___x_852_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_852_, 0, v___x_851_);
return v___x_852_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInline_default___boxed(lean_object* v_s_853_){
_start:
{
lean_object* v_res_854_; 
v_res_854_ = l_Lean_Markdown_instInhabitedInline_default(v_s_853_);
lean_dec_ref(v_s_853_);
return v_res_854_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInline(lean_object* v_a_855_){
_start:
{
lean_object* v___x_856_; 
v___x_856_ = l_Lean_Markdown_instInhabitedInline_default(v_a_855_);
return v___x_856_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInline___boxed(lean_object* v_a_857_){
_start:
{
lean_object* v_res_858_; 
v_res_858_ = l_Lean_Markdown_instInhabitedInline(v_a_857_);
lean_dec_ref(v_a_857_);
return v_res_858_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkDestination_extent___redArg(lean_object* v_d_859_){
_start:
{
lean_object* v_angles_x3f_860_; 
v_angles_x3f_860_ = lean_ctor_get(v_d_859_, 0);
if (lean_obj_tag(v_angles_x3f_860_) == 0)
{
lean_object* v_url_861_; 
v_url_861_ = lean_ctor_get(v_d_859_, 1);
lean_inc_ref(v_url_861_);
lean_dec_ref(v_d_859_);
return v_url_861_;
}
else
{
lean_object* v_val_862_; lean_object* v_fst_863_; lean_object* v_snd_864_; lean_object* v___x_865_; 
lean_inc_ref(v_angles_x3f_860_);
lean_dec_ref(v_d_859_);
v_val_862_ = lean_ctor_get(v_angles_x3f_860_, 0);
lean_inc(v_val_862_);
lean_dec_ref_known(v_angles_x3f_860_, 1);
v_fst_863_ = lean_ctor_get(v_val_862_, 0);
lean_inc(v_fst_863_);
v_snd_864_ = lean_ctor_get(v_val_862_, 1);
lean_inc(v_snd_864_);
lean_dec(v_val_862_);
v___x_865_ = l_Lean_Markdown_span___redArg(v_fst_863_, v_snd_864_);
return v___x_865_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkDestination_extent(lean_object* v_s_866_, lean_object* v_d_867_){
_start:
{
lean_object* v___x_868_; 
v___x_868_ = l_Lean_Markdown_LinkDestination_extent___redArg(v_d_867_);
return v___x_868_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkDestination_extent___boxed(lean_object* v_s_869_, lean_object* v_d_870_){
_start:
{
lean_object* v_res_871_; 
v_res_871_ = l_Lean_Markdown_LinkDestination_extent(v_s_869_, v_d_870_);
lean_dec_ref(v_s_869_);
return v_res_871_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_stop_x3f___redArg(lean_object* v_x_872_){
_start:
{
if (lean_obj_tag(v_x_872_) == 0)
{
lean_object* v_closeParen_873_; lean_object* v_endExclusive_874_; lean_object* v___x_875_; 
v_closeParen_873_ = lean_ctor_get(v_x_872_, 2);
v_endExclusive_874_ = lean_ctor_get(v_closeParen_873_, 1);
lean_inc(v_endExclusive_874_);
v___x_875_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_875_, 0, v_endExclusive_874_);
return v___x_875_;
}
else
{
lean_object* v_form_876_; lean_object* v_closeBracket_878_; 
v_form_876_ = lean_ctor_get(v_x_872_, 2);
if (lean_obj_tag(v_form_876_) == 2)
{
lean_object* v___x_881_; 
v___x_881_ = lean_box(0);
return v___x_881_;
}
else
{
lean_object* v_closeBracket_882_; 
v_closeBracket_882_ = lean_ctor_get(v_form_876_, 1);
v_closeBracket_878_ = v_closeBracket_882_;
goto v___jp_877_;
}
v___jp_877_:
{
lean_object* v_endExclusive_879_; lean_object* v___x_880_; 
v_endExclusive_879_ = lean_ctor_get(v_closeBracket_878_, 1);
lean_inc(v_endExclusive_879_);
v___x_880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_880_, 0, v_endExclusive_879_);
return v___x_880_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_stop_x3f___redArg___boxed(lean_object* v_x_883_){
_start:
{
lean_object* v_res_884_; 
v_res_884_ = l_Lean_Markdown_LinkTarget_stop_x3f___redArg(v_x_883_);
lean_dec_ref(v_x_883_);
return v_res_884_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_stop_x3f(lean_object* v_s_885_, lean_object* v_x_886_){
_start:
{
lean_object* v___x_887_; 
v___x_887_ = l_Lean_Markdown_LinkTarget_stop_x3f___redArg(v_x_886_);
return v___x_887_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_stop_x3f___boxed(lean_object* v_s_888_, lean_object* v_x_889_){
_start:
{
lean_object* v_res_890_; 
v_res_890_ = l_Lean_Markdown_LinkTarget_stop_x3f(v_s_888_, v_x_889_);
lean_dec_ref(v_x_889_);
lean_dec_ref(v_s_888_);
return v_res_890_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_destinationSource_x3f___redArg(lean_object* v_x_891_){
_start:
{
if (lean_obj_tag(v_x_891_) == 0)
{
lean_object* v_destination_892_; lean_object* v___x_893_; 
v_destination_892_ = lean_ctor_get(v_x_891_, 1);
lean_inc_ref(v_destination_892_);
lean_dec_ref_known(v_x_891_, 4);
v___x_893_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_893_, 0, v_destination_892_);
return v___x_893_;
}
else
{
lean_object* v_refTarget_894_; 
v_refTarget_894_ = lean_ctor_get(v_x_891_, 0);
lean_inc_ref(v_refTarget_894_);
lean_dec_ref_known(v_x_891_, 3);
if (lean_obj_tag(v_refTarget_894_) == 0)
{
lean_object* v_definition_895_; lean_object* v___x_897_; uint8_t v_isShared_898_; uint8_t v_isSharedCheck_903_; 
v_definition_895_ = lean_ctor_get(v_refTarget_894_, 0);
v_isSharedCheck_903_ = !lean_is_exclusive(v_refTarget_894_);
if (v_isSharedCheck_903_ == 0)
{
v___x_897_ = v_refTarget_894_;
v_isShared_898_ = v_isSharedCheck_903_;
goto v_resetjp_896_;
}
else
{
lean_inc(v_definition_895_);
lean_dec(v_refTarget_894_);
v___x_897_ = lean_box(0);
v_isShared_898_ = v_isSharedCheck_903_;
goto v_resetjp_896_;
}
v_resetjp_896_:
{
lean_object* v_destination_899_; lean_object* v___x_901_; 
v_destination_899_ = lean_ctor_get(v_definition_895_, 4);
lean_inc_ref(v_destination_899_);
lean_dec_ref(v_definition_895_);
if (v_isShared_898_ == 0)
{
lean_ctor_set_tag(v___x_897_, 1);
lean_ctor_set(v___x_897_, 0, v_destination_899_);
v___x_901_ = v___x_897_;
goto v_reusejp_900_;
}
else
{
lean_object* v_reuseFailAlloc_902_; 
v_reuseFailAlloc_902_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_902_, 0, v_destination_899_);
v___x_901_ = v_reuseFailAlloc_902_;
goto v_reusejp_900_;
}
v_reusejp_900_:
{
return v___x_901_;
}
}
}
else
{
lean_object* v___x_904_; 
lean_dec_ref_known(v_refTarget_894_, 1);
v___x_904_ = lean_box(0);
return v___x_904_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_destinationSource_x3f(lean_object* v_s_905_, lean_object* v_x_906_){
_start:
{
lean_object* v___x_907_; 
v___x_907_ = l_Lean_Markdown_LinkTarget_destinationSource_x3f___redArg(v_x_906_);
return v___x_907_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_destinationSource_x3f___boxed(lean_object* v_s_908_, lean_object* v_x_909_){
_start:
{
lean_object* v_res_910_; 
v_res_910_ = l_Lean_Markdown_LinkTarget_destinationSource_x3f(v_s_908_, v_x_909_);
lean_dec_ref(v_s_908_);
return v_res_910_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_titleSource_x3f___redArg(lean_object* v_x_911_){
_start:
{
if (lean_obj_tag(v_x_911_) == 0)
{
lean_object* v_title_x3f_912_; 
v_title_x3f_912_ = lean_ctor_get(v_x_911_, 3);
lean_inc(v_title_x3f_912_);
return v_title_x3f_912_;
}
else
{
lean_object* v_refTarget_913_; 
v_refTarget_913_ = lean_ctor_get(v_x_911_, 0);
if (lean_obj_tag(v_refTarget_913_) == 0)
{
lean_object* v_definition_914_; lean_object* v_title_x3f_915_; 
v_definition_914_ = lean_ctor_get(v_refTarget_913_, 0);
v_title_x3f_915_ = lean_ctor_get(v_definition_914_, 5);
lean_inc(v_title_x3f_915_);
return v_title_x3f_915_;
}
else
{
lean_object* v___x_916_; 
v___x_916_ = lean_box(0);
return v___x_916_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_titleSource_x3f___redArg___boxed(lean_object* v_x_917_){
_start:
{
lean_object* v_res_918_; 
v_res_918_ = l_Lean_Markdown_LinkTarget_titleSource_x3f___redArg(v_x_917_);
lean_dec_ref(v_x_917_);
return v_res_918_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_titleSource_x3f(lean_object* v_s_919_, lean_object* v_x_920_){
_start:
{
lean_object* v___x_921_; 
v___x_921_ = l_Lean_Markdown_LinkTarget_titleSource_x3f___redArg(v_x_920_);
return v___x_921_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_titleSource_x3f___boxed(lean_object* v_s_922_, lean_object* v_x_923_){
_start:
{
lean_object* v_res_924_; 
v_res_924_ = l_Lean_Markdown_LinkTarget_titleSource_x3f(v_s_922_, v_x_923_);
lean_dec_ref(v_x_923_);
lean_dec_ref(v_s_922_);
return v_res_924_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_destination(lean_object* v_s_925_, lean_object* v_x_926_){
_start:
{
if (lean_obj_tag(v_x_926_) == 0)
{
lean_object* v_destination_927_; lean_object* v___x_928_; 
v_destination_927_ = lean_ctor_get(v_x_926_, 1);
v___x_928_ = l_Lean_Markdown_LinkDestination_text(v_s_925_, v_destination_927_);
return v___x_928_;
}
else
{
lean_object* v_refTarget_929_; lean_object* v___x_930_; 
v_refTarget_929_ = lean_ctor_get(v_x_926_, 0);
v___x_930_ = l_Lean_Markdown_RefTarget_destination(v_s_925_, v_refTarget_929_);
return v___x_930_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_destination___boxed(lean_object* v_s_931_, lean_object* v_x_932_){
_start:
{
lean_object* v_res_933_; 
v_res_933_ = l_Lean_Markdown_LinkTarget_destination(v_s_931_, v_x_932_);
lean_dec_ref(v_x_932_);
lean_dec_ref(v_s_931_);
return v_res_933_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_title_x3f(lean_object* v_s_934_, lean_object* v_x_935_){
_start:
{
if (lean_obj_tag(v_x_935_) == 0)
{
lean_object* v_title_x3f_936_; 
v_title_x3f_936_ = lean_ctor_get(v_x_935_, 3);
lean_inc(v_title_x3f_936_);
lean_dec_ref_known(v_x_935_, 4);
if (lean_obj_tag(v_title_x3f_936_) == 0)
{
lean_object* v___x_937_; 
v___x_937_ = lean_box(0);
return v___x_937_;
}
else
{
lean_object* v_val_938_; lean_object* v___x_940_; uint8_t v_isShared_941_; uint8_t v_isSharedCheck_946_; 
v_val_938_ = lean_ctor_get(v_title_x3f_936_, 0);
v_isSharedCheck_946_ = !lean_is_exclusive(v_title_x3f_936_);
if (v_isSharedCheck_946_ == 0)
{
v___x_940_ = v_title_x3f_936_;
v_isShared_941_ = v_isSharedCheck_946_;
goto v_resetjp_939_;
}
else
{
lean_inc(v_val_938_);
lean_dec(v_title_x3f_936_);
v___x_940_ = lean_box(0);
v_isShared_941_ = v_isSharedCheck_946_;
goto v_resetjp_939_;
}
v_resetjp_939_:
{
lean_object* v___x_942_; lean_object* v___x_944_; 
v___x_942_ = l_Lean_Markdown_LinkTitle_text(v_s_934_, v_val_938_);
if (v_isShared_941_ == 0)
{
lean_ctor_set(v___x_940_, 0, v___x_942_);
v___x_944_ = v___x_940_;
goto v_reusejp_943_;
}
else
{
lean_object* v_reuseFailAlloc_945_; 
v_reuseFailAlloc_945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_945_, 0, v___x_942_);
v___x_944_ = v_reuseFailAlloc_945_;
goto v_reusejp_943_;
}
v_reusejp_943_:
{
return v___x_944_;
}
}
}
}
else
{
lean_object* v_refTarget_947_; lean_object* v___x_948_; 
v_refTarget_947_ = lean_ctor_get(v_x_935_, 0);
lean_inc_ref(v_refTarget_947_);
lean_dec_ref_known(v_x_935_, 3);
v___x_948_ = l_Lean_Markdown_RefTarget_title_x3f(v_s_934_, v_refTarget_947_);
return v___x_948_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkTarget_title_x3f___boxed(lean_object* v_s_949_, lean_object* v_x_950_){
_start:
{
lean_object* v_res_951_; 
v_res_951_ = l_Lean_Markdown_LinkTarget_title_x3f(v_s_949_, v_x_950_);
lean_dec_ref(v_s_949_);
return v_res_951_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_extent___redArg(lean_object* v_x_952_){
_start:
{
switch(lean_obj_tag(v_x_952_))
{
case 0:
{
lean_object* v_range_953_; 
v_range_953_ = lean_ctor_get(v_x_952_, 0);
lean_inc_ref(v_range_953_);
lean_dec_ref_known(v_x_952_, 1);
return v_range_953_;
}
case 4:
{
lean_object* v_openBracket_954_; lean_object* v_closeBracket_955_; lean_object* v_target_956_; lean_object* v_startInclusive_957_; lean_object* v___x_958_; 
v_openBracket_954_ = lean_ctor_get(v_x_952_, 0);
lean_inc_ref(v_openBracket_954_);
v_closeBracket_955_ = lean_ctor_get(v_x_952_, 2);
lean_inc_ref(v_closeBracket_955_);
v_target_956_ = lean_ctor_get(v_x_952_, 3);
lean_inc_ref(v_target_956_);
lean_dec_ref_known(v_x_952_, 4);
v_startInclusive_957_ = lean_ctor_get(v_openBracket_954_, 0);
lean_inc(v_startInclusive_957_);
lean_dec_ref(v_openBracket_954_);
v___x_958_ = l_Lean_Markdown_LinkTarget_stop_x3f___redArg(v_target_956_);
lean_dec_ref(v_target_956_);
if (lean_obj_tag(v___x_958_) == 0)
{
lean_object* v_endExclusive_959_; lean_object* v___x_960_; 
v_endExclusive_959_ = lean_ctor_get(v_closeBracket_955_, 1);
lean_inc(v_endExclusive_959_);
lean_dec_ref(v_closeBracket_955_);
v___x_960_ = l_Lean_Markdown_subsliceClamped___redArg(v_startInclusive_957_, v_endExclusive_959_);
return v___x_960_;
}
else
{
lean_object* v_val_961_; lean_object* v___x_962_; 
lean_dec_ref(v_closeBracket_955_);
v_val_961_ = lean_ctor_get(v___x_958_, 0);
lean_inc(v_val_961_);
lean_dec_ref_known(v___x_958_, 1);
v___x_962_ = l_Lean_Markdown_subsliceClamped___redArg(v_startInclusive_957_, v_val_961_);
return v___x_962_;
}
}
case 5:
{
lean_object* v_bang_963_; lean_object* v_closeBracket_964_; lean_object* v_target_965_; lean_object* v_startInclusive_966_; lean_object* v___x_967_; 
v_bang_963_ = lean_ctor_get(v_x_952_, 0);
lean_inc_ref(v_bang_963_);
v_closeBracket_964_ = lean_ctor_get(v_x_952_, 3);
lean_inc_ref(v_closeBracket_964_);
v_target_965_ = lean_ctor_get(v_x_952_, 4);
lean_inc_ref(v_target_965_);
lean_dec_ref_known(v_x_952_, 5);
v_startInclusive_966_ = lean_ctor_get(v_bang_963_, 0);
lean_inc(v_startInclusive_966_);
lean_dec_ref(v_bang_963_);
v___x_967_ = l_Lean_Markdown_LinkTarget_stop_x3f___redArg(v_target_965_);
lean_dec_ref(v_target_965_);
if (lean_obj_tag(v___x_967_) == 0)
{
lean_object* v_endExclusive_968_; lean_object* v___x_969_; 
v_endExclusive_968_ = lean_ctor_get(v_closeBracket_964_, 1);
lean_inc(v_endExclusive_968_);
lean_dec_ref(v_closeBracket_964_);
v___x_969_ = l_Lean_Markdown_subsliceClamped___redArg(v_startInclusive_966_, v_endExclusive_968_);
return v___x_969_;
}
else
{
lean_object* v_val_970_; lean_object* v___x_971_; 
lean_dec_ref(v_closeBracket_964_);
v_val_970_ = lean_ctor_get(v___x_967_, 0);
lean_inc(v_val_970_);
lean_dec_ref_known(v___x_967_, 1);
v___x_971_ = l_Lean_Markdown_subsliceClamped___redArg(v_startInclusive_966_, v_val_970_);
return v___x_971_;
}
}
case 6:
{
lean_object* v_marker_972_; lean_object* v_newline_973_; lean_object* v___x_974_; 
v_marker_972_ = lean_ctor_get(v_x_952_, 0);
lean_inc_ref(v_marker_972_);
v_newline_973_ = lean_ctor_get(v_x_952_, 1);
lean_inc_ref(v_newline_973_);
lean_dec_ref_known(v_x_952_, 2);
v___x_974_ = l_Lean_Markdown_span___redArg(v_marker_972_, v_newline_973_);
return v___x_974_;
}
case 9:
{
lean_object* v_lines_975_; lean_object* v___x_976_; 
v_lines_975_ = lean_ctor_get(v_x_952_, 0);
lean_inc_ref(v_lines_975_);
lean_dec_ref_known(v_x_952_, 1);
v___x_976_ = l_Lean_Markdown_Lines_extent___redArg(v_lines_975_);
lean_dec_ref(v_lines_975_);
return v___x_976_;
}
case 10:
{
lean_object* v_range_977_; 
v_range_977_ = lean_ctor_get(v_x_952_, 0);
lean_inc_ref(v_range_977_);
lean_dec_ref_known(v_x_952_, 1);
return v_range_977_;
}
case 11:
{
lean_object* v_backslash_978_; lean_object* v_char_979_; lean_object* v___x_980_; 
v_backslash_978_ = lean_ctor_get(v_x_952_, 0);
lean_inc_ref(v_backslash_978_);
v_char_979_ = lean_ctor_get(v_x_952_, 1);
lean_inc_ref(v_char_979_);
lean_dec_ref_known(v_x_952_, 2);
v___x_980_ = l_Lean_Markdown_span___redArg(v_backslash_978_, v_char_979_);
return v___x_980_;
}
case 12:
{
lean_object* v_range_981_; 
v_range_981_ = lean_ctor_get(v_x_952_, 0);
lean_inc_ref(v_range_981_);
lean_dec_ref_known(v_x_952_, 2);
return v_range_981_;
}
default: 
{
lean_object* v_openTicks_982_; lean_object* v_closeTicks_983_; lean_object* v___x_984_; 
v_openTicks_982_ = lean_ctor_get(v_x_952_, 0);
lean_inc_ref(v_openTicks_982_);
v_closeTicks_983_ = lean_ctor_get(v_x_952_, 2);
lean_inc_ref(v_closeTicks_983_);
lean_dec_ref(v_x_952_);
v___x_984_ = l_Lean_Markdown_span___redArg(v_openTicks_982_, v_closeTicks_983_);
return v___x_984_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_extent(lean_object* v_s_985_, lean_object* v_x_986_){
_start:
{
lean_object* v___x_987_; 
v___x_987_ = l_Lean_Markdown_Inline_extent___redArg(v_x_986_);
return v___x_987_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_extent___boxed(lean_object* v_s_988_, lean_object* v_x_989_){
_start:
{
lean_object* v_res_990_; 
v_res_990_ = l_Lean_Markdown_Inline_extent(v_s_988_, v_x_989_);
lean_dec_ref(v_s_988_);
return v_res_990_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_extentOf_x3f___redArg(lean_object* v_inlines_991_){
_start:
{
lean_object* v___x_992_; lean_object* v___x_993_; uint8_t v___x_994_; 
v___x_992_ = lean_unsigned_to_nat(0u);
v___x_993_ = lean_array_get_size(v_inlines_991_);
v___x_994_ = lean_nat_dec_lt(v___x_992_, v___x_993_);
if (v___x_994_ == 0)
{
lean_object* v___x_995_; 
v___x_995_ = lean_box(0);
return v___x_995_;
}
else
{
lean_object* v___x_996_; lean_object* v___x_997_; uint8_t v___x_998_; 
v___x_996_ = lean_unsigned_to_nat(1u);
v___x_997_ = lean_nat_sub(v___x_993_, v___x_996_);
v___x_998_ = lean_nat_dec_lt(v___x_997_, v___x_993_);
if (v___x_998_ == 0)
{
lean_object* v___x_999_; 
lean_dec(v___x_997_);
v___x_999_ = lean_box(0);
return v___x_999_;
}
else
{
lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; 
v___x_1000_ = lean_array_fget_borrowed(v_inlines_991_, v___x_992_);
v___x_1001_ = lean_array_fget_borrowed(v_inlines_991_, v___x_997_);
lean_dec(v___x_997_);
lean_inc(v___x_1000_);
v___x_1002_ = l_Lean_Markdown_Inline_extent___redArg(v___x_1000_);
lean_inc(v___x_1001_);
v___x_1003_ = l_Lean_Markdown_Inline_extent___redArg(v___x_1001_);
v___x_1004_ = l_Lean_Markdown_span___redArg(v___x_1002_, v___x_1003_);
v___x_1005_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1005_, 0, v___x_1004_);
return v___x_1005_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_extentOf_x3f___redArg___boxed(lean_object* v_inlines_1006_){
_start:
{
lean_object* v_res_1007_; 
v_res_1007_ = l_Lean_Markdown_Inline_extentOf_x3f___redArg(v_inlines_1006_);
lean_dec_ref(v_inlines_1006_);
return v_res_1007_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_extentOf_x3f(lean_object* v_s_1008_, lean_object* v_inlines_1009_){
_start:
{
lean_object* v___x_1010_; 
v___x_1010_ = l_Lean_Markdown_Inline_extentOf_x3f___redArg(v_inlines_1009_);
return v___x_1010_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_extentOf_x3f___boxed(lean_object* v_s_1011_, lean_object* v_inlines_1012_){
_start:
{
lean_object* v_res_1013_; 
v_res_1013_ = l_Lean_Markdown_Inline_extentOf_x3f(v_s_1011_, v_inlines_1012_);
lean_dec_ref(v_inlines_1012_);
lean_dec_ref(v_s_1011_);
return v_res_1013_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Inline_0__Lean_Markdown_Inline_plainText_go(lean_object* v_s_1014_, lean_object* v_a_1015_){
_start:
{
switch(lean_obj_tag(v_a_1015_))
{
case 0:
{
lean_object* v_range_1016_; lean_object* v_startInclusive_1017_; lean_object* v_endExclusive_1018_; lean_object* v_str_1019_; lean_object* v_startInclusive_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; 
v_range_1016_ = lean_ctor_get(v_a_1015_, 0);
lean_inc_ref(v_range_1016_);
lean_dec_ref_known(v_a_1015_, 1);
v_startInclusive_1017_ = lean_ctor_get(v_range_1016_, 0);
lean_inc(v_startInclusive_1017_);
v_endExclusive_1018_ = lean_ctor_get(v_range_1016_, 1);
lean_inc(v_endExclusive_1018_);
lean_dec_ref(v_range_1016_);
v_str_1019_ = lean_ctor_get(v_s_1014_, 0);
lean_inc_ref(v_str_1019_);
v_startInclusive_1020_ = lean_ctor_get(v_s_1014_, 1);
lean_inc(v_startInclusive_1020_);
lean_dec_ref(v_s_1014_);
v___x_1021_ = lean_nat_add(v_startInclusive_1020_, v_startInclusive_1017_);
lean_dec(v_startInclusive_1017_);
v___x_1022_ = lean_nat_add(v_startInclusive_1020_, v_endExclusive_1018_);
lean_dec(v_endExclusive_1018_);
lean_dec(v_startInclusive_1020_);
v___x_1023_ = lean_string_utf8_extract_fast(v_str_1019_, v___x_1021_, v___x_1022_);
lean_dec(v___x_1022_);
lean_dec(v___x_1021_);
lean_dec_ref(v_str_1019_);
return v___x_1023_;
}
case 1:
{
lean_object* v_content_1024_; lean_object* v___x_1025_; 
v_content_1024_ = lean_ctor_get(v_a_1015_, 1);
lean_inc_ref(v_content_1024_);
lean_dec_ref_known(v_a_1015_, 3);
v___x_1025_ = l_Lean_Markdown_InlineCodeContent_text(v_s_1014_, v_content_1024_);
lean_dec_ref(v_s_1014_);
return v___x_1025_;
}
case 2:
{
lean_object* v_content_1026_; lean_object* v___x_1027_; 
v_content_1026_ = lean_ctor_get(v_a_1015_, 1);
lean_inc_ref(v_content_1026_);
lean_dec_ref_known(v_a_1015_, 3);
v___x_1027_ = l_Lean_Markdown_Inline_plainText(v_s_1014_, v_content_1026_);
lean_dec_ref(v_content_1026_);
return v___x_1027_;
}
case 3:
{
lean_object* v_content_1028_; lean_object* v___x_1029_; 
v_content_1028_ = lean_ctor_get(v_a_1015_, 1);
lean_inc_ref(v_content_1028_);
lean_dec_ref_known(v_a_1015_, 3);
v___x_1029_ = l_Lean_Markdown_Inline_plainText(v_s_1014_, v_content_1028_);
lean_dec_ref(v_content_1028_);
return v___x_1029_;
}
case 4:
{
lean_object* v_text_1030_; lean_object* v___x_1031_; 
v_text_1030_ = lean_ctor_get(v_a_1015_, 1);
lean_inc_ref(v_text_1030_);
lean_dec_ref_known(v_a_1015_, 4);
v___x_1031_ = l_Lean_Markdown_Inline_plainText(v_s_1014_, v_text_1030_);
lean_dec_ref(v_text_1030_);
return v___x_1031_;
}
case 5:
{
lean_object* v_alt_1032_; lean_object* v___x_1033_; 
v_alt_1032_ = lean_ctor_get(v_a_1015_, 2);
lean_inc_ref(v_alt_1032_);
lean_dec_ref_known(v_a_1015_, 5);
v___x_1033_ = l_Lean_Markdown_Inline_plainText(v_s_1014_, v_alt_1032_);
lean_dec_ref(v_alt_1032_);
return v___x_1033_;
}
case 7:
{
lean_object* v_url_1034_; lean_object* v_startInclusive_1035_; lean_object* v_endExclusive_1036_; lean_object* v_str_1037_; lean_object* v_startInclusive_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; 
v_url_1034_ = lean_ctor_get(v_a_1015_, 1);
lean_inc_ref(v_url_1034_);
lean_dec_ref_known(v_a_1015_, 3);
v_startInclusive_1035_ = lean_ctor_get(v_url_1034_, 0);
lean_inc(v_startInclusive_1035_);
v_endExclusive_1036_ = lean_ctor_get(v_url_1034_, 1);
lean_inc(v_endExclusive_1036_);
lean_dec_ref(v_url_1034_);
v_str_1037_ = lean_ctor_get(v_s_1014_, 0);
lean_inc_ref(v_str_1037_);
v_startInclusive_1038_ = lean_ctor_get(v_s_1014_, 1);
lean_inc(v_startInclusive_1038_);
lean_dec_ref(v_s_1014_);
v___x_1039_ = lean_nat_add(v_startInclusive_1038_, v_startInclusive_1035_);
lean_dec(v_startInclusive_1035_);
v___x_1040_ = lean_nat_add(v_startInclusive_1038_, v_endExclusive_1036_);
lean_dec(v_endExclusive_1036_);
lean_dec(v_startInclusive_1038_);
v___x_1041_ = lean_string_utf8_extract_fast(v_str_1037_, v___x_1039_, v___x_1040_);
lean_dec(v___x_1040_);
lean_dec(v___x_1039_);
lean_dec_ref(v_str_1037_);
return v___x_1041_;
}
case 8:
{
lean_object* v_content_1042_; lean_object* v___x_1043_; 
v_content_1042_ = lean_ctor_get(v_a_1015_, 1);
lean_inc_ref(v_content_1042_);
lean_dec_ref_known(v_a_1015_, 3);
v___x_1043_ = l_Lean_Markdown_MathContent_text(v_s_1014_, v_content_1042_);
return v___x_1043_;
}
case 9:
{
lean_object* v___x_1044_; 
lean_dec_ref_known(v_a_1015_, 1);
lean_dec_ref(v_s_1014_);
v___x_1044_ = ((lean_object*)(l_Lean_Markdown_instInhabitedExternalRef_default___closed__0));
return v___x_1044_;
}
case 11:
{
lean_object* v_char_1045_; lean_object* v_startInclusive_1046_; lean_object* v_endExclusive_1047_; lean_object* v_str_1048_; lean_object* v_startInclusive_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; 
v_char_1045_ = lean_ctor_get(v_a_1015_, 1);
lean_inc_ref(v_char_1045_);
lean_dec_ref_known(v_a_1015_, 2);
v_startInclusive_1046_ = lean_ctor_get(v_char_1045_, 0);
lean_inc(v_startInclusive_1046_);
v_endExclusive_1047_ = lean_ctor_get(v_char_1045_, 1);
lean_inc(v_endExclusive_1047_);
lean_dec_ref(v_char_1045_);
v_str_1048_ = lean_ctor_get(v_s_1014_, 0);
lean_inc_ref(v_str_1048_);
v_startInclusive_1049_ = lean_ctor_get(v_s_1014_, 1);
lean_inc(v_startInclusive_1049_);
lean_dec_ref(v_s_1014_);
v___x_1050_ = lean_nat_add(v_startInclusive_1049_, v_startInclusive_1046_);
lean_dec(v_startInclusive_1046_);
v___x_1051_ = lean_nat_add(v_startInclusive_1049_, v_endExclusive_1047_);
lean_dec(v_endExclusive_1047_);
lean_dec(v_startInclusive_1049_);
v___x_1052_ = lean_string_utf8_extract_fast(v_str_1048_, v___x_1050_, v___x_1051_);
lean_dec(v___x_1051_);
lean_dec(v___x_1050_);
lean_dec_ref(v_str_1048_);
return v___x_1052_;
}
case 12:
{
lean_object* v_value_1053_; 
lean_dec_ref(v_s_1014_);
v_value_1053_ = lean_ctor_get(v_a_1015_, 1);
lean_inc_ref(v_value_1053_);
lean_dec_ref_known(v_a_1015_, 2);
return v_value_1053_;
}
default: 
{
lean_object* v___x_1054_; 
lean_dec_ref(v_a_1015_);
lean_dec_ref(v_s_1014_);
v___x_1054_ = ((lean_object*)(l_Lean_Markdown_LinkTitle_text___closed__0));
return v___x_1054_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_Inline_plainText_spec__1(lean_object* v_s_1055_, lean_object* v_as_1056_, size_t v_i_1057_, size_t v_stop_1058_, lean_object* v_b_1059_){
_start:
{
uint8_t v___x_1060_; 
v___x_1060_ = lean_usize_dec_eq(v_i_1057_, v_stop_1058_);
if (v___x_1060_ == 0)
{
lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; size_t v___x_1064_; size_t v___x_1065_; 
v___x_1061_ = lean_array_uget_borrowed(v_as_1056_, v_i_1057_);
lean_inc(v___x_1061_);
lean_inc_ref(v_s_1055_);
v___x_1062_ = l___private_Lean_Data_Markdown_Inline_0__Lean_Markdown_Inline_plainText_go(v_s_1055_, v___x_1061_);
v___x_1063_ = lean_string_append(v_b_1059_, v___x_1062_);
lean_dec_ref(v___x_1062_);
v___x_1064_ = ((size_t)1ULL);
v___x_1065_ = lean_usize_add(v_i_1057_, v___x_1064_);
v_i_1057_ = v___x_1065_;
v_b_1059_ = v___x_1063_;
goto _start;
}
else
{
lean_dec_ref(v_s_1055_);
return v_b_1059_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_plainText(lean_object* v_s_1067_, lean_object* v_inlines_1068_){
_start:
{
lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; uint8_t v___x_1072_; 
v___x_1069_ = ((lean_object*)(l_Lean_Markdown_instInhabitedExternalRef_default___closed__0));
v___x_1070_ = lean_unsigned_to_nat(0u);
v___x_1071_ = lean_array_get_size(v_inlines_1068_);
v___x_1072_ = lean_nat_dec_lt(v___x_1070_, v___x_1071_);
if (v___x_1072_ == 0)
{
lean_dec_ref(v_s_1067_);
return v___x_1069_;
}
else
{
size_t v___x_1073_; size_t v___x_1074_; lean_object* v___x_1075_; 
v___x_1073_ = ((size_t)0ULL);
v___x_1074_ = lean_usize_of_nat(v___x_1071_);
v___x_1075_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_Inline_plainText_spec__1(v_s_1067_, v_inlines_1068_, v___x_1073_, v___x_1074_, v___x_1069_);
return v___x_1075_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Inline_plainText___boxed(lean_object* v_s_1076_, lean_object* v_inlines_1077_){
_start:
{
lean_object* v_res_1078_; 
v_res_1078_ = l_Lean_Markdown_Inline_plainText(v_s_1076_, v_inlines_1077_);
lean_dec_ref(v_inlines_1077_);
return v_res_1078_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_Inline_plainText_spec__1___boxed(lean_object* v_s_1079_, lean_object* v_as_1080_, lean_object* v_i_1081_, lean_object* v_stop_1082_, lean_object* v_b_1083_){
_start:
{
size_t v_i_boxed_1084_; size_t v_stop_boxed_1085_; lean_object* v_res_1086_; 
v_i_boxed_1084_ = lean_unbox_usize(v_i_1081_);
lean_dec(v_i_1081_);
v_stop_boxed_1085_ = lean_unbox_usize(v_stop_1082_);
lean_dec(v_stop_1082_);
v_res_1086_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_Inline_plainText_spec__1(v_s_1079_, v_as_1080_, v_i_boxed_1084_, v_stop_boxed_1085_, v_b_1083_);
lean_dec_ref(v_as_1080_);
return v_res_1086_;
}
}
LEAN_EXPORT uint8_t l_Lean_Markdown_instBEqLinkLabel_beq(lean_object* v_x_1087_, lean_object* v_x_1088_){
_start:
{
uint8_t v___x_1089_; 
v___x_1089_ = lean_string_dec_eq(v_x_1087_, v_x_1088_);
return v___x_1089_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instBEqLinkLabel_beq___boxed(lean_object* v_x_1090_, lean_object* v_x_1091_){
_start:
{
uint8_t v_res_1092_; lean_object* v_r_1093_; 
v_res_1092_ = l_Lean_Markdown_instBEqLinkLabel_beq(v_x_1090_, v_x_1091_);
lean_dec_ref(v_x_1091_);
lean_dec_ref(v_x_1090_);
v_r_1093_ = lean_box(v_res_1092_);
return v_r_1093_;
}
}
LEAN_EXPORT uint64_t l_Lean_Markdown_instHashableLinkLabel_hash(lean_object* v_x_1096_){
_start:
{
uint64_t v___x_1097_; uint64_t v___x_1098_; uint64_t v___x_1099_; 
v___x_1097_ = 0ULL;
v___x_1098_ = lean_string_hash(v_x_1096_);
v___x_1099_ = lean_uint64_mix_hash(v___x_1097_, v___x_1098_);
return v___x_1099_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instHashableLinkLabel_hash___boxed(lean_object* v_x_1100_){
_start:
{
uint64_t v_res_1101_; lean_object* v_r_1102_; 
v_res_1101_ = l_Lean_Markdown_instHashableLinkLabel_hash(v_x_1100_);
lean_dec_ref(v_x_1100_);
v_r_1102_ = lean_box_uint64(v_res_1101_);
return v_r_1102_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Markdown_instReprLinkLabel_repr_spec__0(lean_object* v_a_1105_){
_start:
{
lean_object* v___x_1106_; 
v___x_1106_ = lean_nat_to_int(v_a_1105_);
return v___x_1106_;
}
}
static lean_object* _init_l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_1120_; lean_object* v___x_1121_; 
v___x_1120_ = lean_unsigned_to_nat(8u);
v___x_1121_ = lean_nat_to_int(v___x_1120_);
return v___x_1121_;
}
}
static lean_object* _init_l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__9(void){
_start:
{
lean_object* v___x_1123_; lean_object* v___x_1124_; 
v___x_1123_ = ((lean_object*)(l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__0));
v___x_1124_ = lean_string_length(v___x_1123_);
return v___x_1124_;
}
}
static lean_object* _init_l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_1125_; lean_object* v___x_1126_; 
v___x_1125_ = lean_obj_once(&l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__9, &l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__9_once, _init_l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__9);
v___x_1126_ = lean_nat_to_int(v___x_1125_);
return v___x_1126_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instReprLinkLabel_repr___redArg(lean_object* v_x_1131_){
_start:
{
lean_object* v___x_1132_; lean_object* v___x_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; uint8_t v___x_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; lean_object* v___x_1145_; lean_object* v___x_1146_; 
v___x_1132_ = ((lean_object*)(l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__6));
v___x_1133_ = lean_obj_once(&l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__7, &l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__7_once, _init_l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__7);
v___x_1134_ = l_String_quote(v_x_1131_);
v___x_1135_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1135_, 0, v___x_1134_);
v___x_1136_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1136_, 0, v___x_1133_);
lean_ctor_set(v___x_1136_, 1, v___x_1135_);
v___x_1137_ = 0;
v___x_1138_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1138_, 0, v___x_1136_);
lean_ctor_set_uint8(v___x_1138_, sizeof(void*)*1, v___x_1137_);
v___x_1139_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1139_, 0, v___x_1132_);
lean_ctor_set(v___x_1139_, 1, v___x_1138_);
v___x_1140_ = lean_obj_once(&l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__10, &l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__10_once, _init_l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__10);
v___x_1141_ = ((lean_object*)(l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__11));
v___x_1142_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1142_, 0, v___x_1141_);
lean_ctor_set(v___x_1142_, 1, v___x_1139_);
v___x_1143_ = ((lean_object*)(l_Lean_Markdown_instReprLinkLabel_repr___redArg___closed__12));
v___x_1144_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1144_, 0, v___x_1142_);
lean_ctor_set(v___x_1144_, 1, v___x_1143_);
v___x_1145_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1145_, 0, v___x_1140_);
lean_ctor_set(v___x_1145_, 1, v___x_1144_);
v___x_1146_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1146_, 0, v___x_1145_);
lean_ctor_set_uint8(v___x_1146_, sizeof(void*)*1, v___x_1137_);
return v___x_1146_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instReprLinkLabel_repr(lean_object* v_x_1147_, lean_object* v_prec_1148_){
_start:
{
lean_object* v___x_1149_; 
v___x_1149_ = l_Lean_Markdown_instReprLinkLabel_repr___redArg(v_x_1147_);
return v___x_1149_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instReprLinkLabel_repr___boxed(lean_object* v_x_1150_, lean_object* v_prec_1151_){
_start:
{
lean_object* v_res_1152_; 
v_res_1152_ = l_Lean_Markdown_instReprLinkLabel_repr(v_x_1150_, v_prec_1151_);
lean_dec(v_prec_1151_);
return v_res_1152_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg___lam__0(uint32_t v___x_1155_, uint8_t v_sawWs_1156_, uint8_t v___x_1157_, lean_object* v_____r_1158_, lean_object* v_out_1159_){
_start:
{
lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; 
v___x_1160_ = l_Lean_Markdown_pushCaseFolded(v_out_1159_, v___x_1155_);
v___x_1161_ = lean_box(v_sawWs_1156_);
v___x_1162_ = lean_box(v___x_1157_);
v___x_1163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1163_, 0, v___x_1161_);
lean_ctor_set(v___x_1163_, 1, v___x_1162_);
v___x_1164_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1164_, 0, v___x_1160_);
lean_ctor_set(v___x_1164_, 1, v___x_1163_);
v___x_1165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1165_, 0, v___x_1164_);
return v___x_1165_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg___lam__0___boxed(lean_object* v___x_1166_, lean_object* v_sawWs_1167_, lean_object* v___x_1168_, lean_object* v_____r_1169_, lean_object* v_out_1170_){
_start:
{
uint32_t v___x_1793__boxed_1171_; uint8_t v_sawWs_boxed_1172_; uint8_t v___x_1794__boxed_1173_; lean_object* v_res_1174_; 
v___x_1793__boxed_1171_ = lean_unbox_uint32(v___x_1166_);
lean_dec(v___x_1166_);
v_sawWs_boxed_1172_ = lean_unbox(v_sawWs_1167_);
v___x_1794__boxed_1173_ = lean_unbox(v___x_1168_);
v_res_1174_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg___lam__0(v___x_1793__boxed_1171_, v_sawWs_boxed_1172_, v___x_1794__boxed_1173_, v_____r_1169_, v_out_1170_);
return v_res_1174_;
}
}
LEAN_EXPORT lean_struct_o_u8_u8 l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg___unboxed(lean_object* v___x_1175_, lean_object* v___x_1176_, lean_object* v___x_1177_, lean_object* v___x_1178_, lean_object* v_a_1179_, lean_object* v_fst_1180_, uint8_t v_fst_1181_, uint8_t v_snd_1182_){
_start:
{
lean_object* v___x_1183_; uint8_t v_decide_1184_; 
v___x_1183_ = lean_nat_sub(v___x_1175_, v___x_1176_);
v_decide_1184_ = lean_nat_dec_eq(v_a_1179_, v___x_1183_);
lean_dec(v___x_1183_);
if (v_decide_1184_ == 0)
{
lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; uint32_t v___x_1191_; uint32_t v___x_1192_; uint8_t v___x_1193_; 
v___x_1185_ = lean_nat_add(v___x_1176_, v_a_1179_);
lean_dec(v_a_1179_);
v___x_1186_ = lean_string_utf8_next_fast(v___x_1178_, v___x_1185_);
v___x_1187_ = lean_nat_sub(v___x_1186_, v___x_1176_);
v___x_1191_ = lean_string_utf8_get_fast(v___x_1178_, v___x_1185_);
lean_dec(v___x_1185_);
v___x_1192_ = 32;
v___x_1193_ = lean_uint32_dec_eq(v___x_1191_, v___x_1192_);
if (v___x_1193_ == 0)
{
uint32_t v___x_1194_; uint8_t v___x_1195_; 
v___x_1194_ = 9;
v___x_1195_ = lean_uint32_dec_eq(v___x_1191_, v___x_1194_);
if (v___x_1195_ == 0)
{
uint32_t v___x_1196_; uint8_t v___x_1197_; 
v___x_1196_ = 13;
v___x_1197_ = lean_uint32_dec_eq(v___x_1191_, v___x_1196_);
if (v___x_1197_ == 0)
{
uint32_t v___x_1198_; uint8_t v_sawWs_1199_; 
v___x_1198_ = 10;
v_sawWs_1199_ = lean_uint32_dec_eq(v___x_1191_, v___x_1198_);
if (v_sawWs_1199_ == 0)
{
lean_object* v___y_1201_; uint8_t v___x_1218_; 
v___x_1218_ = 1;
if (v_snd_1182_ == 0)
{
goto v___jp_1219_;
}
else
{
if (v_fst_1181_ == 0)
{
goto v___jp_1219_;
}
else
{
lean_object* v___x_1222_; lean_object* v___x_1223_; lean_object* v___x_1224_; 
v___x_1222_ = lean_string_push(v_fst_1180_, v___x_1192_);
v___x_1223_ = lean_box(0);
v___x_1224_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg___lam__0(v___x_1191_, v_sawWs_1199_, v___x_1218_, v___x_1223_, v___x_1222_);
v___y_1201_ = v___x_1224_;
goto v___jp_1200_;
}
}
v___jp_1200_:
{
if (lean_obj_tag(v___y_1201_) == 0)
{
lean_object* v_a_1202_; lean_object* v___f_1203_; lean_object* v___n_1204_; lean_object* v___f_1205_; lean_object* v___f_1206_; uint8_t v___x_1207_; uint8_t v___x_1208_; lean_struct_o_u8_u8 v___s_1209_; 
lean_dec(v___x_1187_);
v_a_1202_ = lean_ctor_get(v___y_1201_, 0);
lean_inc(v_a_1202_);
lean_dec_ref_known(v___y_1201_, 1);
v___f_1203_ = lean_ctor_get(v_a_1202_, 0);
lean_inc(v___f_1203_);
v___n_1204_ = lean_ctor_get(v_a_1202_, 1);
lean_inc(v___n_1204_);
lean_dec(v_a_1202_);
v___f_1205_ = lean_ctor_get(v___n_1204_, 0);
lean_inc(v___f_1205_);
v___f_1206_ = lean_ctor_get(v___n_1204_, 1);
lean_inc(v___f_1206_);
lean_dec(v___n_1204_);
v___x_1207_ = lean_unbox(v___f_1205_);
lean_dec(v___f_1205_);
v___x_1208_ = lean_unbox(v___f_1206_);
lean_dec(v___f_1206_);
v___s_1209_.f0 = v___f_1203_;
v___s_1209_.f1 = v___x_1207_;
v___s_1209_.f2 = v___x_1208_;
return v___s_1209_;
}
else
{
lean_object* v_a_1210_; lean_object* v___f_1211_; lean_object* v___f_1212_; lean_object* v___f_1213_; lean_object* v___f_1214_; uint8_t v___x_1215_; uint8_t v___x_1216_; 
v_a_1210_ = lean_ctor_get(v___y_1201_, 0);
lean_inc(v_a_1210_);
lean_dec_ref_known(v___y_1201_, 1);
v___f_1211_ = lean_ctor_get(v_a_1210_, 1);
lean_inc(v___f_1211_);
v___f_1212_ = lean_ctor_get(v_a_1210_, 0);
lean_inc(v___f_1212_);
lean_dec(v_a_1210_);
v___f_1213_ = lean_ctor_get(v___f_1211_, 0);
lean_inc(v___f_1213_);
v___f_1214_ = lean_ctor_get(v___f_1211_, 1);
lean_inc(v___f_1214_);
lean_dec(v___f_1211_);
v___x_1215_ = lean_unbox(v___f_1213_);
lean_dec(v___f_1213_);
v___x_1216_ = lean_unbox(v___f_1214_);
lean_dec(v___f_1214_);
v_a_1179_ = v___x_1187_;
v_fst_1180_ = v___f_1212_;
v_fst_1181_ = v___x_1215_;
v_snd_1182_ = v___x_1216_;
goto _start;
}
}
v___jp_1219_:
{
lean_object* v___x_1220_; lean_object* v___x_1221_; 
v___x_1220_ = lean_box(0);
v___x_1221_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg___lam__0(v___x_1191_, v_sawWs_1199_, v___x_1218_, v___x_1220_, v_fst_1180_);
v___y_1201_ = v___x_1221_;
goto v___jp_1200_;
}
}
else
{
goto v___jp_1188_;
}
}
else
{
goto v___jp_1188_;
}
}
else
{
goto v___jp_1188_;
}
}
else
{
goto v___jp_1188_;
}
v___jp_1188_:
{
uint8_t v___x_1189_; 
v___x_1189_ = 1;
v_a_1179_ = v___x_1187_;
v_fst_1181_ = v___x_1189_;
goto _start;
}
}
else
{
lean_struct_o_u8_u8 v___s_1225_; 
lean_dec(v_a_1179_);
v___s_1225_.f0 = v_fst_1180_;
v___s_1225_.f1 = v_fst_1181_;
v___s_1225_.f2 = v_snd_1182_;
return v___s_1225_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg(lean_object* v___x_1226_, lean_object* v___x_1227_, lean_object* v___x_1228_, lean_object* v___x_1229_, lean_object* v_a_1230_, lean_object* v_fst_1231_, uint8_t v_fst_1232_, uint8_t v_snd_1233_){
_start:
{
lean_struct_o_u8_u8 v___r_1234_; lean_object* v___f_1235_; uint8_t v___f_1236_; uint8_t v___f_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; lean_object* v___y_1240_; lean_object* v___y_1241_; 
v___r_1234_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg___unboxed(v___x_1226_, v___x_1227_, v___x_1228_, v___x_1229_, v_a_1230_, v_fst_1231_, v_fst_1232_, v_snd_1233_);
v___f_1235_ = v___r_1234_.f0;
v___f_1236_ = v___r_1234_.f1;
v___f_1237_ = v___r_1234_.f2;
v___x_1238_ = lean_box(v___f_1236_);
v___x_1239_ = lean_box(v___f_1237_);
v___y_1240_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1240_, 0, v___x_1238_);
lean_ctor_set(v___y_1240_, 1, v___x_1239_);
v___y_1241_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1241_, 0, v___f_1235_);
lean_ctor_set(v___y_1241_, 1, v___y_1240_);
return v___y_1241_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg___unboxed___boxed(lean_object* v___x_1242_, lean_object* v___x_1243_, lean_object* v___x_1244_, lean_object* v___x_1245_, lean_object* v_a_1246_, lean_object* v_fst_1247_, lean_object* v_fst_1248_, lean_object* v_snd_1249_){
_start:
{
uint8_t v_fst_boxed_1250_; uint8_t v_snd_boxed_1251_; lean_struct_o_u8_u8 v_res_1252_; lean_object* v_r_1253_; 
v_fst_boxed_1250_ = lean_unbox(v_fst_1248_);
v_snd_boxed_1251_ = lean_unbox(v_snd_1249_);
v_res_1252_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg___unboxed(v___x_1242_, v___x_1243_, v___x_1244_, v___x_1245_, v_a_1246_, v_fst_1247_, v_fst_boxed_1250_, v_snd_boxed_1251_);
lean_dec_ref(v___x_1245_);
lean_dec_ref(v___x_1244_);
lean_dec(v___x_1243_);
lean_dec(v___x_1242_);
v_r_1253_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_1253_, 0, v_res_1252_.f0);
lean_ctor_set(v_r_1253_, 1, lean_box(v_res_1252_.f1));
lean_ctor_set(v_r_1253_, 2, lean_box(v_res_1252_.f2));
return v_r_1253_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg___boxed(lean_object* v___x_1254_, lean_object* v___x_1255_, lean_object* v___x_1256_, lean_object* v___x_1257_, lean_object* v_a_1258_, lean_object* v_fst_1259_, lean_object* v_fst_1260_, lean_object* v_snd_1261_){
_start:
{
uint8_t v_fst_boxed_1262_; uint8_t v_snd_boxed_1263_; lean_object* v_res_1264_; 
v_fst_boxed_1262_ = lean_unbox(v_fst_1260_);
v_snd_boxed_1263_ = lean_unbox(v_snd_1261_);
v_res_1264_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg(v___x_1254_, v___x_1255_, v___x_1256_, v___x_1257_, v_a_1258_, v_fst_1259_, v_fst_boxed_1262_, v_snd_boxed_1263_);
lean_dec_ref(v___x_1257_);
lean_dec_ref(v___x_1256_);
lean_dec(v___x_1255_);
lean_dec(v___x_1254_);
return v_res_1264_;
}
}
LEAN_EXPORT lean_struct_o_u8_u8 l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_normalizeLabel_spec__1___flat___unboxed(lean_object* v_str_1265_, lean_object* v_startInclusive_1266_, lean_object* v_endExclusive_1267_, lean_object* v_as_1268_, size_t v_sz_1269_, size_t v_i_1270_, lean_object* v_fst_1271_, uint8_t v_fst_1272_, uint8_t v_snd_1273_){
_start:
{
uint8_t v___x_1274_; 
v___x_1274_ = lean_usize_dec_lt(v_i_1270_, v_sz_1269_);
if (v___x_1274_ == 0)
{
lean_struct_o_u8_u8 v___s_1275_; 
lean_dec_ref(v_str_1265_);
v___s_1275_.f0 = v_fst_1271_;
v___s_1275_.f1 = v_fst_1272_;
v___s_1275_.f2 = v_snd_1273_;
return v___s_1275_;
}
else
{
lean_object* v_a_1276_; lean_object* v_startInclusive_1277_; lean_object* v_endExclusive_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; lean_struct_o_u8_u8 v___x_1283_; lean_object* v_fst_1284_; uint8_t v_snd_1285_; size_t v___x_1286_; size_t v___x_1287_; 
v_a_1276_ = lean_array_uget_borrowed(v_as_1268_, v_i_1270_);
v_startInclusive_1277_ = lean_ctor_get(v_a_1276_, 0);
v_endExclusive_1278_ = lean_ctor_get(v_a_1276_, 1);
v___x_1279_ = lean_nat_add(v_startInclusive_1266_, v_startInclusive_1277_);
v___x_1280_ = lean_nat_add(v_startInclusive_1266_, v_endExclusive_1278_);
lean_inc(v___x_1280_);
lean_inc(v___x_1279_);
lean_inc_ref(v_str_1265_);
v___x_1281_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1281_, 0, v_str_1265_);
lean_ctor_set(v___x_1281_, 1, v___x_1279_);
lean_ctor_set(v___x_1281_, 2, v___x_1280_);
v___x_1282_ = lean_unsigned_to_nat(0u);
v___x_1283_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg___unboxed(v___x_1280_, v___x_1279_, v___x_1281_, v_str_1265_, v___x_1282_, v_fst_1271_, v_fst_1272_, v_snd_1273_);
lean_dec_ref_known(v___x_1281_, 3);
lean_dec(v___x_1279_);
lean_dec(v___x_1280_);
v_fst_1284_ = v___x_1283_.f0;
v_snd_1285_ = v___x_1283_.f2;
v___x_1286_ = ((size_t)1ULL);
v___x_1287_ = lean_usize_add(v_i_1270_, v___x_1286_);
v_i_1270_ = v___x_1287_;
v_fst_1271_ = v_fst_1284_;
v_fst_1272_ = v___x_1274_;
v_snd_1273_ = v_snd_1285_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_normalizeLabel_spec__1___flat(lean_object* v_str_1289_, lean_object* v_startInclusive_1290_, lean_object* v_endExclusive_1291_, lean_object* v_as_1292_, size_t v_sz_1293_, size_t v_i_1294_, lean_object* v_fst_1295_, uint8_t v_fst_1296_, uint8_t v_snd_1297_){
_start:
{
lean_struct_o_u8_u8 v___r_1298_; lean_object* v___f_1299_; uint8_t v___f_1300_; uint8_t v___f_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___y_1304_; lean_object* v___y_1305_; 
v___r_1298_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_normalizeLabel_spec__1___flat___unboxed(v_str_1289_, v_startInclusive_1290_, v_endExclusive_1291_, v_as_1292_, v_sz_1293_, v_i_1294_, v_fst_1295_, v_fst_1296_, v_snd_1297_);
v___f_1299_ = v___r_1298_.f0;
v___f_1300_ = v___r_1298_.f1;
v___f_1301_ = v___r_1298_.f2;
v___x_1302_ = lean_box(v___f_1300_);
v___x_1303_ = lean_box(v___f_1301_);
v___y_1304_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1304_, 0, v___x_1302_);
lean_ctor_set(v___y_1304_, 1, v___x_1303_);
v___y_1305_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1305_, 0, v___f_1299_);
lean_ctor_set(v___y_1305_, 1, v___y_1304_);
return v___y_1305_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_normalizeLabel_spec__1___flat___unboxed___boxed(lean_object* v_str_1306_, lean_object* v_startInclusive_1307_, lean_object* v_endExclusive_1308_, lean_object* v_as_1309_, lean_object* v_sz_1310_, lean_object* v_i_1311_, lean_object* v_fst_1312_, lean_object* v_fst_1313_, lean_object* v_snd_1314_){
_start:
{
size_t v_sz_boxed_1315_; size_t v_i_boxed_1316_; uint8_t v_fst_boxed_1317_; uint8_t v_snd_boxed_1318_; lean_struct_o_u8_u8 v_res_1319_; lean_object* v_r_1320_; 
v_sz_boxed_1315_ = lean_unbox_usize(v_sz_1310_);
lean_dec(v_sz_1310_);
v_i_boxed_1316_ = lean_unbox_usize(v_i_1311_);
lean_dec(v_i_1311_);
v_fst_boxed_1317_ = lean_unbox(v_fst_1313_);
v_snd_boxed_1318_ = lean_unbox(v_snd_1314_);
v_res_1319_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_normalizeLabel_spec__1___flat___unboxed(v_str_1306_, v_startInclusive_1307_, v_endExclusive_1308_, v_as_1309_, v_sz_boxed_1315_, v_i_boxed_1316_, v_fst_1312_, v_fst_boxed_1317_, v_snd_boxed_1318_);
lean_dec_ref(v_as_1309_);
lean_dec(v_endExclusive_1308_);
lean_dec(v_startInclusive_1307_);
v_r_1320_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_1320_, 0, v_res_1319_.f0);
lean_ctor_set(v_r_1320_, 1, lean_box(v_res_1319_.f1));
lean_ctor_set(v_r_1320_, 2, lean_box(v_res_1319_.f2));
return v_r_1320_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_normalizeLabel_spec__1___flat___boxed(lean_object* v_str_1321_, lean_object* v_startInclusive_1322_, lean_object* v_endExclusive_1323_, lean_object* v_as_1324_, lean_object* v_sz_1325_, lean_object* v_i_1326_, lean_object* v_fst_1327_, lean_object* v_fst_1328_, lean_object* v_snd_1329_){
_start:
{
size_t v_sz_boxed_1330_; size_t v_i_boxed_1331_; uint8_t v_fst_boxed_1332_; uint8_t v_snd_boxed_1333_; lean_object* v_res_1334_; 
v_sz_boxed_1330_ = lean_unbox_usize(v_sz_1325_);
lean_dec(v_sz_1325_);
v_i_boxed_1331_ = lean_unbox_usize(v_i_1326_);
lean_dec(v_i_1326_);
v_fst_boxed_1332_ = lean_unbox(v_fst_1328_);
v_snd_boxed_1333_ = lean_unbox(v_snd_1329_);
v_res_1334_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_normalizeLabel_spec__1___flat(v_str_1321_, v_startInclusive_1322_, v_endExclusive_1323_, v_as_1324_, v_sz_boxed_1330_, v_i_boxed_1331_, v_fst_1327_, v_fst_boxed_1332_, v_snd_boxed_1333_);
lean_dec_ref(v_as_1324_);
lean_dec(v_endExclusive_1323_);
lean_dec(v_startInclusive_1322_);
return v_res_1334_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_normalizeLabel(lean_object* v_s_1335_, lean_object* v_lines_1336_){
_start:
{
lean_object* v___f_1337_; lean_object* v___f_1338_; lean_object* v___f_1339_; lean_object* v_out_1340_; uint8_t v_sawWs_1341_; size_t v_sz_1342_; size_t v___x_1343_; lean_struct_o_u8_u8 v___x_1344_; lean_object* v_fst_1345_; 
v___f_1337_ = lean_ctor_get(v_s_1335_, 0);
lean_inc_ref(v___f_1337_);
v___f_1338_ = lean_ctor_get(v_s_1335_, 1);
lean_inc(v___f_1338_);
v___f_1339_ = lean_ctor_get(v_s_1335_, 2);
lean_inc(v___f_1339_);
lean_dec_ref(v_s_1335_);
v_out_1340_ = ((lean_object*)(l_Lean_Markdown_instInhabitedExternalRef_default___closed__0));
v_sawWs_1341_ = 0;
v_sz_1342_ = lean_array_size(v_lines_1336_);
v___x_1343_ = ((size_t)0ULL);
v___x_1344_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_normalizeLabel_spec__1___flat___unboxed(v___f_1337_, v___f_1338_, v___f_1339_, v_lines_1336_, v_sz_1342_, v___x_1343_, v_out_1340_, v_sawWs_1341_, v_sawWs_1341_);
lean_dec(v___f_1339_);
lean_dec(v___f_1338_);
v_fst_1345_ = v___x_1344_.f0;
return v_fst_1345_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_normalizeLabel___boxed(lean_object* v_s_1346_, lean_object* v_lines_1347_){
_start:
{
lean_object* v_res_1348_; 
v_res_1348_ = l_Lean_Markdown_normalizeLabel(v_s_1346_, v_lines_1347_);
lean_dec_ref(v_lines_1347_);
return v_res_1348_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat(lean_object* v___x_1349_, lean_object* v___x_1350_, lean_object* v___x_1351_, lean_object* v___x_1352_, lean_object* v_inst_1353_, lean_object* v_R_1354_, lean_object* v_a_1355_, lean_object* v_fst_1356_, uint8_t v_fst_1357_, uint8_t v_snd_1358_, lean_object* v_c_1359_){
_start:
{
lean_object* v___x_1360_; 
v___x_1360_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg(v___x_1349_, v___x_1350_, v___x_1351_, v___x_1352_, v_a_1355_, v_fst_1356_, v_fst_1357_, v_snd_1358_);
return v___x_1360_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___boxed(lean_object* v___x_1361_, lean_object* v___x_1362_, lean_object* v___x_1363_, lean_object* v___x_1364_, lean_object* v_inst_1365_, lean_object* v_R_1366_, lean_object* v_a_1367_, lean_object* v_fst_1368_, lean_object* v_fst_1369_, lean_object* v_snd_1370_, lean_object* v_c_1371_){
_start:
{
uint8_t v_fst_boxed_1372_; uint8_t v_snd_boxed_1373_; lean_object* v_res_1374_; 
v_fst_boxed_1372_ = lean_unbox(v_fst_1369_);
v_snd_boxed_1373_ = lean_unbox(v_snd_1370_);
v_res_1374_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat(v___x_1361_, v___x_1362_, v___x_1363_, v___x_1364_, v_inst_1365_, v_R_1366_, v_a_1367_, v_fst_1368_, v_fst_boxed_1372_, v_snd_boxed_1373_, v_c_1371_);
lean_dec_ref(v___x_1364_);
lean_dec_ref(v___x_1363_);
lean_dec(v___x_1362_);
lean_dec(v___x_1361_);
return v_res_1374_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0(lean_object* v___x_1375_, lean_object* v___x_1376_, lean_object* v___x_1377_, lean_object* v___x_1378_, lean_object* v_inst_1379_, lean_object* v_R_1380_, lean_object* v_a_1381_, lean_object* v_b_1382_, lean_object* v_c_1383_){
_start:
{
lean_object* v___f_1384_; lean_object* v___f_1385_; lean_object* v___f_1386_; lean_object* v___f_1387_; uint8_t v___x_1388_; uint8_t v___x_1389_; lean_object* v___x_1390_; 
v___f_1384_ = lean_ctor_get(v_b_1382_, 1);
lean_inc(v___f_1384_);
v___f_1385_ = lean_ctor_get(v_b_1382_, 0);
lean_inc(v___f_1385_);
lean_dec_ref(v_b_1382_);
v___f_1386_ = lean_ctor_get(v___f_1384_, 0);
lean_inc(v___f_1386_);
v___f_1387_ = lean_ctor_get(v___f_1384_, 1);
lean_inc(v___f_1387_);
lean_dec(v___f_1384_);
v___x_1388_ = lean_unbox(v___f_1386_);
lean_dec(v___f_1386_);
v___x_1389_ = lean_unbox(v___f_1387_);
lean_dec(v___f_1387_);
v___x_1390_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___flat___redArg(v___x_1375_, v___x_1376_, v___x_1377_, v___x_1378_, v_a_1381_, v___f_1385_, v___x_1388_, v___x_1389_);
return v___x_1390_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0___boxed(lean_object* v___x_1391_, lean_object* v___x_1392_, lean_object* v___x_1393_, lean_object* v___x_1394_, lean_object* v_inst_1395_, lean_object* v_R_1396_, lean_object* v_a_1397_, lean_object* v_b_1398_, lean_object* v_c_1399_){
_start:
{
lean_object* v_res_1400_; 
v_res_1400_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_normalizeLabel_spec__0(v___x_1391_, v___x_1392_, v___x_1393_, v___x_1394_, v_inst_1395_, v_R_1396_, v_a_1397_, v_b_1398_, v_c_1399_);
lean_dec_ref(v___x_1394_);
lean_dec_ref(v___x_1393_);
lean_dec(v___x_1392_);
lean_dec(v___x_1391_);
return v_res_1400_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_normalizeLabel_spec__1(lean_object* v_s_1401_, lean_object* v_as_1402_, size_t v_sz_1403_, size_t v_i_1404_, lean_object* v_b_1405_){
_start:
{
lean_object* v___f_1406_; lean_object* v___f_1407_; lean_object* v___f_1408_; lean_object* v___f_1409_; lean_object* v___f_1410_; lean_object* v___f_1411_; lean_object* v___f_1412_; uint8_t v___x_1413_; uint8_t v___x_1414_; lean_object* v___x_1415_; 
v___f_1406_ = lean_ctor_get(v_b_1405_, 1);
lean_inc(v___f_1406_);
v___f_1407_ = lean_ctor_get(v_s_1401_, 0);
lean_inc_ref(v___f_1407_);
v___f_1408_ = lean_ctor_get(v_s_1401_, 1);
lean_inc(v___f_1408_);
v___f_1409_ = lean_ctor_get(v_s_1401_, 2);
lean_inc(v___f_1409_);
lean_dec_ref(v_s_1401_);
v___f_1410_ = lean_ctor_get(v_b_1405_, 0);
lean_inc(v___f_1410_);
lean_dec_ref(v_b_1405_);
v___f_1411_ = lean_ctor_get(v___f_1406_, 0);
lean_inc(v___f_1411_);
v___f_1412_ = lean_ctor_get(v___f_1406_, 1);
lean_inc(v___f_1412_);
lean_dec(v___f_1406_);
v___x_1413_ = lean_unbox(v___f_1411_);
lean_dec(v___f_1411_);
v___x_1414_ = lean_unbox(v___f_1412_);
lean_dec(v___f_1412_);
v___x_1415_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_normalizeLabel_spec__1___flat(v___f_1407_, v___f_1408_, v___f_1409_, v_as_1402_, v_sz_1403_, v_i_1404_, v___f_1410_, v___x_1413_, v___x_1414_);
lean_dec(v___f_1409_);
lean_dec(v___f_1408_);
return v___x_1415_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_normalizeLabel_spec__1___boxed(lean_object* v_s_1416_, lean_object* v_as_1417_, lean_object* v_sz_1418_, lean_object* v_i_1419_, lean_object* v_b_1420_){
_start:
{
size_t v_sz_boxed_1421_; size_t v_i_boxed_1422_; lean_object* v_res_1423_; 
v_sz_boxed_1421_ = lean_unbox_usize(v_sz_1418_);
lean_dec(v_sz_1418_);
v_i_boxed_1422_ = lean_unbox_usize(v_i_1419_);
lean_dec(v_i_1419_);
v_res_1423_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_normalizeLabel_spec__1(v_s_1416_, v_as_1417_, v_sz_boxed_1421_, v_i_boxed_1422_, v_b_1420_);
lean_dec_ref(v_as_1417_);
return v_res_1423_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_LinkLabel_ofString(lean_object* v_label_1424_){
_start:
{
lean_object* v___x_1425_; lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; 
v___x_1425_ = lean_unsigned_to_nat(0u);
v___x_1426_ = lean_string_utf8_byte_size(v_label_1424_);
v___x_1427_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1427_, 0, v_label_1424_);
lean_ctor_set(v___x_1427_, 1, v___x_1425_);
lean_ctor_set(v___x_1427_, 2, v___x_1426_);
v___x_1428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1428_, 0, v___x_1425_);
lean_ctor_set(v___x_1428_, 1, v___x_1426_);
v___x_1429_ = l_Lean_Markdown_Lines_singleton___redArg(v___x_1428_);
v___x_1430_ = l_Lean_Markdown_normalizeLabel(v___x_1427_, v___x_1429_);
lean_dec_ref(v___x_1429_);
return v___x_1430_;
}
}
lean_object* runtime_initialize_Init_Data_Hashable(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashMap(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Subslice(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Lemmas_Order(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_OrderInstances(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Iterate(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_FindPos(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_Unicode_CaseFolding(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_Text(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_Lines(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_Markdown_Inline(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Hashable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Subslice(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Lemmas_Order(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_OrderInstances(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Iterate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_FindPos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Unicode_CaseFolding(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Text(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Lines(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Markdown_instInhabitedExtensions_default = _init_l_Lean_Markdown_instInhabitedExtensions_default();
l_Lean_Markdown_instInhabitedExtensions = _init_l_Lean_Markdown_instInhabitedExtensions();
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_Markdown_Inline(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Hashable(uint8_t builtin);
lean_object* initialize_Std_Data_HashMap(uint8_t builtin);
lean_object* initialize_Init_Data_String_Subslice(uint8_t builtin);
lean_object* initialize_Init_Data_String_Lemmas_Order(uint8_t builtin);
lean_object* initialize_Init_Data_String_OrderInstances(uint8_t builtin);
lean_object* initialize_Init_Data_String_Iterate(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_FindPos(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_Unicode_CaseFolding(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_Text(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_Lines(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_Markdown_Inline(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Hashable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Subslice(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Lemmas_Order(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_OrderInstances(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Iterate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_FindPos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_Unicode_CaseFolding(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_Text(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_Lines(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Inline(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_Markdown_Inline(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_Markdown_Inline(builtin);
}
#ifdef __cplusplus
}
#endif
