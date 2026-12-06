// Lean compiler output
// Module: Lean.DocString.Formatter
// Imports: public import Lean.PrettyPrinter.Formatter public import Lean.DocString.Syntax import Init.Data.Range.Polymorphic.Iterators meta import Init.Data.Range.Polymorphic.GetElemTactic import Lean.DocString.View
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
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Doc_InlineView_of(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_TSyntax_getVersoLinkUrl(lean_object*);
lean_object* l_Lean_Doc_escapeVersoLinkUrl(lean_object*);
lean_object* l_Lean_TSyntax_getVersoRefName(lean_object*);
lean_object* l_String_Slice_lines_lineMap(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* l_String_Slice_slice_x21(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Doc_LinebreakView_of(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_String_Slice_posLE(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Doc_BlockView_of(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_Syntax_getKind(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Doc_ArgValView_of(lean_object*);
lean_object* l_Lean_Syntax_formatStx(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_Name_eraseMacroScopes(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lean_Doc_ArgView_of(lean_object*);
lean_object* l_Lean_Doc_LinkTargetView_of(lean_object*);
lean_object* l_Lean_Doc_TextView_getVersoText(lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* l_String_Slice_Pos_nextn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Doc_CodeView_getVersoCode(lean_object*);
lean_object* l_Lean_Doc_longestBacktickRun(lean_object*);
uint8_t l_Lean_Doc_versoCodeBoundarySpaces(lean_object*);
lean_object* l_Lean_Doc_MathView_getVersoCode(lean_object*);
lean_object* l_Lean_Doc_ImageView_getAlt(lean_object*);
lean_object* l_Lean_Doc_escapeVersoImageAlt(lean_object*);
lean_object* l_Lean_Doc_FootnoteView_getName(lean_object*);
lean_object* l_Lean_Doc_TextView_of(lean_object*);
lean_object* l_Lean_Doc_TextView_getVersoTextSource(lean_object*);
lean_object* l_String_Slice_Pos_prevn(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_Lean_Doc_CodeBlockView_getVersoCodeBlock(lean_object*);
lean_object* l_Lean_Doc_LinkRefView_getName(lean_object*);
lean_object* l_Lean_Doc_LinkRefView_getUrl(lean_object*);
lean_object* l_Lean_Doc_FootnoteRefView_getName(lean_object*);
lean_object* l_Lean_Syntax_getSubstring_x3f(lean_object*, uint8_t, uint8_t);
lean_object* l_String_lines(lean_object*);
lean_object* l_Lean_Syntax_reprint(lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* l_Lean_Doc_RoleView_of(lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* l_Lean_Doc_ParaView_of(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_PrettyPrinter_Formatter_push___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_Syntax_Traverser_left(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_TSyntax_getVersoBlocks(lean_object*);
lean_object* l_Lean_PrettyPrinter_Formatter_visitArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PrettyPrinter_Formatter_visitArgs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PrettyPrinter_Formatter_concat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_PrettyPrinter_formatterAttribute;
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_atomString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "NON-ATOM "};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_atomString___closed__0 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_atomString___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_atomString(lean_object*);
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_identString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "NON-IDENT "};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_identString___closed__0 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_identString___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_identString(lean_object*);
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_zwsp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "​"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_zwsp___closed__0 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_zwsp___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_zwsp = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_zwsp___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ordered_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ordered_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ordered_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ordered_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_unordered_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_unordered_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_unordered_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_unordered_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_instBEqListKind_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_instBEqListKind_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_instBEqListKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_instBEqListKind_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_instBEqListKind___closed__0 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_instBEqListKind___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_instBEqListKind = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_instBEqListKind___closed__0_value;
static const lean_ctor_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_listKind_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_listKind_x3f___closed__0 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_listKind_x3f___closed__0_value;
static const lean_ctor_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_listKind_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_listKind_x3f___closed__1 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_listKind_x3f___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_listKind_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_markerFor(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_markerFor___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__0 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__0_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__1 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__1___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__0(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_trailingLineEndings(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_isSpecial(uint32_t);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_isSpecial___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_escaped_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_escaped_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_escaped(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_escaped___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_escaped_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_escaped_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__0 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__0_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__1 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__1_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "%%%"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__2 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__2_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = ":::"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__3 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__3_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__4 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__4_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "+"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__5 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__5_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "+ "};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__6 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__6_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__7 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__7_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "- "};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__8 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__8_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ">"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__9 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__9_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__10 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__10_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\t"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__11 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__11_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__12 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__12_value;
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\\"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString___closed__0 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented___closed__0 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_codeString_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_codeString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_codeString___closed__0 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_codeString___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_codeString(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun_depth_spec__0(uint32_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun_depth(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun_depth___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun_depth_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_printsBlank(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_printsBlank___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_needsLineStart(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_needsLineStart___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankInline(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankInline___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankParagraph_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankParagraph_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankParagraph(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankParagraph___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_isLinebreak(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_isLinebreak___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_selfDelimiting_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_selfDelimiting_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__0___boxed__const__1;
static lean_once_cell_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__1___boxed__const__1;
static lean_once_cell_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__0___boxed__const__1;
static lean_once_cell_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__1___boxed__const__1;
static lean_once_cell_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__2___boxed__const__1;
static lean_once_cell_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_openerChar___closed__0___boxed__const__1;
static lean_once_cell_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_openerChar___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_openerChar___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_openerChar(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_runsInto(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_runsInto___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_mergesInto(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_mergesInto___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_leadingSpace(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_leadingSpace___boxed(lean_object*);
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___closed__0 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___closed__0_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___closed__1 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___closed__1_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___closed__2 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__13(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_emphLike_spec__15(uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_emphLike_spec__15___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_emphLike_spec__16(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_emphLike_spec__16___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__10___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__10___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__10___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__10___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__10___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__5(uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__6(uint8_t, uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__12(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__11___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__0 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__0_value;
static const lean_ctor_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__0_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__1 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__1_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__2 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__2_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg___usize(size_t, lean_object*, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq___closed__0 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_emphLike(uint32_t, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "$"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__3 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__3_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "$$"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__4 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__4_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "!["};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__5 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__5_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[^"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__6 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__6_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "{"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__7 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__7_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "}"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__8 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__8_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__7(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "* "};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__9 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__9_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ". "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__8___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__8___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__8___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ") "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__8___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__8___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__8(uint8_t, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__9(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "> "};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__10 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__10_value;
static lean_once_cell_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__11;
static const lean_array_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__12 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__12_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "]:"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__13 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__13_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "%%%\n"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__14 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__14_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__4(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_emphLike___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__10(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__10___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_oneTrailingNewline_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_oneTrailingNewline_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_oneTrailingNewline(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_oneTrailingNewline_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_separatedToString(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_separatedToString___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_Parser_versoSyntaxToString(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_Parser_versoSyntaxToString___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString_spec__0___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString___closed__0 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_Parser_versoDocumentToString_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_Parser_versoDocumentToString_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Doc_Parser_versoDocumentToString___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_Parser_versoDocumentToString___closed__0;
LEAN_EXPORT lean_object* l_Lean_Doc_Parser_versoDocumentToString(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_Parser_versoDocumentToString___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getCur___at___00Lean_Doc_Parser_document_formatter_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getCur___at___00Lean_Doc_Parser_document_formatter_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getCur___at___00Lean_Doc_Parser_document_formatter_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getCur___at___00Lean_Doc_Parser_document_formatter_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goLeft___at___00Lean_Doc_Parser_document_formatter_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goLeft___at___00Lean_Doc_Parser_document_formatter_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goLeft___at___00Lean_Doc_Parser_document_formatter_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goLeft___at___00Lean_Doc_Parser_document_formatter_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Doc_Parser_document_formatter_spec__2___redArg___usize(size_t, size_t, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Doc_Parser_document_formatter_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Doc_Parser_document_formatter_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Doc_Parser_document_formatter_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_Parser_document_formatter___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_Parser_document_formatter___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_Parser_document_formatter___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_Parser_document_formatter___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Doc_Parser_document_formatter___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_Parser_document_formatter___lam__1___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_Parser_document_formatter___closed__0 = (const lean_object*)&l_Lean_Doc_Parser_document_formatter___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_Parser_document_formatter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_Parser_document_formatter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Doc_Parser_document_formatter_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Doc_Parser_document_formatter_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__0 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__0_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Doc"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__1 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__1_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__2 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__2_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "document"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__3 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__3_value;
static const lean_ctor_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__4_value_aux_0),((lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__4_value_aux_1),((lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__4_value_aux_2),((lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(234, 113, 152, 229, 184, 253, 250, 127)}};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__4 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__4_value;
static const lean_string_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "formatter"};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__5 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__5_value;
static const lean_ctor_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__6_value_aux_0),((lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__6_value_aux_1),((lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__6_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__6_value_aux_2),((lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(234, 113, 152, 229, 184, 253, 250, 127)}};
static const lean_ctor_object l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__6_value_aux_3),((lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(163, 42, 193, 184, 186, 47, 31, 255)}};
static const lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__6 = (const lean_object*)&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1();
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_atomString(lean_object* v_x_2_){
_start:
{
lean_object* v_stx_4_; 
switch(lean_obj_tag(v_x_2_))
{
case 1:
{
lean_object* v_args_13_; lean_object* v___x_14_; lean_object* v___x_15_; uint8_t v___x_16_; 
v_args_13_ = lean_ctor_get(v_x_2_, 2);
v___x_14_ = lean_array_get_size(v_args_13_);
v___x_15_ = lean_unsigned_to_nat(1u);
v___x_16_ = lean_nat_dec_eq(v___x_14_, v___x_15_);
if (v___x_16_ == 0)
{
v_stx_4_ = v_x_2_;
goto v___jp_3_;
}
else
{
lean_object* v___x_17_; lean_object* v___x_18_; 
lean_inc_ref(v_args_13_);
lean_dec_ref_known(v_x_2_, 3);
v___x_17_ = lean_unsigned_to_nat(0u);
v___x_18_ = lean_array_fget(v_args_13_, v___x_17_);
lean_dec_ref(v_args_13_);
v_x_2_ = v___x_18_;
goto _start;
}
}
case 2:
{
lean_object* v_val_20_; 
v_val_20_ = lean_ctor_get(v_x_2_, 1);
lean_inc_ref(v_val_20_);
lean_dec_ref_known(v_x_2_, 2);
return v_val_20_;
}
default: 
{
v_stx_4_ = v_x_2_;
goto v___jp_3_;
}
}
v___jp_3_:
{
lean_object* v___x_5_; lean_object* v___x_6_; uint8_t v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; 
v___x_5_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_atomString___closed__0));
v___x_6_ = lean_box(0);
v___x_7_ = 0;
v___x_8_ = l_Lean_Syntax_formatStx(v_stx_4_, v___x_6_, v___x_7_);
v___x_9_ = l_Std_Format_defWidth;
v___x_10_ = lean_unsigned_to_nat(0u);
v___x_11_ = l_Std_Format_pretty(v___x_8_, v___x_9_, v___x_10_, v___x_10_);
v___x_12_ = lean_string_append(v___x_5_, v___x_11_);
lean_dec_ref(v___x_11_);
return v___x_12_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_identString(lean_object* v_x_22_){
_start:
{
lean_object* v_stx_24_; 
switch(lean_obj_tag(v_x_22_))
{
case 1:
{
lean_object* v_args_33_; lean_object* v___x_34_; lean_object* v___x_35_; uint8_t v___x_36_; 
v_args_33_ = lean_ctor_get(v_x_22_, 2);
v___x_34_ = lean_array_get_size(v_args_33_);
v___x_35_ = lean_unsigned_to_nat(1u);
v___x_36_ = lean_nat_dec_eq(v___x_34_, v___x_35_);
if (v___x_36_ == 0)
{
v_stx_24_ = v_x_22_;
goto v___jp_23_;
}
else
{
lean_object* v___x_37_; lean_object* v___x_38_; 
lean_inc_ref(v_args_33_);
lean_dec_ref_known(v_x_22_, 3);
v___x_37_ = lean_unsigned_to_nat(0u);
v___x_38_ = lean_array_fget(v_args_33_, v___x_37_);
lean_dec_ref(v_args_33_);
v_x_22_ = v___x_38_;
goto _start;
}
}
case 3:
{
lean_object* v_val_40_; lean_object* v___x_41_; uint8_t v___x_42_; lean_object* v___x_43_; 
v_val_40_ = lean_ctor_get(v_x_22_, 2);
lean_inc(v_val_40_);
lean_dec_ref_known(v_x_22_, 4);
v___x_41_ = l_Lean_Name_eraseMacroScopes(v_val_40_);
lean_dec(v_val_40_);
v___x_42_ = 1;
v___x_43_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_41_, v___x_42_);
return v___x_43_;
}
default: 
{
v_stx_24_ = v_x_22_;
goto v___jp_23_;
}
}
v___jp_23_:
{
lean_object* v___x_25_; lean_object* v___x_26_; uint8_t v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; 
v___x_25_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_identString___closed__0));
v___x_26_ = lean_box(0);
v___x_27_ = 0;
v___x_28_ = l_Lean_Syntax_formatStx(v_stx_24_, v___x_26_, v___x_27_);
v___x_29_ = l_Std_Format_defWidth;
v___x_30_ = lean_unsigned_to_nat(0u);
v___x_31_ = l_Std_Format_pretty(v___x_28_, v___x_29_, v___x_30_, v___x_30_);
v___x_32_ = lean_string_append(v___x_25_, v___x_31_);
lean_dec_ref(v___x_31_);
return v___x_32_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ctorIdx___impl(uint8_t v_x_46_){
_start:
{
lean_object* v___x_47_; lean_object* v___x_48_; 
v___x_47_ = lean_box(v_x_46_);
v___x_48_ = lean_obj_tag_nat(v___x_47_);
lean_dec(v___x_47_);
return v___x_48_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ctorIdx___impl___boxed(lean_object* v_x_49_){
_start:
{
uint8_t v_x_4__boxed_50_; lean_object* v_res_51_; 
v_x_4__boxed_50_ = lean_unbox(v_x_49_);
v_res_51_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ctorIdx___impl(v_x_4__boxed_50_);
return v_res_51_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ctorElim___redArg(lean_object* v_k_52_){
_start:
{
lean_inc(v_k_52_);
return v_k_52_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ctorElim___redArg___boxed(lean_object* v_k_53_){
_start:
{
lean_object* v_res_54_; 
v_res_54_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ctorElim___redArg(v_k_53_);
lean_dec(v_k_53_);
return v_res_54_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ctorElim(lean_object* v_motive_55_, lean_object* v_ctorIdx_56_, uint8_t v_t_57_, lean_object* v_h_58_, lean_object* v_k_59_){
_start:
{
lean_inc(v_k_59_);
return v_k_59_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ctorElim___boxed(lean_object* v_motive_60_, lean_object* v_ctorIdx_61_, lean_object* v_t_62_, lean_object* v_h_63_, lean_object* v_k_64_){
_start:
{
uint8_t v_t_boxed_65_; lean_object* v_res_66_; 
v_t_boxed_65_ = lean_unbox(v_t_62_);
v_res_66_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ctorElim(v_motive_60_, v_ctorIdx_61_, v_t_boxed_65_, v_h_63_, v_k_64_);
lean_dec(v_k_64_);
lean_dec(v_ctorIdx_61_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ordered_elim___redArg(lean_object* v_ordered_67_){
_start:
{
lean_inc(v_ordered_67_);
return v_ordered_67_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ordered_elim___redArg___boxed(lean_object* v_ordered_68_){
_start:
{
lean_object* v_res_69_; 
v_res_69_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ordered_elim___redArg(v_ordered_68_);
lean_dec(v_ordered_68_);
return v_res_69_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ordered_elim(lean_object* v_motive_70_, uint8_t v_t_71_, lean_object* v_h_72_, lean_object* v_ordered_73_){
_start:
{
lean_inc(v_ordered_73_);
return v_ordered_73_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ordered_elim___boxed(lean_object* v_motive_74_, lean_object* v_t_75_, lean_object* v_h_76_, lean_object* v_ordered_77_){
_start:
{
uint8_t v_t_boxed_78_; lean_object* v_res_79_; 
v_t_boxed_78_ = lean_unbox(v_t_75_);
v_res_79_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_ordered_elim(v_motive_74_, v_t_boxed_78_, v_h_76_, v_ordered_77_);
lean_dec(v_ordered_77_);
return v_res_79_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_unordered_elim___redArg(lean_object* v_unordered_80_){
_start:
{
lean_inc(v_unordered_80_);
return v_unordered_80_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_unordered_elim___redArg___boxed(lean_object* v_unordered_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_unordered_elim___redArg(v_unordered_81_);
lean_dec(v_unordered_81_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_unordered_elim(lean_object* v_motive_83_, uint8_t v_t_84_, lean_object* v_h_85_, lean_object* v_unordered_86_){
_start:
{
lean_inc(v_unordered_86_);
return v_unordered_86_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_unordered_elim___boxed(lean_object* v_motive_87_, lean_object* v_t_88_, lean_object* v_h_89_, lean_object* v_unordered_90_){
_start:
{
uint8_t v_t_boxed_91_; lean_object* v_res_92_; 
v_t_boxed_91_ = lean_unbox(v_t_88_);
v_res_92_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_ListKind_unordered_elim(v_motive_87_, v_t_boxed_91_, v_h_89_, v_unordered_90_);
lean_dec(v_unordered_90_);
return v_res_92_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_instBEqListKind_beq(uint8_t v_x_93_, uint8_t v_y_94_){
_start:
{
lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; uint8_t v___x_99_; 
v___x_95_ = lean_box(v_x_93_);
v___x_96_ = lean_obj_tag_nat(v___x_95_);
lean_dec(v___x_95_);
v___x_97_ = lean_box(v_y_94_);
v___x_98_ = lean_obj_tag_nat(v___x_97_);
lean_dec(v___x_97_);
v___x_99_ = lean_nat_dec_eq(v___x_96_, v___x_98_);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_instBEqListKind_beq___boxed(lean_object* v_x_100_, lean_object* v_y_101_){
_start:
{
uint8_t v_x_24__boxed_102_; uint8_t v_y_25__boxed_103_; uint8_t v_res_104_; lean_object* v_r_105_; 
v_x_24__boxed_102_ = lean_unbox(v_x_100_);
v_y_25__boxed_103_ = lean_unbox(v_y_101_);
v_res_104_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_instBEqListKind_beq(v_x_24__boxed_102_, v_y_25__boxed_103_);
v_r_105_ = lean_box(v_res_104_);
return v_r_105_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_listKind_x3f(lean_object* v_stx_114_){
_start:
{
lean_object* v___x_115_; 
v___x_115_ = l_Lean_Doc_BlockView_of(v_stx_114_);
if (lean_obj_tag(v___x_115_) == 1)
{
lean_object* v_val_116_; 
v_val_116_ = lean_ctor_get(v___x_115_, 0);
lean_inc(v_val_116_);
lean_dec_ref_known(v___x_115_, 1);
switch(lean_obj_tag(v_val_116_))
{
case 1:
{
lean_object* v___x_117_; 
lean_dec_ref_known(v_val_116_, 1);
v___x_117_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_listKind_x3f___closed__0));
return v___x_117_;
}
case 2:
{
lean_object* v___x_118_; 
lean_dec_ref_known(v_val_116_, 1);
v___x_118_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_listKind_x3f___closed__1));
return v___x_118_;
}
default: 
{
lean_object* v___x_119_; 
lean_dec(v_val_116_);
v___x_119_ = lean_box(0);
return v___x_119_;
}
}
}
else
{
lean_object* v___x_120_; 
lean_dec(v___x_115_);
v___x_120_ = lean_box(0);
return v___x_120_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_markerFor(lean_object* v_prev_x3f_121_, lean_object* v_stx_122_){
_start:
{
lean_object* v___x_123_; 
v___x_123_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_listKind_x3f(v_stx_122_);
if (lean_obj_tag(v___x_123_) == 0)
{
lean_object* v___x_124_; 
v___x_124_ = lean_box(0);
return v___x_124_;
}
else
{
lean_object* v_val_125_; lean_object* v___x_127_; uint8_t v_isShared_128_; uint8_t v_isSharedCheck_143_; 
v_val_125_ = lean_ctor_get(v___x_123_, 0);
v_isSharedCheck_143_ = !lean_is_exclusive(v___x_123_);
if (v_isSharedCheck_143_ == 0)
{
v___x_127_ = v___x_123_;
v_isShared_128_ = v_isSharedCheck_143_;
goto v_resetjp_126_;
}
else
{
lean_inc(v_val_125_);
lean_dec(v___x_123_);
v___x_127_ = lean_box(0);
v_isShared_128_ = v_isSharedCheck_143_;
goto v_resetjp_126_;
}
v_resetjp_126_:
{
uint8_t v___y_130_; 
if (lean_obj_tag(v_prev_x3f_121_) == 0)
{
uint8_t v___x_136_; 
v___x_136_ = 0;
v___y_130_ = v___x_136_;
goto v___jp_129_;
}
else
{
lean_object* v_val_137_; uint8_t v_kind_138_; uint8_t v_alternate_139_; uint8_t v___x_140_; uint8_t v___x_141_; 
v_val_137_ = lean_ctor_get(v_prev_x3f_121_, 0);
v_kind_138_ = lean_ctor_get_uint8(v_val_137_, 0);
v_alternate_139_ = lean_ctor_get_uint8(v_val_137_, 1);
v___x_140_ = lean_unbox(v_val_125_);
v___x_141_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_instBEqListKind_beq(v___x_140_, v_kind_138_);
if (v___x_141_ == 0)
{
v___y_130_ = v___x_141_;
goto v___jp_129_;
}
else
{
if (v_alternate_139_ == 0)
{
v___y_130_ = v___x_141_;
goto v___jp_129_;
}
else
{
uint8_t v___x_142_; 
v___x_142_ = 0;
v___y_130_ = v___x_142_;
goto v___jp_129_;
}
}
}
v___jp_129_:
{
lean_object* v___x_131_; uint8_t v___x_132_; lean_object* v___x_134_; 
v___x_131_ = lean_alloc_ctor(0, 0, 2);
v___x_132_ = lean_unbox(v_val_125_);
lean_dec(v_val_125_);
lean_ctor_set_uint8(v___x_131_, 0, v___x_132_);
lean_ctor_set_uint8(v___x_131_, 1, v___y_130_);
if (v_isShared_128_ == 0)
{
lean_ctor_set(v___x_127_, 0, v___x_131_);
v___x_134_ = v___x_127_;
goto v_reusejp_133_;
}
else
{
lean_object* v_reuseFailAlloc_135_; 
v_reuseFailAlloc_135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_135_, 0, v___x_131_);
v___x_134_ = v_reuseFailAlloc_135_;
goto v_reusejp_133_;
}
v_reusejp_133_:
{
return v___x_134_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_markerFor___boxed(lean_object* v_prev_x3f_144_, lean_object* v_stx_145_){
_start:
{
lean_object* v_res_146_; 
v_res_146_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_markerFor(v_prev_x3f_144_, v_stx_145_);
lean_dec(v_prev_x3f_144_);
return v_res_146_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(lean_object* v_s_147_, lean_object* v_a_148_){
_start:
{
lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; 
v___x_149_ = lean_box(0);
v___x_150_ = lean_string_append(v_a_148_, v_s_147_);
v___x_151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_151_, 0, v___x_149_);
lean_ctor_set(v___x_151_, 1, v___x_150_);
return v___x_151_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg___boxed(lean_object* v_s_152_, lean_object* v_a_153_){
_start:
{
lean_object* v_res_154_; 
v_res_154_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v_s_152_, v_a_153_);
lean_dec_ref(v_s_152_);
return v_res_154_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out(lean_object* v_s_155_, lean_object* v_a_156_, lean_object* v_a_157_){
_start:
{
lean_object* v___x_158_; 
v___x_158_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v_s_155_, v_a_157_);
return v___x_158_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___boxed(lean_object* v_s_159_, lean_object* v_a_160_, lean_object* v_a_161_){
_start:
{
lean_object* v_res_162_; 
v_res_162_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out(v_s_159_, v_a_160_, v_a_161_);
lean_dec(v_a_160_);
lean_dec_ref(v_s_159_);
return v_res_162_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock_spec__0(lean_object* v_x_163_, lean_object* v_x_164_){
_start:
{
lean_object* v_zero_165_; uint8_t v_isZero_166_; 
v_zero_165_ = lean_unsigned_to_nat(0u);
v_isZero_166_ = lean_nat_dec_eq(v_x_163_, v_zero_165_);
if (v_isZero_166_ == 1)
{
lean_dec(v_x_163_);
return v_x_164_;
}
else
{
uint32_t v___x_167_; lean_object* v_one_168_; lean_object* v_n_169_; lean_object* v___x_170_; 
v___x_167_ = 32;
v_one_168_ = lean_unsigned_to_nat(1u);
v_n_169_ = lean_nat_sub(v_x_163_, v_one_168_);
lean_dec(v_x_163_);
v___x_170_ = lean_string_push(v_x_164_, v___x_167_);
v_x_163_ = v_n_169_;
v_x_164_ = v___x_170_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock(lean_object* v_a_174_, lean_object* v_a_175_){
_start:
{
lean_object* v___x_179_; lean_object* v___x_180_; uint8_t v___x_181_; 
v___x_179_ = lean_string_utf8_byte_size(v_a_175_);
v___x_180_ = lean_unsigned_to_nat(1u);
v___x_181_ = lean_nat_dec_le(v___x_180_, v___x_179_);
if (v___x_181_ == 0)
{
goto v___jp_176_;
}
else
{
lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; uint8_t v___x_185_; 
v___x_182_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__0));
v___x_183_ = lean_unsigned_to_nat(0u);
v___x_184_ = lean_nat_sub(v___x_179_, v___x_180_);
v___x_185_ = lean_string_memcmp(v_a_175_, v___x_182_, v___x_184_, v___x_183_, v___x_180_);
lean_dec(v___x_184_);
if (v___x_185_ == 0)
{
goto v___jp_176_;
}
else
{
lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; 
v___x_186_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__1));
lean_inc(v_a_174_);
v___x_187_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock_spec__0(v_a_174_, v___x_186_);
v___x_188_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_187_, v_a_175_);
lean_dec_ref(v___x_187_);
return v___x_188_;
}
}
v___jp_176_:
{
lean_object* v___x_177_; lean_object* v___x_178_; 
v___x_177_ = lean_box(0);
v___x_178_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_178_, 0, v___x_177_);
lean_ctor_set(v___x_178_, 1, v_a_175_);
return v___x_178_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___boxed(lean_object* v_a_189_, lean_object* v_a_190_){
_start:
{
lean_object* v_res_191_; 
v_res_191_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock(v_a_189_, v_a_190_);
lean_dec(v_a_189_);
return v_res_191_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__1___redArg(uint8_t v___x_192_, lean_object* v___x_193_, lean_object* v___x_194_, lean_object* v___x_195_, lean_object* v_a_196_, uint8_t v_b_197_){
_start:
{
lean_object* v___x_198_; uint8_t v_decide_199_; 
v___x_198_ = lean_nat_sub(v___x_193_, v___x_194_);
v_decide_199_ = lean_nat_dec_eq(v_a_196_, v___x_198_);
lean_dec(v___x_198_);
if (v_decide_199_ == 0)
{
lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; 
v___x_200_ = lean_nat_add(v___x_194_, v_a_196_);
lean_dec(v_a_196_);
v___x_201_ = lean_string_utf8_next_fast(v___x_195_, v___x_200_);
lean_dec(v___x_200_);
v___x_202_ = lean_nat_sub(v___x_201_, v___x_194_);
if (v_b_197_ == 0)
{
{
lean_object* _tmp_4 = v___x_202_;
uint8_t _tmp_5 = v___x_192_;
v_a_196_ = _tmp_4;
v_b_197_ = _tmp_5;
}
goto _start;
}
else
{
v_a_196_ = v___x_202_;
v_b_197_ = v_decide_199_;
goto _start;
}
}
else
{
lean_dec(v_a_196_);
return v_b_197_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__1___redArg___boxed(lean_object* v___x_205_, lean_object* v___x_206_, lean_object* v___x_207_, lean_object* v___x_208_, lean_object* v_a_209_, lean_object* v_b_210_){
_start:
{
uint8_t v___x_1745__boxed_211_; uint8_t v_b_boxed_212_; uint8_t v_res_213_; lean_object* v_r_214_; 
v___x_1745__boxed_211_ = lean_unbox(v___x_205_);
v_b_boxed_212_ = lean_unbox(v_b_210_);
v_res_213_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__1___redArg(v___x_1745__boxed_211_, v___x_206_, v___x_207_, v___x_208_, v_a_209_, v_b_boxed_212_);
lean_dec_ref(v___x_208_);
lean_dec(v___x_207_);
lean_dec(v___x_206_);
v_r_214_ = lean_box(v_res_213_);
return v_r_214_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__0___flat(lean_object* v_str_215_, lean_object* v_startInclusive_216_, lean_object* v_endExclusive_217_, lean_object* v_pos_218_){
_start:
{
lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; uint8_t v_decide_222_; 
v___x_219_ = lean_nat_add(v_startInclusive_216_, v_pos_218_);
v___x_220_ = lean_nat_sub(v___x_219_, v_startInclusive_216_);
v___x_221_ = lean_unsigned_to_nat(0u);
v_decide_222_ = lean_nat_dec_eq(v___x_220_, v___x_221_);
if (v_decide_222_ == 0)
{
lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; uint32_t v___x_228_; uint32_t v___x_229_; uint8_t v___x_230_; 
lean_inc(v_startInclusive_216_);
lean_inc_ref(v_str_215_);
v___x_223_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_223_, 0, v_str_215_);
lean_ctor_set(v___x_223_, 1, v_startInclusive_216_);
lean_ctor_set(v___x_223_, 2, v___x_219_);
v___x_224_ = lean_unsigned_to_nat(1u);
v___x_225_ = lean_nat_sub(v___x_220_, v___x_224_);
lean_dec(v___x_220_);
v___x_226_ = l_String_Slice_posLE(v___x_223_, v___x_225_);
lean_dec_ref_known(v___x_223_, 3);
v___x_227_ = lean_nat_add(v_startInclusive_216_, v___x_226_);
v___x_228_ = lean_string_utf8_get_fast(v_str_215_, v___x_227_);
lean_dec(v___x_227_);
v___x_229_ = 92;
v___x_230_ = lean_uint32_dec_eq(v___x_228_, v___x_229_);
if (v___x_230_ == 0)
{
lean_dec(v___x_226_);
lean_dec(v_startInclusive_216_);
lean_dec_ref(v_str_215_);
return v_pos_218_;
}
else
{
lean_object* v___x_231_; uint8_t v___x_232_; 
v___x_231_ = lean_nat_add(v___x_226_, v___x_224_);
v___x_232_ = lean_nat_dec_le(v___x_231_, v_pos_218_);
lean_dec(v___x_231_);
if (v___x_232_ == 0)
{
lean_dec(v___x_226_);
lean_dec(v_startInclusive_216_);
lean_dec_ref(v_str_215_);
return v_pos_218_;
}
else
{
lean_dec(v_pos_218_);
v_pos_218_ = v___x_226_;
goto _start;
}
}
}
else
{
lean_dec(v___x_220_);
lean_dec(v___x_219_);
lean_dec(v_startInclusive_216_);
lean_dec_ref(v_str_215_);
return v_pos_218_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__0___flat___boxed(lean_object* v_str_234_, lean_object* v_startInclusive_235_, lean_object* v_endExclusive_236_, lean_object* v_pos_237_){
_start:
{
lean_object* v_res_238_; 
v_res_238_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__0___flat(v_str_234_, v_startInclusive_235_, v_endExclusive_236_, v_pos_237_);
lean_dec(v_endExclusive_236_);
return v_res_238_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline(lean_object* v_s_239_){
_start:
{
lean_object* v_str_240_; lean_object* v_startInclusive_241_; lean_object* v_endExclusive_242_; lean_object* v___x_243_; lean_object* v___x_244_; uint8_t v___x_245_; 
v_str_240_ = lean_ctor_get(v_s_239_, 0);
lean_inc_ref(v_str_240_);
v_startInclusive_241_ = lean_ctor_get(v_s_239_, 1);
lean_inc(v_startInclusive_241_);
v_endExclusive_242_ = lean_ctor_get(v_s_239_, 2);
v___x_243_ = lean_unsigned_to_nat(1u);
v___x_244_ = lean_nat_sub(v_endExclusive_242_, v_startInclusive_241_);
v___x_245_ = lean_nat_dec_le(v___x_243_, v___x_244_);
if (v___x_245_ == 0)
{
lean_dec(v___x_244_);
lean_dec(v_startInclusive_241_);
lean_dec_ref(v_str_240_);
lean_dec_ref(v_s_239_);
return v___x_245_;
}
else
{
lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; uint8_t v___x_250_; 
v___x_246_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__0));
v___x_247_ = lean_unsigned_to_nat(0u);
v___x_248_ = lean_nat_sub(v___x_244_, v___x_243_);
v___x_249_ = lean_nat_add(v_startInclusive_241_, v___x_248_);
lean_dec(v___x_248_);
v___x_250_ = lean_string_memcmp(v_str_240_, v___x_246_, v___x_249_, v___x_247_, v___x_243_);
lean_dec(v___x_249_);
if (v___x_250_ == 0)
{
lean_dec(v___x_244_);
lean_dec(v_startInclusive_241_);
lean_dec_ref(v_str_240_);
lean_dec_ref(v_s_239_);
return v___x_250_;
}
else
{
lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; uint8_t v___x_256_; uint8_t v___x_257_; 
v___x_251_ = l_String_Slice_Pos_prevn(v_s_239_, v___x_244_, v___x_243_);
lean_dec_ref(v_s_239_);
v___x_252_ = lean_nat_add(v_startInclusive_241_, v___x_251_);
lean_dec(v___x_251_);
v___x_253_ = lean_nat_sub(v___x_252_, v_startInclusive_241_);
lean_inc(v_startInclusive_241_);
lean_inc_ref(v_str_240_);
v___x_254_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__0___flat(v_str_240_, v_startInclusive_241_, v___x_252_, v___x_253_);
v___x_255_ = lean_nat_add(v_startInclusive_241_, v___x_254_);
lean_dec(v___x_254_);
lean_dec(v_startInclusive_241_);
v___x_256_ = 0;
v___x_257_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__1___redArg(v___x_250_, v___x_252_, v___x_255_, v_str_240_, v___x_247_, v___x_256_);
lean_dec_ref(v_str_240_);
lean_dec(v___x_255_);
lean_dec(v___x_252_);
return v___x_257_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline___boxed(lean_object* v_s_258_){
_start:
{
uint8_t v_res_259_; lean_object* v_r_260_; 
v_res_259_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline(v_s_258_);
v_r_260_ = lean_box(v_res_259_);
return v_r_260_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__0(lean_object* v_s_261_, lean_object* v_pos_262_){
_start:
{
lean_object* v___f_263_; lean_object* v___f_264_; lean_object* v___f_265_; lean_object* v___x_266_; 
v___f_263_ = lean_ctor_get(v_s_261_, 0);
lean_inc_ref(v___f_263_);
v___f_264_ = lean_ctor_get(v_s_261_, 1);
lean_inc(v___f_264_);
v___f_265_ = lean_ctor_get(v_s_261_, 2);
lean_inc(v___f_265_);
lean_dec_ref(v_s_261_);
v___x_266_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__0___flat(v___f_263_, v___f_264_, v___f_265_, v_pos_262_);
lean_dec(v___f_265_);
return v___x_266_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__1(uint8_t v___x_267_, lean_object* v___x_268_, lean_object* v___x_269_, lean_object* v___x_270_, lean_object* v___x_271_, lean_object* v_inst_272_, lean_object* v_R_273_, lean_object* v_a_274_, uint8_t v_b_275_, lean_object* v_c_276_){
_start:
{
uint8_t v___x_277_; 
v___x_277_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__1___redArg(v___x_267_, v___x_268_, v___x_269_, v___x_271_, v_a_274_, v_b_275_);
return v___x_277_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__1___boxed(lean_object* v___x_278_, lean_object* v___x_279_, lean_object* v___x_280_, lean_object* v___x_281_, lean_object* v___x_282_, lean_object* v_inst_283_, lean_object* v_R_284_, lean_object* v_a_285_, lean_object* v_b_286_, lean_object* v_c_287_){
_start:
{
uint8_t v___x_1834__boxed_288_; uint8_t v_b_boxed_289_; uint8_t v_res_290_; lean_object* v_r_291_; 
v___x_1834__boxed_288_ = lean_unbox(v___x_278_);
v_b_boxed_289_ = lean_unbox(v_b_286_);
v_res_290_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline_spec__1(v___x_1834__boxed_288_, v___x_279_, v___x_280_, v___x_281_, v___x_282_, v_inst_283_, v_R_284_, v_a_285_, v_b_boxed_289_, v_c_287_);
lean_dec_ref(v___x_282_);
lean_dec_ref(v___x_281_);
lean_dec(v___x_280_);
lean_dec(v___x_279_);
v_r_291_ = lean_box(v_res_290_);
return v_r_291_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_trailingLineEndings(lean_object* v_s_292_){
_start:
{
lean_object* v_str_293_; lean_object* v_startInclusive_294_; lean_object* v_endExclusive_295_; lean_object* v___x_296_; lean_object* v___x_297_; uint8_t v___x_298_; 
v_str_293_ = lean_ctor_get(v_s_292_, 0);
lean_inc_ref(v_str_293_);
v_startInclusive_294_ = lean_ctor_get(v_s_292_, 1);
lean_inc(v_startInclusive_294_);
v_endExclusive_295_ = lean_ctor_get(v_s_292_, 2);
v___x_296_ = lean_unsigned_to_nat(1u);
v___x_297_ = lean_nat_sub(v_endExclusive_295_, v_startInclusive_294_);
v___x_298_ = lean_nat_dec_le(v___x_296_, v___x_297_);
if (v___x_298_ == 0)
{
lean_object* v___x_299_; 
lean_dec(v___x_297_);
lean_dec(v_startInclusive_294_);
lean_dec_ref(v_str_293_);
lean_dec_ref(v_s_292_);
v___x_299_ = lean_unsigned_to_nat(0u);
return v___x_299_;
}
else
{
lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; uint8_t v___x_304_; 
v___x_300_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__0));
v___x_301_ = lean_unsigned_to_nat(0u);
v___x_302_ = lean_nat_sub(v___x_297_, v___x_296_);
v___x_303_ = lean_nat_add(v_startInclusive_294_, v___x_302_);
lean_dec(v___x_302_);
v___x_304_ = lean_string_memcmp(v_str_293_, v___x_300_, v___x_303_, v___x_301_, v___x_296_);
lean_dec(v___x_303_);
if (v___x_304_ == 0)
{
lean_dec(v___x_297_);
lean_dec(v_startInclusive_294_);
lean_dec_ref(v_str_293_);
lean_dec_ref(v_s_292_);
return v___x_301_;
}
else
{
uint8_t v___x_305_; 
lean_inc_ref(v_s_292_);
v___x_305_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline(v_s_292_);
if (v___x_305_ == 0)
{
lean_object* v___x_306_; lean_object* v___x_308_; uint8_t v_isShared_309_; uint8_t v_isSharedCheck_321_; 
v___x_306_ = l_String_Slice_Pos_prevn(v_s_292_, v___x_297_, v___x_296_);
v_isSharedCheck_321_ = !lean_is_exclusive(v_s_292_);
if (v_isSharedCheck_321_ == 0)
{
lean_object* v_unused_322_; lean_object* v_unused_323_; lean_object* v_unused_324_; 
v_unused_322_ = lean_ctor_get(v_s_292_, 2);
lean_dec(v_unused_322_);
v_unused_323_ = lean_ctor_get(v_s_292_, 1);
lean_dec(v_unused_323_);
v_unused_324_ = lean_ctor_get(v_s_292_, 0);
lean_dec(v_unused_324_);
v___x_308_ = v_s_292_;
v_isShared_309_ = v_isSharedCheck_321_;
goto v_resetjp_307_;
}
else
{
lean_dec(v_s_292_);
v___x_308_ = lean_box(0);
v_isShared_309_ = v_isSharedCheck_321_;
goto v_resetjp_307_;
}
v_resetjp_307_:
{
lean_object* v___x_310_; lean_object* v___x_311_; uint8_t v___x_312_; 
v___x_310_ = lean_nat_add(v_startInclusive_294_, v___x_306_);
lean_dec(v___x_306_);
v___x_311_ = lean_nat_sub(v___x_310_, v_startInclusive_294_);
v___x_312_ = lean_nat_dec_le(v___x_296_, v___x_311_);
if (v___x_312_ == 0)
{
lean_dec(v___x_311_);
lean_dec(v___x_310_);
lean_del_object(v___x_308_);
lean_dec(v_startInclusive_294_);
lean_dec_ref(v_str_293_);
return v___x_296_;
}
else
{
lean_object* v___x_313_; lean_object* v___x_314_; uint8_t v___x_315_; 
v___x_313_ = lean_nat_sub(v___x_311_, v___x_296_);
lean_dec(v___x_311_);
v___x_314_ = lean_nat_add(v_startInclusive_294_, v___x_313_);
lean_dec(v___x_313_);
v___x_315_ = lean_string_memcmp(v_str_293_, v___x_300_, v___x_314_, v___x_301_, v___x_296_);
lean_dec(v___x_314_);
if (v___x_315_ == 0)
{
lean_dec(v___x_310_);
lean_del_object(v___x_308_);
lean_dec(v_startInclusive_294_);
lean_dec_ref(v_str_293_);
return v___x_296_;
}
else
{
lean_object* v_s_317_; 
if (v_isShared_309_ == 0)
{
lean_ctor_set(v___x_308_, 2, v___x_310_);
v_s_317_ = v___x_308_;
goto v_reusejp_316_;
}
else
{
lean_object* v_reuseFailAlloc_320_; 
v_reuseFailAlloc_320_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_320_, 0, v_str_293_);
lean_ctor_set(v_reuseFailAlloc_320_, 1, v_startInclusive_294_);
lean_ctor_set(v_reuseFailAlloc_320_, 2, v___x_310_);
v_s_317_ = v_reuseFailAlloc_320_;
goto v_reusejp_316_;
}
v_reusejp_316_:
{
uint8_t v___x_318_; 
v___x_318_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endsWithEscapedNewline(v_s_317_);
if (v___x_318_ == 0)
{
lean_object* v___x_319_; 
v___x_319_ = lean_unsigned_to_nat(2u);
return v___x_319_;
}
else
{
return v___x_296_;
}
}
}
}
}
}
else
{
lean_dec(v___x_297_);
lean_dec(v_startInclusive_294_);
lean_dec_ref(v_str_293_);
lean_dec_ref(v_s_292_);
return v___x_301_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock_spec__0(lean_object* v_x_325_, lean_object* v_x_326_){
_start:
{
lean_object* v_zero_327_; uint8_t v_isZero_328_; 
v_zero_327_ = lean_unsigned_to_nat(0u);
v_isZero_328_ = lean_nat_dec_eq(v_x_325_, v_zero_327_);
if (v_isZero_328_ == 1)
{
lean_dec(v_x_325_);
return v_x_326_;
}
else
{
uint32_t v___x_329_; lean_object* v_one_330_; lean_object* v_n_331_; lean_object* v___x_332_; 
v___x_329_ = 10;
v_one_330_ = lean_unsigned_to_nat(1u);
v_n_331_ = lean_nat_sub(v_x_325_, v_one_330_);
lean_dec(v_x_325_);
v___x_332_ = lean_string_push(v_x_326_, v___x_329_);
v_x_325_ = v_n_331_;
v_x_326_ = v___x_332_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(lean_object* v_a_334_){
_start:
{
lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; 
v___x_335_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__1));
v___x_336_ = lean_unsigned_to_nat(2u);
v___x_337_ = lean_unsigned_to_nat(0u);
v___x_338_ = lean_string_utf8_byte_size(v_a_334_);
lean_inc_ref(v_a_334_);
v___x_339_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_339_, 0, v_a_334_);
lean_ctor_set(v___x_339_, 1, v___x_337_);
lean_ctor_set(v___x_339_, 2, v___x_338_);
v___x_340_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_trailingLineEndings(v___x_339_);
v___x_341_ = lean_nat_sub(v___x_336_, v___x_340_);
lean_dec(v___x_340_);
v___x_342_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock_spec__0(v___x_341_, v___x_335_);
v___x_343_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_342_, v_a_334_);
lean_dec_ref(v___x_342_);
return v___x_343_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock(lean_object* v_a_344_, lean_object* v_a_345_){
_start:
{
lean_object* v___x_346_; 
v___x_346_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(v_a_345_);
return v___x_346_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___boxed(lean_object* v_a_347_, lean_object* v_a_348_){
_start:
{
lean_object* v_res_349_; 
v_res_349_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock(v_a_347_, v_a_348_);
lean_dec(v_a_347_);
return v_res_349_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_isSpecial(uint32_t v_a_350_){
_start:
{
uint32_t v___x_351_; uint8_t v___x_352_; 
v___x_351_ = 92;
v___x_352_ = lean_uint32_dec_eq(v_a_350_, v___x_351_);
if (v___x_352_ == 0)
{
uint32_t v___x_353_; uint8_t v___x_354_; 
v___x_353_ = 42;
v___x_354_ = lean_uint32_dec_eq(v_a_350_, v___x_353_);
if (v___x_354_ == 0)
{
uint32_t v___x_355_; uint8_t v___x_356_; 
v___x_355_ = 95;
v___x_356_ = lean_uint32_dec_eq(v_a_350_, v___x_355_);
if (v___x_356_ == 0)
{
uint32_t v___x_357_; uint8_t v___x_358_; 
v___x_357_ = 91;
v___x_358_ = lean_uint32_dec_eq(v_a_350_, v___x_357_);
if (v___x_358_ == 0)
{
uint32_t v___x_359_; uint8_t v___x_360_; 
v___x_359_ = 93;
v___x_360_ = lean_uint32_dec_eq(v_a_350_, v___x_359_);
if (v___x_360_ == 0)
{
uint32_t v___x_361_; uint8_t v___x_362_; 
v___x_361_ = 123;
v___x_362_ = lean_uint32_dec_eq(v_a_350_, v___x_361_);
if (v___x_362_ == 0)
{
uint32_t v___x_363_; uint8_t v___x_364_; 
v___x_363_ = 125;
v___x_364_ = lean_uint32_dec_eq(v_a_350_, v___x_363_);
if (v___x_364_ == 0)
{
uint32_t v___x_365_; uint8_t v___x_366_; 
v___x_365_ = 96;
v___x_366_ = lean_uint32_dec_eq(v_a_350_, v___x_365_);
if (v___x_366_ == 0)
{
uint32_t v___x_367_; uint8_t v___x_368_; 
v___x_367_ = 33;
v___x_368_ = lean_uint32_dec_eq(v_a_350_, v___x_367_);
if (v___x_368_ == 0)
{
uint32_t v___x_369_; uint8_t v___x_370_; 
v___x_369_ = 36;
v___x_370_ = lean_uint32_dec_eq(v_a_350_, v___x_369_);
if (v___x_370_ == 0)
{
uint32_t v___x_371_; uint8_t v___x_372_; 
v___x_371_ = 10;
v___x_372_ = lean_uint32_dec_eq(v_a_350_, v___x_371_);
return v___x_372_;
}
else
{
return v___x_370_;
}
}
else
{
return v___x_368_;
}
}
else
{
return v___x_366_;
}
}
else
{
return v___x_364_;
}
}
else
{
return v___x_362_;
}
}
else
{
return v___x_360_;
}
}
else
{
return v___x_358_;
}
}
else
{
return v___x_356_;
}
}
else
{
return v___x_354_;
}
}
else
{
return v___x_352_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_isSpecial___boxed(lean_object* v_a_373_){
_start:
{
uint32_t v_a_242__boxed_374_; uint8_t v_res_375_; lean_object* v_r_376_; 
v_a_242__boxed_374_ = lean_unbox_uint32(v_a_373_);
lean_dec(v_a_373_);
v_res_375_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_isSpecial(v_a_242__boxed_374_);
v_r_376_ = lean_box(v_res_375_);
return v_r_376_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_escaped_spec__0___redArg(lean_object* v___x_377_, lean_object* v_value_378_, lean_object* v_a_379_, lean_object* v_b_380_){
_start:
{
uint8_t v_decide_381_; 
v_decide_381_ = lean_nat_dec_eq(v_a_379_, v___x_377_);
if (v_decide_381_ == 0)
{
uint32_t v___x_382_; lean_object* v___x_383_; uint8_t v___x_384_; 
v___x_382_ = lean_string_utf8_get_fast(v_value_378_, v_a_379_);
v___x_383_ = lean_string_utf8_next_fast(v_value_378_, v_a_379_);
lean_dec(v_a_379_);
v___x_384_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_isSpecial(v___x_382_);
if (v___x_384_ == 0)
{
lean_object* v___x_385_; 
v___x_385_ = lean_string_push(v_b_380_, v___x_382_);
v_a_379_ = v___x_383_;
v_b_380_ = v___x_385_;
goto _start;
}
else
{
uint32_t v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; 
v___x_387_ = 92;
v___x_388_ = lean_string_push(v_b_380_, v___x_387_);
v___x_389_ = lean_string_push(v___x_388_, v___x_382_);
v_a_379_ = v___x_383_;
v_b_380_ = v___x_389_;
goto _start;
}
}
else
{
lean_dec(v_a_379_);
return v_b_380_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_escaped_spec__0___redArg___boxed(lean_object* v___x_391_, lean_object* v_value_392_, lean_object* v_a_393_, lean_object* v_b_394_){
_start:
{
lean_object* v_res_395_; 
v_res_395_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_escaped_spec__0___redArg(v___x_391_, v_value_392_, v_a_393_, v_b_394_);
lean_dec_ref(v_value_392_);
lean_dec(v___x_391_);
return v_res_395_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_escaped(lean_object* v_value_396_){
_start:
{
lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; 
v___x_397_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__1));
v___x_398_ = lean_string_utf8_byte_size(v_value_396_);
v___x_399_ = lean_unsigned_to_nat(0u);
v___x_400_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_escaped_spec__0___redArg(v___x_398_, v_value_396_, v___x_399_, v___x_397_);
return v___x_400_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_escaped___boxed(lean_object* v_value_401_){
_start:
{
lean_object* v_res_402_; 
v_res_402_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_escaped(v_value_401_);
lean_dec_ref(v_value_401_);
return v_res_402_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_escaped_spec__0(lean_object* v___x_403_, lean_object* v___x_404_, lean_object* v_value_405_, lean_object* v_inst_406_, lean_object* v_R_407_, lean_object* v_a_408_, lean_object* v_b_409_, lean_object* v_c_410_){
_start:
{
lean_object* v___x_411_; 
v___x_411_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_escaped_spec__0___redArg(v___x_404_, v_value_405_, v_a_408_, v_b_409_);
return v___x_411_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_escaped_spec__0___boxed(lean_object* v___x_412_, lean_object* v___x_413_, lean_object* v_value_414_, lean_object* v_inst_415_, lean_object* v_R_416_, lean_object* v_a_417_, lean_object* v_b_418_, lean_object* v_c_419_){
_start:
{
lean_object* v_res_420_; 
v_res_420_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_escaped_spec__0(v___x_412_, v___x_413_, v_value_414_, v_inst_415_, v_R_416_, v_a_417_, v_b_418_, v_c_419_);
lean_dec_ref(v_value_414_);
lean_dec(v___x_413_);
lean_dec_ref(v___x_412_);
return v_res_420_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape_spec__0___flat(lean_object* v_str_421_, lean_object* v_startInclusive_422_, lean_object* v_endExclusive_423_, lean_object* v_pos_424_){
_start:
{
lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; uint8_t v_decide_428_; 
v___x_425_ = lean_nat_add(v_startInclusive_422_, v_pos_424_);
v___x_426_ = lean_unsigned_to_nat(0u);
v___x_427_ = lean_nat_sub(v_endExclusive_423_, v___x_425_);
v_decide_428_ = lean_nat_dec_eq(v___x_426_, v___x_427_);
lean_dec(v___x_427_);
if (v_decide_428_ == 0)
{
uint32_t v___x_429_; uint32_t v___x_430_; uint8_t v___x_431_; 
v___x_429_ = lean_string_utf8_get_fast(v_str_421_, v___x_425_);
v___x_430_ = 48;
v___x_431_ = lean_uint32_dec_le(v___x_430_, v___x_429_);
if (v___x_431_ == 0)
{
lean_dec(v___x_425_);
return v_pos_424_;
}
else
{
uint32_t v___x_432_; uint8_t v___x_433_; 
v___x_432_ = 57;
v___x_433_ = lean_uint32_dec_le(v___x_429_, v___x_432_);
if (v___x_433_ == 0)
{
lean_dec(v___x_425_);
return v_pos_424_;
}
else
{
lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; uint8_t v___x_439_; 
v___x_434_ = lean_string_utf8_next_fast(v_str_421_, v___x_425_);
v___x_435_ = lean_nat_sub(v___x_434_, v___x_425_);
lean_dec(v___x_425_);
v___x_436_ = lean_nat_add(v_pos_424_, v___x_435_);
lean_dec(v___x_435_);
v___x_437_ = lean_unsigned_to_nat(1u);
v___x_438_ = lean_nat_add(v_pos_424_, v___x_437_);
v___x_439_ = lean_nat_dec_le(v___x_438_, v___x_436_);
lean_dec(v___x_438_);
if (v___x_439_ == 0)
{
lean_dec(v___x_436_);
return v_pos_424_;
}
else
{
lean_dec(v_pos_424_);
v_pos_424_ = v___x_436_;
goto _start;
}
}
}
}
else
{
lean_dec(v___x_425_);
return v_pos_424_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape_spec__0___flat___boxed(lean_object* v_str_441_, lean_object* v_startInclusive_442_, lean_object* v_endExclusive_443_, lean_object* v_pos_444_){
_start:
{
lean_object* v_res_445_; 
v_res_445_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape_spec__0___flat(v_str_441_, v_startInclusive_442_, v_endExclusive_443_, v_pos_444_);
lean_dec(v_endExclusive_443_);
lean_dec(v_startInclusive_442_);
lean_dec_ref(v_str_441_);
return v_res_445_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape(lean_object* v_text_459_){
_start:
{
lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; uint8_t v___y_465_; uint8_t v___y_476_; lean_object* v___x_541_; uint8_t v___x_542_; 
v___x_460_ = lean_unsigned_to_nat(0u);
v___x_461_ = lean_string_utf8_byte_size(v_text_459_);
lean_inc_ref(v_text_459_);
v___x_462_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_462_, 0, v_text_459_);
lean_ctor_set(v___x_462_, 1, v___x_460_);
lean_ctor_set(v___x_462_, 2, v___x_461_);
v___x_463_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape_spec__0___flat(v_text_459_, v___x_460_, v___x_461_, v___x_460_);
v___x_541_ = lean_unsigned_to_nat(1u);
v___x_542_ = lean_nat_dec_le(v___x_541_, v___x_461_);
if (v___x_542_ == 0)
{
goto v___jp_536_;
}
else
{
lean_object* v___x_543_; uint8_t v___x_544_; 
v___x_543_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__12));
v___x_544_ = lean_string_memcmp(v_text_459_, v___x_543_, v___x_460_, v___x_460_, v___x_541_);
if (v___x_544_ == 0)
{
goto v___jp_536_;
}
else
{
lean_dec(v___x_463_);
lean_dec_ref_known(v___x_462_, 3);
lean_dec_ref(v_text_459_);
return v___x_544_;
}
}
v___jp_464_:
{
lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; 
v___x_466_ = lean_unsigned_to_nat(1u);
v___x_467_ = l_String_Slice_Pos_nextn___flat(v_text_459_, v___x_463_, v___x_461_, v___x_460_, v___x_466_);
v___x_468_ = lean_nat_add(v___x_463_, v___x_467_);
lean_dec(v___x_467_);
lean_dec(v___x_463_);
v___x_469_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_469_, 0, v_text_459_);
lean_ctor_set(v___x_469_, 1, v___x_468_);
lean_ctor_set(v___x_469_, 2, v___x_461_);
v___x_470_ = l_String_Slice_Pos_get_x3f(v___x_469_, v___x_460_);
lean_dec_ref_known(v___x_469_, 3);
if (lean_obj_tag(v___x_470_) == 0)
{
return v___y_465_;
}
else
{
lean_object* v_val_471_; uint32_t v___x_472_; uint32_t v___x_473_; uint8_t v___x_474_; 
v_val_471_ = lean_ctor_get(v___x_470_, 0);
lean_inc(v_val_471_);
lean_dec_ref_known(v___x_470_, 1);
v___x_472_ = 32;
v___x_473_ = lean_unbox_uint32(v_val_471_);
lean_dec(v_val_471_);
v___x_474_ = lean_uint32_dec_eq(v___x_473_, v___x_472_);
return v___x_474_;
}
}
v___jp_475_:
{
lean_object* v___x_477_; lean_object* v___x_478_; uint8_t v___x_479_; 
v___x_477_ = lean_unsigned_to_nat(1u);
v___x_478_ = lean_nat_sub(v___x_461_, v___x_463_);
v___x_479_ = lean_nat_dec_le(v___x_477_, v___x_478_);
lean_dec(v___x_478_);
if (v___x_479_ == 0)
{
lean_dec(v___x_463_);
lean_dec_ref(v_text_459_);
return v___x_479_;
}
else
{
lean_object* v___x_480_; uint8_t v___x_481_; 
v___x_480_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__0));
v___x_481_ = lean_string_memcmp(v_text_459_, v___x_480_, v___x_463_, v___x_460_, v___x_477_);
if (v___x_481_ == 0)
{
lean_dec(v___x_463_);
lean_dec_ref(v_text_459_);
return v___x_481_;
}
else
{
v___y_465_ = v___y_476_;
goto v___jp_464_;
}
}
}
v___jp_482_:
{
lean_object* v___x_483_; 
v___x_483_ = l_String_Slice_Pos_get_x3f(v___x_462_, v___x_460_);
lean_dec_ref_known(v___x_462_, 3);
if (lean_obj_tag(v___x_483_) == 0)
{
uint8_t v___x_484_; 
lean_dec(v___x_463_);
lean_dec_ref(v_text_459_);
v___x_484_ = 0;
return v___x_484_;
}
else
{
lean_object* v_val_485_; uint32_t v___x_486_; uint32_t v___x_487_; uint8_t v___x_488_; 
v_val_485_ = lean_ctor_get(v___x_483_, 0);
lean_inc(v_val_485_);
lean_dec_ref_known(v___x_483_, 1);
v___x_486_ = 48;
v___x_487_ = lean_unbox_uint32(v_val_485_);
v___x_488_ = lean_uint32_dec_le(v___x_486_, v___x_487_);
if (v___x_488_ == 0)
{
lean_dec(v_val_485_);
lean_dec(v___x_463_);
lean_dec_ref(v_text_459_);
return v___x_488_;
}
else
{
uint32_t v___x_489_; uint32_t v___x_490_; uint8_t v___x_491_; 
v___x_489_ = 57;
v___x_490_ = lean_unbox_uint32(v_val_485_);
lean_dec(v_val_485_);
v___x_491_ = lean_uint32_dec_le(v___x_490_, v___x_489_);
if (v___x_491_ == 0)
{
lean_dec(v___x_463_);
lean_dec_ref(v_text_459_);
return v___x_491_;
}
else
{
lean_object* v___x_492_; lean_object* v___x_493_; uint8_t v___x_494_; 
v___x_492_ = lean_unsigned_to_nat(1u);
v___x_493_ = lean_nat_sub(v___x_461_, v___x_463_);
v___x_494_ = lean_nat_dec_le(v___x_492_, v___x_493_);
lean_dec(v___x_493_);
if (v___x_494_ == 0)
{
v___y_476_ = v___x_491_;
goto v___jp_475_;
}
else
{
lean_object* v___x_495_; uint8_t v___x_496_; 
v___x_495_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__1));
v___x_496_ = lean_string_memcmp(v_text_459_, v___x_495_, v___x_463_, v___x_460_, v___x_492_);
if (v___x_496_ == 0)
{
v___y_476_ = v___x_491_;
goto v___jp_475_;
}
else
{
v___y_465_ = v___x_491_;
goto v___jp_464_;
}
}
}
}
}
}
v___jp_497_:
{
lean_object* v___x_498_; uint8_t v___x_499_; 
v___x_498_ = lean_unsigned_to_nat(3u);
v___x_499_ = lean_nat_dec_le(v___x_498_, v___x_461_);
if (v___x_499_ == 0)
{
goto v___jp_482_;
}
else
{
lean_object* v___x_500_; uint8_t v___x_501_; 
v___x_500_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__2));
v___x_501_ = lean_string_memcmp(v_text_459_, v___x_500_, v___x_460_, v___x_460_, v___x_498_);
if (v___x_501_ == 0)
{
goto v___jp_482_;
}
else
{
lean_dec(v___x_463_);
lean_dec_ref_known(v___x_462_, 3);
lean_dec_ref(v_text_459_);
return v___x_501_;
}
}
}
v___jp_502_:
{
lean_object* v___x_503_; uint8_t v___x_504_; 
v___x_503_ = lean_unsigned_to_nat(3u);
v___x_504_ = lean_nat_dec_le(v___x_503_, v___x_461_);
if (v___x_504_ == 0)
{
goto v___jp_497_;
}
else
{
lean_object* v___x_505_; uint8_t v___x_506_; 
v___x_505_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__3));
v___x_506_ = lean_string_memcmp(v_text_459_, v___x_505_, v___x_460_, v___x_460_, v___x_503_);
if (v___x_506_ == 0)
{
goto v___jp_497_;
}
else
{
lean_dec(v___x_463_);
lean_dec_ref_known(v___x_462_, 3);
lean_dec_ref(v_text_459_);
return v___x_506_;
}
}
}
v___jp_507_:
{
lean_object* v___x_508_; uint8_t v___x_509_; 
v___x_508_ = lean_unsigned_to_nat(2u);
v___x_509_ = lean_nat_dec_le(v___x_508_, v___x_461_);
if (v___x_509_ == 0)
{
goto v___jp_502_;
}
else
{
lean_object* v___x_510_; uint8_t v___x_511_; 
v___x_510_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__4));
v___x_511_ = lean_string_memcmp(v_text_459_, v___x_510_, v___x_460_, v___x_460_, v___x_508_);
if (v___x_511_ == 0)
{
goto v___jp_502_;
}
else
{
lean_dec(v___x_463_);
lean_dec_ref_known(v___x_462_, 3);
lean_dec_ref(v_text_459_);
return v___x_511_;
}
}
}
v___jp_512_:
{
lean_object* v___x_513_; uint8_t v___x_514_; 
v___x_513_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__5));
v___x_514_ = lean_string_dec_eq(v_text_459_, v___x_513_);
if (v___x_514_ == 0)
{
lean_object* v___x_515_; uint8_t v___x_516_; 
v___x_515_ = lean_unsigned_to_nat(2u);
v___x_516_ = lean_nat_dec_le(v___x_515_, v___x_461_);
if (v___x_516_ == 0)
{
goto v___jp_507_;
}
else
{
lean_object* v___x_517_; uint8_t v___x_518_; 
v___x_517_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__6));
v___x_518_ = lean_string_memcmp(v_text_459_, v___x_517_, v___x_460_, v___x_460_, v___x_515_);
if (v___x_518_ == 0)
{
goto v___jp_507_;
}
else
{
lean_dec(v___x_463_);
lean_dec_ref_known(v___x_462_, 3);
lean_dec_ref(v_text_459_);
return v___x_518_;
}
}
}
else
{
lean_dec(v___x_463_);
lean_dec_ref_known(v___x_462_, 3);
lean_dec_ref(v_text_459_);
return v___x_514_;
}
}
v___jp_519_:
{
lean_object* v___x_520_; uint8_t v___x_521_; 
v___x_520_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__7));
v___x_521_ = lean_string_dec_eq(v_text_459_, v___x_520_);
if (v___x_521_ == 0)
{
lean_object* v___x_522_; uint8_t v___x_523_; 
v___x_522_ = lean_unsigned_to_nat(2u);
v___x_523_ = lean_nat_dec_le(v___x_522_, v___x_461_);
if (v___x_523_ == 0)
{
goto v___jp_512_;
}
else
{
lean_object* v___x_524_; uint8_t v___x_525_; 
v___x_524_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__8));
v___x_525_ = lean_string_memcmp(v_text_459_, v___x_524_, v___x_460_, v___x_460_, v___x_522_);
if (v___x_525_ == 0)
{
goto v___jp_512_;
}
else
{
lean_dec(v___x_463_);
lean_dec_ref_known(v___x_462_, 3);
lean_dec_ref(v_text_459_);
return v___x_525_;
}
}
}
else
{
lean_dec(v___x_463_);
lean_dec_ref_known(v___x_462_, 3);
lean_dec_ref(v_text_459_);
return v___x_521_;
}
}
v___jp_526_:
{
lean_object* v___x_527_; uint8_t v___x_528_; 
v___x_527_ = lean_unsigned_to_nat(1u);
v___x_528_ = lean_nat_dec_le(v___x_527_, v___x_461_);
if (v___x_528_ == 0)
{
goto v___jp_519_;
}
else
{
lean_object* v___x_529_; uint8_t v___x_530_; 
v___x_529_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__9));
v___x_530_ = lean_string_memcmp(v_text_459_, v___x_529_, v___x_460_, v___x_460_, v___x_527_);
if (v___x_530_ == 0)
{
goto v___jp_519_;
}
else
{
lean_dec(v___x_463_);
lean_dec_ref_known(v___x_462_, 3);
lean_dec_ref(v_text_459_);
return v___x_530_;
}
}
}
v___jp_531_:
{
lean_object* v___x_532_; uint8_t v___x_533_; 
v___x_532_ = lean_unsigned_to_nat(1u);
v___x_533_ = lean_nat_dec_le(v___x_532_, v___x_461_);
if (v___x_533_ == 0)
{
goto v___jp_526_;
}
else
{
lean_object* v___x_534_; uint8_t v___x_535_; 
v___x_534_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__10));
v___x_535_ = lean_string_memcmp(v_text_459_, v___x_534_, v___x_460_, v___x_460_, v___x_532_);
if (v___x_535_ == 0)
{
goto v___jp_526_;
}
else
{
lean_dec(v___x_463_);
lean_dec_ref_known(v___x_462_, 3);
lean_dec_ref(v_text_459_);
return v___x_535_;
}
}
}
v___jp_536_:
{
lean_object* v___x_537_; uint8_t v___x_538_; 
v___x_537_ = lean_unsigned_to_nat(1u);
v___x_538_ = lean_nat_dec_le(v___x_537_, v___x_461_);
if (v___x_538_ == 0)
{
goto v___jp_531_;
}
else
{
lean_object* v___x_539_; uint8_t v___x_540_; 
v___x_539_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__11));
v___x_540_ = lean_string_memcmp(v_text_459_, v___x_539_, v___x_460_, v___x_460_, v___x_537_);
if (v___x_540_ == 0)
{
goto v___jp_531_;
}
else
{
lean_dec(v___x_463_);
lean_dec_ref_known(v___x_462_, 3);
lean_dec_ref(v_text_459_);
return v___x_540_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___boxed(lean_object* v_text_545_){
_start:
{
uint8_t v_res_546_; lean_object* v_r_547_; 
v_res_546_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape(v_text_545_);
v_r_547_ = lean_box(v_res_546_);
return v_r_547_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape_spec__0(lean_object* v_s_548_, lean_object* v_pos_549_){
_start:
{
lean_object* v___f_550_; lean_object* v___f_551_; lean_object* v___f_552_; lean_object* v___x_553_; 
v___f_550_ = lean_ctor_get(v_s_548_, 0);
v___f_551_ = lean_ctor_get(v_s_548_, 1);
v___f_552_ = lean_ctor_get(v_s_548_, 2);
v___x_553_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape_spec__0___flat(v___f_550_, v___f_551_, v___f_552_, v_pos_549_);
return v___x_553_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape_spec__0___boxed(lean_object* v_s_554_, lean_object* v_pos_555_){
_start:
{
lean_object* v_res_556_; 
v_res_556_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape_spec__0(v_s_554_, v_pos_555_);
lean_dec_ref(v_s_554_);
return v_res_556_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString(uint8_t v_atLineStart_558_, lean_object* v_value_559_){
_start:
{
lean_object* v_text_560_; 
v_text_560_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_escaped(v_value_559_);
if (v_atLineStart_558_ == 0)
{
lean_dec_ref(v_value_559_);
return v_text_560_;
}
else
{
uint8_t v___x_561_; 
v___x_561_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape(v_value_559_);
if (v___x_561_ == 0)
{
return v_text_560_;
}
else
{
lean_object* v___x_562_; lean_object* v___x_563_; 
v___x_562_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString___closed__0));
v___x_563_ = lean_string_append(v___x_562_, v_text_560_);
lean_dec_ref(v_text_560_);
return v___x_563_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString___boxed(lean_object* v_atLineStart_564_, lean_object* v_value_565_){
_start:
{
uint8_t v_atLineStart_boxed_566_; lean_object* v_res_567_; 
v_atLineStart_boxed_566_ = lean_unbox(v_atLineStart_564_);
v_res_567_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString(v_atLineStart_boxed_566_, v_value_565_);
return v_res_567_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank_spec__0___flat(lean_object* v_str_568_, lean_object* v_startInclusive_569_, lean_object* v_endExclusive_570_, lean_object* v_pos_571_){
_start:
{
lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; uint8_t v_decide_575_; 
v___x_572_ = lean_nat_add(v_startInclusive_569_, v_pos_571_);
v___x_573_ = lean_unsigned_to_nat(0u);
v___x_574_ = lean_nat_sub(v_endExclusive_570_, v___x_572_);
v_decide_575_ = lean_nat_dec_eq(v___x_573_, v___x_574_);
lean_dec(v___x_574_);
if (v_decide_575_ == 0)
{
uint32_t v___x_584_; uint32_t v___x_585_; uint8_t v___x_586_; 
v___x_584_ = lean_string_utf8_get_fast(v_str_568_, v___x_572_);
v___x_585_ = 32;
v___x_586_ = lean_uint32_dec_eq(v___x_584_, v___x_585_);
if (v___x_586_ == 0)
{
uint32_t v___x_587_; uint8_t v___x_588_; 
v___x_587_ = 9;
v___x_588_ = lean_uint32_dec_eq(v___x_584_, v___x_587_);
if (v___x_588_ == 0)
{
uint32_t v___x_589_; uint8_t v___x_590_; 
v___x_589_ = 13;
v___x_590_ = lean_uint32_dec_eq(v___x_584_, v___x_589_);
if (v___x_590_ == 0)
{
uint32_t v___x_591_; uint8_t v___x_592_; 
v___x_591_ = 10;
v___x_592_ = lean_uint32_dec_eq(v___x_584_, v___x_591_);
if (v___x_592_ == 0)
{
lean_dec(v___x_572_);
return v_pos_571_;
}
else
{
goto v___jp_576_;
}
}
else
{
goto v___jp_576_;
}
}
else
{
goto v___jp_576_;
}
}
else
{
goto v___jp_576_;
}
v___jp_576_:
{
lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; uint8_t v___x_582_; 
v___x_577_ = lean_string_utf8_next_fast(v_str_568_, v___x_572_);
v___x_578_ = lean_nat_sub(v___x_577_, v___x_572_);
lean_dec(v___x_572_);
v___x_579_ = lean_nat_add(v_pos_571_, v___x_578_);
lean_dec(v___x_578_);
v___x_580_ = lean_unsigned_to_nat(1u);
v___x_581_ = lean_nat_add(v_pos_571_, v___x_580_);
v___x_582_ = lean_nat_dec_le(v___x_581_, v___x_579_);
lean_dec(v___x_581_);
if (v___x_582_ == 0)
{
lean_dec(v___x_579_);
return v_pos_571_;
}
else
{
lean_dec(v_pos_571_);
v_pos_571_ = v___x_579_;
goto _start;
}
}
}
else
{
lean_dec(v___x_572_);
return v_pos_571_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank_spec__0___flat___boxed(lean_object* v_str_593_, lean_object* v_startInclusive_594_, lean_object* v_endExclusive_595_, lean_object* v_pos_596_){
_start:
{
lean_object* v_res_597_; 
v_res_597_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank_spec__0___flat(v_str_593_, v_startInclusive_594_, v_endExclusive_595_, v_pos_596_);
lean_dec(v_endExclusive_595_);
lean_dec(v_startInclusive_594_);
lean_dec_ref(v_str_593_);
return v_res_597_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank(lean_object* v_s_598_){
_start:
{
lean_object* v_str_599_; lean_object* v_startInclusive_600_; lean_object* v_endExclusive_601_; lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; uint8_t v_decide_605_; 
v_str_599_ = lean_ctor_get(v_s_598_, 0);
v_startInclusive_600_ = lean_ctor_get(v_s_598_, 1);
v_endExclusive_601_ = lean_ctor_get(v_s_598_, 2);
v___x_602_ = lean_unsigned_to_nat(0u);
v___x_603_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank_spec__0___flat(v_str_599_, v_startInclusive_600_, v_endExclusive_601_, v___x_602_);
v___x_604_ = lean_nat_sub(v_endExclusive_601_, v_startInclusive_600_);
v_decide_605_ = lean_nat_dec_eq(v___x_603_, v___x_604_);
lean_dec(v___x_604_);
lean_dec(v___x_603_);
return v_decide_605_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank___boxed(lean_object* v_s_606_){
_start:
{
uint8_t v_res_607_; lean_object* v_r_608_; 
v_res_607_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank(v_s_606_);
lean_dec_ref(v_s_606_);
v_r_608_ = lean_box(v_res_607_);
return v_r_608_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank_spec__0(lean_object* v_s_609_, lean_object* v_pos_610_){
_start:
{
lean_object* v___f_611_; lean_object* v___f_612_; lean_object* v___f_613_; lean_object* v___x_614_; 
v___f_611_ = lean_ctor_get(v_s_609_, 0);
v___f_612_ = lean_ctor_get(v_s_609_, 1);
v___f_613_ = lean_ctor_get(v_s_609_, 2);
v___x_614_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank_spec__0___flat(v___f_611_, v___f_612_, v___f_613_, v_pos_610_);
return v___x_614_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank_spec__0___boxed(lean_object* v_s_615_, lean_object* v_pos_616_){
_start:
{
lean_object* v_res_617_; 
v_res_617_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank_spec__0(v_s_615_, v_pos_616_);
lean_dec_ref(v_s_615_);
return v_res_617_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation_spec__0___flat___redArg(lean_object* v_str_618_, lean_object* v_startInclusive_619_, lean_object* v_endExclusive_620_, lean_object* v_a_621_, lean_object* v_b_622_){
_start:
{
lean_object* v___x_623_; uint8_t v_decide_624_; 
v___x_623_ = lean_nat_sub(v_endExclusive_620_, v_startInclusive_619_);
v_decide_624_ = lean_nat_dec_eq(v_a_621_, v___x_623_);
lean_dec(v___x_623_);
if (v_decide_624_ == 0)
{
lean_object* v___x_625_; uint32_t v___x_626_; uint32_t v___x_627_; uint8_t v___x_628_; 
v___x_625_ = lean_nat_add(v_startInclusive_619_, v_a_621_);
lean_dec(v_a_621_);
v___x_626_ = lean_string_utf8_get_fast(v_str_618_, v___x_625_);
v___x_627_ = 32;
v___x_628_ = lean_uint32_dec_eq(v___x_626_, v___x_627_);
if (v___x_628_ == 0)
{
lean_dec(v___x_625_);
return v_b_622_;
}
else
{
lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; 
v___x_629_ = lean_string_utf8_next_fast(v_str_618_, v___x_625_);
lean_dec(v___x_625_);
v___x_630_ = lean_nat_sub(v___x_629_, v_startInclusive_619_);
v___x_631_ = lean_unsigned_to_nat(1u);
v___x_632_ = lean_nat_add(v_b_622_, v___x_631_);
lean_dec(v_b_622_);
v_a_621_ = v___x_630_;
v_b_622_ = v___x_632_;
goto _start;
}
}
else
{
lean_dec(v_a_621_);
return v_b_622_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation_spec__0___flat___redArg___boxed(lean_object* v_str_634_, lean_object* v_startInclusive_635_, lean_object* v_endExclusive_636_, lean_object* v_a_637_, lean_object* v_b_638_){
_start:
{
lean_object* v_res_639_; 
v_res_639_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation_spec__0___flat___redArg(v_str_634_, v_startInclusive_635_, v_endExclusive_636_, v_a_637_, v_b_638_);
lean_dec(v_endExclusive_636_);
lean_dec(v_startInclusive_635_);
lean_dec_ref(v_str_634_);
return v_res_639_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation(lean_object* v_s_640_){
_start:
{
lean_object* v___f_641_; lean_object* v___f_642_; lean_object* v___f_643_; lean_object* v_n_644_; lean_object* v___x_645_; 
v___f_641_ = lean_ctor_get(v_s_640_, 0);
v___f_642_ = lean_ctor_get(v_s_640_, 1);
v___f_643_ = lean_ctor_get(v_s_640_, 2);
v_n_644_ = lean_unsigned_to_nat(0u);
v___x_645_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation_spec__0___flat___redArg(v___f_641_, v___f_642_, v___f_643_, v_n_644_, v_n_644_);
return v___x_645_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation___boxed(lean_object* v_s_646_){
_start:
{
lean_object* v_res_647_; 
v_res_647_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation(v_s_646_);
lean_dec_ref(v_s_646_);
return v_res_647_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation_spec__0___flat(lean_object* v_str_648_, lean_object* v_startInclusive_649_, lean_object* v_endExclusive_650_, lean_object* v_inst_651_, lean_object* v_R_652_, lean_object* v_a_653_, lean_object* v_b_654_, lean_object* v_c_655_){
_start:
{
lean_object* v___x_656_; 
v___x_656_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation_spec__0___flat___redArg(v_str_648_, v_startInclusive_649_, v_endExclusive_650_, v_a_653_, v_b_654_);
return v___x_656_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation_spec__0___flat___boxed(lean_object* v_str_657_, lean_object* v_startInclusive_658_, lean_object* v_endExclusive_659_, lean_object* v_inst_660_, lean_object* v_R_661_, lean_object* v_a_662_, lean_object* v_b_663_, lean_object* v_c_664_){
_start:
{
lean_object* v_res_665_; 
v_res_665_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation_spec__0___flat(v_str_657_, v_startInclusive_658_, v_endExclusive_659_, v_inst_660_, v_R_661_, v_a_662_, v_b_663_, v_c_664_);
lean_dec(v_endExclusive_659_);
lean_dec(v_startInclusive_658_);
lean_dec_ref(v_str_657_);
return v_res_665_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation_spec__0(lean_object* v_s_666_, lean_object* v_inst_667_, lean_object* v_R_668_, lean_object* v_a_669_, lean_object* v_b_670_, lean_object* v_c_671_){
_start:
{
lean_object* v___f_672_; lean_object* v___f_673_; lean_object* v___f_674_; lean_object* v___x_675_; 
v___f_672_ = lean_ctor_get(v_s_666_, 0);
v___f_673_ = lean_ctor_get(v_s_666_, 1);
v___f_674_ = lean_ctor_get(v_s_666_, 2);
v___x_675_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation_spec__0___flat___redArg(v___f_672_, v___f_673_, v___f_674_, v_a_669_, v_b_670_);
return v___x_675_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation_spec__0___boxed(lean_object* v_s_676_, lean_object* v_inst_677_, lean_object* v_R_678_, lean_object* v_a_679_, lean_object* v_b_680_, lean_object* v_c_681_){
_start:
{
lean_object* v_res_682_; 
v_res_682_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation_spec__0(v_s_676_, v_inst_677_, v_R_678_, v_a_679_, v_b_680_, v_c_681_);
lean_dec_ref(v_s_676_);
return v_res_682_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1_spec__2___redArg(lean_object* v___x_683_, lean_object* v___x_684_, lean_object* v_src_685_, lean_object* v___x_686_, lean_object* v_a_687_, lean_object* v_b_688_){
_start:
{
if (lean_obj_tag(v_a_687_) == 0)
{
lean_object* v_currPos_689_; lean_object* v_searcher_690_; lean_object* v___x_692_; uint8_t v_isShared_693_; uint8_t v_isSharedCheck_740_; 
v_currPos_689_ = lean_ctor_get(v_a_687_, 0);
v_searcher_690_ = lean_ctor_get(v_a_687_, 1);
v_isSharedCheck_740_ = !lean_is_exclusive(v_a_687_);
if (v_isSharedCheck_740_ == 0)
{
v___x_692_ = v_a_687_;
v_isShared_693_ = v_isSharedCheck_740_;
goto v_resetjp_691_;
}
else
{
lean_inc(v_searcher_690_);
lean_inc(v_currPos_689_);
lean_dec(v_a_687_);
v___x_692_ = lean_box(0);
v_isShared_693_ = v_isSharedCheck_740_;
goto v_resetjp_691_;
}
v_resetjp_691_:
{
lean_object* v_str_694_; lean_object* v_startInclusive_695_; lean_object* v_endExclusive_696_; lean_object* v_it_698_; lean_object* v_out_699_; lean_object* v___x_718_; uint8_t v_decide_719_; 
v_str_694_ = lean_ctor_get(v___x_683_, 0);
v_startInclusive_695_ = lean_ctor_get(v___x_683_, 1);
v_endExclusive_696_ = lean_ctor_get(v___x_683_, 2);
v___x_718_ = lean_nat_sub(v_endExclusive_696_, v_startInclusive_695_);
v_decide_719_ = lean_nat_dec_eq(v_searcher_690_, v___x_718_);
lean_dec(v___x_718_);
if (v_decide_719_ == 0)
{
uint32_t v___x_720_; lean_object* v___x_721_; uint32_t v___x_722_; uint8_t v___x_723_; 
v___x_720_ = 10;
v___x_721_ = lean_nat_add(v_startInclusive_695_, v_searcher_690_);
v___x_722_ = lean_string_utf8_get_fast(v_str_694_, v___x_721_);
v___x_723_ = lean_uint32_dec_eq(v___x_722_, v___x_720_);
if (v___x_723_ == 0)
{
lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_727_; 
lean_dec(v_searcher_690_);
v___x_724_ = lean_string_utf8_next_fast(v_str_694_, v___x_721_);
lean_dec(v___x_721_);
v___x_725_ = lean_nat_sub(v___x_724_, v_startInclusive_695_);
if (v_isShared_693_ == 0)
{
lean_ctor_set(v___x_692_, 1, v___x_725_);
v___x_727_ = v___x_692_;
goto v_reusejp_726_;
}
else
{
lean_object* v_reuseFailAlloc_729_; 
v_reuseFailAlloc_729_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_729_, 0, v_currPos_689_);
lean_ctor_set(v_reuseFailAlloc_729_, 1, v___x_725_);
v___x_727_ = v_reuseFailAlloc_729_;
goto v_reusejp_726_;
}
v_reusejp_726_:
{
v_a_687_ = v___x_727_;
goto _start;
}
}
else
{
lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v_slice_733_; lean_object* v_nextIt_735_; 
v___x_730_ = lean_string_utf8_next_fast(v_str_694_, v___x_721_);
v___x_731_ = lean_nat_sub(v___x_730_, v___x_721_);
lean_dec(v___x_721_);
v___x_732_ = lean_nat_add(v_searcher_690_, v___x_731_);
lean_dec(v___x_731_);
lean_dec(v_searcher_690_);
lean_inc_ref(v___x_683_);
v_slice_733_ = l_String_Slice_slice_x21(v___x_683_, v_currPos_689_, v___x_732_);
lean_dec(v_currPos_689_);
lean_inc(v___x_732_);
if (v_isShared_693_ == 0)
{
lean_ctor_set(v___x_692_, 1, v___x_732_);
lean_ctor_set(v___x_692_, 0, v___x_732_);
v_nextIt_735_ = v___x_692_;
goto v_reusejp_734_;
}
else
{
lean_object* v_reuseFailAlloc_736_; 
v_reuseFailAlloc_736_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_736_, 0, v___x_732_);
lean_ctor_set(v_reuseFailAlloc_736_, 1, v___x_732_);
v_nextIt_735_ = v_reuseFailAlloc_736_;
goto v_reusejp_734_;
}
v_reusejp_734_:
{
v_it_698_ = v_nextIt_735_;
v_out_699_ = v_slice_733_;
goto v___jp_697_;
}
}
}
else
{
uint8_t v_decide_737_; 
lean_del_object(v___x_692_);
lean_dec(v_searcher_690_);
v_decide_737_ = lean_nat_dec_eq(v_currPos_689_, v___x_684_);
if (v_decide_737_ == 0)
{
lean_object* v_slice_738_; lean_object* v___x_739_; 
lean_inc(v___x_686_);
lean_inc_ref(v_src_685_);
v_slice_738_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_slice_738_, 0, v_src_685_);
lean_ctor_set(v_slice_738_, 1, v_currPos_689_);
lean_ctor_set(v_slice_738_, 2, v___x_686_);
v___x_739_ = lean_box(1);
v_it_698_ = v___x_739_;
v_out_699_ = v_slice_738_;
goto v___jp_697_;
}
else
{
lean_dec(v_currPos_689_);
lean_dec(v___x_686_);
lean_dec_ref(v_src_685_);
lean_dec_ref(v___x_683_);
return v_b_688_;
}
}
v___jp_697_:
{
lean_object* v___x_700_; uint8_t v___x_701_; 
v___x_700_ = l_String_Slice_lines_lineMap(v_out_699_);
v___x_701_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank(v___x_700_);
if (v___x_701_ == 0)
{
lean_object* v___x_702_; 
v___x_702_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation(v___x_700_);
lean_dec_ref(v___x_700_);
if (lean_obj_tag(v_b_688_) == 0)
{
lean_object* v___x_703_; 
v___x_703_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_703_, 0, v___x_702_);
v_a_687_ = v_it_698_;
v_b_688_ = v___x_703_;
goto _start;
}
else
{
lean_object* v_val_705_; uint8_t v___x_706_; 
v_val_705_ = lean_ctor_get(v_b_688_, 0);
v___x_706_ = lean_nat_dec_le(v___x_702_, v_val_705_);
if (v___x_706_ == 0)
{
lean_dec(v___x_702_);
v_a_687_ = v_it_698_;
goto _start;
}
else
{
lean_object* v___x_709_; uint8_t v_isShared_710_; uint8_t v_isSharedCheck_715_; 
v_isSharedCheck_715_ = !lean_is_exclusive(v_b_688_);
if (v_isSharedCheck_715_ == 0)
{
lean_object* v_unused_716_; 
v_unused_716_ = lean_ctor_get(v_b_688_, 0);
lean_dec(v_unused_716_);
v___x_709_ = v_b_688_;
v_isShared_710_ = v_isSharedCheck_715_;
goto v_resetjp_708_;
}
else
{
lean_dec(v_b_688_);
v___x_709_ = lean_box(0);
v_isShared_710_ = v_isSharedCheck_715_;
goto v_resetjp_708_;
}
v_resetjp_708_:
{
lean_object* v___x_712_; 
if (v_isShared_710_ == 0)
{
lean_ctor_set(v___x_709_, 0, v___x_702_);
v___x_712_ = v___x_709_;
goto v_reusejp_711_;
}
else
{
lean_object* v_reuseFailAlloc_714_; 
v_reuseFailAlloc_714_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_714_, 0, v___x_702_);
v___x_712_ = v_reuseFailAlloc_714_;
goto v_reusejp_711_;
}
v_reusejp_711_:
{
v_a_687_ = v_it_698_;
v_b_688_ = v___x_712_;
goto _start;
}
}
}
}
}
else
{
lean_dec_ref(v___x_700_);
v_a_687_ = v_it_698_;
goto _start;
}
}
}
}
else
{
lean_dec(v___x_686_);
lean_dec_ref(v_src_685_);
lean_dec_ref(v___x_683_);
return v_b_688_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1_spec__2___redArg___boxed(lean_object* v___x_741_, lean_object* v___x_742_, lean_object* v_src_743_, lean_object* v___x_744_, lean_object* v_a_745_, lean_object* v_b_746_){
_start:
{
lean_object* v_res_747_; 
v_res_747_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1_spec__2___redArg(v___x_741_, v___x_742_, v_src_743_, v___x_744_, v_a_745_, v_b_746_);
lean_dec(v___x_742_);
return v_res_747_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1___redArg(lean_object* v___x_748_, lean_object* v___x_749_, lean_object* v_src_750_, lean_object* v___x_751_, lean_object* v_a_752_, lean_object* v_b_753_){
_start:
{
if (lean_obj_tag(v_a_752_) == 0)
{
lean_object* v_currPos_754_; lean_object* v_searcher_755_; lean_object* v___x_757_; uint8_t v_isShared_758_; uint8_t v_isSharedCheck_805_; 
v_currPos_754_ = lean_ctor_get(v_a_752_, 0);
v_searcher_755_ = lean_ctor_get(v_a_752_, 1);
v_isSharedCheck_805_ = !lean_is_exclusive(v_a_752_);
if (v_isSharedCheck_805_ == 0)
{
v___x_757_ = v_a_752_;
v_isShared_758_ = v_isSharedCheck_805_;
goto v_resetjp_756_;
}
else
{
lean_inc(v_searcher_755_);
lean_inc(v_currPos_754_);
lean_dec(v_a_752_);
v___x_757_ = lean_box(0);
v_isShared_758_ = v_isSharedCheck_805_;
goto v_resetjp_756_;
}
v_resetjp_756_:
{
lean_object* v_str_759_; lean_object* v_startInclusive_760_; lean_object* v_endExclusive_761_; lean_object* v_it_763_; lean_object* v_out_764_; lean_object* v___x_783_; uint8_t v_decide_784_; 
v_str_759_ = lean_ctor_get(v___x_748_, 0);
v_startInclusive_760_ = lean_ctor_get(v___x_748_, 1);
v_endExclusive_761_ = lean_ctor_get(v___x_748_, 2);
v___x_783_ = lean_nat_sub(v_endExclusive_761_, v_startInclusive_760_);
v_decide_784_ = lean_nat_dec_eq(v_searcher_755_, v___x_783_);
lean_dec(v___x_783_);
if (v_decide_784_ == 0)
{
lean_object* v___x_785_; uint32_t v___x_786_; uint32_t v___x_787_; uint8_t v___x_788_; 
v___x_785_ = lean_nat_add(v_startInclusive_760_, v_searcher_755_);
v___x_786_ = lean_string_utf8_get_fast(v_str_759_, v___x_785_);
v___x_787_ = 10;
v___x_788_ = lean_uint32_dec_eq(v___x_786_, v___x_787_);
if (v___x_788_ == 0)
{
lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_792_; 
lean_dec(v_searcher_755_);
v___x_789_ = lean_string_utf8_next_fast(v_str_759_, v___x_785_);
lean_dec(v___x_785_);
v___x_790_ = lean_nat_sub(v___x_789_, v_startInclusive_760_);
if (v_isShared_758_ == 0)
{
lean_ctor_set(v___x_757_, 1, v___x_790_);
v___x_792_ = v___x_757_;
goto v_reusejp_791_;
}
else
{
lean_object* v_reuseFailAlloc_794_; 
v_reuseFailAlloc_794_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_794_, 0, v_currPos_754_);
lean_ctor_set(v_reuseFailAlloc_794_, 1, v___x_790_);
v___x_792_ = v_reuseFailAlloc_794_;
goto v_reusejp_791_;
}
v_reusejp_791_:
{
lean_object* v___x_793_; 
v___x_793_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1_spec__2___redArg(v___x_748_, v___x_749_, v_src_750_, v___x_751_, v___x_792_, v_b_753_);
return v___x_793_;
}
}
else
{
lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v_slice_798_; lean_object* v_nextIt_800_; 
v___x_795_ = lean_string_utf8_next_fast(v_str_759_, v___x_785_);
v___x_796_ = lean_nat_sub(v___x_795_, v___x_785_);
lean_dec(v___x_785_);
v___x_797_ = lean_nat_add(v_searcher_755_, v___x_796_);
lean_dec(v___x_796_);
lean_dec(v_searcher_755_);
lean_inc_ref(v___x_748_);
v_slice_798_ = l_String_Slice_slice_x21(v___x_748_, v_currPos_754_, v___x_797_);
lean_dec(v_currPos_754_);
lean_inc(v___x_797_);
if (v_isShared_758_ == 0)
{
lean_ctor_set(v___x_757_, 1, v___x_797_);
lean_ctor_set(v___x_757_, 0, v___x_797_);
v_nextIt_800_ = v___x_757_;
goto v_reusejp_799_;
}
else
{
lean_object* v_reuseFailAlloc_801_; 
v_reuseFailAlloc_801_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_801_, 0, v___x_797_);
lean_ctor_set(v_reuseFailAlloc_801_, 1, v___x_797_);
v_nextIt_800_ = v_reuseFailAlloc_801_;
goto v_reusejp_799_;
}
v_reusejp_799_:
{
v_it_763_ = v_nextIt_800_;
v_out_764_ = v_slice_798_;
goto v___jp_762_;
}
}
}
else
{
uint8_t v_decide_802_; 
lean_del_object(v___x_757_);
lean_dec(v_searcher_755_);
v_decide_802_ = lean_nat_dec_eq(v_currPos_754_, v___x_749_);
if (v_decide_802_ == 0)
{
lean_object* v_slice_803_; lean_object* v___x_804_; 
lean_inc(v___x_751_);
lean_inc_ref(v_src_750_);
v_slice_803_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_slice_803_, 0, v_src_750_);
lean_ctor_set(v_slice_803_, 1, v_currPos_754_);
lean_ctor_set(v_slice_803_, 2, v___x_751_);
v___x_804_ = lean_box(1);
v_it_763_ = v___x_804_;
v_out_764_ = v_slice_803_;
goto v___jp_762_;
}
else
{
lean_dec(v_currPos_754_);
lean_dec(v___x_751_);
lean_dec_ref(v_src_750_);
lean_dec_ref(v___x_748_);
return v_b_753_;
}
}
v___jp_762_:
{
lean_object* v___x_765_; uint8_t v___x_766_; 
v___x_765_ = l_String_Slice_lines_lineMap(v_out_764_);
v___x_766_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank(v___x_765_);
if (v___x_766_ == 0)
{
lean_object* v___x_767_; 
v___x_767_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_indentation(v___x_765_);
lean_dec_ref(v___x_765_);
if (lean_obj_tag(v_b_753_) == 0)
{
lean_object* v___x_768_; lean_object* v___x_769_; 
v___x_768_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_768_, 0, v___x_767_);
v___x_769_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1_spec__2___redArg(v___x_748_, v___x_749_, v_src_750_, v___x_751_, v_it_763_, v___x_768_);
return v___x_769_;
}
else
{
lean_object* v_val_770_; uint8_t v___x_771_; 
v_val_770_ = lean_ctor_get(v_b_753_, 0);
v___x_771_ = lean_nat_dec_le(v___x_767_, v_val_770_);
if (v___x_771_ == 0)
{
lean_object* v___x_772_; 
lean_dec(v___x_767_);
v___x_772_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1_spec__2___redArg(v___x_748_, v___x_749_, v_src_750_, v___x_751_, v_it_763_, v_b_753_);
return v___x_772_;
}
else
{
lean_object* v___x_774_; uint8_t v_isShared_775_; uint8_t v_isSharedCheck_780_; 
v_isSharedCheck_780_ = !lean_is_exclusive(v_b_753_);
if (v_isSharedCheck_780_ == 0)
{
lean_object* v_unused_781_; 
v_unused_781_ = lean_ctor_get(v_b_753_, 0);
lean_dec(v_unused_781_);
v___x_774_ = v_b_753_;
v_isShared_775_ = v_isSharedCheck_780_;
goto v_resetjp_773_;
}
else
{
lean_dec(v_b_753_);
v___x_774_ = lean_box(0);
v_isShared_775_ = v_isSharedCheck_780_;
goto v_resetjp_773_;
}
v_resetjp_773_:
{
lean_object* v___x_777_; 
if (v_isShared_775_ == 0)
{
lean_ctor_set(v___x_774_, 0, v___x_767_);
v___x_777_ = v___x_774_;
goto v_reusejp_776_;
}
else
{
lean_object* v_reuseFailAlloc_779_; 
v_reuseFailAlloc_779_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_779_, 0, v___x_767_);
v___x_777_ = v_reuseFailAlloc_779_;
goto v_reusejp_776_;
}
v_reusejp_776_:
{
lean_object* v___x_778_; 
v___x_778_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1_spec__2___redArg(v___x_748_, v___x_749_, v_src_750_, v___x_751_, v_it_763_, v___x_777_);
return v___x_778_;
}
}
}
}
}
else
{
lean_object* v___x_782_; 
lean_dec_ref(v___x_765_);
v___x_782_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1_spec__2___redArg(v___x_748_, v___x_749_, v_src_750_, v___x_751_, v_it_763_, v_b_753_);
return v___x_782_;
}
}
}
}
else
{
lean_dec(v___x_751_);
lean_dec_ref(v_src_750_);
lean_dec_ref(v___x_748_);
return v_b_753_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1___redArg___boxed(lean_object* v___x_806_, lean_object* v___x_807_, lean_object* v_src_808_, lean_object* v___x_809_, lean_object* v_a_810_, lean_object* v_b_811_){
_start:
{
lean_object* v_res_812_; 
v_res_812_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1___redArg(v___x_806_, v___x_807_, v_src_808_, v___x_809_, v_a_810_, v_b_811_);
lean_dec(v___x_807_);
return v_res_812_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0___redArg___lam__0(lean_object* v___x_813_, lean_object* v_i_814_, lean_object* v_out_815_, lean_object* v_pending_816_, lean_object* v___y_817_, lean_object* v_____r_818_, lean_object* v_out_819_){
_start:
{
lean_object* v___f_820_; lean_object* v___f_821_; lean_object* v___f_822_; lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; 
v___f_820_ = lean_ctor_get(v___x_813_, 0);
v___f_821_ = lean_ctor_get(v___x_813_, 1);
v___f_822_ = lean_ctor_get(v___x_813_, 2);
v___x_823_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock_spec__0(v_i_814_, v_out_815_);
v___x_824_ = lean_string_append(v_out_819_, v___x_823_);
lean_dec_ref(v___x_823_);
lean_inc(v_pending_816_);
v___x_825_ = l_String_Slice_Pos_nextn___flat(v___f_820_, v___f_821_, v___f_822_, v_pending_816_, v___y_817_);
v___x_826_ = lean_nat_add(v___f_821_, v___x_825_);
lean_dec(v___x_825_);
v___x_827_ = lean_string_utf8_extract_fast(v___f_820_, v___x_826_, v___f_822_);
lean_dec(v___x_826_);
v___x_828_ = lean_string_append(v___x_824_, v___x_827_);
lean_dec_ref(v___x_827_);
v___x_829_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_829_, 0, v___x_828_);
lean_ctor_set(v___x_829_, 1, v_pending_816_);
v___x_830_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_830_, 0, v___x_829_);
return v___x_830_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0___redArg___lam__0___boxed(lean_object* v___x_831_, lean_object* v_i_832_, lean_object* v_out_833_, lean_object* v_pending_834_, lean_object* v___y_835_, lean_object* v_____r_836_, lean_object* v_out_837_){
_start:
{
lean_object* v_res_838_; 
v_res_838_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0___redArg___lam__0(v___x_831_, v_i_832_, v_out_833_, v_pending_834_, v___y_835_, v_____r_836_, v_out_837_);
lean_dec_ref(v___x_831_);
return v_res_838_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0___flat___redArg(lean_object* v_i_839_, lean_object* v___y_840_, lean_object* v___x_841_, lean_object* v___x_842_, lean_object* v_src_843_, lean_object* v___x_844_, lean_object* v_a_845_, lean_object* v_fst_846_, lean_object* v_snd_847_){
_start:
{
if (lean_obj_tag(v_a_845_) == 0)
{
lean_object* v_currPos_848_; lean_object* v_searcher_849_; lean_object* v___x_851_; uint8_t v_isShared_852_; uint8_t v_isSharedCheck_909_; 
v_currPos_848_ = lean_ctor_get(v_a_845_, 0);
v_searcher_849_ = lean_ctor_get(v_a_845_, 1);
v_isSharedCheck_909_ = !lean_is_exclusive(v_a_845_);
if (v_isSharedCheck_909_ == 0)
{
v___x_851_ = v_a_845_;
v_isShared_852_ = v_isSharedCheck_909_;
goto v_resetjp_850_;
}
else
{
lean_inc(v_searcher_849_);
lean_inc(v_currPos_848_);
lean_dec(v_a_845_);
v___x_851_ = lean_box(0);
v_isShared_852_ = v_isSharedCheck_909_;
goto v_resetjp_850_;
}
v_resetjp_850_:
{
lean_object* v_str_853_; lean_object* v_startInclusive_854_; lean_object* v_endExclusive_855_; lean_object* v___y_857_; lean_object* v_val_858_; lean_object* v_out_864_; lean_object* v_pending_865_; lean_object* v_it_867_; lean_object* v_out_868_; lean_object* v___x_886_; uint8_t v_decide_887_; 
v_str_853_ = lean_ctor_get(v___x_841_, 0);
v_startInclusive_854_ = lean_ctor_get(v___x_841_, 1);
v_endExclusive_855_ = lean_ctor_get(v___x_841_, 2);
v_out_864_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__1));
v_pending_865_ = lean_unsigned_to_nat(0u);
v___x_886_ = lean_nat_sub(v_endExclusive_855_, v_startInclusive_854_);
v_decide_887_ = lean_nat_dec_eq(v_searcher_849_, v___x_886_);
lean_dec(v___x_886_);
if (v_decide_887_ == 0)
{
uint32_t v___x_888_; lean_object* v___x_889_; uint32_t v___x_890_; uint8_t v___x_891_; 
v___x_888_ = 10;
v___x_889_ = lean_nat_add(v_startInclusive_854_, v_searcher_849_);
v___x_890_ = lean_string_utf8_get_fast(v_str_853_, v___x_889_);
v___x_891_ = lean_uint32_dec_eq(v___x_890_, v___x_888_);
if (v___x_891_ == 0)
{
lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_895_; 
lean_dec(v_searcher_849_);
v___x_892_ = lean_string_utf8_next_fast(v_str_853_, v___x_889_);
lean_dec(v___x_889_);
v___x_893_ = lean_nat_sub(v___x_892_, v_startInclusive_854_);
if (v_isShared_852_ == 0)
{
lean_ctor_set(v___x_851_, 1, v___x_893_);
v___x_895_ = v___x_851_;
goto v_reusejp_894_;
}
else
{
lean_object* v_reuseFailAlloc_897_; 
v_reuseFailAlloc_897_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_897_, 0, v_currPos_848_);
lean_ctor_set(v_reuseFailAlloc_897_, 1, v___x_893_);
v___x_895_ = v_reuseFailAlloc_897_;
goto v_reusejp_894_;
}
v_reusejp_894_:
{
v_a_845_ = v___x_895_;
goto _start;
}
}
else
{
lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v_slice_901_; lean_object* v_nextIt_903_; 
v___x_898_ = lean_string_utf8_next_fast(v_str_853_, v___x_889_);
v___x_899_ = lean_nat_sub(v___x_898_, v___x_889_);
lean_dec(v___x_889_);
v___x_900_ = lean_nat_add(v_searcher_849_, v___x_899_);
lean_dec(v___x_899_);
lean_dec(v_searcher_849_);
lean_inc_ref(v___x_841_);
v_slice_901_ = l_String_Slice_slice_x21(v___x_841_, v_currPos_848_, v___x_900_);
lean_dec(v_currPos_848_);
lean_inc(v___x_900_);
if (v_isShared_852_ == 0)
{
lean_ctor_set(v___x_851_, 1, v___x_900_);
lean_ctor_set(v___x_851_, 0, v___x_900_);
v_nextIt_903_ = v___x_851_;
goto v_reusejp_902_;
}
else
{
lean_object* v_reuseFailAlloc_904_; 
v_reuseFailAlloc_904_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_904_, 0, v___x_900_);
lean_ctor_set(v_reuseFailAlloc_904_, 1, v___x_900_);
v_nextIt_903_ = v_reuseFailAlloc_904_;
goto v_reusejp_902_;
}
v_reusejp_902_:
{
v_it_867_ = v_nextIt_903_;
v_out_868_ = v_slice_901_;
goto v___jp_866_;
}
}
}
else
{
uint8_t v_decide_905_; 
lean_del_object(v___x_851_);
lean_dec(v_searcher_849_);
v_decide_905_ = lean_nat_dec_eq(v_currPos_848_, v___x_842_);
if (v_decide_905_ == 0)
{
lean_object* v_slice_906_; lean_object* v___x_907_; 
lean_inc(v___x_844_);
lean_inc_ref(v_src_843_);
v_slice_906_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_slice_906_, 0, v_src_843_);
lean_ctor_set(v_slice_906_, 1, v_currPos_848_);
lean_ctor_set(v_slice_906_, 2, v___x_844_);
v___x_907_ = lean_box(1);
v_it_867_ = v___x_907_;
v_out_868_ = v_slice_906_;
goto v___jp_866_;
}
else
{
lean_object* v___s_908_; 
lean_dec(v_currPos_848_);
lean_dec(v___x_844_);
lean_dec_ref(v_src_843_);
lean_dec_ref(v___x_841_);
lean_dec(v___y_840_);
lean_dec(v_i_839_);
v___s_908_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_908_, 0, v_fst_846_);
lean_ctor_set(v___s_908_, 1, v_snd_847_);
return v___s_908_;
}
}
v___jp_856_:
{
if (lean_obj_tag(v_val_858_) == 0)
{
lean_object* v_a_859_; 
lean_dec(v___y_857_);
lean_dec(v___x_844_);
lean_dec_ref(v_src_843_);
lean_dec_ref(v___x_841_);
lean_dec(v___y_840_);
lean_dec(v_i_839_);
v_a_859_ = lean_ctor_get(v_val_858_, 0);
lean_inc(v_a_859_);
lean_dec_ref_known(v_val_858_, 1);
return v_a_859_;
}
else
{
lean_object* v_a_860_; lean_object* v___f_861_; lean_object* v___f_862_; 
v_a_860_ = lean_ctor_get(v_val_858_, 0);
lean_inc(v_a_860_);
lean_dec_ref_known(v_val_858_, 1);
v___f_861_ = lean_ctor_get(v_a_860_, 0);
lean_inc(v___f_861_);
v___f_862_ = lean_ctor_get(v_a_860_, 1);
lean_inc(v___f_862_);
lean_dec(v_a_860_);
v_a_845_ = v___y_857_;
v_fst_846_ = v___f_861_;
v_snd_847_ = v___f_862_;
goto _start;
}
}
v___jp_866_:
{
lean_object* v___x_869_; uint8_t v___x_870_; 
v___x_869_ = l_String_Slice_lines_lineMap(v_out_868_);
v___x_870_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank(v___x_869_);
if (v___x_870_ == 0)
{
lean_object* v___x_871_; uint8_t v___x_872_; 
v___x_871_ = lean_string_utf8_byte_size(v_fst_846_);
v___x_872_ = lean_nat_dec_eq(v___x_871_, v_pending_865_);
if (v___x_872_ == 0)
{
lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; 
v___x_873_ = lean_unsigned_to_nat(1u);
v___x_874_ = lean_nat_add(v_snd_847_, v___x_873_);
lean_dec(v_snd_847_);
v___x_875_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock_spec__0(v___x_874_, v_fst_846_);
v___x_876_ = lean_box(0);
lean_inc(v___y_840_);
lean_inc(v_i_839_);
v___x_877_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0___redArg___lam__0(v___x_869_, v_i_839_, v_out_864_, v_pending_865_, v___y_840_, v___x_876_, v___x_875_);
lean_dec_ref(v___x_869_);
v___y_857_ = v_it_867_;
v_val_858_ = v___x_877_;
goto v___jp_856_;
}
else
{
lean_object* v___x_878_; lean_object* v___x_879_; 
lean_dec(v_snd_847_);
v___x_878_ = lean_box(0);
lean_inc(v___y_840_);
lean_inc(v_i_839_);
v___x_879_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0___redArg___lam__0(v___x_869_, v_i_839_, v_out_864_, v_pending_865_, v___y_840_, v___x_878_, v_fst_846_);
lean_dec_ref(v___x_869_);
v___y_857_ = v_it_867_;
v_val_858_ = v___x_879_;
goto v___jp_856_;
}
}
else
{
lean_object* v___x_880_; uint8_t v___x_881_; 
lean_dec_ref(v___x_869_);
v___x_880_ = lean_string_utf8_byte_size(v_fst_846_);
v___x_881_ = lean_nat_dec_eq(v___x_880_, v_pending_865_);
if (v___x_881_ == 0)
{
lean_object* v___x_882_; lean_object* v___x_883_; 
v___x_882_ = lean_unsigned_to_nat(1u);
v___x_883_ = lean_nat_add(v_snd_847_, v___x_882_);
lean_dec(v_snd_847_);
v_a_845_ = v_it_867_;
v_snd_847_ = v___x_883_;
goto _start;
}
else
{
v_a_845_ = v_it_867_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___s_910_; 
lean_dec(v___x_844_);
lean_dec_ref(v_src_843_);
lean_dec_ref(v___x_841_);
lean_dec(v___y_840_);
lean_dec(v_i_839_);
v___s_910_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_910_, 0, v_fst_846_);
lean_ctor_set(v___s_910_, 1, v_snd_847_);
return v___s_910_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0___flat___redArg___boxed(lean_object* v_i_911_, lean_object* v___y_912_, lean_object* v___x_913_, lean_object* v___x_914_, lean_object* v_src_915_, lean_object* v___x_916_, lean_object* v_a_917_, lean_object* v_fst_918_, lean_object* v_snd_919_){
_start:
{
lean_object* v_res_920_; 
v_res_920_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0___flat___redArg(v_i_911_, v___y_912_, v___x_913_, v___x_914_, v_src_915_, v___x_916_, v_a_917_, v_fst_918_, v_snd_919_);
lean_dec(v___x_914_);
return v_res_920_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0___redArg(lean_object* v_i_921_, lean_object* v___y_922_, lean_object* v___x_923_, lean_object* v___x_924_, lean_object* v_src_925_, lean_object* v___x_926_, lean_object* v_a_927_, lean_object* v_b_928_){
_start:
{
if (lean_obj_tag(v_a_927_) == 0)
{
lean_object* v_currPos_929_; lean_object* v_searcher_930_; lean_object* v___x_932_; uint8_t v_isShared_933_; uint8_t v_isSharedCheck_993_; 
v_currPos_929_ = lean_ctor_get(v_a_927_, 0);
v_searcher_930_ = lean_ctor_get(v_a_927_, 1);
v_isSharedCheck_993_ = !lean_is_exclusive(v_a_927_);
if (v_isSharedCheck_993_ == 0)
{
v___x_932_ = v_a_927_;
v_isShared_933_ = v_isSharedCheck_993_;
goto v_resetjp_931_;
}
else
{
lean_inc(v_searcher_930_);
lean_inc(v_currPos_929_);
lean_dec(v_a_927_);
v___x_932_ = lean_box(0);
v_isShared_933_ = v_isSharedCheck_993_;
goto v_resetjp_931_;
}
v_resetjp_931_:
{
lean_object* v_str_934_; lean_object* v_startInclusive_935_; lean_object* v_endExclusive_936_; lean_object* v___y_938_; lean_object* v_val_939_; lean_object* v_out_945_; lean_object* v_pending_946_; lean_object* v_it_948_; lean_object* v_out_949_; lean_object* v___x_969_; uint8_t v_decide_970_; 
v_str_934_ = lean_ctor_get(v___x_923_, 0);
v_startInclusive_935_ = lean_ctor_get(v___x_923_, 1);
v_endExclusive_936_ = lean_ctor_get(v___x_923_, 2);
v_out_945_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__1));
v_pending_946_ = lean_unsigned_to_nat(0u);
v___x_969_ = lean_nat_sub(v_endExclusive_936_, v_startInclusive_935_);
v_decide_970_ = lean_nat_dec_eq(v_searcher_930_, v___x_969_);
lean_dec(v___x_969_);
if (v_decide_970_ == 0)
{
lean_object* v___x_971_; uint32_t v___x_972_; uint32_t v___x_973_; uint8_t v___x_974_; 
v___x_971_ = lean_nat_add(v_startInclusive_935_, v_searcher_930_);
v___x_972_ = lean_string_utf8_get_fast(v_str_934_, v___x_971_);
v___x_973_ = 10;
v___x_974_ = lean_uint32_dec_eq(v___x_972_, v___x_973_);
if (v___x_974_ == 0)
{
lean_object* v___f_975_; lean_object* v___f_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_980_; 
lean_dec(v_searcher_930_);
v___f_975_ = lean_ctor_get(v_b_928_, 0);
lean_inc(v___f_975_);
v___f_976_ = lean_ctor_get(v_b_928_, 1);
lean_inc(v___f_976_);
lean_dec_ref(v_b_928_);
v___x_977_ = lean_string_utf8_next_fast(v_str_934_, v___x_971_);
lean_dec(v___x_971_);
v___x_978_ = lean_nat_sub(v___x_977_, v_startInclusive_935_);
if (v_isShared_933_ == 0)
{
lean_ctor_set(v___x_932_, 1, v___x_978_);
v___x_980_ = v___x_932_;
goto v_reusejp_979_;
}
else
{
lean_object* v_reuseFailAlloc_982_; 
v_reuseFailAlloc_982_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_982_, 0, v_currPos_929_);
lean_ctor_set(v_reuseFailAlloc_982_, 1, v___x_978_);
v___x_980_ = v_reuseFailAlloc_982_;
goto v_reusejp_979_;
}
v_reusejp_979_:
{
lean_object* v___x_981_; 
v___x_981_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0___flat___redArg(v_i_921_, v___y_922_, v___x_923_, v___x_924_, v_src_925_, v___x_926_, v___x_980_, v___f_975_, v___f_976_);
return v___x_981_;
}
}
else
{
lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v_slice_986_; lean_object* v_nextIt_988_; 
v___x_983_ = lean_string_utf8_next_fast(v_str_934_, v___x_971_);
v___x_984_ = lean_nat_sub(v___x_983_, v___x_971_);
lean_dec(v___x_971_);
v___x_985_ = lean_nat_add(v_searcher_930_, v___x_984_);
lean_dec(v___x_984_);
lean_dec(v_searcher_930_);
lean_inc_ref(v___x_923_);
v_slice_986_ = l_String_Slice_slice_x21(v___x_923_, v_currPos_929_, v___x_985_);
lean_dec(v_currPos_929_);
lean_inc(v___x_985_);
if (v_isShared_933_ == 0)
{
lean_ctor_set(v___x_932_, 1, v___x_985_);
lean_ctor_set(v___x_932_, 0, v___x_985_);
v_nextIt_988_ = v___x_932_;
goto v_reusejp_987_;
}
else
{
lean_object* v_reuseFailAlloc_989_; 
v_reuseFailAlloc_989_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_989_, 0, v___x_985_);
lean_ctor_set(v_reuseFailAlloc_989_, 1, v___x_985_);
v_nextIt_988_ = v_reuseFailAlloc_989_;
goto v_reusejp_987_;
}
v_reusejp_987_:
{
v_it_948_ = v_nextIt_988_;
v_out_949_ = v_slice_986_;
goto v___jp_947_;
}
}
}
else
{
uint8_t v_decide_990_; 
lean_del_object(v___x_932_);
lean_dec(v_searcher_930_);
v_decide_990_ = lean_nat_dec_eq(v_currPos_929_, v___x_924_);
if (v_decide_990_ == 0)
{
lean_object* v_slice_991_; lean_object* v___x_992_; 
lean_inc(v___x_926_);
lean_inc_ref(v_src_925_);
v_slice_991_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_slice_991_, 0, v_src_925_);
lean_ctor_set(v_slice_991_, 1, v_currPos_929_);
lean_ctor_set(v_slice_991_, 2, v___x_926_);
v___x_992_ = lean_box(1);
v_it_948_ = v___x_992_;
v_out_949_ = v_slice_991_;
goto v___jp_947_;
}
else
{
lean_dec(v_currPos_929_);
lean_dec(v___x_926_);
lean_dec_ref(v_src_925_);
lean_dec_ref(v___x_923_);
lean_dec(v___y_922_);
lean_dec(v_i_921_);
return v_b_928_;
}
}
v___jp_937_:
{
if (lean_obj_tag(v_val_939_) == 0)
{
lean_object* v_a_940_; 
lean_dec(v___y_938_);
lean_dec(v___x_926_);
lean_dec_ref(v_src_925_);
lean_dec_ref(v___x_923_);
lean_dec(v___y_922_);
lean_dec(v_i_921_);
v_a_940_ = lean_ctor_get(v_val_939_, 0);
lean_inc(v_a_940_);
lean_dec_ref_known(v_val_939_, 1);
return v_a_940_;
}
else
{
lean_object* v_a_941_; lean_object* v___f_942_; lean_object* v___f_943_; lean_object* v___x_944_; 
v_a_941_ = lean_ctor_get(v_val_939_, 0);
lean_inc(v_a_941_);
lean_dec_ref_known(v_val_939_, 1);
v___f_942_ = lean_ctor_get(v_a_941_, 0);
lean_inc(v___f_942_);
v___f_943_ = lean_ctor_get(v_a_941_, 1);
lean_inc(v___f_943_);
lean_dec(v_a_941_);
v___x_944_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0___flat___redArg(v_i_921_, v___y_922_, v___x_923_, v___x_924_, v_src_925_, v___x_926_, v___y_938_, v___f_942_, v___f_943_);
return v___x_944_;
}
}
v___jp_947_:
{
lean_object* v_fst_950_; lean_object* v_snd_951_; lean_object* v___x_952_; uint8_t v___x_953_; 
v_fst_950_ = lean_ctor_get(v_b_928_, 0);
lean_inc(v_fst_950_);
v_snd_951_ = lean_ctor_get(v_b_928_, 1);
lean_inc(v_snd_951_);
lean_dec_ref(v_b_928_);
v___x_952_ = l_String_Slice_lines_lineMap(v_out_949_);
v___x_953_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank(v___x_952_);
if (v___x_953_ == 0)
{
lean_object* v___x_954_; uint8_t v___x_955_; 
v___x_954_ = lean_string_utf8_byte_size(v_fst_950_);
v___x_955_ = lean_nat_dec_eq(v___x_954_, v_pending_946_);
if (v___x_955_ == 0)
{
lean_object* v___x_956_; lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; 
v___x_956_ = lean_unsigned_to_nat(1u);
v___x_957_ = lean_nat_add(v_snd_951_, v___x_956_);
lean_dec(v_snd_951_);
v___x_958_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock_spec__0(v___x_957_, v_fst_950_);
v___x_959_ = lean_box(0);
lean_inc(v___y_922_);
lean_inc(v_i_921_);
v___x_960_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0___redArg___lam__0(v___x_952_, v_i_921_, v_out_945_, v_pending_946_, v___y_922_, v___x_959_, v___x_958_);
lean_dec_ref(v___x_952_);
v___y_938_ = v_it_948_;
v_val_939_ = v___x_960_;
goto v___jp_937_;
}
else
{
lean_object* v___x_961_; lean_object* v___x_962_; 
lean_dec(v_snd_951_);
v___x_961_ = lean_box(0);
lean_inc(v___y_922_);
lean_inc(v_i_921_);
v___x_962_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0___redArg___lam__0(v___x_952_, v_i_921_, v_out_945_, v_pending_946_, v___y_922_, v___x_961_, v_fst_950_);
lean_dec_ref(v___x_952_);
v___y_938_ = v_it_948_;
v_val_939_ = v___x_962_;
goto v___jp_937_;
}
}
else
{
lean_object* v___x_963_; uint8_t v___x_964_; 
lean_dec_ref(v___x_952_);
v___x_963_ = lean_string_utf8_byte_size(v_fst_950_);
v___x_964_ = lean_nat_dec_eq(v___x_963_, v_pending_946_);
if (v___x_964_ == 0)
{
lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; 
v___x_965_ = lean_unsigned_to_nat(1u);
v___x_966_ = lean_nat_add(v_snd_951_, v___x_965_);
lean_dec(v_snd_951_);
v___x_967_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0___flat___redArg(v_i_921_, v___y_922_, v___x_923_, v___x_924_, v_src_925_, v___x_926_, v_it_948_, v_fst_950_, v___x_966_);
return v___x_967_;
}
else
{
lean_object* v___x_968_; 
v___x_968_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0___flat___redArg(v_i_921_, v___y_922_, v___x_923_, v___x_924_, v_src_925_, v___x_926_, v_it_948_, v_fst_950_, v_snd_951_);
return v___x_968_;
}
}
}
}
}
else
{
lean_dec(v___x_926_);
lean_dec_ref(v_src_925_);
lean_dec_ref(v___x_923_);
lean_dec(v___y_922_);
lean_dec(v_i_921_);
return v_b_928_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0___redArg___boxed(lean_object* v_i_994_, lean_object* v___y_995_, lean_object* v___x_996_, lean_object* v___x_997_, lean_object* v_src_998_, lean_object* v___x_999_, lean_object* v_a_1000_, lean_object* v_b_1001_){
_start:
{
lean_object* v_res_1002_; 
v_res_1002_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0___redArg(v_i_994_, v___y_995_, v___x_996_, v___x_997_, v_src_998_, v___x_999_, v_a_1000_, v_b_1001_);
lean_dec(v___x_997_);
return v_res_1002_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented(lean_object* v_i_1006_, lean_object* v_src_1007_){
_start:
{
lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___y_1014_; lean_object* v___x_1018_; 
v___x_1008_ = lean_unsigned_to_nat(0u);
v___x_1009_ = lean_string_utf8_byte_size(v_src_1007_);
lean_inc_ref_n(v_src_1007_, 3);
v___x_1010_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1010_, 0, v_src_1007_);
lean_ctor_set(v___x_1010_, 1, v___x_1008_);
lean_ctor_set(v___x_1010_, 2, v___x_1009_);
v___x_1011_ = lean_box(0);
v___x_1012_ = l_String_lines(v_src_1007_);
lean_inc(v___x_1012_);
lean_inc_ref(v___x_1010_);
v___x_1018_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1___redArg(v___x_1010_, v___x_1009_, v_src_1007_, v___x_1009_, v___x_1012_, v___x_1011_);
if (lean_obj_tag(v___x_1018_) == 0)
{
v___y_1014_ = v___x_1008_;
goto v___jp_1013_;
}
else
{
lean_object* v_val_1019_; 
v_val_1019_ = lean_ctor_get(v___x_1018_, 0);
lean_inc(v_val_1019_);
lean_dec_ref_known(v___x_1018_, 1);
v___y_1014_ = v_val_1019_;
goto v___jp_1013_;
}
v___jp_1013_:
{
lean_object* v___x_1015_; lean_object* v___x_1016_; lean_object* v_fst_1017_; 
v___x_1015_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented___closed__0));
v___x_1016_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0___redArg(v_i_1006_, v___y_1014_, v___x_1010_, v___x_1009_, v_src_1007_, v___x_1009_, v___x_1012_, v___x_1015_);
v_fst_1017_ = lean_ctor_get(v___x_1016_, 0);
lean_inc(v_fst_1017_);
lean_dec_ref(v___x_1016_);
return v_fst_1017_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0(lean_object* v_i_1020_, lean_object* v___y_1021_, lean_object* v___x_1022_, lean_object* v___x_1023_, lean_object* v_src_1024_, lean_object* v___x_1025_, lean_object* v_inst_1026_, lean_object* v_R_1027_, lean_object* v_a_1028_, lean_object* v_b_1029_, lean_object* v_c_1030_){
_start:
{
lean_object* v___x_1031_; 
v___x_1031_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0___redArg(v_i_1020_, v___y_1021_, v___x_1022_, v___x_1023_, v_src_1024_, v___x_1025_, v_a_1028_, v_b_1029_);
return v___x_1031_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0___boxed(lean_object* v_i_1032_, lean_object* v___y_1033_, lean_object* v___x_1034_, lean_object* v___x_1035_, lean_object* v_src_1036_, lean_object* v___x_1037_, lean_object* v_inst_1038_, lean_object* v_R_1039_, lean_object* v_a_1040_, lean_object* v_b_1041_, lean_object* v_c_1042_){
_start:
{
lean_object* v_res_1043_; 
v_res_1043_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0(v_i_1032_, v___y_1033_, v___x_1034_, v___x_1035_, v_src_1036_, v___x_1037_, v_inst_1038_, v_R_1039_, v_a_1040_, v_b_1041_, v_c_1042_);
lean_dec(v___x_1035_);
return v_res_1043_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1(lean_object* v___x_1044_, lean_object* v___x_1045_, lean_object* v_src_1046_, lean_object* v___x_1047_, lean_object* v_inst_1048_, lean_object* v_R_1049_, lean_object* v_a_1050_, lean_object* v_b_1051_, lean_object* v_c_1052_){
_start:
{
lean_object* v___x_1053_; 
v___x_1053_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1___redArg(v___x_1044_, v___x_1045_, v_src_1046_, v___x_1047_, v_a_1050_, v_b_1051_);
return v___x_1053_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1___boxed(lean_object* v___x_1054_, lean_object* v___x_1055_, lean_object* v_src_1056_, lean_object* v___x_1057_, lean_object* v_inst_1058_, lean_object* v_R_1059_, lean_object* v_a_1060_, lean_object* v_b_1061_, lean_object* v_c_1062_){
_start:
{
lean_object* v_res_1063_; 
v_res_1063_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1(v___x_1054_, v___x_1055_, v_src_1056_, v___x_1057_, v_inst_1058_, v_R_1059_, v_a_1060_, v_b_1061_, v_c_1062_);
lean_dec(v___x_1055_);
return v_res_1063_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0___flat(lean_object* v_i_1064_, lean_object* v___y_1065_, lean_object* v___x_1066_, lean_object* v___x_1067_, lean_object* v_src_1068_, lean_object* v___x_1069_, lean_object* v_inst_1070_, lean_object* v_R_1071_, lean_object* v_a_1072_, lean_object* v_fst_1073_, lean_object* v_snd_1074_, lean_object* v_c_1075_){
_start:
{
lean_object* v___x_1076_; 
v___x_1076_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0___flat___redArg(v_i_1064_, v___y_1065_, v___x_1066_, v___x_1067_, v_src_1068_, v___x_1069_, v_a_1072_, v_fst_1073_, v_snd_1074_);
return v___x_1076_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0___flat___boxed(lean_object* v_i_1077_, lean_object* v___y_1078_, lean_object* v___x_1079_, lean_object* v___x_1080_, lean_object* v_src_1081_, lean_object* v___x_1082_, lean_object* v_inst_1083_, lean_object* v_R_1084_, lean_object* v_a_1085_, lean_object* v_fst_1086_, lean_object* v_snd_1087_, lean_object* v_c_1088_){
_start:
{
lean_object* v_res_1089_; 
v_res_1089_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0___flat(v_i_1077_, v___y_1078_, v___x_1079_, v___x_1080_, v_src_1081_, v___x_1082_, v_inst_1083_, v_R_1084_, v_a_1085_, v_fst_1086_, v_snd_1087_, v_c_1088_);
lean_dec(v___x_1080_);
return v_res_1089_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0(lean_object* v_i_1090_, lean_object* v___y_1091_, lean_object* v___x_1092_, lean_object* v___x_1093_, lean_object* v_src_1094_, lean_object* v___x_1095_, lean_object* v_inst_1096_, lean_object* v_R_1097_, lean_object* v_a_1098_, lean_object* v_b_1099_, lean_object* v_c_1100_){
_start:
{
lean_object* v___f_1101_; lean_object* v___f_1102_; lean_object* v___x_1103_; 
v___f_1101_ = lean_ctor_get(v_b_1099_, 0);
lean_inc(v___f_1101_);
v___f_1102_ = lean_ctor_get(v_b_1099_, 1);
lean_inc(v___f_1102_);
lean_dec_ref(v_b_1099_);
v___x_1103_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0___flat___redArg(v_i_1090_, v___y_1091_, v___x_1092_, v___x_1093_, v_src_1094_, v___x_1095_, v_a_1098_, v___f_1101_, v___f_1102_);
return v___x_1103_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0___boxed(lean_object* v_i_1104_, lean_object* v___y_1105_, lean_object* v___x_1106_, lean_object* v___x_1107_, lean_object* v_src_1108_, lean_object* v___x_1109_, lean_object* v_inst_1110_, lean_object* v_R_1111_, lean_object* v_a_1112_, lean_object* v_b_1113_, lean_object* v_c_1114_){
_start:
{
lean_object* v_res_1115_; 
v_res_1115_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__0_spec__0(v_i_1104_, v___y_1105_, v___x_1106_, v___x_1107_, v_src_1108_, v___x_1109_, v_inst_1110_, v_R_1111_, v_a_1112_, v_b_1113_, v_c_1114_);
lean_dec(v___x_1107_);
return v_res_1115_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1_spec__2(lean_object* v___x_1116_, lean_object* v___x_1117_, lean_object* v_src_1118_, lean_object* v___x_1119_, lean_object* v_inst_1120_, lean_object* v_R_1121_, lean_object* v_a_1122_, lean_object* v_b_1123_, lean_object* v_c_1124_){
_start:
{
lean_object* v___x_1125_; 
v___x_1125_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1_spec__2___redArg(v___x_1116_, v___x_1117_, v_src_1118_, v___x_1119_, v_a_1122_, v_b_1123_);
return v___x_1125_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1_spec__2___boxed(lean_object* v___x_1126_, lean_object* v___x_1127_, lean_object* v_src_1128_, lean_object* v___x_1129_, lean_object* v_inst_1130_, lean_object* v_R_1131_, lean_object* v_a_1132_, lean_object* v_b_1133_, lean_object* v_c_1134_){
_start:
{
lean_object* v_res_1135_; 
v_res_1135_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented_spec__1_spec__2(v___x_1126_, v___x_1127_, v_src_1128_, v___x_1129_, v_inst_1130_, v_R_1131_, v_a_1132_, v_b_1133_, v_c_1134_);
lean_dec(v___x_1127_);
return v_res_1135_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_codeString_spec__0(lean_object* v_x_1136_, lean_object* v_x_1137_){
_start:
{
lean_object* v_zero_1138_; uint8_t v_isZero_1139_; 
v_zero_1138_ = lean_unsigned_to_nat(0u);
v_isZero_1139_ = lean_nat_dec_eq(v_x_1136_, v_zero_1138_);
if (v_isZero_1139_ == 1)
{
lean_dec(v_x_1136_);
return v_x_1137_;
}
else
{
uint32_t v___x_1140_; lean_object* v_one_1141_; lean_object* v_n_1142_; lean_object* v___x_1143_; 
v___x_1140_ = 96;
v_one_1141_ = lean_unsigned_to_nat(1u);
v_n_1142_ = lean_nat_sub(v_x_1136_, v_one_1141_);
lean_dec(v_x_1136_);
v___x_1143_ = lean_string_push(v_x_1137_, v___x_1140_);
v_x_1136_ = v_n_1142_;
v_x_1137_ = v___x_1143_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_codeString(lean_object* v_value_1146_){
_start:
{
lean_object* v___y_1148_; lean_object* v___x_1156_; lean_object* v___x_1157_; uint8_t v___x_1158_; 
v___x_1156_ = lean_string_utf8_byte_size(v_value_1146_);
v___x_1157_ = lean_unsigned_to_nat(0u);
v___x_1158_ = lean_nat_dec_eq(v___x_1156_, v___x_1157_);
if (v___x_1158_ == 0)
{
lean_object* v___x_1171_; uint8_t v___x_1172_; 
v___x_1171_ = lean_unsigned_to_nat(1u);
v___x_1172_ = lean_nat_dec_le(v___x_1171_, v___x_1156_);
if (v___x_1172_ == 0)
{
goto v___jp_1165_;
}
else
{
lean_object* v___x_1173_; uint8_t v___x_1174_; 
v___x_1173_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_codeString___closed__0));
v___x_1174_ = lean_string_memcmp(v_value_1146_, v___x_1173_, v___x_1157_, v___x_1157_, v___x_1171_);
if (v___x_1174_ == 0)
{
goto v___jp_1165_;
}
else
{
goto v___jp_1159_;
}
}
v___jp_1159_:
{
lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; 
v___x_1160_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__12));
v___x_1161_ = lean_string_append(v___x_1160_, v_value_1146_);
lean_dec_ref(v_value_1146_);
v___x_1162_ = lean_string_append(v___x_1161_, v___x_1160_);
v___y_1148_ = v___x_1162_;
goto v___jp_1147_;
}
v___jp_1163_:
{
uint8_t v___x_1164_; 
lean_inc_ref(v_value_1146_);
v___x_1164_ = l_Lean_Doc_versoCodeBoundarySpaces(v_value_1146_);
if (v___x_1164_ == 0)
{
v___y_1148_ = v_value_1146_;
goto v___jp_1147_;
}
else
{
goto v___jp_1159_;
}
}
v___jp_1165_:
{
lean_object* v___x_1166_; uint8_t v___x_1167_; 
v___x_1166_ = lean_unsigned_to_nat(1u);
v___x_1167_ = lean_nat_dec_le(v___x_1166_, v___x_1156_);
if (v___x_1167_ == 0)
{
goto v___jp_1163_;
}
else
{
lean_object* v___x_1168_; lean_object* v___x_1169_; uint8_t v___x_1170_; 
v___x_1168_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_codeString___closed__0));
v___x_1169_ = lean_nat_sub(v___x_1156_, v___x_1166_);
v___x_1170_ = lean_string_memcmp(v_value_1146_, v___x_1168_, v___x_1169_, v___x_1157_, v___x_1166_);
lean_dec(v___x_1169_);
if (v___x_1170_ == 0)
{
goto v___jp_1163_;
}
else
{
goto v___jp_1159_;
}
}
}
}
else
{
lean_object* v___x_1175_; 
lean_dec_ref(v_value_1146_);
v___x_1175_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__12));
v___y_1148_ = v___x_1175_;
goto v___jp_1147_;
}
v___jp_1147_:
{
lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v_delim_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; 
v___x_1149_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__1));
lean_inc_ref(v___y_1148_);
v___x_1150_ = l_Lean_Doc_longestBacktickRun(v___y_1148_);
v___x_1151_ = lean_unsigned_to_nat(1u);
v___x_1152_ = lean_nat_add(v___x_1150_, v___x_1151_);
lean_dec(v___x_1150_);
v_delim_1153_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_codeString_spec__0(v___x_1152_, v___x_1149_);
lean_inc_ref(v_delim_1153_);
v___x_1154_ = lean_string_append(v_delim_1153_, v___y_1148_);
lean_dec_ref(v___y_1148_);
v___x_1155_ = lean_string_append(v___x_1154_, v_delim_1153_);
lean_dec_ref(v_delim_1153_);
return v___x_1155_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun_depth_spec__0(uint32_t v_char_1176_, lean_object* v_as_1177_, size_t v_i_1178_, size_t v_stop_1179_, lean_object* v_b_1180_){
_start:
{
uint8_t v___x_1181_; 
v___x_1181_ = lean_usize_dec_eq(v_i_1178_, v_stop_1179_);
if (v___x_1181_ == 0)
{
lean_object* v___y_1183_; lean_object* v___x_1187_; lean_object* v___x_1188_; 
v___x_1187_ = lean_array_uget_borrowed(v_as_1177_, v_i_1178_);
lean_inc(v___x_1187_);
v___x_1188_ = l_Lean_Doc_InlineView_of(v___x_1187_);
if (lean_obj_tag(v___x_1188_) == 1)
{
lean_object* v_val_1189_; 
v_val_1189_ = lean_ctor_get(v___x_1188_, 0);
lean_inc(v_val_1189_);
lean_dec_ref_known(v___x_1188_, 1);
switch(lean_obj_tag(v_val_1189_))
{
case 1:
{
lean_object* v_view_1190_; lean_object* v___y_1192_; uint32_t v___x_1197_; uint8_t v___x_1198_; 
v_view_1190_ = lean_ctor_get(v_val_1189_, 0);
lean_inc_ref(v_view_1190_);
lean_dec_ref_known(v_val_1189_, 1);
v___x_1197_ = 95;
v___x_1198_ = lean_uint32_dec_eq(v_char_1176_, v___x_1197_);
if (v___x_1198_ == 0)
{
lean_object* v___x_1199_; 
v___x_1199_ = lean_unsigned_to_nat(0u);
v___y_1192_ = v___x_1199_;
goto v___jp_1191_;
}
else
{
lean_object* v___x_1200_; 
v___x_1200_ = lean_unsigned_to_nat(1u);
v___y_1192_ = v___x_1200_;
goto v___jp_1191_;
}
v___jp_1191_:
{
lean_object* v_content_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; uint8_t v___x_1196_; 
v_content_1193_ = lean_ctor_get(v_view_1190_, 2);
lean_inc_ref(v_content_1193_);
lean_dec_ref(v_view_1190_);
v___x_1194_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun_depth(v_char_1176_, v_content_1193_);
lean_dec_ref(v_content_1193_);
v___x_1195_ = lean_nat_add(v___y_1192_, v___x_1194_);
lean_dec(v___x_1194_);
v___x_1196_ = lean_nat_dec_le(v_b_1180_, v___x_1195_);
if (v___x_1196_ == 0)
{
lean_dec(v___x_1195_);
v___y_1183_ = v_b_1180_;
goto v___jp_1182_;
}
else
{
lean_dec(v_b_1180_);
v___y_1183_ = v___x_1195_;
goto v___jp_1182_;
}
}
}
case 2:
{
lean_object* v_view_1201_; lean_object* v___y_1203_; uint32_t v___x_1208_; uint8_t v___x_1209_; 
v_view_1201_ = lean_ctor_get(v_val_1189_, 0);
lean_inc_ref(v_view_1201_);
lean_dec_ref_known(v_val_1189_, 1);
v___x_1208_ = 42;
v___x_1209_ = lean_uint32_dec_eq(v_char_1176_, v___x_1208_);
if (v___x_1209_ == 0)
{
lean_object* v___x_1210_; 
v___x_1210_ = lean_unsigned_to_nat(0u);
v___y_1203_ = v___x_1210_;
goto v___jp_1202_;
}
else
{
lean_object* v___x_1211_; 
v___x_1211_ = lean_unsigned_to_nat(1u);
v___y_1203_ = v___x_1211_;
goto v___jp_1202_;
}
v___jp_1202_:
{
lean_object* v_content_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; uint8_t v___x_1207_; 
v_content_1204_ = lean_ctor_get(v_view_1201_, 2);
lean_inc_ref(v_content_1204_);
lean_dec_ref(v_view_1201_);
v___x_1205_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun_depth(v_char_1176_, v_content_1204_);
lean_dec_ref(v_content_1204_);
v___x_1206_ = lean_nat_add(v___y_1203_, v___x_1205_);
lean_dec(v___x_1205_);
v___x_1207_ = lean_nat_dec_le(v_b_1180_, v___x_1206_);
if (v___x_1207_ == 0)
{
lean_dec(v___x_1206_);
v___y_1183_ = v_b_1180_;
goto v___jp_1182_;
}
else
{
lean_dec(v_b_1180_);
v___y_1183_ = v___x_1206_;
goto v___jp_1182_;
}
}
}
case 5:
{
lean_object* v_view_1212_; lean_object* v_content_1213_; lean_object* v___x_1214_; uint8_t v___x_1215_; 
v_view_1212_ = lean_ctor_get(v_val_1189_, 0);
lean_inc_ref(v_view_1212_);
lean_dec_ref_known(v_val_1189_, 1);
v_content_1213_ = lean_ctor_get(v_view_1212_, 2);
lean_inc_ref(v_content_1213_);
lean_dec_ref(v_view_1212_);
v___x_1214_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun_depth(v_char_1176_, v_content_1213_);
lean_dec_ref(v_content_1213_);
v___x_1215_ = lean_nat_dec_le(v_b_1180_, v___x_1214_);
if (v___x_1215_ == 0)
{
lean_dec(v___x_1214_);
v___y_1183_ = v_b_1180_;
goto v___jp_1182_;
}
else
{
lean_dec(v_b_1180_);
v___y_1183_ = v___x_1214_;
goto v___jp_1182_;
}
}
case 9:
{
lean_object* v_view_1216_; lean_object* v_content_1217_; lean_object* v___x_1218_; uint8_t v___x_1219_; 
v_view_1216_ = lean_ctor_get(v_val_1189_, 0);
lean_inc_ref(v_view_1216_);
lean_dec_ref_known(v_val_1189_, 1);
v_content_1217_ = lean_ctor_get(v_view_1216_, 6);
lean_inc_ref(v_content_1217_);
lean_dec_ref(v_view_1216_);
v___x_1218_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun_depth(v_char_1176_, v_content_1217_);
lean_dec_ref(v_content_1217_);
v___x_1219_ = lean_nat_dec_le(v_b_1180_, v___x_1218_);
if (v___x_1219_ == 0)
{
lean_dec(v___x_1218_);
v___y_1183_ = v_b_1180_;
goto v___jp_1182_;
}
else
{
lean_dec(v_b_1180_);
v___y_1183_ = v___x_1218_;
goto v___jp_1182_;
}
}
default: 
{
lean_dec(v_val_1189_);
v___y_1183_ = v_b_1180_;
goto v___jp_1182_;
}
}
}
else
{
lean_dec(v___x_1188_);
v___y_1183_ = v_b_1180_;
goto v___jp_1182_;
}
v___jp_1182_:
{
size_t v___x_1184_; size_t v___x_1185_; 
v___x_1184_ = ((size_t)1ULL);
v___x_1185_ = lean_usize_add(v_i_1178_, v___x_1184_);
v_i_1178_ = v___x_1185_;
v_b_1180_ = v___y_1183_;
goto _start;
}
}
else
{
return v_b_1180_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun_depth(uint32_t v_char_1220_, lean_object* v_inls_1221_){
_start:
{
lean_object* v___x_1222_; lean_object* v___x_1223_; uint8_t v___x_1224_; 
v___x_1222_ = lean_unsigned_to_nat(0u);
v___x_1223_ = lean_array_get_size(v_inls_1221_);
v___x_1224_ = lean_nat_dec_lt(v___x_1222_, v___x_1223_);
if (v___x_1224_ == 0)
{
return v___x_1222_;
}
else
{
size_t v___x_1225_; size_t v___x_1226_; lean_object* v___x_1227_; 
v___x_1225_ = ((size_t)0ULL);
v___x_1226_ = lean_usize_of_nat(v___x_1223_);
v___x_1227_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun_depth_spec__0(v_char_1220_, v_inls_1221_, v___x_1225_, v___x_1226_, v___x_1222_);
return v___x_1227_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun_depth___boxed(lean_object* v_char_1228_, lean_object* v_inls_1229_){
_start:
{
uint32_t v_char_boxed_1230_; lean_object* v_res_1231_; 
v_char_boxed_1230_ = lean_unbox_uint32(v_char_1228_);
lean_dec(v_char_1228_);
v_res_1231_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun_depth(v_char_boxed_1230_, v_inls_1229_);
lean_dec_ref(v_inls_1229_);
return v_res_1231_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun_depth_spec__0___boxed(lean_object* v_char_1232_, lean_object* v_as_1233_, lean_object* v_i_1234_, lean_object* v_stop_1235_, lean_object* v_b_1236_){
_start:
{
uint32_t v_char_boxed_1237_; size_t v_i_boxed_1238_; size_t v_stop_boxed_1239_; lean_object* v_res_1240_; 
v_char_boxed_1237_ = lean_unbox_uint32(v_char_1232_);
lean_dec(v_char_1232_);
v_i_boxed_1238_ = lean_unbox_usize(v_i_1234_);
lean_dec(v_i_1234_);
v_stop_boxed_1239_ = lean_unbox_usize(v_stop_1235_);
lean_dec(v_stop_1235_);
v_res_1240_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun_depth_spec__0(v_char_boxed_1237_, v_as_1233_, v_i_boxed_1238_, v_stop_boxed_1239_, v_b_1236_);
lean_dec_ref(v_as_1233_);
return v_res_1240_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun(uint32_t v_char_1241_, lean_object* v_inls_1242_){
_start:
{
lean_object* v___x_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; 
v___x_1243_ = lean_unsigned_to_nat(1u);
v___x_1244_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun_depth(v_char_1241_, v_inls_1242_);
v___x_1245_ = lean_nat_add(v___x_1243_, v___x_1244_);
lean_dec(v___x_1244_);
return v___x_1245_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun___boxed(lean_object* v_char_1246_, lean_object* v_inls_1247_){
_start:
{
uint32_t v_char_boxed_1248_; lean_object* v_res_1249_; 
v_char_boxed_1248_ = lean_unbox_uint32(v_char_1246_);
lean_dec(v_char_1246_);
v_res_1249_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun(v_char_boxed_1248_, v_inls_1247_);
lean_dec_ref(v_inls_1247_);
return v_res_1249_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__0(lean_object* v_as_1250_, size_t v_i_1251_, size_t v_stop_1252_, lean_object* v_b_1253_){
_start:
{
uint8_t v___x_1254_; 
v___x_1254_ = lean_usize_dec_eq(v_i_1251_, v_stop_1252_);
if (v___x_1254_ == 0)
{
lean_object* v___x_1255_; lean_object* v_contents_1256_; lean_object* v___y_1258_; lean_object* v___x_1262_; uint8_t v___x_1263_; 
v___x_1255_ = lean_array_uget_borrowed(v_as_1250_, v_i_1251_);
v_contents_1256_ = lean_ctor_get(v___x_1255_, 2);
v___x_1262_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest(v_contents_1256_);
v___x_1263_ = lean_nat_dec_le(v_b_1253_, v___x_1262_);
if (v___x_1263_ == 0)
{
lean_dec(v___x_1262_);
v___y_1258_ = v_b_1253_;
goto v___jp_1257_;
}
else
{
lean_dec(v_b_1253_);
v___y_1258_ = v___x_1262_;
goto v___jp_1257_;
}
v___jp_1257_:
{
size_t v___x_1259_; size_t v___x_1260_; 
v___x_1259_ = ((size_t)1ULL);
v___x_1260_ = lean_usize_add(v_i_1251_, v___x_1259_);
v_i_1251_ = v___x_1260_;
v_b_1253_ = v___y_1258_;
goto _start;
}
}
else
{
return v_b_1253_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__1(lean_object* v_as_1264_, size_t v_i_1265_, size_t v_stop_1266_, lean_object* v_b_1267_){
_start:
{
uint8_t v___x_1268_; 
v___x_1268_ = lean_usize_dec_eq(v_i_1265_, v_stop_1266_);
if (v___x_1268_ == 0)
{
lean_object* v___x_1269_; lean_object* v_contents_1270_; lean_object* v___y_1272_; lean_object* v___x_1276_; uint8_t v___x_1277_; 
v___x_1269_ = lean_array_uget_borrowed(v_as_1264_, v_i_1265_);
v_contents_1270_ = lean_ctor_get(v___x_1269_, 2);
v___x_1276_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest(v_contents_1270_);
v___x_1277_ = lean_nat_dec_le(v_b_1267_, v___x_1276_);
if (v___x_1277_ == 0)
{
lean_dec(v___x_1276_);
v___y_1272_ = v_b_1267_;
goto v___jp_1271_;
}
else
{
lean_dec(v_b_1267_);
v___y_1272_ = v___x_1276_;
goto v___jp_1271_;
}
v___jp_1271_:
{
size_t v___x_1273_; size_t v___x_1274_; 
v___x_1273_ = ((size_t)1ULL);
v___x_1274_ = lean_usize_add(v_i_1265_, v___x_1273_);
v_i_1265_ = v___x_1274_;
v_b_1267_ = v___y_1272_;
goto _start;
}
}
else
{
return v_b_1267_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__2(lean_object* v_as_1278_, size_t v_i_1279_, size_t v_stop_1280_, lean_object* v_b_1281_){
_start:
{
uint8_t v___x_1282_; 
v___x_1282_ = lean_usize_dec_eq(v_i_1279_, v_stop_1280_);
if (v___x_1282_ == 0)
{
lean_object* v___x_1283_; lean_object* v_desc_1284_; lean_object* v___y_1286_; lean_object* v___x_1290_; uint8_t v___x_1291_; 
v___x_1283_ = lean_array_uget_borrowed(v_as_1278_, v_i_1279_);
v_desc_1284_ = lean_ctor_get(v___x_1283_, 3);
v___x_1290_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest(v_desc_1284_);
v___x_1291_ = lean_nat_dec_le(v_b_1281_, v___x_1290_);
if (v___x_1291_ == 0)
{
lean_dec(v___x_1290_);
v___y_1286_ = v_b_1281_;
goto v___jp_1285_;
}
else
{
lean_dec(v_b_1281_);
v___y_1286_ = v___x_1290_;
goto v___jp_1285_;
}
v___jp_1285_:
{
size_t v___x_1287_; size_t v___x_1288_; 
v___x_1287_ = ((size_t)1ULL);
v___x_1288_ = lean_usize_add(v_i_1279_, v___x_1287_);
v_i_1279_ = v___x_1288_;
v_b_1281_ = v___y_1286_;
goto _start;
}
}
else
{
return v_b_1281_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__3(lean_object* v_as_1292_, size_t v_i_1293_, size_t v_stop_1294_, lean_object* v_b_1295_){
_start:
{
uint8_t v___x_1296_; 
v___x_1296_ = lean_usize_dec_eq(v_i_1293_, v_stop_1294_);
if (v___x_1296_ == 0)
{
lean_object* v___y_1298_; lean_object* v___x_1302_; lean_object* v___x_1303_; 
v___x_1302_ = lean_array_uget_borrowed(v_as_1292_, v_i_1293_);
lean_inc(v___x_1302_);
v___x_1303_ = l_Lean_Doc_BlockView_of(v___x_1302_);
if (lean_obj_tag(v___x_1303_) == 1)
{
lean_object* v_val_1304_; 
v_val_1304_ = lean_ctor_get(v___x_1303_, 0);
lean_inc(v_val_1304_);
lean_dec_ref_known(v___x_1303_, 1);
switch(lean_obj_tag(v_val_1304_))
{
case 6:
{
lean_object* v_view_1305_; lean_object* v_content_1306_; lean_object* v___y_1308_; lean_object* v___x_1312_; lean_object* v___x_1313_; uint8_t v___x_1314_; 
v_view_1305_ = lean_ctor_get(v_val_1304_, 0);
lean_inc_ref(v_view_1305_);
lean_dec_ref_known(v_val_1304_, 1);
v_content_1306_ = lean_ctor_get(v_view_1305_, 4);
lean_inc_ref(v_content_1306_);
lean_dec_ref(v_view_1305_);
v___x_1312_ = lean_unsigned_to_nat(3u);
v___x_1313_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest(v_content_1306_);
lean_dec_ref(v_content_1306_);
v___x_1314_ = lean_nat_dec_le(v___x_1312_, v___x_1313_);
if (v___x_1314_ == 0)
{
lean_dec(v___x_1313_);
v___y_1308_ = v___x_1312_;
goto v___jp_1307_;
}
else
{
v___y_1308_ = v___x_1313_;
goto v___jp_1307_;
}
v___jp_1307_:
{
lean_object* v___x_1309_; lean_object* v___x_1310_; uint8_t v___x_1311_; 
v___x_1309_ = lean_unsigned_to_nat(1u);
v___x_1310_ = lean_nat_add(v___y_1308_, v___x_1309_);
lean_dec(v___y_1308_);
v___x_1311_ = lean_nat_dec_le(v_b_1295_, v___x_1310_);
if (v___x_1311_ == 0)
{
lean_dec(v___x_1310_);
v___y_1298_ = v_b_1295_;
goto v___jp_1297_;
}
else
{
lean_dec(v_b_1295_);
v___y_1298_ = v___x_1310_;
goto v___jp_1297_;
}
}
}
case 4:
{
lean_object* v_view_1315_; lean_object* v_content_1316_; lean_object* v___x_1317_; uint8_t v___x_1318_; 
v_view_1315_ = lean_ctor_get(v_val_1304_, 0);
lean_inc_ref(v_view_1315_);
lean_dec_ref_known(v_val_1304_, 1);
v_content_1316_ = lean_ctor_get(v_view_1315_, 2);
lean_inc_ref(v_content_1316_);
lean_dec_ref(v_view_1315_);
v___x_1317_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest(v_content_1316_);
lean_dec_ref(v_content_1316_);
v___x_1318_ = lean_nat_dec_le(v_b_1295_, v___x_1317_);
if (v___x_1318_ == 0)
{
lean_dec(v___x_1317_);
v___y_1298_ = v_b_1295_;
goto v___jp_1297_;
}
else
{
lean_dec(v_b_1295_);
v___y_1298_ = v___x_1317_;
goto v___jp_1297_;
}
}
case 1:
{
lean_object* v_view_1319_; lean_object* v_items_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; uint8_t v___x_1323_; 
v_view_1319_ = lean_ctor_get(v_val_1304_, 0);
lean_inc_ref(v_view_1319_);
lean_dec_ref_known(v_val_1304_, 1);
v_items_1320_ = lean_ctor_get(v_view_1319_, 1);
lean_inc_ref(v_items_1320_);
lean_dec_ref(v_view_1319_);
v___x_1321_ = lean_unsigned_to_nat(0u);
v___x_1322_ = lean_array_get_size(v_items_1320_);
v___x_1323_ = lean_nat_dec_lt(v___x_1321_, v___x_1322_);
if (v___x_1323_ == 0)
{
lean_dec_ref(v_items_1320_);
v___y_1298_ = v_b_1295_;
goto v___jp_1297_;
}
else
{
size_t v___x_1324_; size_t v___x_1325_; lean_object* v___x_1326_; 
v___x_1324_ = ((size_t)0ULL);
v___x_1325_ = lean_usize_of_nat(v___x_1322_);
v___x_1326_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__0(v_items_1320_, v___x_1324_, v___x_1325_, v_b_1295_);
lean_dec_ref(v_items_1320_);
v___y_1298_ = v___x_1326_;
goto v___jp_1297_;
}
}
case 2:
{
lean_object* v_view_1327_; lean_object* v_items_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; uint8_t v___x_1331_; 
v_view_1327_ = lean_ctor_get(v_val_1304_, 0);
lean_inc_ref(v_view_1327_);
lean_dec_ref_known(v_val_1304_, 1);
v_items_1328_ = lean_ctor_get(v_view_1327_, 2);
lean_inc_ref(v_items_1328_);
lean_dec_ref(v_view_1327_);
v___x_1329_ = lean_unsigned_to_nat(0u);
v___x_1330_ = lean_array_get_size(v_items_1328_);
v___x_1331_ = lean_nat_dec_lt(v___x_1329_, v___x_1330_);
if (v___x_1331_ == 0)
{
lean_dec_ref(v_items_1328_);
v___y_1298_ = v_b_1295_;
goto v___jp_1297_;
}
else
{
size_t v___x_1332_; size_t v___x_1333_; lean_object* v___x_1334_; 
v___x_1332_ = ((size_t)0ULL);
v___x_1333_ = lean_usize_of_nat(v___x_1330_);
v___x_1334_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__1(v_items_1328_, v___x_1332_, v___x_1333_, v_b_1295_);
lean_dec_ref(v_items_1328_);
v___y_1298_ = v___x_1334_;
goto v___jp_1297_;
}
}
case 3:
{
lean_object* v_view_1335_; lean_object* v_items_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; uint8_t v___x_1339_; 
v_view_1335_ = lean_ctor_get(v_val_1304_, 0);
lean_inc_ref(v_view_1335_);
lean_dec_ref_known(v_val_1304_, 1);
v_items_1336_ = lean_ctor_get(v_view_1335_, 1);
lean_inc_ref(v_items_1336_);
lean_dec_ref(v_view_1335_);
v___x_1337_ = lean_unsigned_to_nat(0u);
v___x_1338_ = lean_array_get_size(v_items_1336_);
v___x_1339_ = lean_nat_dec_lt(v___x_1337_, v___x_1338_);
if (v___x_1339_ == 0)
{
lean_dec_ref(v_items_1336_);
v___y_1298_ = v_b_1295_;
goto v___jp_1297_;
}
else
{
size_t v___x_1340_; size_t v___x_1341_; lean_object* v___x_1342_; 
v___x_1340_ = ((size_t)0ULL);
v___x_1341_ = lean_usize_of_nat(v___x_1338_);
v___x_1342_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__2(v_items_1336_, v___x_1340_, v___x_1341_, v_b_1295_);
lean_dec_ref(v_items_1336_);
v___y_1298_ = v___x_1342_;
goto v___jp_1297_;
}
}
default: 
{
lean_dec(v_val_1304_);
v___y_1298_ = v_b_1295_;
goto v___jp_1297_;
}
}
}
else
{
lean_dec(v___x_1303_);
v___y_1298_ = v_b_1295_;
goto v___jp_1297_;
}
v___jp_1297_:
{
size_t v___x_1299_; size_t v___x_1300_; 
v___x_1299_ = ((size_t)1ULL);
v___x_1300_ = lean_usize_add(v_i_1293_, v___x_1299_);
v_i_1293_ = v___x_1300_;
v_b_1295_ = v___y_1298_;
goto _start;
}
}
else
{
return v_b_1295_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest(lean_object* v_blks_1343_){
_start:
{
lean_object* v___x_1344_; lean_object* v___x_1345_; uint8_t v___x_1346_; 
v___x_1344_ = lean_unsigned_to_nat(0u);
v___x_1345_ = lean_array_get_size(v_blks_1343_);
v___x_1346_ = lean_nat_dec_lt(v___x_1344_, v___x_1345_);
if (v___x_1346_ == 0)
{
return v___x_1344_;
}
else
{
size_t v___x_1347_; size_t v___x_1348_; lean_object* v___x_1349_; 
v___x_1347_ = ((size_t)0ULL);
v___x_1348_ = lean_usize_of_nat(v___x_1345_);
v___x_1349_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__3(v_blks_1343_, v___x_1347_, v___x_1348_, v___x_1344_);
return v___x_1349_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest___boxed(lean_object* v_blks_1350_){
_start:
{
lean_object* v_res_1351_; 
v_res_1351_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest(v_blks_1350_);
lean_dec_ref(v_blks_1350_);
return v_res_1351_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__0___boxed(lean_object* v_as_1352_, lean_object* v_i_1353_, lean_object* v_stop_1354_, lean_object* v_b_1355_){
_start:
{
size_t v_i_boxed_1356_; size_t v_stop_boxed_1357_; lean_object* v_res_1358_; 
v_i_boxed_1356_ = lean_unbox_usize(v_i_1353_);
lean_dec(v_i_1353_);
v_stop_boxed_1357_ = lean_unbox_usize(v_stop_1354_);
lean_dec(v_stop_1354_);
v_res_1358_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__0(v_as_1352_, v_i_boxed_1356_, v_stop_boxed_1357_, v_b_1355_);
lean_dec_ref(v_as_1352_);
return v_res_1358_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__1___boxed(lean_object* v_as_1359_, lean_object* v_i_1360_, lean_object* v_stop_1361_, lean_object* v_b_1362_){
_start:
{
size_t v_i_boxed_1363_; size_t v_stop_boxed_1364_; lean_object* v_res_1365_; 
v_i_boxed_1363_ = lean_unbox_usize(v_i_1360_);
lean_dec(v_i_1360_);
v_stop_boxed_1364_ = lean_unbox_usize(v_stop_1361_);
lean_dec(v_stop_1361_);
v_res_1365_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__1(v_as_1359_, v_i_boxed_1363_, v_stop_boxed_1364_, v_b_1362_);
lean_dec_ref(v_as_1359_);
return v_res_1365_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__2___boxed(lean_object* v_as_1366_, lean_object* v_i_1367_, lean_object* v_stop_1368_, lean_object* v_b_1369_){
_start:
{
size_t v_i_boxed_1370_; size_t v_stop_boxed_1371_; lean_object* v_res_1372_; 
v_i_boxed_1370_ = lean_unbox_usize(v_i_1367_);
lean_dec(v_i_1367_);
v_stop_boxed_1371_ = lean_unbox_usize(v_stop_1368_);
lean_dec(v_stop_1368_);
v_res_1372_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__2(v_as_1366_, v_i_boxed_1370_, v_stop_boxed_1371_, v_b_1369_);
lean_dec_ref(v_as_1366_);
return v_res_1372_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__3___boxed(lean_object* v_as_1373_, lean_object* v_i_1374_, lean_object* v_stop_1375_, lean_object* v_b_1376_){
_start:
{
size_t v_i_boxed_1377_; size_t v_stop_boxed_1378_; lean_object* v_res_1379_; 
v_i_boxed_1377_ = lean_unbox_usize(v_i_1374_);
lean_dec(v_i_1374_);
v_stop_boxed_1378_ = lean_unbox_usize(v_stop_1375_);
lean_dec(v_stop_1375_);
v_res_1379_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest_spec__3(v_as_1373_, v_i_boxed_1377_, v_stop_boxed_1378_, v_b_1376_);
lean_dec_ref(v_as_1373_);
return v_res_1379_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun(lean_object* v_blks_1380_){
_start:
{
lean_object* v___x_1381_; lean_object* v___x_1382_; uint8_t v___x_1383_; 
v___x_1381_ = lean_unsigned_to_nat(3u);
v___x_1382_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun_deepest(v_blks_1380_);
v___x_1383_ = lean_nat_dec_le(v___x_1381_, v___x_1382_);
if (v___x_1383_ == 0)
{
lean_dec(v___x_1382_);
return v___x_1381_;
}
else
{
return v___x_1382_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun___boxed(lean_object* v_blks_1384_){
_start:
{
lean_object* v_res_1385_; 
v_res_1385_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun(v_blks_1384_);
lean_dec_ref(v_blks_1384_);
return v_res_1385_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_printsBlank(lean_object* v_inl_1386_){
_start:
{
lean_object* v___x_1387_; 
lean_inc(v_inl_1386_);
v___x_1387_ = l_Lean_Doc_LinebreakView_of(v_inl_1386_);
if (lean_obj_tag(v___x_1387_) == 1)
{
uint8_t v___x_1388_; 
lean_dec_ref_known(v___x_1387_, 1);
lean_dec(v_inl_1386_);
v___x_1388_ = 1;
return v___x_1388_;
}
else
{
lean_object* v___x_1389_; 
lean_dec(v___x_1387_);
v___x_1389_ = l_Lean_Doc_TextView_of(v_inl_1386_);
if (lean_obj_tag(v___x_1389_) == 1)
{
lean_object* v_val_1390_; uint8_t v___x_1391_; lean_object* v___x_1392_; lean_object* v___x_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; uint8_t v_decide_1397_; 
v_val_1390_ = lean_ctor_get(v___x_1389_, 0);
lean_inc(v_val_1390_);
lean_dec_ref_known(v___x_1389_, 1);
v___x_1391_ = 1;
v___x_1392_ = l_Lean_Doc_TextView_getVersoText(v_val_1390_);
lean_dec(v_val_1390_);
v___x_1393_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString(v___x_1391_, v___x_1392_);
v___x_1394_ = lean_unsigned_to_nat(0u);
v___x_1395_ = lean_string_utf8_byte_size(v___x_1393_);
v___x_1396_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank_spec__0___flat(v___x_1393_, v___x_1394_, v___x_1395_, v___x_1394_);
lean_dec_ref(v___x_1393_);
v_decide_1397_ = lean_nat_dec_eq(v___x_1396_, v___x_1395_);
lean_dec(v___x_1396_);
return v_decide_1397_;
}
else
{
uint8_t v___x_1398_; 
lean_dec(v___x_1389_);
v___x_1398_ = 0;
return v___x_1398_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_printsBlank___boxed(lean_object* v_inl_1399_){
_start:
{
uint8_t v_res_1400_; lean_object* v_r_1401_; 
v_res_1400_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_printsBlank(v_inl_1399_);
v_r_1401_ = lean_box(v_res_1400_);
return v_r_1401_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_needsLineStart(lean_object* v_stx_1402_){
_start:
{
lean_object* v___x_1403_; 
v___x_1403_ = l_Lean_Doc_BlockView_of(v_stx_1402_);
if (lean_obj_tag(v___x_1403_) == 1)
{
lean_object* v_val_1404_; 
v_val_1404_ = lean_ctor_get(v___x_1403_, 0);
lean_inc(v_val_1404_);
lean_dec_ref_known(v___x_1403_, 1);
switch(lean_obj_tag(v_val_1404_))
{
case 8:
{
uint8_t v___x_1405_; 
lean_dec_ref_known(v_val_1404_, 1);
v___x_1405_ = 1;
return v___x_1405_;
}
case 9:
{
uint8_t v___x_1406_; 
lean_dec_ref_known(v_val_1404_, 1);
v___x_1406_ = 1;
return v___x_1406_;
}
case 10:
{
uint8_t v___x_1407_; 
lean_dec_ref_known(v_val_1404_, 1);
v___x_1407_ = 1;
return v___x_1407_;
}
case 11:
{
uint8_t v___x_1408_; 
lean_dec_ref_known(v_val_1404_, 1);
v___x_1408_ = 1;
return v___x_1408_;
}
default: 
{
uint8_t v___x_1409_; 
lean_dec(v_val_1404_);
v___x_1409_ = 0;
return v___x_1409_;
}
}
}
else
{
uint8_t v___x_1410_; 
lean_dec(v___x_1403_);
v___x_1410_ = 0;
return v___x_1410_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_needsLineStart___boxed(lean_object* v_stx_1411_){
_start:
{
uint8_t v_res_1412_; lean_object* v_r_1413_; 
v_res_1412_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_needsLineStart(v_stx_1411_);
v_r_1413_ = lean_box(v_res_1412_);
return v_r_1413_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankInline(lean_object* v_inl_1414_){
_start:
{
lean_object* v___x_1415_; 
lean_inc(v_inl_1414_);
v___x_1415_ = l_Lean_Doc_LinebreakView_of(v_inl_1414_);
if (lean_obj_tag(v___x_1415_) == 1)
{
uint8_t v___x_1416_; 
lean_dec_ref_known(v___x_1415_, 1);
lean_dec(v_inl_1414_);
v___x_1416_ = 1;
return v___x_1416_;
}
else
{
lean_object* v___x_1417_; 
lean_dec(v___x_1415_);
v___x_1417_ = l_Lean_Doc_TextView_of(v_inl_1414_);
if (lean_obj_tag(v___x_1417_) == 1)
{
lean_object* v_val_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; uint8_t v_decide_1423_; 
v_val_1418_ = lean_ctor_get(v___x_1417_, 0);
lean_inc(v_val_1418_);
lean_dec_ref_known(v___x_1417_, 1);
v___x_1419_ = l_Lean_Doc_TextView_getVersoTextSource(v_val_1418_);
lean_dec(v_val_1418_);
v___x_1420_ = lean_unsigned_to_nat(0u);
v___x_1421_ = lean_string_utf8_byte_size(v___x_1419_);
v___x_1422_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blank_spec__0___flat(v___x_1419_, v___x_1420_, v___x_1421_, v___x_1420_);
lean_dec_ref(v___x_1419_);
v_decide_1423_ = lean_nat_dec_eq(v___x_1422_, v___x_1421_);
lean_dec(v___x_1422_);
return v_decide_1423_;
}
else
{
uint8_t v___x_1424_; 
lean_dec(v___x_1417_);
v___x_1424_ = 0;
return v___x_1424_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankInline___boxed(lean_object* v_inl_1425_){
_start:
{
uint8_t v_res_1426_; lean_object* v_r_1427_; 
v_res_1426_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankInline(v_inl_1425_);
v_r_1427_ = lean_box(v_res_1426_);
return v_r_1427_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankParagraph_spec__0(lean_object* v_as_1428_, size_t v_i_1429_, size_t v_stop_1430_){
_start:
{
uint8_t v___x_1431_; 
v___x_1431_ = lean_usize_dec_eq(v_i_1429_, v_stop_1430_);
if (v___x_1431_ == 0)
{
lean_object* v___x_1432_; uint8_t v___x_1433_; 
v___x_1432_ = lean_array_uget_borrowed(v_as_1428_, v_i_1429_);
lean_inc(v___x_1432_);
v___x_1433_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankInline(v___x_1432_);
if (v___x_1433_ == 0)
{
uint8_t v___x_1434_; 
v___x_1434_ = 1;
return v___x_1434_;
}
else
{
size_t v___x_1435_; size_t v___x_1436_; 
v___x_1435_ = ((size_t)1ULL);
v___x_1436_ = lean_usize_add(v_i_1429_, v___x_1435_);
v_i_1429_ = v___x_1436_;
goto _start;
}
}
else
{
uint8_t v___x_1438_; 
v___x_1438_ = 0;
return v___x_1438_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankParagraph_spec__0___boxed(lean_object* v_as_1439_, lean_object* v_i_1440_, lean_object* v_stop_1441_){
_start:
{
size_t v_i_boxed_1442_; size_t v_stop_boxed_1443_; uint8_t v_res_1444_; lean_object* v_r_1445_; 
v_i_boxed_1442_ = lean_unbox_usize(v_i_1440_);
lean_dec(v_i_1440_);
v_stop_boxed_1443_ = lean_unbox_usize(v_stop_1441_);
lean_dec(v_stop_1441_);
v_res_1444_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankParagraph_spec__0(v_as_1439_, v_i_boxed_1442_, v_stop_boxed_1443_);
lean_dec_ref(v_as_1439_);
v_r_1445_ = lean_box(v_res_1444_);
return v_r_1445_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankParagraph(lean_object* v_stx_1446_){
_start:
{
lean_object* v___x_1447_; 
v___x_1447_ = l_Lean_Doc_ParaView_of(v_stx_1446_);
if (lean_obj_tag(v___x_1447_) == 1)
{
lean_object* v_val_1448_; lean_object* v_content_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; uint8_t v___x_1452_; 
v_val_1448_ = lean_ctor_get(v___x_1447_, 0);
lean_inc(v_val_1448_);
lean_dec_ref_known(v___x_1447_, 1);
v_content_1449_ = lean_ctor_get(v_val_1448_, 1);
lean_inc_ref(v_content_1449_);
lean_dec(v_val_1448_);
v___x_1450_ = lean_unsigned_to_nat(0u);
v___x_1451_ = lean_array_get_size(v_content_1449_);
v___x_1452_ = lean_nat_dec_lt(v___x_1450_, v___x_1451_);
if (v___x_1452_ == 0)
{
if (v___x_1452_ == 0)
{
uint8_t v___x_1453_; 
lean_dec_ref(v_content_1449_);
v___x_1453_ = 1;
return v___x_1453_;
}
else
{
if (v___x_1452_ == 0)
{
lean_dec_ref(v_content_1449_);
return v___x_1452_;
}
else
{
size_t v___x_1454_; size_t v___x_1455_; uint8_t v___x_1456_; 
v___x_1454_ = ((size_t)0ULL);
v___x_1455_ = lean_usize_of_nat(v___x_1451_);
v___x_1456_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankParagraph_spec__0(v_content_1449_, v___x_1454_, v___x_1455_);
lean_dec_ref(v_content_1449_);
return v___x_1452_;
}
}
}
else
{
size_t v___x_1457_; size_t v___x_1458_; uint8_t v___x_1459_; 
v___x_1457_ = ((size_t)0ULL);
v___x_1458_ = lean_usize_of_nat(v___x_1451_);
v___x_1459_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankParagraph_spec__0(v_content_1449_, v___x_1457_, v___x_1458_);
lean_dec_ref(v_content_1449_);
if (v___x_1459_ == 0)
{
return v___x_1452_;
}
else
{
uint8_t v___x_1460_; 
v___x_1460_ = 0;
return v___x_1460_;
}
}
}
else
{
uint8_t v___x_1461_; 
lean_dec(v___x_1447_);
v___x_1461_ = 0;
return v___x_1461_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankParagraph___boxed(lean_object* v_stx_1462_){
_start:
{
uint8_t v_res_1463_; lean_object* v_r_1464_; 
v_res_1463_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankParagraph(v_stx_1462_);
v_r_1464_ = lean_box(v_res_1463_);
return v_r_1464_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_isLinebreak(lean_object* v_stx_1465_){
_start:
{
lean_object* v___x_1466_; 
v___x_1466_ = l_Lean_Doc_LinebreakView_of(v_stx_1465_);
if (lean_obj_tag(v___x_1466_) == 1)
{
uint8_t v___x_1467_; 
lean_dec_ref_known(v___x_1466_, 1);
v___x_1467_ = 1;
return v___x_1467_;
}
else
{
uint8_t v___x_1468_; 
lean_dec(v___x_1466_);
v___x_1468_ = 0;
return v___x_1468_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_isLinebreak___boxed(lean_object* v_stx_1469_){
_start:
{
uint8_t v_res_1470_; lean_object* v_r_1471_; 
v_res_1470_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_isLinebreak(v_stx_1469_);
v_r_1471_ = lean_box(v_res_1470_);
return v_r_1471_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_selfDelimiting_x3f(lean_object* v_inls_1472_){
_start:
{
lean_object* v___x_1473_; lean_object* v___x_1474_; uint8_t v___x_1475_; 
v___x_1473_ = lean_array_get_size(v_inls_1472_);
v___x_1474_ = lean_unsigned_to_nat(1u);
v___x_1475_ = lean_nat_dec_eq(v___x_1473_, v___x_1474_);
if (v___x_1475_ == 0)
{
lean_object* v___x_1476_; 
v___x_1476_ = lean_box(0);
return v___x_1476_;
}
else
{
lean_object* v___x_1477_; lean_object* v_inl_1478_; lean_object* v___x_1479_; 
v___x_1477_ = lean_unsigned_to_nat(0u);
v_inl_1478_ = lean_array_fget_borrowed(v_inls_1472_, v___x_1477_);
lean_inc(v_inl_1478_);
v___x_1479_ = l_Lean_Doc_InlineView_of(v_inl_1478_);
if (lean_obj_tag(v___x_1479_) == 0)
{
lean_object* v___x_1480_; 
v___x_1480_ = lean_box(0);
return v___x_1480_;
}
else
{
lean_object* v_val_1481_; lean_object* v___x_1483_; uint8_t v_isShared_1484_; uint8_t v_isSharedCheck_1504_; 
v_val_1481_ = lean_ctor_get(v___x_1479_, 0);
v_isSharedCheck_1504_ = !lean_is_exclusive(v___x_1479_);
if (v_isSharedCheck_1504_ == 0)
{
v___x_1483_ = v___x_1479_;
v_isShared_1484_ = v_isSharedCheck_1504_;
goto v_resetjp_1482_;
}
else
{
lean_inc(v_val_1481_);
lean_dec(v___x_1479_);
v___x_1483_ = lean_box(0);
v_isShared_1484_ = v_isSharedCheck_1504_;
goto v_resetjp_1482_;
}
v_resetjp_1482_:
{
switch(lean_obj_tag(v_val_1481_))
{
case 1:
{
lean_object* v___x_1486_; 
lean_dec_ref_known(v_val_1481_, 1);
lean_inc(v_inl_1478_);
if (v_isShared_1484_ == 0)
{
lean_ctor_set(v___x_1483_, 0, v_inl_1478_);
v___x_1486_ = v___x_1483_;
goto v_reusejp_1485_;
}
else
{
lean_object* v_reuseFailAlloc_1487_; 
v_reuseFailAlloc_1487_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1487_, 0, v_inl_1478_);
v___x_1486_ = v_reuseFailAlloc_1487_;
goto v_reusejp_1485_;
}
v_reusejp_1485_:
{
return v___x_1486_;
}
}
case 2:
{
lean_object* v___x_1489_; 
lean_dec_ref_known(v_val_1481_, 1);
lean_inc(v_inl_1478_);
if (v_isShared_1484_ == 0)
{
lean_ctor_set(v___x_1483_, 0, v_inl_1478_);
v___x_1489_ = v___x_1483_;
goto v_reusejp_1488_;
}
else
{
lean_object* v_reuseFailAlloc_1490_; 
v_reuseFailAlloc_1490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1490_, 0, v_inl_1478_);
v___x_1489_ = v_reuseFailAlloc_1490_;
goto v_reusejp_1488_;
}
v_reusejp_1488_:
{
return v___x_1489_;
}
}
case 3:
{
lean_object* v___x_1492_; 
lean_dec_ref_known(v_val_1481_, 1);
lean_inc(v_inl_1478_);
if (v_isShared_1484_ == 0)
{
lean_ctor_set(v___x_1483_, 0, v_inl_1478_);
v___x_1492_ = v___x_1483_;
goto v_reusejp_1491_;
}
else
{
lean_object* v_reuseFailAlloc_1493_; 
v_reuseFailAlloc_1493_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1493_, 0, v_inl_1478_);
v___x_1492_ = v_reuseFailAlloc_1493_;
goto v_reusejp_1491_;
}
v_reusejp_1491_:
{
return v___x_1492_;
}
}
case 4:
{
lean_object* v___x_1495_; 
lean_dec_ref_known(v_val_1481_, 1);
lean_inc(v_inl_1478_);
if (v_isShared_1484_ == 0)
{
lean_ctor_set(v___x_1483_, 0, v_inl_1478_);
v___x_1495_ = v___x_1483_;
goto v_reusejp_1494_;
}
else
{
lean_object* v_reuseFailAlloc_1496_; 
v_reuseFailAlloc_1496_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1496_, 0, v_inl_1478_);
v___x_1495_ = v_reuseFailAlloc_1496_;
goto v_reusejp_1494_;
}
v_reusejp_1494_:
{
return v___x_1495_;
}
}
case 6:
{
lean_object* v___x_1498_; 
lean_dec_ref_known(v_val_1481_, 1);
lean_inc(v_inl_1478_);
if (v_isShared_1484_ == 0)
{
lean_ctor_set(v___x_1483_, 0, v_inl_1478_);
v___x_1498_ = v___x_1483_;
goto v_reusejp_1497_;
}
else
{
lean_object* v_reuseFailAlloc_1499_; 
v_reuseFailAlloc_1499_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1499_, 0, v_inl_1478_);
v___x_1498_ = v_reuseFailAlloc_1499_;
goto v_reusejp_1497_;
}
v_reusejp_1497_:
{
return v___x_1498_;
}
}
case 9:
{
lean_object* v___x_1501_; 
lean_dec_ref_known(v_val_1481_, 1);
lean_inc(v_inl_1478_);
if (v_isShared_1484_ == 0)
{
lean_ctor_set(v___x_1483_, 0, v_inl_1478_);
v___x_1501_ = v___x_1483_;
goto v_reusejp_1500_;
}
else
{
lean_object* v_reuseFailAlloc_1502_; 
v_reuseFailAlloc_1502_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1502_, 0, v_inl_1478_);
v___x_1501_ = v_reuseFailAlloc_1502_;
goto v_reusejp_1500_;
}
v_reusejp_1500_:
{
return v___x_1501_;
}
}
default: 
{
lean_object* v___x_1503_; 
lean_del_object(v___x_1483_);
lean_dec(v_val_1481_);
v___x_1503_ = lean_box(0);
return v___x_1503_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_selfDelimiting_x3f___boxed(lean_object* v_inls_1505_){
_start:
{
lean_object* v_res_1506_; 
v_res_1506_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_selfDelimiting_x3f(v_inls_1505_);
lean_dec_ref(v_inls_1505_);
return v_res_1506_;
}
}
static lean_object* _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_1507_; lean_object* v___x_1508_; 
v___x_1507_ = 41;
v___x_1508_ = lean_box_uint32(v___x_1507_);
return v___x_1508_;
}
}
static lean_object* _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__0(void){
_start:
{
lean_object* v___x_1509_; lean_object* v___x_1510_; 
v___x_1509_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__0___boxed__const__1;
v___x_1510_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1510_, 0, v___x_1509_);
return v___x_1510_;
}
}
static lean_object* _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__1___boxed__const__1(void){
_start:
{
uint32_t v___x_1511_; lean_object* v___x_1512_; 
v___x_1511_ = 93;
v___x_1512_ = lean_box_uint32(v___x_1511_);
return v___x_1512_;
}
}
static lean_object* _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__1(void){
_start:
{
lean_object* v___x_1513_; lean_object* v___x_1514_; 
v___x_1513_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__1___boxed__const__1;
v___x_1514_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1514_, 0, v___x_1513_);
return v___x_1514_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser(lean_object* v_a_1515_){
_start:
{
if (lean_obj_tag(v_a_1515_) == 0)
{
lean_object* v___x_1516_; 
v___x_1516_ = lean_obj_once(&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__0, &l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__0_once, _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__0);
return v___x_1516_;
}
else
{
lean_object* v___x_1517_; 
v___x_1517_ = lean_obj_once(&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__1, &l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__1_once, _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__1);
return v___x_1517_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___boxed(lean_object* v_a_1518_){
_start:
{
lean_object* v_res_1519_; 
v_res_1519_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser(v_a_1518_);
lean_dec_ref(v_a_1518_);
return v_res_1519_;
}
}
static lean_object* _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_1520_; lean_object* v___x_1521_; 
v___x_1520_ = 95;
v___x_1521_ = lean_box_uint32(v___x_1520_);
return v___x_1521_;
}
}
static lean_object* _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__0(void){
_start:
{
lean_object* v___x_1522_; lean_object* v___x_1523_; 
v___x_1522_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__0___boxed__const__1;
v___x_1523_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1523_, 0, v___x_1522_);
return v___x_1523_;
}
}
static lean_object* _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__1___boxed__const__1(void){
_start:
{
uint32_t v___x_1524_; lean_object* v___x_1525_; 
v___x_1524_ = 42;
v___x_1525_ = lean_box_uint32(v___x_1524_);
return v___x_1525_;
}
}
static lean_object* _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__1(void){
_start:
{
lean_object* v___x_1526_; lean_object* v___x_1527_; 
v___x_1526_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__1___boxed__const__1;
v___x_1527_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1527_, 0, v___x_1526_);
return v___x_1527_;
}
}
static lean_object* _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__2___boxed__const__1(void){
_start:
{
uint32_t v___x_1528_; lean_object* v___x_1529_; 
v___x_1528_ = 96;
v___x_1529_ = lean_box_uint32(v___x_1528_);
return v___x_1529_;
}
}
static lean_object* _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__2(void){
_start:
{
lean_object* v___x_1530_; lean_object* v___x_1531_; 
v___x_1530_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__2___boxed__const__1;
v___x_1531_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1531_, 0, v___x_1530_);
return v___x_1531_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar(lean_object* v_inl_1532_){
_start:
{
lean_object* v___x_1533_; 
v___x_1533_ = l_Lean_Doc_InlineView_of(v_inl_1532_);
if (lean_obj_tag(v___x_1533_) == 1)
{
lean_object* v_val_1534_; 
v_val_1534_ = lean_ctor_get(v___x_1533_, 0);
lean_inc(v_val_1534_);
lean_dec_ref_known(v___x_1533_, 1);
switch(lean_obj_tag(v_val_1534_))
{
case 1:
{
lean_object* v___x_1535_; 
lean_dec_ref_known(v_val_1534_, 1);
v___x_1535_ = lean_obj_once(&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__0, &l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__0_once, _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__0);
return v___x_1535_;
}
case 2:
{
lean_object* v___x_1536_; 
lean_dec_ref_known(v_val_1534_, 1);
v___x_1536_ = lean_obj_once(&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__1, &l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__1_once, _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__1);
return v___x_1536_;
}
case 3:
{
lean_object* v___x_1537_; 
lean_dec_ref_known(v_val_1534_, 1);
v___x_1537_ = lean_obj_once(&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__2, &l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__2_once, _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__2);
return v___x_1537_;
}
case 4:
{
lean_object* v___x_1538_; 
lean_dec_ref_known(v_val_1534_, 1);
v___x_1538_ = lean_obj_once(&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__2, &l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__2_once, _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__2);
return v___x_1538_;
}
case 5:
{
lean_object* v_view_1539_; lean_object* v_target_1540_; lean_object* v___x_1541_; 
v_view_1539_ = lean_ctor_get(v_val_1534_, 0);
lean_inc_ref(v_view_1539_);
lean_dec_ref_known(v_val_1534_, 1);
v_target_1540_ = lean_ctor_get(v_view_1539_, 4);
lean_inc_ref(v_target_1540_);
lean_dec_ref(v_view_1539_);
v___x_1541_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser(v_target_1540_);
lean_dec_ref(v_target_1540_);
return v___x_1541_;
}
case 6:
{
lean_object* v_view_1542_; lean_object* v_target_1543_; lean_object* v___x_1544_; 
v_view_1542_ = lean_ctor_get(v_val_1534_, 0);
lean_inc_ref(v_view_1542_);
lean_dec_ref_known(v_val_1534_, 1);
v_target_1543_ = lean_ctor_get(v_view_1542_, 4);
lean_inc_ref(v_target_1543_);
lean_dec_ref(v_view_1542_);
v___x_1544_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser(v_target_1543_);
lean_dec_ref(v_target_1543_);
return v___x_1544_;
}
case 7:
{
lean_object* v___x_1545_; 
lean_dec_ref_known(v_val_1534_, 1);
v___x_1545_ = lean_obj_once(&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__1, &l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__1_once, _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__1);
return v___x_1545_;
}
case 9:
{
lean_object* v_view_1546_; lean_object* v_content_1547_; lean_object* v___x_1548_; 
v_view_1546_ = lean_ctor_get(v_val_1534_, 0);
lean_inc_ref(v_view_1546_);
lean_dec_ref_known(v_val_1534_, 1);
v_content_1547_ = lean_ctor_get(v_view_1546_, 6);
lean_inc_ref(v_content_1547_);
lean_dec_ref(v_view_1546_);
v___x_1548_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_selfDelimiting_x3f(v_content_1547_);
lean_dec_ref(v_content_1547_);
if (lean_obj_tag(v___x_1548_) == 1)
{
lean_object* v_val_1549_; 
v_val_1549_ = lean_ctor_get(v___x_1548_, 0);
lean_inc(v_val_1549_);
lean_dec_ref_known(v___x_1548_, 1);
v_inl_1532_ = v_val_1549_;
goto _start;
}
else
{
lean_object* v___x_1551_; 
lean_dec(v___x_1548_);
v___x_1551_ = lean_obj_once(&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__1, &l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__1_once, _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__1);
return v___x_1551_;
}
}
default: 
{
lean_object* v___x_1552_; 
lean_dec(v_val_1534_);
v___x_1552_ = lean_box(0);
return v___x_1552_;
}
}
}
else
{
lean_object* v___x_1553_; 
lean_dec(v___x_1533_);
v___x_1553_ = lean_box(0);
return v___x_1553_;
}
}
}
static lean_object* _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_openerChar___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_1554_; lean_object* v___x_1555_; 
v___x_1554_ = 36;
v___x_1555_ = lean_box_uint32(v___x_1554_);
return v___x_1555_;
}
}
static lean_object* _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_openerChar___closed__0(void){
_start:
{
lean_object* v___x_1556_; lean_object* v___x_1557_; 
v___x_1556_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_openerChar___closed__0___boxed__const__1;
v___x_1557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1557_, 0, v___x_1556_);
return v___x_1557_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_openerChar(lean_object* v_stx_1558_){
_start:
{
lean_object* v___x_1559_; 
v___x_1559_ = l_Lean_Doc_InlineView_of(v_stx_1558_);
if (lean_obj_tag(v___x_1559_) == 1)
{
lean_object* v_val_1560_; 
v_val_1560_ = lean_ctor_get(v___x_1559_, 0);
lean_inc(v_val_1560_);
lean_dec_ref_known(v___x_1559_, 1);
switch(lean_obj_tag(v_val_1560_))
{
case 1:
{
lean_object* v___x_1561_; 
lean_dec_ref_known(v_val_1560_, 1);
v___x_1561_ = lean_obj_once(&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__0, &l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__0_once, _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__0);
return v___x_1561_;
}
case 2:
{
lean_object* v___x_1562_; 
lean_dec_ref_known(v_val_1560_, 1);
v___x_1562_ = lean_obj_once(&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__1, &l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__1_once, _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__1);
return v___x_1562_;
}
case 3:
{
lean_object* v___x_1563_; 
lean_dec_ref_known(v_val_1560_, 1);
v___x_1563_ = lean_obj_once(&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__2, &l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__2_once, _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__2);
return v___x_1563_;
}
case 4:
{
lean_object* v___x_1564_; 
lean_dec_ref_known(v_val_1560_, 1);
v___x_1564_ = lean_obj_once(&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_openerChar___closed__0, &l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_openerChar___closed__0_once, _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_openerChar___closed__0);
return v___x_1564_;
}
default: 
{
lean_object* v___x_1565_; 
lean_dec(v_val_1560_);
v___x_1565_ = lean_box(0);
return v___x_1565_;
}
}
}
else
{
lean_object* v___x_1566_; 
lean_dec(v___x_1559_);
v___x_1566_ = lean_box(0);
return v___x_1566_;
}
}
}
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_runsInto(lean_object* v_inl_1567_, lean_object* v_next_x3f_1568_){
_start:
{
lean_object* v___x_1569_; 
v___x_1569_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar(v_inl_1567_);
if (lean_obj_tag(v___x_1569_) == 1)
{
if (lean_obj_tag(v_next_x3f_1568_) == 0)
{
uint8_t v___x_1570_; 
lean_dec_ref_known(v___x_1569_, 1);
v___x_1570_ = 0;
return v___x_1570_;
}
else
{
lean_object* v_val_1571_; lean_object* v_val_1572_; lean_object* v___x_1573_; 
v_val_1571_ = lean_ctor_get(v___x_1569_, 0);
lean_inc(v_val_1571_);
lean_dec_ref_known(v___x_1569_, 1);
v_val_1572_ = lean_ctor_get(v_next_x3f_1568_, 0);
lean_inc(v_val_1572_);
lean_dec_ref_known(v_next_x3f_1568_, 1);
v___x_1573_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_openerChar(v_val_1572_);
if (lean_obj_tag(v___x_1573_) == 1)
{
lean_object* v_val_1574_; uint32_t v___x_1575_; uint32_t v___x_1576_; uint8_t v___x_1577_; 
v_val_1574_ = lean_ctor_get(v___x_1573_, 0);
lean_inc(v_val_1574_);
lean_dec_ref_known(v___x_1573_, 1);
v___x_1575_ = lean_unbox_uint32(v_val_1571_);
lean_dec(v_val_1571_);
v___x_1576_ = lean_unbox_uint32(v_val_1574_);
lean_dec(v_val_1574_);
v___x_1577_ = lean_uint32_dec_eq(v___x_1575_, v___x_1576_);
return v___x_1577_;
}
else
{
uint8_t v___x_1578_; 
lean_dec(v___x_1573_);
lean_dec(v_val_1571_);
v___x_1578_ = 0;
return v___x_1578_;
}
}
}
else
{
uint8_t v___x_1579_; 
lean_dec(v___x_1569_);
lean_dec(v_next_x3f_1568_);
v___x_1579_ = 0;
return v___x_1579_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_runsInto___boxed(lean_object* v_inl_1580_, lean_object* v_next_x3f_1581_){
_start:
{
uint8_t v_res_1582_; lean_object* v_r_1583_; 
v_res_1582_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_runsInto(v_inl_1580_, v_next_x3f_1581_);
v_r_1583_ = lean_box(v_res_1582_);
return v_r_1583_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_mergesInto(lean_object* v_inl_1584_, lean_object* v_next_x3f_1585_){
_start:
{
lean_object* v___x_1586_; 
v___x_1586_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar(v_inl_1584_);
if (lean_obj_tag(v___x_1586_) == 1)
{
lean_object* v_val_1587_; uint32_t v___x_1588_; uint32_t v___x_1589_; uint8_t v___x_1590_; 
v_val_1587_ = lean_ctor_get(v___x_1586_, 0);
lean_inc(v_val_1587_);
lean_dec_ref_known(v___x_1586_, 1);
v___x_1588_ = 96;
v___x_1589_ = lean_unbox_uint32(v_val_1587_);
lean_dec(v_val_1587_);
v___x_1590_ = lean_uint32_dec_eq(v___x_1589_, v___x_1588_);
if (v___x_1590_ == 0)
{
lean_dec(v_next_x3f_1585_);
return v___x_1590_;
}
else
{
if (lean_obj_tag(v_next_x3f_1585_) == 0)
{
uint8_t v___x_1591_; 
v___x_1591_ = 0;
return v___x_1591_;
}
else
{
lean_object* v_val_1592_; lean_object* v___x_1593_; 
v_val_1592_ = lean_ctor_get(v_next_x3f_1585_, 0);
lean_inc(v_val_1592_);
lean_dec_ref_known(v_next_x3f_1585_, 1);
v___x_1593_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_openerChar(v_val_1592_);
if (lean_obj_tag(v___x_1593_) == 1)
{
lean_object* v_val_1594_; uint32_t v___x_1595_; uint8_t v___x_1596_; 
v_val_1594_ = lean_ctor_get(v___x_1593_, 0);
lean_inc(v_val_1594_);
lean_dec_ref_known(v___x_1593_, 1);
v___x_1595_ = lean_unbox_uint32(v_val_1594_);
lean_dec(v_val_1594_);
v___x_1596_ = lean_uint32_dec_eq(v___x_1595_, v___x_1588_);
return v___x_1596_;
}
else
{
uint8_t v___x_1597_; 
lean_dec(v___x_1593_);
v___x_1597_ = 0;
return v___x_1597_;
}
}
}
}
else
{
uint8_t v___x_1598_; 
lean_dec(v___x_1586_);
lean_dec(v_next_x3f_1585_);
v___x_1598_ = 0;
return v___x_1598_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_mergesInto___boxed(lean_object* v_inl_1599_, lean_object* v_next_x3f_1600_){
_start:
{
uint8_t v_res_1601_; lean_object* v_r_1602_; 
v_res_1601_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_mergesInto(v_inl_1599_, v_next_x3f_1600_);
v_r_1602_ = lean_box(v_res_1601_);
return v_r_1602_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_leadingSpace(lean_object* v_inls_1603_){
_start:
{
lean_object* v___x_1604_; lean_object* v___x_1605_; uint8_t v___x_1606_; 
v___x_1604_ = lean_unsigned_to_nat(0u);
v___x_1605_ = lean_array_get_size(v_inls_1603_);
v___x_1606_ = lean_nat_dec_lt(v___x_1604_, v___x_1605_);
if (v___x_1606_ == 0)
{
return v___x_1606_;
}
else
{
lean_object* v___x_1607_; lean_object* v___x_1608_; 
v___x_1607_ = lean_array_fget_borrowed(v_inls_1603_, v___x_1604_);
lean_inc(v___x_1607_);
v___x_1608_ = l_Lean_Doc_TextView_of(v___x_1607_);
if (lean_obj_tag(v___x_1608_) == 1)
{
lean_object* v_val_1609_; lean_object* v___x_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; uint8_t v___x_1613_; 
v_val_1609_ = lean_ctor_get(v___x_1608_, 0);
lean_inc(v_val_1609_);
lean_dec_ref_known(v___x_1608_, 1);
v___x_1610_ = l_Lean_Doc_TextView_getVersoText(v_val_1609_);
lean_dec(v_val_1609_);
v___x_1611_ = lean_string_utf8_byte_size(v___x_1610_);
v___x_1612_ = lean_unsigned_to_nat(1u);
v___x_1613_ = lean_nat_dec_le(v___x_1612_, v___x_1611_);
if (v___x_1613_ == 0)
{
lean_dec_ref(v___x_1610_);
return v___x_1613_;
}
else
{
lean_object* v___x_1614_; uint8_t v___x_1615_; 
v___x_1614_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__12));
v___x_1615_ = lean_string_memcmp(v___x_1610_, v___x_1614_, v___x_1604_, v___x_1604_, v___x_1612_);
lean_dec_ref(v___x_1610_);
return v___x_1615_;
}
}
else
{
uint8_t v___x_1616_; 
lean_dec(v___x_1608_);
v___x_1616_ = 0;
return v___x_1616_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_leadingSpace___boxed(lean_object* v_inls_1617_){
_start:
{
uint8_t v_res_1618_; lean_object* v_r_1619_; 
v_res_1618_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_leadingSpace(v_inls_1617_);
lean_dec_ref(v_inls_1617_);
v_r_1619_ = lean_box(v_res_1618_);
return v_r_1619_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg(lean_object* v_x_1623_, lean_object* v_a_1624_){
_start:
{
if (lean_obj_tag(v_x_1623_) == 0)
{
lean_object* v_url_1625_; lean_object* v___x_1626_; lean_object* v___x_1627_; lean_object* v_snd_1628_; lean_object* v___x_1629_; lean_object* v___x_1630_; lean_object* v___x_1631_; lean_object* v_snd_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; 
v_url_1625_ = lean_ctor_get(v_x_1623_, 2);
v___x_1626_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___closed__0));
v___x_1627_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_1626_, v_a_1624_);
v_snd_1628_ = lean_ctor_get(v___x_1627_, 1);
lean_inc(v_snd_1628_);
lean_dec_ref(v___x_1627_);
v___x_1629_ = l_Lean_TSyntax_getVersoLinkUrl(v_url_1625_);
v___x_1630_ = l_Lean_Doc_escapeVersoLinkUrl(v___x_1629_);
lean_dec_ref(v___x_1629_);
v___x_1631_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_1630_, v_snd_1628_);
lean_dec_ref(v___x_1630_);
v_snd_1632_ = lean_ctor_get(v___x_1631_, 1);
lean_inc(v_snd_1632_);
lean_dec_ref(v___x_1631_);
v___x_1633_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__0));
v___x_1634_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_1633_, v_snd_1632_);
return v___x_1634_;
}
else
{
lean_object* v_name_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v_snd_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v_snd_1641_; lean_object* v___x_1642_; lean_object* v___x_1643_; 
v_name_1635_ = lean_ctor_get(v_x_1623_, 2);
v___x_1636_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___closed__1));
v___x_1637_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_1636_, v_a_1624_);
v_snd_1638_ = lean_ctor_get(v___x_1637_, 1);
lean_inc(v_snd_1638_);
lean_dec_ref(v___x_1637_);
v___x_1639_ = l_Lean_TSyntax_getVersoRefName(v_name_1635_);
v___x_1640_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_1639_, v_snd_1638_);
lean_dec_ref(v___x_1639_);
v_snd_1641_ = lean_ctor_get(v___x_1640_, 1);
lean_inc(v_snd_1641_);
lean_dec_ref(v___x_1640_);
v___x_1642_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___closed__2));
v___x_1643_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_1642_, v_snd_1641_);
return v___x_1643_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___boxed(lean_object* v_x_1644_, lean_object* v_a_1645_){
_start:
{
lean_object* v_res_1646_; 
v_res_1646_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg(v_x_1644_, v_a_1645_);
lean_dec_ref(v_x_1644_);
return v_res_1646_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString(lean_object* v_x_1647_, lean_object* v_a_1648_, lean_object* v_a_1649_){
_start:
{
lean_object* v___x_1650_; 
v___x_1650_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg(v_x_1647_, v_a_1649_);
return v___x_1650_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___boxed(lean_object* v_x_1651_, lean_object* v_a_1652_, lean_object* v_a_1653_){
_start:
{
lean_object* v_res_1654_; 
v_res_1654_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString(v_x_1651_, v_a_1652_, v_a_1653_);
lean_dec(v_a_1652_);
lean_dec_ref(v_x_1651_);
return v_res_1654_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart_spec__0___flat(lean_object* v_str_1655_, lean_object* v_startInclusive_1656_, lean_object* v_endExclusive_1657_, lean_object* v_pos_1658_){
_start:
{
lean_object* v___x_1659_; lean_object* v___x_1660_; lean_object* v___x_1661_; uint8_t v_decide_1662_; 
v___x_1659_ = lean_nat_add(v_startInclusive_1656_, v_pos_1658_);
v___x_1660_ = lean_nat_sub(v___x_1659_, v_startInclusive_1656_);
v___x_1661_ = lean_unsigned_to_nat(0u);
v_decide_1662_ = lean_nat_dec_eq(v___x_1660_, v___x_1661_);
if (v_decide_1662_ == 0)
{
lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; uint32_t v___x_1668_; uint32_t v___x_1669_; uint8_t v___x_1670_; 
lean_inc(v_startInclusive_1656_);
lean_inc_ref(v_str_1655_);
v___x_1663_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1663_, 0, v_str_1655_);
lean_ctor_set(v___x_1663_, 1, v_startInclusive_1656_);
lean_ctor_set(v___x_1663_, 2, v___x_1659_);
v___x_1664_ = lean_unsigned_to_nat(1u);
v___x_1665_ = lean_nat_sub(v___x_1660_, v___x_1664_);
lean_dec(v___x_1660_);
v___x_1666_ = l_String_Slice_posLE(v___x_1663_, v___x_1665_);
lean_dec_ref_known(v___x_1663_, 3);
v___x_1667_ = lean_nat_add(v_startInclusive_1656_, v___x_1666_);
v___x_1668_ = lean_string_utf8_get_fast(v_str_1655_, v___x_1667_);
lean_dec(v___x_1667_);
v___x_1669_ = 32;
v___x_1670_ = lean_uint32_dec_eq(v___x_1668_, v___x_1669_);
if (v___x_1670_ == 0)
{
lean_dec(v___x_1666_);
lean_dec(v_startInclusive_1656_);
lean_dec_ref(v_str_1655_);
return v_pos_1658_;
}
else
{
lean_object* v___x_1671_; uint8_t v___x_1672_; 
v___x_1671_ = lean_nat_add(v___x_1666_, v___x_1664_);
v___x_1672_ = lean_nat_dec_le(v___x_1671_, v_pos_1658_);
lean_dec(v___x_1671_);
if (v___x_1672_ == 0)
{
lean_dec(v___x_1666_);
lean_dec(v_startInclusive_1656_);
lean_dec_ref(v_str_1655_);
return v_pos_1658_;
}
else
{
lean_dec(v_pos_1658_);
v_pos_1658_ = v___x_1666_;
goto _start;
}
}
}
else
{
lean_dec(v___x_1660_);
lean_dec(v___x_1659_);
lean_dec(v_startInclusive_1656_);
lean_dec_ref(v_str_1655_);
return v_pos_1658_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart_spec__0___flat___boxed(lean_object* v_str_1674_, lean_object* v_startInclusive_1675_, lean_object* v_endExclusive_1676_, lean_object* v_pos_1677_){
_start:
{
lean_object* v_res_1678_; 
v_res_1678_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart_spec__0___flat(v_str_1674_, v_startInclusive_1675_, v_endExclusive_1676_, v_pos_1677_);
lean_dec(v_endExclusive_1676_);
return v_res_1678_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart___redArg(lean_object* v_marker_1679_, lean_object* v_contents_1680_, lean_object* v_a_1681_){
_start:
{
lean_object* v___x_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v_alone_1685_; lean_object* v___x_1686_; uint8_t v___x_1687_; 
v___x_1682_ = lean_unsigned_to_nat(0u);
v___x_1683_ = lean_string_utf8_byte_size(v_marker_1679_);
lean_inc_ref(v_marker_1679_);
v___x_1684_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart_spec__0___flat(v_marker_1679_, v___x_1682_, v___x_1683_, v___x_1683_);
v_alone_1685_ = lean_string_utf8_extract_fast(v_marker_1679_, v___x_1682_, v___x_1684_);
lean_dec(v___x_1684_);
v___x_1686_ = lean_array_get_size(v_contents_1680_);
v___x_1687_ = lean_nat_dec_lt(v___x_1682_, v___x_1686_);
if (v___x_1687_ == 0)
{
lean_object* v___x_1688_; 
lean_dec_ref(v_marker_1679_);
v___x_1688_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v_alone_1685_, v_a_1681_);
lean_dec_ref(v_alone_1685_);
return v___x_1688_;
}
else
{
lean_object* v___x_1689_; uint8_t v___x_1690_; 
v___x_1689_ = lean_array_fget_borrowed(v_contents_1680_, v___x_1682_);
lean_inc(v___x_1689_);
v___x_1690_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_needsLineStart(v___x_1689_);
if (v___x_1690_ == 0)
{
lean_object* v___x_1691_; 
lean_dec_ref(v_alone_1685_);
v___x_1691_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v_marker_1679_, v_a_1681_);
lean_dec_ref(v_marker_1679_);
return v___x_1691_;
}
else
{
lean_object* v___x_1692_; lean_object* v___x_1693_; lean_object* v___x_1694_; 
lean_dec_ref(v_marker_1679_);
v___x_1692_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__0));
v___x_1693_ = lean_string_append(v_alone_1685_, v___x_1692_);
v___x_1694_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_1693_, v_a_1681_);
lean_dec_ref(v___x_1693_);
return v___x_1694_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart___redArg___boxed(lean_object* v_marker_1695_, lean_object* v_contents_1696_, lean_object* v_a_1697_){
_start:
{
lean_object* v_res_1698_; 
v_res_1698_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart___redArg(v_marker_1695_, v_contents_1696_, v_a_1697_);
lean_dec_ref(v_contents_1696_);
return v_res_1698_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart(lean_object* v_marker_1699_, lean_object* v_contents_1700_, lean_object* v_a_1701_, lean_object* v_a_1702_){
_start:
{
lean_object* v___x_1703_; 
v___x_1703_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart___redArg(v_marker_1699_, v_contents_1700_, v_a_1702_);
return v___x_1703_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart___boxed(lean_object* v_marker_1704_, lean_object* v_contents_1705_, lean_object* v_a_1706_, lean_object* v_a_1707_){
_start:
{
lean_object* v_res_1708_; 
v_res_1708_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart(v_marker_1704_, v_contents_1705_, v_a_1706_, v_a_1707_);
lean_dec(v_a_1706_);
lean_dec_ref(v_contents_1705_);
return v_res_1708_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart_spec__0(lean_object* v_s_1709_, lean_object* v_pos_1710_){
_start:
{
lean_object* v___f_1711_; lean_object* v___f_1712_; lean_object* v___f_1713_; lean_object* v___x_1714_; 
v___f_1711_ = lean_ctor_get(v_s_1709_, 0);
lean_inc_ref(v___f_1711_);
v___f_1712_ = lean_ctor_get(v_s_1709_, 1);
lean_inc(v___f_1712_);
v___f_1713_ = lean_ctor_get(v_s_1709_, 2);
lean_inc(v___f_1713_);
lean_dec_ref(v_s_1709_);
v___x_1714_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart_spec__0___flat(v___f_1711_, v___f_1712_, v___f_1713_, v_pos_1710_);
lean_dec(v___f_1713_);
return v___x_1714_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__1(lean_object* v_as_1715_, size_t v_i_1716_, size_t v_stop_1717_, lean_object* v_b_1718_){
_start:
{
uint8_t v___x_1719_; 
v___x_1719_ = lean_usize_dec_eq(v_i_1716_, v_stop_1717_);
if (v___x_1719_ == 0)
{
lean_object* v___y_1721_; lean_object* v___x_1725_; uint8_t v___x_1726_; 
v___x_1725_ = lean_array_uget_borrowed(v_as_1715_, v_i_1716_);
lean_inc(v___x_1725_);
v___x_1726_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankParagraph(v___x_1725_);
if (v___x_1726_ == 0)
{
lean_object* v___x_1727_; 
lean_inc(v___x_1725_);
v___x_1727_ = lean_array_push(v_b_1718_, v___x_1725_);
v___y_1721_ = v___x_1727_;
goto v___jp_1720_;
}
else
{
v___y_1721_ = v_b_1718_;
goto v___jp_1720_;
}
v___jp_1720_:
{
size_t v___x_1722_; size_t v___x_1723_; 
v___x_1722_ = ((size_t)1ULL);
v___x_1723_ = lean_usize_add(v_i_1716_, v___x_1722_);
v_i_1716_ = v___x_1723_;
v_b_1718_ = v___y_1721_;
goto _start;
}
}
else
{
return v_b_1718_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__1___boxed(lean_object* v_as_1728_, lean_object* v_i_1729_, lean_object* v_stop_1730_, lean_object* v_b_1731_){
_start:
{
size_t v_i_boxed_1732_; size_t v_stop_boxed_1733_; lean_object* v_res_1734_; 
v_i_boxed_1732_ = lean_unbox_usize(v_i_1729_);
lean_dec(v_i_1729_);
v_stop_boxed_1733_ = lean_unbox_usize(v_stop_1730_);
lean_dec(v_stop_1730_);
v_res_1734_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__1(v_as_1728_, v_i_boxed_1732_, v_stop_boxed_1733_, v_b_1731_);
lean_dec_ref(v_as_1728_);
return v_res_1734_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__13(lean_object* v_x_1735_, lean_object* v_x_1736_){
_start:
{
lean_object* v_zero_1737_; uint8_t v_isZero_1738_; 
v_zero_1737_ = lean_unsigned_to_nat(0u);
v_isZero_1738_ = lean_nat_dec_eq(v_x_1735_, v_zero_1737_);
if (v_isZero_1738_ == 1)
{
lean_dec(v_x_1735_);
return v_x_1736_;
}
else
{
uint32_t v___x_1739_; lean_object* v_one_1740_; lean_object* v_n_1741_; lean_object* v___x_1742_; 
v___x_1739_ = 35;
v_one_1740_ = lean_unsigned_to_nat(1u);
v_n_1741_ = lean_nat_sub(v_x_1735_, v_one_1740_);
lean_dec(v_x_1735_);
v___x_1742_ = lean_string_push(v_x_1736_, v___x_1739_);
v_x_1735_ = v_n_1741_;
v_x_1736_ = v___x_1742_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__3(size_t v_sz_1744_, size_t v_i_1745_, lean_object* v_bs_1746_){
_start:
{
uint8_t v___x_1747_; 
v___x_1747_ = lean_usize_dec_lt(v_i_1745_, v_sz_1744_);
if (v___x_1747_ == 0)
{
return v_bs_1746_;
}
else
{
lean_object* v_v_1748_; lean_object* v___x_1749_; lean_object* v_bs_x27_1750_; size_t v___x_1751_; size_t v___x_1752_; lean_object* v___x_1753_; 
v_v_1748_ = lean_array_uget(v_bs_1746_, v_i_1745_);
v___x_1749_ = lean_unsigned_to_nat(0u);
v_bs_x27_1750_ = lean_array_uset(v_bs_1746_, v_i_1745_, v___x_1749_);
v___x_1751_ = ((size_t)1ULL);
v___x_1752_ = lean_usize_add(v_i_1745_, v___x_1751_);
v___x_1753_ = lean_array_uset(v_bs_x27_1750_, v_i_1745_, v_v_1748_);
v_i_1745_ = v___x_1752_;
v_bs_1746_ = v___x_1753_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__3___boxed(lean_object* v_sz_1755_, lean_object* v_i_1756_, lean_object* v_bs_1757_){
_start:
{
size_t v_sz_boxed_1758_; size_t v_i_boxed_1759_; lean_object* v_res_1760_; 
v_sz_boxed_1758_ = lean_unbox_usize(v_sz_1755_);
lean_dec(v_sz_1755_);
v_i_boxed_1759_ = lean_unbox_usize(v_i_1756_);
lean_dec(v_i_1756_);
v_res_1760_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__3(v_sz_boxed_1758_, v_i_boxed_1759_, v_bs_1757_);
return v_res_1760_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_emphLike_spec__15(uint32_t v_char_1761_, lean_object* v_x_1762_, lean_object* v_x_1763_){
_start:
{
lean_object* v_zero_1764_; uint8_t v_isZero_1765_; 
v_zero_1764_ = lean_unsigned_to_nat(0u);
v_isZero_1765_ = lean_nat_dec_eq(v_x_1762_, v_zero_1764_);
if (v_isZero_1765_ == 1)
{
lean_dec(v_x_1762_);
return v_x_1763_;
}
else
{
lean_object* v_one_1766_; lean_object* v_n_1767_; lean_object* v___x_1768_; 
v_one_1766_ = lean_unsigned_to_nat(1u);
v_n_1767_ = lean_nat_sub(v_x_1762_, v_one_1766_);
lean_dec(v_x_1762_);
v___x_1768_ = lean_string_push(v_x_1763_, v_char_1761_);
v_x_1762_ = v_n_1767_;
v_x_1763_ = v___x_1768_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_emphLike_spec__15___boxed(lean_object* v_char_1770_, lean_object* v_x_1771_, lean_object* v_x_1772_){
_start:
{
uint32_t v_char_boxed_1773_; lean_object* v_res_1774_; 
v_char_boxed_1773_ = lean_unbox_uint32(v_char_1770_);
lean_dec(v_char_1770_);
v_res_1774_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_emphLike_spec__15(v_char_boxed_1773_, v_x_1771_, v_x_1772_);
return v_res_1774_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_emphLike_spec__16(lean_object* v_x_1775_, lean_object* v_x_1776_){
_start:
{
if (lean_obj_tag(v_x_1775_) == 0)
{
if (lean_obj_tag(v_x_1776_) == 0)
{
uint8_t v___x_1777_; 
v___x_1777_ = 1;
return v___x_1777_;
}
else
{
uint8_t v___x_1778_; 
v___x_1778_ = 0;
return v___x_1778_;
}
}
else
{
if (lean_obj_tag(v_x_1776_) == 0)
{
uint8_t v___x_1779_; 
v___x_1779_ = 0;
return v___x_1779_;
}
else
{
lean_object* v_val_1780_; lean_object* v_val_1781_; uint32_t v___x_1782_; uint32_t v___x_1783_; uint8_t v___x_1784_; 
v_val_1780_ = lean_ctor_get(v_x_1775_, 0);
v_val_1781_ = lean_ctor_get(v_x_1776_, 0);
v___x_1782_ = lean_unbox_uint32(v_val_1780_);
v___x_1783_ = lean_unbox_uint32(v_val_1781_);
v___x_1784_ = lean_uint32_dec_eq(v___x_1782_, v___x_1783_);
return v___x_1784_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_emphLike_spec__16___boxed(lean_object* v_x_1785_, lean_object* v_x_1786_){
_start:
{
uint8_t v_res_1787_; lean_object* v_r_1788_; 
v_res_1787_ = l_instBEqOption_beq___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_emphLike_spec__16(v_x_1785_, v_x_1786_);
lean_dec(v_x_1786_);
lean_dec(v_x_1785_);
v_r_1788_ = lean_box(v_res_1787_);
return v_r_1788_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__10___redArg(){
_start:
{
lean_object* v___x_1792_; 
v___x_1792_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__10___redArg___closed__0));
return v___x_1792_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__10___redArg___boxed(lean_object* v___dummy_1793_){
_start:
{
lean_object* v_res_1794_; 
v_res_1794_ = l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__10___redArg();
return v_res_1794_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__5(uint8_t v___x_1795_, lean_object* v_as_1796_, size_t v_i_1797_, size_t v_stop_1798_){
_start:
{
uint8_t v___x_1799_; 
v___x_1799_ = lean_usize_dec_eq(v_i_1797_, v_stop_1798_);
if (v___x_1799_ == 0)
{
uint8_t v___x_1800_; lean_object* v___x_1801_; uint8_t v___x_1802_; 
v___x_1800_ = 1;
v___x_1801_ = lean_array_uget_borrowed(v_as_1796_, v_i_1797_);
lean_inc(v___x_1801_);
v___x_1802_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankInline(v___x_1801_);
if (v___x_1802_ == 0)
{
return v___x_1800_;
}
else
{
if (v___x_1795_ == 0)
{
size_t v___x_1803_; size_t v___x_1804_; 
v___x_1803_ = ((size_t)1ULL);
v___x_1804_ = lean_usize_add(v_i_1797_, v___x_1803_);
v_i_1797_ = v___x_1804_;
goto _start;
}
else
{
return v___x_1800_;
}
}
}
else
{
uint8_t v___x_1806_; 
v___x_1806_ = 0;
return v___x_1806_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__5___boxed(lean_object* v___x_1807_, lean_object* v_as_1808_, lean_object* v_i_1809_, lean_object* v_stop_1810_){
_start:
{
uint8_t v___x_61919__boxed_1811_; size_t v_i_boxed_1812_; size_t v_stop_boxed_1813_; uint8_t v_res_1814_; lean_object* v_r_1815_; 
v___x_61919__boxed_1811_ = lean_unbox(v___x_1807_);
v_i_boxed_1812_ = lean_unbox_usize(v_i_1809_);
lean_dec(v_i_1809_);
v_stop_boxed_1813_ = lean_unbox_usize(v_stop_1810_);
lean_dec(v_stop_1810_);
v_res_1814_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__5(v___x_61919__boxed_1811_, v_as_1808_, v_i_boxed_1812_, v_stop_boxed_1813_);
lean_dec_ref(v_as_1808_);
v_r_1815_ = lean_box(v_res_1814_);
return v_r_1815_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__6(uint8_t v___x_1816_, uint8_t v___x_1817_, lean_object* v_as_1818_, size_t v_i_1819_, size_t v_stop_1820_){
_start:
{
uint8_t v___x_1821_; 
v___x_1821_ = lean_usize_dec_eq(v_i_1819_, v_stop_1820_);
if (v___x_1821_ == 0)
{
uint8_t v___x_1822_; uint8_t v___y_1824_; lean_object* v___x_1828_; uint8_t v___x_1829_; 
v___x_1822_ = 1;
v___x_1828_ = lean_array_uget_borrowed(v_as_1818_, v_i_1819_);
lean_inc(v___x_1828_);
v___x_1829_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_printsBlank(v___x_1828_);
if (v___x_1829_ == 0)
{
v___y_1824_ = v___x_1816_;
goto v___jp_1823_;
}
else
{
v___y_1824_ = v___x_1817_;
goto v___jp_1823_;
}
v___jp_1823_:
{
if (v___y_1824_ == 0)
{
size_t v___x_1825_; size_t v___x_1826_; 
v___x_1825_ = ((size_t)1ULL);
v___x_1826_ = lean_usize_add(v_i_1819_, v___x_1825_);
v_i_1819_ = v___x_1826_;
goto _start;
}
else
{
return v___x_1822_;
}
}
}
else
{
uint8_t v___x_1830_; 
v___x_1830_ = 0;
return v___x_1830_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__6___boxed(lean_object* v___x_1831_, lean_object* v___x_1832_, lean_object* v_as_1833_, lean_object* v_i_1834_, lean_object* v_stop_1835_){
_start:
{
uint8_t v___x_61938__boxed_1836_; uint8_t v___x_61939__boxed_1837_; size_t v_i_boxed_1838_; size_t v_stop_boxed_1839_; uint8_t v_res_1840_; lean_object* v_r_1841_; 
v___x_61938__boxed_1836_ = lean_unbox(v___x_1831_);
v___x_61939__boxed_1837_ = lean_unbox(v___x_1832_);
v_i_boxed_1838_ = lean_unbox_usize(v_i_1834_);
lean_dec(v_i_1834_);
v_stop_boxed_1839_ = lean_unbox_usize(v_stop_1835_);
lean_dec(v_stop_1835_);
v_res_1840_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__6(v___x_61938__boxed_1836_, v___x_61939__boxed_1837_, v_as_1833_, v_i_boxed_1838_, v_stop_boxed_1839_);
lean_dec_ref(v_as_1833_);
v_r_1841_ = lean_box(v_res_1840_);
return v_r_1841_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__12(lean_object* v_x_1842_, lean_object* v_x_1843_){
_start:
{
lean_object* v_zero_1844_; uint8_t v_isZero_1845_; 
v_zero_1844_ = lean_unsigned_to_nat(0u);
v_isZero_1845_ = lean_nat_dec_eq(v_x_1842_, v_zero_1844_);
if (v_isZero_1845_ == 1)
{
lean_dec(v_x_1842_);
return v_x_1843_;
}
else
{
uint32_t v___x_1846_; lean_object* v_one_1847_; lean_object* v_n_1848_; lean_object* v___x_1849_; 
v___x_1846_ = 58;
v_one_1847_ = lean_unsigned_to_nat(1u);
v_n_1848_ = lean_nat_sub(v_x_1842_, v_one_1847_);
lean_dec(v_x_1842_);
v___x_1849_ = lean_string_push(v_x_1843_, v___x_1846_);
v_x_1842_ = v_n_1848_;
v_x_1843_ = v___x_1849_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__11___redArg(lean_object* v___y_1851_, lean_object* v___y_1852_, lean_object* v___x_1853_, lean_object* v___x_1854_, lean_object* v_a_1855_, lean_object* v_b_1856_){
_start:
{
if (lean_obj_tag(v_a_1855_) == 0)
{
lean_object* v_currPos_1857_; lean_object* v_searcher_1858_; lean_object* v___x_1860_; uint8_t v_isShared_1861_; uint8_t v_isSharedCheck_1891_; 
v_currPos_1857_ = lean_ctor_get(v_a_1855_, 0);
v_searcher_1858_ = lean_ctor_get(v_a_1855_, 1);
v_isSharedCheck_1891_ = !lean_is_exclusive(v_a_1855_);
if (v_isSharedCheck_1891_ == 0)
{
v___x_1860_ = v_a_1855_;
v_isShared_1861_ = v_isSharedCheck_1891_;
goto v_resetjp_1859_;
}
else
{
lean_inc(v_searcher_1858_);
lean_inc(v_currPos_1857_);
lean_dec(v_a_1855_);
v___x_1860_ = lean_box(0);
v_isShared_1861_ = v_isSharedCheck_1891_;
goto v_resetjp_1859_;
}
v_resetjp_1859_:
{
lean_object* v___x_1862_; lean_object* v_it_1864_; lean_object* v_startInclusive_1865_; lean_object* v_endExclusive_1866_; uint8_t v_decide_1872_; 
v___x_1862_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__1));
v_decide_1872_ = lean_nat_dec_eq(v_searcher_1858_, v___x_1854_);
if (v_decide_1872_ == 0)
{
uint32_t v___x_1873_; uint32_t v___x_1874_; uint8_t v___x_1875_; 
v___x_1873_ = 10;
v___x_1874_ = lean_string_utf8_get_fast(v___y_1852_, v_searcher_1858_);
v___x_1875_ = lean_uint32_dec_eq(v___x_1874_, v___x_1873_);
if (v___x_1875_ == 0)
{
lean_object* v___x_1876_; lean_object* v___x_1878_; 
v___x_1876_ = lean_string_utf8_next_fast(v___y_1852_, v_searcher_1858_);
lean_dec(v_searcher_1858_);
if (v_isShared_1861_ == 0)
{
lean_ctor_set(v___x_1860_, 1, v___x_1876_);
v___x_1878_ = v___x_1860_;
goto v_reusejp_1877_;
}
else
{
lean_object* v_reuseFailAlloc_1880_; 
v_reuseFailAlloc_1880_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1880_, 0, v_currPos_1857_);
lean_ctor_set(v_reuseFailAlloc_1880_, 1, v___x_1876_);
v___x_1878_ = v_reuseFailAlloc_1880_;
goto v_reusejp_1877_;
}
v_reusejp_1877_:
{
v_a_1855_ = v___x_1878_;
goto _start;
}
}
else
{
lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; lean_object* v_slice_1884_; lean_object* v_nextIt_1886_; 
v___x_1881_ = lean_string_utf8_next_fast(v___y_1852_, v_searcher_1858_);
v___x_1882_ = lean_nat_sub(v___x_1881_, v_searcher_1858_);
v___x_1883_ = lean_nat_add(v_searcher_1858_, v___x_1882_);
lean_dec(v___x_1882_);
v_slice_1884_ = l_String_Slice_subslice_x21(v___x_1853_, v_currPos_1857_, v_searcher_1858_);
lean_inc(v___x_1883_);
if (v_isShared_1861_ == 0)
{
lean_ctor_set(v___x_1860_, 1, v___x_1883_);
lean_ctor_set(v___x_1860_, 0, v___x_1883_);
v_nextIt_1886_ = v___x_1860_;
goto v_reusejp_1885_;
}
else
{
lean_object* v_reuseFailAlloc_1889_; 
v_reuseFailAlloc_1889_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1889_, 0, v___x_1883_);
lean_ctor_set(v_reuseFailAlloc_1889_, 1, v___x_1883_);
v_nextIt_1886_ = v_reuseFailAlloc_1889_;
goto v_reusejp_1885_;
}
v_reusejp_1885_:
{
lean_object* v_startInclusive_1887_; lean_object* v_endExclusive_1888_; 
v_startInclusive_1887_ = lean_ctor_get(v_slice_1884_, 0);
lean_inc(v_startInclusive_1887_);
v_endExclusive_1888_ = lean_ctor_get(v_slice_1884_, 1);
lean_inc(v_endExclusive_1888_);
lean_dec_ref(v_slice_1884_);
v_it_1864_ = v_nextIt_1886_;
v_startInclusive_1865_ = v_startInclusive_1887_;
v_endExclusive_1866_ = v_endExclusive_1888_;
goto v___jp_1863_;
}
}
}
else
{
lean_object* v___x_1890_; 
lean_del_object(v___x_1860_);
lean_dec(v_searcher_1858_);
v___x_1890_ = lean_box(1);
lean_inc(v___x_1854_);
v_it_1864_ = v___x_1890_;
v_startInclusive_1865_ = v_currPos_1857_;
v_endExclusive_1866_ = v___x_1854_;
goto v___jp_1863_;
}
v___jp_1863_:
{
lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; lean_object* v___x_1870_; 
lean_inc(v___y_1851_);
v___x_1867_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock_spec__0(v___y_1851_, v___x_1862_);
v___x_1868_ = lean_string_utf8_extract_fast(v___y_1852_, v_startInclusive_1865_, v_endExclusive_1866_);
lean_dec(v_endExclusive_1866_);
lean_dec(v_startInclusive_1865_);
v___x_1869_ = lean_string_append(v___x_1867_, v___x_1868_);
lean_dec_ref(v___x_1868_);
v___x_1870_ = lean_array_push(v_b_1856_, v___x_1869_);
v_a_1855_ = v_it_1864_;
v_b_1856_ = v___x_1870_;
goto _start;
}
}
}
else
{
lean_dec(v___x_1854_);
return v_b_1856_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__11___redArg___boxed(lean_object* v___y_1892_, lean_object* v___y_1893_, lean_object* v___x_1894_, lean_object* v___x_1895_, lean_object* v_a_1896_, lean_object* v_b_1897_){
_start:
{
lean_object* v_res_1898_; 
v_res_1898_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__11___redArg(v___y_1892_, v___y_1893_, v___x_1894_, v___x_1895_, v_a_1896_, v_b_1897_);
lean_dec_ref(v___x_1894_);
lean_dec_ref(v___y_1893_);
lean_dec(v___y_1892_);
return v_res_1898_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg___lam__0(lean_object* v___x_1899_, lean_object* v___x_1900_, lean_object* v_____r_1901_, lean_object* v___y_1902_, lean_object* v___y_1903_){
_start:
{
uint8_t v___x_1904_; lean_object* v___x_1905_; lean_object* v___x_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; 
v___x_1904_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_isLinebreak(v___x_1899_);
v___x_1905_ = lean_box(v___x_1904_);
v___x_1906_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1906_, 0, v___x_1905_);
lean_ctor_set(v___x_1906_, 1, v___x_1900_);
v___x_1907_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1907_, 0, v___x_1906_);
v___x_1908_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1908_, 0, v___x_1907_);
lean_ctor_set(v___x_1908_, 1, v___y_1903_);
return v___x_1908_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg___lam__0___boxed(lean_object* v___x_1909_, lean_object* v___x_1910_, lean_object* v_____r_1911_, lean_object* v___y_1912_, lean_object* v___y_1913_){
_start:
{
lean_object* v_res_1914_; 
v_res_1914_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg___lam__0(v___x_1909_, v___x_1910_, v_____r_1911_, v___y_1912_, v___y_1913_);
lean_dec(v___y_1912_);
return v_res_1914_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg___usize(size_t v_upperBound_1919_, lean_object* v___y_1920_, size_t v_a_1921_, lean_object* v_b_1922_, lean_object* v___y_1923_, lean_object* v___y_1924_){
_start:
{
uint8_t v___x_1925_; 
v___x_1925_ = lean_usize_dec_lt(v_a_1921_, v_upperBound_1919_);
if (v___x_1925_ == 0)
{
lean_object* v___x_1926_; 
v___x_1926_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1926_, 0, v_b_1922_);
lean_ctor_set(v___x_1926_, 1, v___y_1924_);
return v___x_1926_;
}
else
{
lean_object* v_fst_1927_; lean_object* v_snd_1928_; lean_object* v___y_1930_; lean_object* v___x_1947_; lean_object* v___x_1948_; lean_object* v___y_1950_; lean_object* v___y_1954_; uint8_t v___y_1955_; lean_object* v___y_1970_; size_t v___x_1974_; size_t v___x_1975_; size_t v___x_1976_; uint8_t v___x_1977_; 
v_fst_1927_ = lean_ctor_get(v_b_1922_, 0);
lean_inc(v_fst_1927_);
v_snd_1928_ = lean_ctor_get(v_b_1922_, 1);
lean_inc(v_snd_1928_);
lean_dec_ref(v_b_1922_);
v___x_1947_ = lean_array_uget_borrowed(v___y_1920_, v_a_1921_);
lean_inc(v___x_1947_);
v___x_1948_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_markerFor(v_snd_1928_, v___x_1947_);
lean_dec(v_snd_1928_);
v___x_1974_ = ((size_t)1ULL);
v___x_1975_ = lean_usize_add(v_a_1921_, v___x_1974_);
v___x_1976_ = lean_array_size(v___y_1920_);
v___x_1977_ = lean_usize_dec_lt(v___x_1975_, v___x_1976_);
if (v___x_1977_ == 0)
{
lean_object* v___x_1978_; 
v___x_1978_ = lean_box(0);
v___y_1970_ = v___x_1978_;
goto v___jp_1969_;
}
else
{
lean_object* v___x_1979_; lean_object* v___x_1980_; 
v___x_1979_ = lean_array_uget_borrowed(v___y_1920_, v___x_1975_);
lean_inc(v___x_1979_);
v___x_1980_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1980_, 0, v___x_1979_);
v___y_1970_ = v___x_1980_;
goto v___jp_1969_;
}
v___jp_1929_:
{
lean_object* v_fst_1931_; 
v_fst_1931_ = lean_ctor_get(v___y_1930_, 0);
lean_inc(v_fst_1931_);
if (lean_obj_tag(v_fst_1931_) == 0)
{
lean_object* v_snd_1932_; lean_object* v___x_1934_; uint8_t v_isShared_1935_; uint8_t v_isSharedCheck_1940_; 
v_snd_1932_ = lean_ctor_get(v___y_1930_, 1);
v_isSharedCheck_1940_ = !lean_is_exclusive(v___y_1930_);
if (v_isSharedCheck_1940_ == 0)
{
lean_object* v_unused_1941_; 
v_unused_1941_ = lean_ctor_get(v___y_1930_, 0);
lean_dec(v_unused_1941_);
v___x_1934_ = v___y_1930_;
v_isShared_1935_ = v_isSharedCheck_1940_;
goto v_resetjp_1933_;
}
else
{
lean_inc(v_snd_1932_);
lean_dec(v___y_1930_);
v___x_1934_ = lean_box(0);
v_isShared_1935_ = v_isSharedCheck_1940_;
goto v_resetjp_1933_;
}
v_resetjp_1933_:
{
lean_object* v_a_1936_; lean_object* v___x_1938_; 
v_a_1936_ = lean_ctor_get(v_fst_1931_, 0);
lean_inc(v_a_1936_);
lean_dec_ref_known(v_fst_1931_, 1);
if (v_isShared_1935_ == 0)
{
lean_ctor_set(v___x_1934_, 0, v_a_1936_);
v___x_1938_ = v___x_1934_;
goto v_reusejp_1937_;
}
else
{
lean_object* v_reuseFailAlloc_1939_; 
v_reuseFailAlloc_1939_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1939_, 0, v_a_1936_);
lean_ctor_set(v_reuseFailAlloc_1939_, 1, v_snd_1932_);
v___x_1938_ = v_reuseFailAlloc_1939_;
goto v_reusejp_1937_;
}
v_reusejp_1937_:
{
return v___x_1938_;
}
}
}
else
{
lean_object* v_snd_1942_; lean_object* v_a_1943_; size_t v___x_1944_; size_t v___x_1945_; 
v_snd_1942_ = lean_ctor_get(v___y_1930_, 1);
lean_inc(v_snd_1942_);
lean_dec_ref(v___y_1930_);
v_a_1943_ = lean_ctor_get(v_fst_1931_, 0);
lean_inc(v_a_1943_);
lean_dec_ref_known(v_fst_1931_, 1);
v___x_1944_ = ((size_t)1ULL);
v___x_1945_ = lean_usize_add(v_a_1921_, v___x_1944_);
v_a_1921_ = v___x_1945_;
v_b_1922_ = v_a_1943_;
v___y_1924_ = v_snd_1942_;
goto _start;
}
}
v___jp_1949_:
{
lean_object* v___x_1951_; lean_object* v___x_1952_; 
v___x_1951_ = lean_box(0);
lean_inc(v___x_1947_);
v___x_1952_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg___lam__0(v___x_1947_, v___x_1948_, v___x_1951_, v___y_1923_, v___y_1950_);
v___y_1930_ = v___x_1952_;
goto v___jp_1929_;
}
v___jp_1953_:
{
uint8_t v___x_1956_; lean_object* v___x_1957_; 
v___x_1956_ = lean_unbox(v_fst_1927_);
lean_dec(v_fst_1927_);
lean_inc(v___y_1954_);
lean_inc(v___x_1947_);
v___x_1957_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27(v___x_1947_, v___y_1954_, v___x_1956_, v___y_1955_, v___y_1923_, v___y_1924_);
if (lean_obj_tag(v___y_1954_) == 1)
{
lean_object* v_snd_1958_; lean_object* v___x_1959_; 
v_snd_1958_ = lean_ctor_get(v___x_1957_, 1);
lean_inc(v_snd_1958_);
lean_dec_ref(v___x_1957_);
lean_inc(v___x_1947_);
v___x_1959_ = l_Lean_Doc_RoleView_of(v___x_1947_);
if (lean_obj_tag(v___x_1959_) == 1)
{
lean_dec_ref_known(v___x_1959_, 1);
lean_dec_ref_known(v___y_1954_, 1);
v___y_1950_ = v_snd_1958_;
goto v___jp_1949_;
}
else
{
uint8_t v___x_1960_; 
lean_dec(v___x_1959_);
lean_inc(v___x_1947_);
v___x_1960_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_mergesInto(v___x_1947_, v___y_1954_);
if (v___x_1960_ == 0)
{
v___y_1950_ = v_snd_1958_;
goto v___jp_1949_;
}
else
{
lean_object* v___x_1961_; lean_object* v___x_1962_; lean_object* v_fst_1963_; lean_object* v_snd_1964_; lean_object* v___x_1965_; 
v___x_1961_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_zwsp___closed__0));
v___x_1962_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_1961_, v_snd_1958_);
v_fst_1963_ = lean_ctor_get(v___x_1962_, 0);
lean_inc(v_fst_1963_);
v_snd_1964_ = lean_ctor_get(v___x_1962_, 1);
lean_inc(v_snd_1964_);
lean_dec_ref(v___x_1962_);
lean_inc(v___x_1947_);
v___x_1965_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg___lam__0(v___x_1947_, v___x_1948_, v_fst_1963_, v___y_1923_, v_snd_1964_);
v___y_1930_ = v___x_1965_;
goto v___jp_1929_;
}
}
}
else
{
lean_object* v_snd_1966_; lean_object* v___x_1967_; lean_object* v___x_1968_; 
lean_dec(v___y_1954_);
v_snd_1966_ = lean_ctor_get(v___x_1957_, 1);
lean_inc(v_snd_1966_);
lean_dec_ref(v___x_1957_);
v___x_1967_ = lean_box(0);
lean_inc(v___x_1947_);
v___x_1968_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg___lam__0(v___x_1947_, v___x_1948_, v___x_1967_, v___y_1923_, v_snd_1966_);
v___y_1930_ = v___x_1968_;
goto v___jp_1929_;
}
}
v___jp_1969_:
{
if (lean_obj_tag(v___x_1948_) == 0)
{
uint8_t v___x_1971_; 
v___x_1971_ = 0;
v___y_1954_ = v___y_1970_;
v___y_1955_ = v___x_1971_;
goto v___jp_1953_;
}
else
{
lean_object* v_val_1972_; uint8_t v_alternate_1973_; 
v_val_1972_ = lean_ctor_get(v___x_1948_, 0);
v_alternate_1973_ = lean_ctor_get_uint8(v_val_1972_, 1);
v___y_1954_ = v___y_1970_;
v___y_1955_ = v_alternate_1973_;
goto v___jp_1953_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg(lean_object* v_upperBound_1981_, lean_object* v___y_1982_, lean_object* v_a_1983_, lean_object* v_b_1984_, lean_object* v___y_1985_, lean_object* v___y_1986_){
_start:
{
uint8_t v___x_2044_; 
v___x_2044_ = lean_is_scalar(v_upperBound_1981_);
if (v___x_2044_ == 0)
{
goto v___jp_1987_;
}
else
{
uint8_t v___x_2045_; 
v___x_2045_ = lean_is_scalar(v_a_1983_);
if (v___x_2045_ == 0)
{
goto v___jp_1987_;
}
else
{
size_t v___x_2046_; size_t v___x_2047_; lean_object* v___x_2048_; 
v___x_2046_ = lean_usize_of_nat(v_upperBound_1981_);
v___x_2047_ = lean_usize_of_nat(v_a_1983_);
lean_dec(v_a_1983_);
v___x_2048_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg___usize(v___x_2046_, v___y_1982_, v___x_2047_, v_b_1984_, v___y_1985_, v___y_1986_);
return v___x_2048_;
}
}
v___jp_1987_:
{
uint8_t v___x_1988_; 
v___x_1988_ = lean_nat_dec_lt(v_a_1983_, v_upperBound_1981_);
if (v___x_1988_ == 0)
{
lean_object* v___x_1989_; 
lean_dec(v_a_1983_);
v___x_1989_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1989_, 0, v_b_1984_);
lean_ctor_set(v___x_1989_, 1, v___y_1986_);
return v___x_1989_;
}
else
{
lean_object* v_fst_1990_; lean_object* v_snd_1991_; lean_object* v___y_1993_; lean_object* v___x_2010_; lean_object* v___x_2011_; lean_object* v___y_2013_; lean_object* v___y_2017_; uint8_t v___y_2018_; lean_object* v___y_2033_; lean_object* v___x_2037_; lean_object* v___x_2038_; lean_object* v___x_2039_; uint8_t v___x_2040_; 
v_fst_1990_ = lean_ctor_get(v_b_1984_, 0);
lean_inc(v_fst_1990_);
v_snd_1991_ = lean_ctor_get(v_b_1984_, 1);
lean_inc(v_snd_1991_);
lean_dec_ref(v_b_1984_);
v___x_2010_ = lean_array_fget_borrowed(v___y_1982_, v_a_1983_);
lean_inc(v___x_2010_);
v___x_2011_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_markerFor(v_snd_1991_, v___x_2010_);
lean_dec(v_snd_1991_);
v___x_2037_ = lean_unsigned_to_nat(1u);
v___x_2038_ = lean_nat_add(v_a_1983_, v___x_2037_);
v___x_2039_ = lean_array_get_size(v___y_1982_);
v___x_2040_ = lean_nat_dec_lt(v___x_2038_, v___x_2039_);
if (v___x_2040_ == 0)
{
lean_object* v___x_2041_; 
lean_dec(v___x_2038_);
v___x_2041_ = lean_box(0);
v___y_2033_ = v___x_2041_;
goto v___jp_2032_;
}
else
{
lean_object* v___x_2042_; lean_object* v___x_2043_; 
v___x_2042_ = lean_array_fget_borrowed(v___y_1982_, v___x_2038_);
lean_dec(v___x_2038_);
lean_inc(v___x_2042_);
v___x_2043_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2043_, 0, v___x_2042_);
v___y_2033_ = v___x_2043_;
goto v___jp_2032_;
}
v___jp_1992_:
{
lean_object* v_fst_1994_; 
v_fst_1994_ = lean_ctor_get(v___y_1993_, 0);
lean_inc(v_fst_1994_);
if (lean_obj_tag(v_fst_1994_) == 0)
{
lean_object* v_snd_1995_; lean_object* v___x_1997_; uint8_t v_isShared_1998_; uint8_t v_isSharedCheck_2003_; 
lean_dec(v_a_1983_);
v_snd_1995_ = lean_ctor_get(v___y_1993_, 1);
v_isSharedCheck_2003_ = !lean_is_exclusive(v___y_1993_);
if (v_isSharedCheck_2003_ == 0)
{
lean_object* v_unused_2004_; 
v_unused_2004_ = lean_ctor_get(v___y_1993_, 0);
lean_dec(v_unused_2004_);
v___x_1997_ = v___y_1993_;
v_isShared_1998_ = v_isSharedCheck_2003_;
goto v_resetjp_1996_;
}
else
{
lean_inc(v_snd_1995_);
lean_dec(v___y_1993_);
v___x_1997_ = lean_box(0);
v_isShared_1998_ = v_isSharedCheck_2003_;
goto v_resetjp_1996_;
}
v_resetjp_1996_:
{
lean_object* v_a_1999_; lean_object* v___x_2001_; 
v_a_1999_ = lean_ctor_get(v_fst_1994_, 0);
lean_inc(v_a_1999_);
lean_dec_ref_known(v_fst_1994_, 1);
if (v_isShared_1998_ == 0)
{
lean_ctor_set(v___x_1997_, 0, v_a_1999_);
v___x_2001_ = v___x_1997_;
goto v_reusejp_2000_;
}
else
{
lean_object* v_reuseFailAlloc_2002_; 
v_reuseFailAlloc_2002_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2002_, 0, v_a_1999_);
lean_ctor_set(v_reuseFailAlloc_2002_, 1, v_snd_1995_);
v___x_2001_ = v_reuseFailAlloc_2002_;
goto v_reusejp_2000_;
}
v_reusejp_2000_:
{
return v___x_2001_;
}
}
}
else
{
lean_object* v_snd_2005_; lean_object* v_a_2006_; lean_object* v___x_2007_; lean_object* v___x_2008_; 
v_snd_2005_ = lean_ctor_get(v___y_1993_, 1);
lean_inc(v_snd_2005_);
lean_dec_ref(v___y_1993_);
v_a_2006_ = lean_ctor_get(v_fst_1994_, 0);
lean_inc(v_a_2006_);
lean_dec_ref_known(v_fst_1994_, 1);
v___x_2007_ = lean_unsigned_to_nat(1u);
v___x_2008_ = lean_nat_add(v_a_1983_, v___x_2007_);
lean_dec(v_a_1983_);
v_a_1983_ = v___x_2008_;
v_b_1984_ = v_a_2006_;
v___y_1986_ = v_snd_2005_;
goto _start;
}
}
v___jp_2012_:
{
lean_object* v___x_2014_; lean_object* v___x_2015_; 
v___x_2014_ = lean_box(0);
lean_inc(v___x_2010_);
v___x_2015_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg___lam__0(v___x_2010_, v___x_2011_, v___x_2014_, v___y_1985_, v___y_2013_);
v___y_1993_ = v___x_2015_;
goto v___jp_1992_;
}
v___jp_2016_:
{
uint8_t v___x_2019_; lean_object* v___x_2020_; 
v___x_2019_ = lean_unbox(v_fst_1990_);
lean_dec(v_fst_1990_);
lean_inc(v___y_2017_);
lean_inc(v___x_2010_);
v___x_2020_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27(v___x_2010_, v___y_2017_, v___x_2019_, v___y_2018_, v___y_1985_, v___y_1986_);
if (lean_obj_tag(v___y_2017_) == 1)
{
lean_object* v_snd_2021_; lean_object* v___x_2022_; 
v_snd_2021_ = lean_ctor_get(v___x_2020_, 1);
lean_inc(v_snd_2021_);
lean_dec_ref(v___x_2020_);
lean_inc(v___x_2010_);
v___x_2022_ = l_Lean_Doc_RoleView_of(v___x_2010_);
if (lean_obj_tag(v___x_2022_) == 1)
{
lean_dec_ref_known(v___x_2022_, 1);
lean_dec_ref_known(v___y_2017_, 1);
v___y_2013_ = v_snd_2021_;
goto v___jp_2012_;
}
else
{
uint8_t v___x_2023_; 
lean_dec(v___x_2022_);
lean_inc(v___x_2010_);
v___x_2023_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_mergesInto(v___x_2010_, v___y_2017_);
if (v___x_2023_ == 0)
{
v___y_2013_ = v_snd_2021_;
goto v___jp_2012_;
}
else
{
lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v_fst_2026_; lean_object* v_snd_2027_; lean_object* v___x_2028_; 
v___x_2024_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_zwsp___closed__0));
v___x_2025_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2024_, v_snd_2021_);
v_fst_2026_ = lean_ctor_get(v___x_2025_, 0);
lean_inc(v_fst_2026_);
v_snd_2027_ = lean_ctor_get(v___x_2025_, 1);
lean_inc(v_snd_2027_);
lean_dec_ref(v___x_2025_);
lean_inc(v___x_2010_);
v___x_2028_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg___lam__0(v___x_2010_, v___x_2011_, v_fst_2026_, v___y_1985_, v_snd_2027_);
v___y_1993_ = v___x_2028_;
goto v___jp_1992_;
}
}
}
else
{
lean_object* v_snd_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; 
lean_dec(v___y_2017_);
v_snd_2029_ = lean_ctor_get(v___x_2020_, 1);
lean_inc(v_snd_2029_);
lean_dec_ref(v___x_2020_);
v___x_2030_ = lean_box(0);
lean_inc(v___x_2010_);
v___x_2031_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg___lam__0(v___x_2010_, v___x_2011_, v___x_2030_, v___y_1985_, v_snd_2029_);
v___y_1993_ = v___x_2031_;
goto v___jp_1992_;
}
}
v___jp_2032_:
{
if (lean_obj_tag(v___x_2011_) == 0)
{
uint8_t v___x_2034_; 
v___x_2034_ = 0;
v___y_2017_ = v___y_2033_;
v___y_2018_ = v___x_2034_;
goto v___jp_2016_;
}
else
{
lean_object* v_val_2035_; uint8_t v_alternate_2036_; 
v_val_2035_ = lean_ctor_get(v___x_2011_, 0);
v_alternate_2036_ = lean_ctor_get_uint8(v_val_2035_, 1);
v___y_2017_ = v___y_2033_;
v___y_2018_ = v_alternate_2036_;
goto v___jp_2016_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq(lean_object* v_stxs_2051_, uint8_t v_lineStart_2052_, lean_object* v_a_2053_, lean_object* v_a_2054_){
_start:
{
lean_object* v___x_2055_; lean_object* v___y_2057_; lean_object* v___x_2073_; lean_object* v___x_2074_; uint8_t v___x_2075_; 
v___x_2055_ = lean_unsigned_to_nat(0u);
v___x_2073_ = lean_array_get_size(v_stxs_2051_);
v___x_2074_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq___closed__0));
v___x_2075_ = lean_nat_dec_lt(v___x_2055_, v___x_2073_);
if (v___x_2075_ == 0)
{
v___y_2057_ = v___x_2074_;
goto v___jp_2056_;
}
else
{
size_t v___x_2076_; size_t v___x_2077_; lean_object* v___x_2078_; 
v___x_2076_ = ((size_t)0ULL);
v___x_2077_ = lean_usize_of_nat(v___x_2073_);
v___x_2078_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__1(v_stxs_2051_, v___x_2076_, v___x_2077_, v___x_2074_);
v___y_2057_ = v___x_2078_;
goto v___jp_2056_;
}
v___jp_2056_:
{
lean_object* v___x_2058_; lean_object* v_prev_x3f_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; lean_object* v___x_2062_; lean_object* v_snd_2063_; lean_object* v___x_2065_; uint8_t v_isShared_2066_; uint8_t v_isSharedCheck_2071_; 
v___x_2058_ = lean_array_get_size(v___y_2057_);
v_prev_x3f_2059_ = lean_box(0);
v___x_2060_ = lean_box(v_lineStart_2052_);
v___x_2061_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2061_, 0, v___x_2060_);
lean_ctor_set(v___x_2061_, 1, v_prev_x3f_2059_);
v___x_2062_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg(v___x_2058_, v___y_2057_, v___x_2055_, v___x_2061_, v_a_2053_, v_a_2054_);
lean_dec_ref(v___y_2057_);
v_snd_2063_ = lean_ctor_get(v___x_2062_, 1);
v_isSharedCheck_2071_ = !lean_is_exclusive(v___x_2062_);
if (v_isSharedCheck_2071_ == 0)
{
lean_object* v_unused_2072_; 
v_unused_2072_ = lean_ctor_get(v___x_2062_, 0);
lean_dec(v_unused_2072_);
v___x_2065_ = v___x_2062_;
v_isShared_2066_ = v_isSharedCheck_2071_;
goto v_resetjp_2064_;
}
else
{
lean_inc(v_snd_2063_);
lean_dec(v___x_2062_);
v___x_2065_ = lean_box(0);
v_isShared_2066_ = v_isSharedCheck_2071_;
goto v_resetjp_2064_;
}
v_resetjp_2064_:
{
lean_object* v___x_2067_; lean_object* v___x_2069_; 
v___x_2067_ = lean_box(0);
if (v_isShared_2066_ == 0)
{
lean_ctor_set(v___x_2065_, 0, v___x_2067_);
v___x_2069_ = v___x_2065_;
goto v_reusejp_2068_;
}
else
{
lean_object* v_reuseFailAlloc_2070_; 
v_reuseFailAlloc_2070_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2070_, 0, v___x_2067_);
lean_ctor_set(v_reuseFailAlloc_2070_, 1, v_snd_2063_);
v___x_2069_ = v_reuseFailAlloc_2070_;
goto v_reusejp_2068_;
}
v_reusejp_2068_:
{
return v___x_2069_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_emphLike(uint32_t v_char_2079_, lean_object* v_inls_2080_, lean_object* v_a_2081_, lean_object* v_a_2082_){
_start:
{
lean_object* v___x_2083_; lean_object* v___x_2084_; lean_object* v_delim_2085_; lean_object* v___x_2086_; lean_object* v_snd_2087_; lean_object* v___y_2089_; lean_object* v___y_2090_; lean_object* v___y_2099_; lean_object* v___x_2106_; lean_object* v___x_2107_; uint8_t v___x_2108_; 
v___x_2083_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__1));
v___x_2084_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_emphRun(v_char_2079_, v_inls_2080_);
v_delim_2085_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_emphLike_spec__15(v_char_2079_, v___x_2084_, v___x_2083_);
v___x_2086_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v_delim_2085_, v_a_2082_);
v_snd_2087_ = lean_ctor_get(v___x_2086_, 1);
lean_inc(v_snd_2087_);
lean_dec_ref(v___x_2086_);
v___x_2106_ = lean_unsigned_to_nat(0u);
v___x_2107_ = lean_array_get_size(v_inls_2080_);
v___x_2108_ = lean_nat_dec_lt(v___x_2106_, v___x_2107_);
if (v___x_2108_ == 0)
{
lean_object* v___x_2109_; 
v___x_2109_ = lean_box(0);
v___y_2099_ = v___x_2109_;
goto v___jp_2098_;
}
else
{
lean_object* v___x_2110_; lean_object* v___x_2111_; 
v___x_2110_ = lean_array_fget_borrowed(v_inls_2080_, v___x_2106_);
lean_inc(v___x_2110_);
v___x_2111_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_openerChar(v___x_2110_);
v___y_2099_ = v___x_2111_;
goto v___jp_2098_;
}
v___jp_2088_:
{
size_t v_sz_2091_; size_t v___x_2092_; lean_object* v___x_2093_; uint8_t v___x_2094_; lean_object* v___x_2095_; lean_object* v_snd_2096_; lean_object* v___x_2097_; 
v_sz_2091_ = lean_array_size(v_inls_2080_);
v___x_2092_ = ((size_t)0ULL);
v___x_2093_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__3(v_sz_2091_, v___x_2092_, v_inls_2080_);
v___x_2094_ = 0;
v___x_2095_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq(v___x_2093_, v___x_2094_, v___y_2089_, v___y_2090_);
lean_dec_ref(v___x_2093_);
v_snd_2096_ = lean_ctor_get(v___x_2095_, 1);
lean_inc(v_snd_2096_);
lean_dec_ref(v___x_2095_);
v___x_2097_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v_delim_2085_, v_snd_2096_);
lean_dec_ref(v_delim_2085_);
return v___x_2097_;
}
v___jp_2098_:
{
lean_object* v___x_2100_; lean_object* v___x_2101_; uint8_t v___x_2102_; 
v___x_2100_ = lean_box_uint32(v_char_2079_);
v___x_2101_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2101_, 0, v___x_2100_);
v___x_2102_ = l_instBEqOption_beq___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_emphLike_spec__16(v___y_2099_, v___x_2101_);
lean_dec_ref_known(v___x_2101_, 1);
lean_dec(v___y_2099_);
if (v___x_2102_ == 0)
{
v___y_2089_ = v_a_2081_;
v___y_2090_ = v_snd_2087_;
goto v___jp_2088_;
}
else
{
lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v_snd_2105_; 
v___x_2103_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_zwsp___closed__0));
v___x_2104_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2103_, v_snd_2087_);
v_snd_2105_ = lean_ctor_get(v___x_2104_, 1);
lean_inc(v_snd_2105_);
lean_dec_ref(v___x_2104_);
v___y_2089_ = v_a_2081_;
v___y_2090_ = v_snd_2105_;
goto v___jp_2088_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__7(lean_object* v___y_2118_, uint8_t v___x_2119_, lean_object* v_as_2120_, size_t v_sz_2121_, size_t v_i_2122_, lean_object* v_b_2123_, lean_object* v___y_2124_, lean_object* v___y_2125_){
_start:
{
uint8_t v___x_2126_; 
v___x_2126_ = lean_usize_dec_lt(v_i_2122_, v_sz_2121_);
if (v___x_2126_ == 0)
{
lean_object* v___x_2127_; 
lean_dec_ref(v___y_2118_);
v___x_2127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2127_, 0, v_b_2123_);
lean_ctor_set(v___x_2127_, 1, v___y_2125_);
return v___x_2127_;
}
else
{
lean_object* v___x_2128_; lean_object* v_snd_2129_; lean_object* v_a_2130_; lean_object* v_contents_2131_; lean_object* v___x_2132_; lean_object* v_snd_2133_; size_t v_sz_2134_; size_t v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; lean_object* v___x_2138_; lean_object* v___x_2139_; lean_object* v_snd_2140_; lean_object* v___x_2141_; lean_object* v_snd_2142_; lean_object* v___x_2143_; size_t v___x_2144_; size_t v___x_2145_; 
v___x_2128_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock(v___y_2124_, v___y_2125_);
v_snd_2129_ = lean_ctor_get(v___x_2128_, 1);
lean_inc(v_snd_2129_);
lean_dec_ref(v___x_2128_);
v_a_2130_ = lean_array_uget_borrowed(v_as_2120_, v_i_2122_);
v_contents_2131_ = lean_ctor_get(v_a_2130_, 2);
lean_inc_ref(v___y_2118_);
v___x_2132_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart___redArg(v___y_2118_, v_contents_2131_, v_snd_2129_);
v_snd_2133_ = lean_ctor_get(v___x_2132_, 1);
lean_inc(v_snd_2133_);
lean_dec_ref(v___x_2132_);
v_sz_2134_ = lean_array_size(v_contents_2131_);
v___x_2135_ = ((size_t)0ULL);
lean_inc_ref(v_contents_2131_);
v___x_2136_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__3(v_sz_2134_, v___x_2135_, v_contents_2131_);
v___x_2137_ = lean_string_length(v___y_2118_);
v___x_2138_ = lean_nat_add(v___y_2124_, v___x_2137_);
v___x_2139_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq(v___x_2136_, v___x_2119_, v___x_2138_, v_snd_2133_);
lean_dec(v___x_2138_);
lean_dec_ref(v___x_2136_);
v_snd_2140_ = lean_ctor_get(v___x_2139_, 1);
lean_inc(v_snd_2140_);
lean_dec_ref(v___x_2139_);
v___x_2141_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(v_snd_2140_);
v_snd_2142_ = lean_ctor_get(v___x_2141_, 1);
lean_inc(v_snd_2142_);
lean_dec_ref(v___x_2141_);
v___x_2143_ = lean_box(0);
v___x_2144_ = ((size_t)1ULL);
v___x_2145_ = lean_usize_add(v_i_2122_, v___x_2144_);
v_i_2122_ = v___x_2145_;
v_b_2123_ = v___x_2143_;
v___y_2125_ = v_snd_2142_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__8(uint8_t v___x_2150_, uint8_t v_alternate_2151_, lean_object* v_as_2152_, size_t v_sz_2153_, size_t v_i_2154_, lean_object* v_b_2155_, lean_object* v___y_2156_, lean_object* v___y_2157_){
_start:
{
uint8_t v___x_2158_; 
v___x_2158_ = lean_usize_dec_lt(v_i_2154_, v_sz_2153_);
if (v___x_2158_ == 0)
{
lean_object* v___x_2159_; 
v___x_2159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2159_, 0, v_b_2155_);
lean_ctor_set(v___x_2159_, 1, v___y_2157_);
return v___x_2159_;
}
else
{
lean_object* v___x_2160_; lean_object* v_snd_2161_; lean_object* v_a_2162_; lean_object* v___y_2164_; 
v___x_2160_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock(v___y_2156_, v___y_2157_);
v_snd_2161_ = lean_ctor_get(v___x_2160_, 1);
lean_inc(v_snd_2161_);
lean_dec_ref(v___x_2160_);
v_a_2162_ = lean_array_uget_borrowed(v_as_2152_, v_i_2154_);
if (v_alternate_2151_ == 0)
{
lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; 
lean_inc(v_b_2155_);
v___x_2182_ = l_Nat_reprFast(v_b_2155_);
v___x_2183_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__8___closed__0));
v___x_2184_ = lean_string_append(v___x_2182_, v___x_2183_);
v___y_2164_ = v___x_2184_;
goto v___jp_2163_;
}
else
{
lean_object* v___x_2185_; lean_object* v___x_2186_; lean_object* v___x_2187_; 
lean_inc(v_b_2155_);
v___x_2185_ = l_Nat_reprFast(v_b_2155_);
v___x_2186_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__8___closed__1));
v___x_2187_ = lean_string_append(v___x_2185_, v___x_2186_);
v___y_2164_ = v___x_2187_;
goto v___jp_2163_;
}
v___jp_2163_:
{
lean_object* v_contents_2165_; lean_object* v___x_2166_; lean_object* v_snd_2167_; size_t v_sz_2168_; size_t v___x_2169_; lean_object* v___x_2170_; lean_object* v___x_2171_; lean_object* v___x_2172_; lean_object* v___x_2173_; lean_object* v_snd_2174_; lean_object* v___x_2175_; lean_object* v_snd_2176_; lean_object* v___x_2177_; lean_object* v___x_2178_; size_t v___x_2179_; size_t v___x_2180_; 
v_contents_2165_ = lean_ctor_get(v_a_2162_, 2);
lean_inc_ref(v___y_2164_);
v___x_2166_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_itemStart___redArg(v___y_2164_, v_contents_2165_, v_snd_2161_);
v_snd_2167_ = lean_ctor_get(v___x_2166_, 1);
lean_inc(v_snd_2167_);
lean_dec_ref(v___x_2166_);
v_sz_2168_ = lean_array_size(v_contents_2165_);
v___x_2169_ = ((size_t)0ULL);
lean_inc_ref(v_contents_2165_);
v___x_2170_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__3(v_sz_2168_, v___x_2169_, v_contents_2165_);
v___x_2171_ = lean_string_length(v___y_2164_);
lean_dec_ref(v___y_2164_);
v___x_2172_ = lean_nat_add(v___y_2156_, v___x_2171_);
v___x_2173_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq(v___x_2170_, v___x_2150_, v___x_2172_, v_snd_2167_);
lean_dec(v___x_2172_);
lean_dec_ref(v___x_2170_);
v_snd_2174_ = lean_ctor_get(v___x_2173_, 1);
lean_inc(v_snd_2174_);
lean_dec_ref(v___x_2173_);
v___x_2175_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(v_snd_2174_);
v_snd_2176_ = lean_ctor_get(v___x_2175_, 1);
lean_inc(v_snd_2176_);
lean_dec_ref(v___x_2175_);
v___x_2177_ = lean_unsigned_to_nat(1u);
v___x_2178_ = lean_nat_add(v_b_2155_, v___x_2177_);
lean_dec(v_b_2155_);
v___x_2179_ = ((size_t)1ULL);
v___x_2180_ = lean_usize_add(v_i_2154_, v___x_2179_);
v_i_2154_ = v___x_2180_;
v_b_2155_ = v___x_2178_;
v___y_2157_ = v_snd_2176_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__9(uint8_t v___x_2188_, lean_object* v_as_2189_, size_t v_sz_2190_, size_t v_i_2191_, lean_object* v_b_2192_, lean_object* v___y_2193_, lean_object* v___y_2194_){
_start:
{
uint8_t v___x_2195_; 
v___x_2195_ = lean_usize_dec_lt(v_i_2191_, v_sz_2190_);
if (v___x_2195_ == 0)
{
lean_object* v___x_2196_; 
v___x_2196_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2196_, 0, v_b_2192_);
lean_ctor_set(v___x_2196_, 1, v___y_2194_);
return v___x_2196_;
}
else
{
lean_object* v___x_2197_; lean_object* v_snd_2198_; lean_object* v___x_2199_; lean_object* v___x_2200_; lean_object* v_snd_2201_; lean_object* v_a_2202_; lean_object* v_term_2203_; lean_object* v_desc_2204_; lean_object* v___x_2205_; lean_object* v___y_2207_; lean_object* v___y_2208_; uint8_t v___x_2227_; 
v___x_2197_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock(v___y_2193_, v___y_2194_);
v_snd_2198_ = lean_ctor_get(v___x_2197_, 1);
lean_inc(v_snd_2198_);
lean_dec_ref(v___x_2197_);
v___x_2199_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__4));
v___x_2200_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2199_, v_snd_2198_);
v_snd_2201_ = lean_ctor_get(v___x_2200_, 1);
lean_inc(v_snd_2201_);
lean_dec_ref(v___x_2200_);
v_a_2202_ = lean_array_uget_borrowed(v_as_2189_, v_i_2191_);
v_term_2203_ = lean_ctor_get(v_a_2202_, 2);
v_desc_2204_ = lean_ctor_get(v_a_2202_, 3);
v___x_2205_ = lean_box(0);
v___x_2227_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_leadingSpace(v_term_2203_);
if (v___x_2227_ == 0)
{
v___y_2207_ = v___y_2193_;
v___y_2208_ = v_snd_2201_;
goto v___jp_2206_;
}
else
{
lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v_snd_2230_; 
v___x_2228_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString___closed__0));
v___x_2229_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2228_, v_snd_2201_);
v_snd_2230_ = lean_ctor_get(v___x_2229_, 1);
lean_inc(v_snd_2230_);
lean_dec_ref(v___x_2229_);
v___y_2207_ = v___y_2193_;
v___y_2208_ = v_snd_2230_;
goto v___jp_2206_;
}
v___jp_2206_:
{
size_t v_sz_2209_; size_t v___x_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v_snd_2213_; lean_object* v___x_2214_; lean_object* v_snd_2215_; size_t v_sz_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v_snd_2221_; lean_object* v___x_2222_; lean_object* v_snd_2223_; size_t v___x_2224_; size_t v___x_2225_; 
v_sz_2209_ = lean_array_size(v_term_2203_);
v___x_2210_ = ((size_t)0ULL);
lean_inc_ref(v_term_2203_);
v___x_2211_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__3(v_sz_2209_, v___x_2210_, v_term_2203_);
v___x_2212_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq(v___x_2211_, v___x_2188_, v___y_2207_, v___y_2208_);
lean_dec_ref(v___x_2211_);
v_snd_2213_ = lean_ctor_get(v___x_2212_, 1);
lean_inc(v_snd_2213_);
lean_dec_ref(v___x_2212_);
v___x_2214_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(v_snd_2213_);
v_snd_2215_ = lean_ctor_get(v___x_2214_, 1);
lean_inc(v_snd_2215_);
lean_dec_ref(v___x_2214_);
v_sz_2216_ = lean_array_size(v_desc_2204_);
lean_inc_ref(v_desc_2204_);
v___x_2217_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__3(v_sz_2216_, v___x_2210_, v_desc_2204_);
v___x_2218_ = lean_unsigned_to_nat(2u);
v___x_2219_ = lean_nat_add(v___y_2207_, v___x_2218_);
v___x_2220_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq(v___x_2217_, v___x_2188_, v___x_2219_, v_snd_2215_);
lean_dec(v___x_2219_);
lean_dec_ref(v___x_2217_);
v_snd_2221_ = lean_ctor_get(v___x_2220_, 1);
lean_inc(v_snd_2221_);
lean_dec_ref(v___x_2220_);
v___x_2222_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(v_snd_2221_);
v_snd_2223_ = lean_ctor_get(v___x_2222_, 1);
lean_inc(v_snd_2223_);
lean_dec_ref(v___x_2222_);
v___x_2224_ = ((size_t)1ULL);
v___x_2225_ = lean_usize_add(v_i_2191_, v___x_2224_);
v_i_2191_ = v___x_2225_;
v_b_2192_ = v___x_2205_;
v___y_2194_ = v_snd_2223_;
goto _start;
}
}
}
}
static lean_object* _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__11(void){
_start:
{
lean_object* v___x_2232_; 
v___x_2232_ = l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__10___redArg();
return v___x_2232_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27(lean_object* v_stx_2237_, lean_object* v_next_x3f_2238_, uint8_t v_atLineStart_2239_, uint8_t v_alternate_2240_, lean_object* v_a_2241_, lean_object* v_a_2242_){
_start:
{
lean_object* v___x_2243_; lean_object* v___x_2244_; uint8_t v___x_2245_; 
lean_inc(v_stx_2237_);
v___x_2243_ = l_Lean_Syntax_getKind(v_stx_2237_);
v___x_2244_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__1));
v___x_2245_ = lean_name_eq(v___x_2243_, v___x_2244_);
lean_dec(v___x_2243_);
if (v___x_2245_ == 0)
{
lean_object* v___x_2246_; 
lean_inc(v_stx_2237_);
v___x_2246_ = l_Lean_Doc_ArgValView_of(v_stx_2237_);
if (lean_obj_tag(v___x_2246_) == 1)
{
lean_object* v_val_2247_; 
lean_dec(v_next_x3f_2238_);
lean_dec(v_stx_2237_);
v_val_2247_ = lean_ctor_get(v___x_2246_, 0);
lean_inc(v_val_2247_);
lean_dec_ref_known(v___x_2246_, 1);
if (lean_obj_tag(v_val_2247_) == 1)
{
lean_object* v_x_2248_; lean_object* v___x_2249_; lean_object* v___x_2250_; 
v_x_2248_ = lean_ctor_get(v_val_2247_, 0);
lean_inc(v_x_2248_);
lean_dec_ref_known(v_val_2247_, 1);
v___x_2249_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_identString(v_x_2248_);
v___x_2250_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2249_, v_a_2242_);
lean_dec_ref(v___x_2249_);
return v___x_2250_;
}
else
{
lean_object* v_lit_2251_; lean_object* v___x_2252_; lean_object* v___x_2253_; 
v_lit_2251_ = lean_ctor_get(v_val_2247_, 0);
lean_inc(v_lit_2251_);
lean_dec(v_val_2247_);
v___x_2252_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_atomString(v_lit_2251_);
v___x_2253_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2252_, v_a_2242_);
lean_dec_ref(v___x_2252_);
return v___x_2253_;
}
}
else
{
lean_object* v___x_2254_; 
lean_dec(v___x_2246_);
lean_inc(v_stx_2237_);
v___x_2254_ = l_Lean_Doc_ArgView_of(v_stx_2237_);
if (lean_obj_tag(v___x_2254_) == 1)
{
lean_object* v_val_2255_; 
lean_dec(v_next_x3f_2238_);
lean_dec(v_stx_2237_);
v_val_2255_ = lean_ctor_get(v___x_2254_, 0);
lean_inc(v_val_2255_);
lean_dec_ref_known(v___x_2254_, 1);
switch(lean_obj_tag(v_val_2255_))
{
case 0:
{
lean_object* v_val_2256_; lean_object* v___x_2257_; 
v_val_2256_ = lean_ctor_get(v_val_2255_, 1);
lean_inc(v_val_2256_);
lean_dec_ref_known(v_val_2255_, 2);
v___x_2257_ = lean_box(0);
v_stx_2237_ = v_val_2256_;
v_next_x3f_2238_ = v___x_2257_;
v_atLineStart_2239_ = v___x_2245_;
v_alternate_2240_ = v___x_2245_;
goto _start;
}
case 1:
{
lean_object* v_name_2259_; lean_object* v_val_2260_; lean_object* v___x_2261_; lean_object* v___x_2262_; lean_object* v_snd_2263_; lean_object* v___x_2264_; lean_object* v___x_2265_; lean_object* v_snd_2266_; lean_object* v___x_2267_; lean_object* v___x_2268_; lean_object* v_snd_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; lean_object* v_snd_2272_; lean_object* v___x_2273_; lean_object* v___x_2274_; 
v_name_2259_ = lean_ctor_get(v_val_2255_, 2);
lean_inc(v_name_2259_);
v_val_2260_ = lean_ctor_get(v_val_2255_, 4);
lean_inc(v_val_2260_);
lean_dec_ref_known(v_val_2255_, 5);
v___x_2261_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___closed__0));
v___x_2262_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2261_, v_a_2242_);
v_snd_2263_ = lean_ctor_get(v___x_2262_, 1);
lean_inc(v_snd_2263_);
lean_dec_ref(v___x_2262_);
v___x_2264_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_identString(v_name_2259_);
v___x_2265_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2264_, v_snd_2263_);
lean_dec_ref(v___x_2264_);
v_snd_2266_ = lean_ctor_get(v___x_2265_, 1);
lean_inc(v_snd_2266_);
lean_dec_ref(v___x_2265_);
v___x_2267_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__2));
v___x_2268_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2267_, v_snd_2266_);
v_snd_2269_ = lean_ctor_get(v___x_2268_, 1);
lean_inc(v_snd_2269_);
lean_dec_ref(v___x_2268_);
v___x_2270_ = lean_box(0);
v___x_2271_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27(v_val_2260_, v___x_2270_, v___x_2245_, v___x_2245_, v_a_2241_, v_snd_2269_);
v_snd_2272_ = lean_ctor_get(v___x_2271_, 1);
lean_inc(v_snd_2272_);
lean_dec_ref(v___x_2271_);
v___x_2273_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__0));
v___x_2274_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2273_, v_snd_2272_);
return v___x_2274_;
}
default: 
{
lean_object* v_name_2275_; uint8_t v_isOn_2276_; lean_object* v___y_2278_; 
v_name_2275_ = lean_ctor_get(v_val_2255_, 2);
lean_inc(v_name_2275_);
v_isOn_2276_ = lean_ctor_get_uint8(v_val_2255_, sizeof(void*)*3);
lean_dec_ref_known(v_val_2255_, 3);
if (v_isOn_2276_ == 0)
{
lean_object* v___x_2283_; 
v___x_2283_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__7));
v___y_2278_ = v___x_2283_;
goto v___jp_2277_;
}
else
{
lean_object* v___x_2284_; 
v___x_2284_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__5));
v___y_2278_ = v___x_2284_;
goto v___jp_2277_;
}
v___jp_2277_:
{
lean_object* v___x_2279_; lean_object* v_snd_2280_; lean_object* v___x_2281_; lean_object* v___x_2282_; 
v___x_2279_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___y_2278_, v_a_2242_);
v_snd_2280_ = lean_ctor_get(v___x_2279_, 1);
lean_inc(v_snd_2280_);
lean_dec_ref(v___x_2279_);
v___x_2281_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_identString(v_name_2275_);
v___x_2282_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2281_, v_snd_2280_);
lean_dec_ref(v___x_2281_);
return v___x_2282_;
}
}
}
}
else
{
lean_object* v___x_2285_; 
lean_dec(v___x_2254_);
lean_inc(v_stx_2237_);
v___x_2285_ = l_Lean_Doc_LinkTargetView_of(v_stx_2237_);
if (lean_obj_tag(v___x_2285_) == 1)
{
lean_object* v_val_2286_; lean_object* v___x_2287_; 
lean_dec(v_next_x3f_2238_);
lean_dec(v_stx_2237_);
v_val_2286_ = lean_ctor_get(v___x_2285_, 0);
lean_inc(v_val_2286_);
lean_dec_ref_known(v___x_2285_, 1);
v___x_2287_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg(v_val_2286_, v_a_2242_);
lean_dec(v_val_2286_);
return v___x_2287_;
}
else
{
lean_object* v___x_2288_; 
lean_dec(v___x_2285_);
lean_inc(v_stx_2237_);
v___x_2288_ = l_Lean_Doc_InlineView_of(v_stx_2237_);
if (lean_obj_tag(v___x_2288_) == 1)
{
lean_object* v_val_2289_; 
lean_dec(v_stx_2237_);
v_val_2289_ = lean_ctor_get(v___x_2288_, 0);
lean_inc(v_val_2289_);
lean_dec_ref_known(v___x_2288_, 1);
switch(lean_obj_tag(v_val_2289_))
{
case 0:
{
lean_object* v_view_2290_; lean_object* v___x_2291_; lean_object* v___x_2292_; lean_object* v___x_2293_; 
lean_dec(v_next_x3f_2238_);
v_view_2290_ = lean_ctor_get(v_val_2289_, 0);
lean_inc_ref(v_view_2290_);
lean_dec_ref_known(v_val_2289_, 1);
v___x_2291_ = l_Lean_Doc_TextView_getVersoText(v_view_2290_);
lean_dec_ref(v_view_2290_);
v___x_2292_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString(v_atLineStart_2239_, v___x_2291_);
v___x_2293_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2292_, v_a_2242_);
lean_dec_ref(v___x_2292_);
return v___x_2293_;
}
case 1:
{
lean_object* v_view_2294_; lean_object* v_content_2295_; uint32_t v___x_2296_; lean_object* v___x_2297_; 
lean_dec(v_next_x3f_2238_);
v_view_2294_ = lean_ctor_get(v_val_2289_, 0);
lean_inc_ref(v_view_2294_);
lean_dec_ref_known(v_val_2289_, 1);
v_content_2295_ = lean_ctor_get(v_view_2294_, 2);
lean_inc_ref(v_content_2295_);
lean_dec_ref(v_view_2294_);
v___x_2296_ = 95;
v___x_2297_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_emphLike(v___x_2296_, v_content_2295_, v_a_2241_, v_a_2242_);
return v___x_2297_;
}
case 2:
{
lean_object* v_view_2298_; lean_object* v_content_2299_; uint32_t v___x_2300_; lean_object* v___x_2301_; 
lean_dec(v_next_x3f_2238_);
v_view_2298_ = lean_ctor_get(v_val_2289_, 0);
lean_inc_ref(v_view_2298_);
lean_dec_ref_known(v_val_2289_, 1);
v_content_2299_ = lean_ctor_get(v_view_2298_, 2);
lean_inc_ref(v_content_2299_);
lean_dec_ref(v_view_2298_);
v___x_2300_ = 42;
v___x_2301_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_emphLike(v___x_2300_, v_content_2299_, v_a_2241_, v_a_2242_);
return v___x_2301_;
}
case 3:
{
lean_object* v_view_2302_; lean_object* v___x_2303_; lean_object* v___x_2304_; lean_object* v___x_2305_; 
lean_dec(v_next_x3f_2238_);
v_view_2302_ = lean_ctor_get(v_val_2289_, 0);
lean_inc_ref(v_view_2302_);
lean_dec_ref_known(v_val_2289_, 1);
v___x_2303_ = l_Lean_Doc_CodeView_getVersoCode(v_view_2302_);
lean_dec_ref(v_view_2302_);
v___x_2304_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_codeString(v___x_2303_);
v___x_2305_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2304_, v_a_2242_);
lean_dec_ref(v___x_2304_);
return v___x_2305_;
}
case 4:
{
lean_object* v_view_2306_; uint8_t v_mode_2307_; lean_object* v___y_2309_; 
lean_dec(v_next_x3f_2238_);
v_view_2306_ = lean_ctor_get(v_val_2289_, 0);
lean_inc_ref(v_view_2306_);
lean_dec_ref_known(v_val_2289_, 1);
v_mode_2307_ = lean_ctor_get_uint8(v_view_2306_, sizeof(void*)*3);
if (v_mode_2307_ == 0)
{
lean_object* v___x_2315_; 
v___x_2315_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__3));
v___y_2309_ = v___x_2315_;
goto v___jp_2308_;
}
else
{
lean_object* v___x_2316_; 
v___x_2316_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__4));
v___y_2309_ = v___x_2316_;
goto v___jp_2308_;
}
v___jp_2308_:
{
lean_object* v___x_2310_; lean_object* v_snd_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; 
v___x_2310_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___y_2309_, v_a_2242_);
v_snd_2311_ = lean_ctor_get(v___x_2310_, 1);
lean_inc(v_snd_2311_);
lean_dec_ref(v___x_2310_);
v___x_2312_ = l_Lean_Doc_MathView_getVersoCode(v_view_2306_);
lean_dec_ref(v_view_2306_);
v___x_2313_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_codeString(v___x_2312_);
v___x_2314_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2313_, v_snd_2311_);
lean_dec_ref(v___x_2313_);
return v___x_2314_;
}
}
case 5:
{
lean_object* v_view_2317_; lean_object* v___x_2318_; lean_object* v___x_2319_; lean_object* v_snd_2320_; lean_object* v_content_2321_; lean_object* v_target_2322_; size_t v_sz_2323_; size_t v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; lean_object* v_snd_2327_; lean_object* v___x_2328_; lean_object* v___x_2329_; lean_object* v_snd_2330_; lean_object* v___x_2331_; 
lean_dec(v_next_x3f_2238_);
v_view_2317_ = lean_ctor_get(v_val_2289_, 0);
lean_inc_ref(v_view_2317_);
lean_dec_ref_known(v_val_2289_, 1);
v___x_2318_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___closed__1));
v___x_2319_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2318_, v_a_2242_);
v_snd_2320_ = lean_ctor_get(v___x_2319_, 1);
lean_inc(v_snd_2320_);
lean_dec_ref(v___x_2319_);
v_content_2321_ = lean_ctor_get(v_view_2317_, 2);
lean_inc_ref(v_content_2321_);
v_target_2322_ = lean_ctor_get(v_view_2317_, 4);
lean_inc_ref(v_target_2322_);
lean_dec_ref(v_view_2317_);
v_sz_2323_ = lean_array_size(v_content_2321_);
v___x_2324_ = ((size_t)0ULL);
v___x_2325_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__3(v_sz_2323_, v___x_2324_, v_content_2321_);
v___x_2326_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq(v___x_2325_, v___x_2245_, v_a_2241_, v_snd_2320_);
lean_dec_ref(v___x_2325_);
v_snd_2327_ = lean_ctor_get(v___x_2326_, 1);
lean_inc(v_snd_2327_);
lean_dec_ref(v___x_2326_);
v___x_2328_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___closed__2));
v___x_2329_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2328_, v_snd_2327_);
v_snd_2330_ = lean_ctor_get(v___x_2329_, 1);
lean_inc(v_snd_2330_);
lean_dec_ref(v___x_2329_);
v___x_2331_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg(v_target_2322_, v_snd_2330_);
lean_dec_ref(v_target_2322_);
return v___x_2331_;
}
case 6:
{
lean_object* v_view_2332_; lean_object* v___x_2333_; lean_object* v___x_2334_; lean_object* v_snd_2335_; lean_object* v___x_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; lean_object* v_snd_2339_; lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v_snd_2342_; lean_object* v_target_2343_; lean_object* v___x_2344_; 
lean_dec(v_next_x3f_2238_);
v_view_2332_ = lean_ctor_get(v_val_2289_, 0);
lean_inc_ref(v_view_2332_);
lean_dec_ref_known(v_val_2289_, 1);
v___x_2333_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__5));
v___x_2334_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2333_, v_a_2242_);
v_snd_2335_ = lean_ctor_get(v___x_2334_, 1);
lean_inc(v_snd_2335_);
lean_dec_ref(v___x_2334_);
v___x_2336_ = l_Lean_Doc_ImageView_getAlt(v_view_2332_);
v___x_2337_ = l_Lean_Doc_escapeVersoImageAlt(v___x_2336_);
lean_dec_ref(v___x_2336_);
v___x_2338_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2337_, v_snd_2335_);
lean_dec_ref(v___x_2337_);
v_snd_2339_ = lean_ctor_get(v___x_2338_, 1);
lean_inc(v_snd_2339_);
lean_dec_ref(v___x_2338_);
v___x_2340_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___closed__2));
v___x_2341_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2340_, v_snd_2339_);
v_snd_2342_ = lean_ctor_get(v___x_2341_, 1);
lean_inc(v_snd_2342_);
lean_dec_ref(v___x_2341_);
v_target_2343_ = lean_ctor_get(v_view_2332_, 4);
lean_inc_ref(v_target_2343_);
lean_dec_ref(v_view_2332_);
v___x_2344_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg(v_target_2343_, v_snd_2342_);
lean_dec_ref(v_target_2343_);
return v___x_2344_;
}
case 7:
{
lean_object* v_view_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; lean_object* v_snd_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v_snd_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; 
lean_dec(v_next_x3f_2238_);
v_view_2345_ = lean_ctor_get(v_val_2289_, 0);
lean_inc_ref(v_view_2345_);
lean_dec_ref_known(v_val_2289_, 1);
v___x_2346_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__6));
v___x_2347_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2346_, v_a_2242_);
v_snd_2348_ = lean_ctor_get(v___x_2347_, 1);
lean_inc(v_snd_2348_);
lean_dec_ref(v___x_2347_);
v___x_2349_ = l_Lean_Doc_FootnoteView_getName(v_view_2345_);
lean_dec_ref(v_view_2345_);
v___x_2350_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2349_, v_snd_2348_);
lean_dec_ref(v___x_2349_);
v_snd_2351_ = lean_ctor_get(v___x_2350_, 1);
lean_inc(v_snd_2351_);
lean_dec_ref(v___x_2350_);
v___x_2352_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___closed__2));
v___x_2353_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2352_, v_snd_2351_);
return v___x_2353_;
}
case 8:
{
lean_object* v___x_2354_; lean_object* v___x_2355_; 
lean_dec_ref_known(v_val_2289_, 1);
lean_dec(v_next_x3f_2238_);
v___x_2354_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__0));
v___x_2355_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2354_, v_a_2242_);
return v___x_2355_;
}
default: 
{
lean_object* v_view_2356_; lean_object* v___x_2357_; lean_object* v___x_2358_; lean_object* v_snd_2359_; lean_object* v_name_2360_; lean_object* v_args_2361_; lean_object* v_content_2362_; lean_object* v___x_2363_; lean_object* v___x_2364_; lean_object* v_snd_2365_; lean_object* v___x_2366_; size_t v_sz_2367_; size_t v___x_2368_; lean_object* v___x_2369_; lean_object* v_snd_2370_; lean_object* v___x_2371_; lean_object* v___x_2372_; lean_object* v_snd_2373_; lean_object* v___x_2384_; 
v_view_2356_ = lean_ctor_get(v_val_2289_, 0);
lean_inc_ref(v_view_2356_);
lean_dec_ref_known(v_val_2289_, 1);
v___x_2357_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__7));
v___x_2358_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2357_, v_a_2242_);
v_snd_2359_ = lean_ctor_get(v___x_2358_, 1);
lean_inc(v_snd_2359_);
lean_dec_ref(v___x_2358_);
v_name_2360_ = lean_ctor_get(v_view_2356_, 2);
lean_inc(v_name_2360_);
v_args_2361_ = lean_ctor_get(v_view_2356_, 3);
lean_inc_ref(v_args_2361_);
v_content_2362_ = lean_ctor_get(v_view_2356_, 6);
lean_inc_ref(v_content_2362_);
lean_dec_ref(v_view_2356_);
v___x_2363_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_identString(v_name_2360_);
v___x_2364_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2363_, v_snd_2359_);
lean_dec_ref(v___x_2363_);
v_snd_2365_ = lean_ctor_get(v___x_2364_, 1);
lean_inc(v_snd_2365_);
lean_dec_ref(v___x_2364_);
v___x_2366_ = lean_box(0);
v_sz_2367_ = lean_array_size(v_args_2361_);
v___x_2368_ = ((size_t)0ULL);
v___x_2369_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__4(v___x_2245_, v_args_2361_, v_sz_2367_, v___x_2368_, v___x_2366_, v_a_2241_, v_snd_2365_);
lean_dec_ref(v_args_2361_);
v_snd_2370_ = lean_ctor_get(v___x_2369_, 1);
lean_inc(v_snd_2370_);
lean_dec_ref(v___x_2369_);
v___x_2371_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__8));
v___x_2372_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2371_, v_snd_2370_);
v_snd_2373_ = lean_ctor_get(v___x_2372_, 1);
lean_inc(v_snd_2373_);
lean_dec_ref(v___x_2372_);
v___x_2384_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_selfDelimiting_x3f(v_content_2362_);
if (lean_obj_tag(v___x_2384_) == 1)
{
lean_object* v_val_2385_; uint8_t v___x_2386_; 
v_val_2385_ = lean_ctor_get(v___x_2384_, 0);
lean_inc(v_val_2385_);
lean_dec_ref_known(v___x_2384_, 1);
v___x_2386_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_runsInto(v_val_2385_, v_next_x3f_2238_);
if (v___x_2386_ == 0)
{
size_t v_sz_2387_; lean_object* v___x_2388_; lean_object* v___x_2389_; 
v_sz_2387_ = lean_array_size(v_content_2362_);
v___x_2388_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__3(v_sz_2387_, v___x_2368_, v_content_2362_);
v___x_2389_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq(v___x_2388_, v___x_2386_, v_a_2241_, v_snd_2373_);
lean_dec_ref(v___x_2388_);
return v___x_2389_;
}
else
{
goto v___jp_2374_;
}
}
else
{
lean_dec(v___x_2384_);
lean_dec(v_next_x3f_2238_);
goto v___jp_2374_;
}
v___jp_2374_:
{
lean_object* v___x_2375_; lean_object* v___x_2376_; lean_object* v_snd_2377_; size_t v_sz_2378_; lean_object* v___x_2379_; lean_object* v___x_2380_; lean_object* v_snd_2381_; lean_object* v___x_2382_; lean_object* v___x_2383_; 
v___x_2375_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___closed__1));
v___x_2376_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2375_, v_snd_2373_);
v_snd_2377_ = lean_ctor_get(v___x_2376_, 1);
lean_inc(v_snd_2377_);
lean_dec_ref(v___x_2376_);
v_sz_2378_ = lean_array_size(v_content_2362_);
v___x_2379_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__3(v_sz_2378_, v___x_2368_, v_content_2362_);
v___x_2380_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq(v___x_2379_, v___x_2245_, v_a_2241_, v_snd_2377_);
lean_dec_ref(v___x_2379_);
v_snd_2381_ = lean_ctor_get(v___x_2380_, 1);
lean_inc(v_snd_2381_);
lean_dec_ref(v___x_2380_);
v___x_2382_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___closed__2));
v___x_2383_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2382_, v_snd_2381_);
return v___x_2383_;
}
}
}
}
else
{
lean_object* v___x_2390_; 
lean_dec(v___x_2288_);
lean_dec(v_next_x3f_2238_);
lean_inc(v_stx_2237_);
v___x_2390_ = l_Lean_Doc_BlockView_of(v_stx_2237_);
if (lean_obj_tag(v___x_2390_) == 1)
{
lean_object* v_val_2391_; 
v_val_2391_ = lean_ctor_get(v___x_2390_, 0);
lean_inc(v_val_2391_);
lean_dec_ref_known(v___x_2390_, 1);
switch(lean_obj_tag(v_val_2391_))
{
case 0:
{
lean_object* v_view_2392_; lean_object* v_content_2393_; lean_object* v___x_2395_; uint8_t v_isShared_2396_; uint8_t v_isSharedCheck_2440_; 
lean_dec(v_stx_2237_);
v_view_2392_ = lean_ctor_get(v_val_2391_, 0);
lean_inc_ref(v_view_2392_);
lean_dec_ref_known(v_val_2391_, 1);
v_content_2393_ = lean_ctor_get(v_view_2392_, 1);
v_isSharedCheck_2440_ = !lean_is_exclusive(v_view_2392_);
if (v_isSharedCheck_2440_ == 0)
{
lean_object* v_unused_2441_; 
v_unused_2441_ = lean_ctor_get(v_view_2392_, 0);
lean_dec(v_unused_2441_);
v___x_2395_ = v_view_2392_;
v_isShared_2396_ = v_isSharedCheck_2440_;
goto v_resetjp_2394_;
}
else
{
lean_inc(v_content_2393_);
lean_dec(v_view_2392_);
v___x_2395_ = lean_box(0);
v_isShared_2396_ = v_isSharedCheck_2440_;
goto v_resetjp_2394_;
}
v_resetjp_2394_:
{
lean_object* v___x_2402_; lean_object* v___x_2403_; uint8_t v___x_2404_; 
v___x_2402_ = lean_unsigned_to_nat(0u);
v___x_2403_ = lean_array_get_size(v_content_2393_);
v___x_2404_ = lean_nat_dec_lt(v___x_2402_, v___x_2403_);
if (v___x_2404_ == 0)
{
if (v___x_2404_ == 0)
{
lean_dec_ref(v_content_2393_);
goto v___jp_2397_;
}
else
{
if (v___x_2404_ == 0)
{
lean_dec_ref(v_content_2393_);
goto v___jp_2397_;
}
else
{
size_t v___x_2405_; size_t v___x_2406_; uint8_t v___x_2407_; 
v___x_2405_ = ((size_t)0ULL);
v___x_2406_ = lean_usize_of_nat(v___x_2403_);
v___x_2407_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__5(v___x_2245_, v_content_2393_, v___x_2405_, v___x_2406_);
if (v___x_2407_ == 0)
{
lean_dec_ref(v_content_2393_);
goto v___jp_2397_;
}
else
{
lean_object* v___x_2408_; lean_object* v_snd_2409_; lean_object* v___y_2411_; lean_object* v___y_2412_; 
lean_del_object(v___x_2395_);
v___x_2408_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock(v_a_2241_, v_a_2242_);
v_snd_2409_ = lean_ctor_get(v___x_2408_, 1);
lean_inc(v_snd_2409_);
lean_dec_ref(v___x_2408_);
if (v___x_2404_ == 0)
{
goto v___jp_2418_;
}
else
{
if (v___x_2404_ == 0)
{
goto v___jp_2418_;
}
else
{
uint8_t v___x_2422_; 
v___x_2422_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__6(v___x_2407_, v___x_2245_, v_content_2393_, v___x_2405_, v___x_2406_);
if (v___x_2422_ == 0)
{
goto v___jp_2418_;
}
else
{
v___y_2411_ = v_a_2241_;
v___y_2412_ = v_snd_2409_;
goto v___jp_2410_;
}
}
}
v___jp_2410_:
{
size_t v_sz_2413_; lean_object* v___x_2414_; lean_object* v___x_2415_; lean_object* v_snd_2416_; lean_object* v___x_2417_; 
v_sz_2413_ = lean_array_size(v_content_2393_);
v___x_2414_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__3(v_sz_2413_, v___x_2405_, v_content_2393_);
v___x_2415_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq(v___x_2414_, v___x_2407_, v___y_2411_, v___y_2412_);
lean_dec_ref(v___x_2414_);
v_snd_2416_ = lean_ctor_get(v___x_2415_, 1);
lean_inc(v_snd_2416_);
lean_dec_ref(v___x_2415_);
v___x_2417_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(v_snd_2416_);
return v___x_2417_;
}
v___jp_2418_:
{
lean_object* v___x_2419_; lean_object* v___x_2420_; lean_object* v_snd_2421_; 
v___x_2419_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString___closed__0));
v___x_2420_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2419_, v_snd_2409_);
v_snd_2421_ = lean_ctor_get(v___x_2420_, 1);
lean_inc(v_snd_2421_);
lean_dec_ref(v___x_2420_);
v___y_2411_ = v_a_2241_;
v___y_2412_ = v_snd_2421_;
goto v___jp_2410_;
}
}
}
}
}
else
{
size_t v___x_2423_; size_t v___x_2424_; uint8_t v___x_2425_; 
v___x_2423_ = ((size_t)0ULL);
v___x_2424_ = lean_usize_of_nat(v___x_2403_);
v___x_2425_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__5(v___x_2245_, v_content_2393_, v___x_2423_, v___x_2424_);
if (v___x_2425_ == 0)
{
lean_dec_ref(v_content_2393_);
goto v___jp_2397_;
}
else
{
lean_object* v___x_2426_; lean_object* v_snd_2427_; lean_object* v___y_2429_; lean_object* v___y_2430_; uint8_t v___x_2436_; 
lean_del_object(v___x_2395_);
v___x_2426_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock(v_a_2241_, v_a_2242_);
v_snd_2427_ = lean_ctor_get(v___x_2426_, 1);
lean_inc(v_snd_2427_);
lean_dec_ref(v___x_2426_);
v___x_2436_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__6(v___x_2425_, v___x_2245_, v_content_2393_, v___x_2423_, v___x_2424_);
if (v___x_2436_ == 0)
{
lean_object* v___x_2437_; lean_object* v___x_2438_; lean_object* v_snd_2439_; 
v___x_2437_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString___closed__0));
v___x_2438_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2437_, v_snd_2427_);
v_snd_2439_ = lean_ctor_get(v___x_2438_, 1);
lean_inc(v_snd_2439_);
lean_dec_ref(v___x_2438_);
v___y_2429_ = v_a_2241_;
v___y_2430_ = v_snd_2439_;
goto v___jp_2428_;
}
else
{
v___y_2429_ = v_a_2241_;
v___y_2430_ = v_snd_2427_;
goto v___jp_2428_;
}
v___jp_2428_:
{
size_t v_sz_2431_; lean_object* v___x_2432_; lean_object* v___x_2433_; lean_object* v_snd_2434_; lean_object* v___x_2435_; 
v_sz_2431_ = lean_array_size(v_content_2393_);
v___x_2432_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__3(v_sz_2431_, v___x_2423_, v_content_2393_);
v___x_2433_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq(v___x_2432_, v___x_2425_, v___y_2429_, v___y_2430_);
lean_dec_ref(v___x_2432_);
v_snd_2434_ = lean_ctor_get(v___x_2433_, 1);
lean_inc(v_snd_2434_);
lean_dec_ref(v___x_2433_);
v___x_2435_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(v_snd_2434_);
return v___x_2435_;
}
}
}
v___jp_2397_:
{
lean_object* v___x_2398_; lean_object* v___x_2400_; 
v___x_2398_ = lean_box(0);
if (v_isShared_2396_ == 0)
{
lean_ctor_set(v___x_2395_, 1, v_a_2242_);
lean_ctor_set(v___x_2395_, 0, v___x_2398_);
v___x_2400_ = v___x_2395_;
goto v_reusejp_2399_;
}
else
{
lean_object* v_reuseFailAlloc_2401_; 
v_reuseFailAlloc_2401_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2401_, 0, v___x_2398_);
lean_ctor_set(v_reuseFailAlloc_2401_, 1, v_a_2242_);
v___x_2400_ = v_reuseFailAlloc_2401_;
goto v_reusejp_2399_;
}
v_reusejp_2399_:
{
return v___x_2400_;
}
}
}
}
case 1:
{
lean_object* v_view_2442_; lean_object* v___y_2444_; 
lean_dec(v_stx_2237_);
v_view_2442_ = lean_ctor_get(v_val_2391_, 0);
lean_inc_ref(v_view_2442_);
lean_dec_ref_known(v_val_2391_, 1);
if (v_alternate_2240_ == 0)
{
lean_object* v___x_2452_; 
v___x_2452_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__9));
v___y_2444_ = v___x_2452_;
goto v___jp_2443_;
}
else
{
lean_object* v___x_2453_; 
v___x_2453_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__8));
v___y_2444_ = v___x_2453_;
goto v___jp_2443_;
}
v___jp_2443_:
{
lean_object* v_items_2445_; lean_object* v___x_2446_; size_t v_sz_2447_; size_t v___x_2448_; lean_object* v___x_2449_; lean_object* v_snd_2450_; lean_object* v___x_2451_; 
v_items_2445_ = lean_ctor_get(v_view_2442_, 1);
lean_inc_ref(v_items_2445_);
lean_dec_ref(v_view_2442_);
v___x_2446_ = lean_box(0);
v_sz_2447_ = lean_array_size(v_items_2445_);
v___x_2448_ = ((size_t)0ULL);
lean_inc_ref(v___y_2444_);
v___x_2449_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__7(v___y_2444_, v___x_2245_, v_items_2445_, v_sz_2447_, v___x_2448_, v___x_2446_, v_a_2241_, v_a_2242_);
lean_dec_ref(v_items_2445_);
v_snd_2450_ = lean_ctor_get(v___x_2449_, 1);
lean_inc(v_snd_2450_);
lean_dec_ref(v___x_2449_);
v___x_2451_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(v_snd_2450_);
return v___x_2451_;
}
}
case 2:
{
lean_object* v_view_2454_; lean_object* v_start_2455_; lean_object* v_items_2456_; size_t v_sz_2457_; size_t v___x_2458_; lean_object* v___x_2459_; lean_object* v_snd_2460_; lean_object* v___x_2461_; 
lean_dec(v_stx_2237_);
v_view_2454_ = lean_ctor_get(v_val_2391_, 0);
lean_inc_ref(v_view_2454_);
lean_dec_ref_known(v_val_2391_, 1);
v_start_2455_ = lean_ctor_get(v_view_2454_, 1);
lean_inc(v_start_2455_);
v_items_2456_ = lean_ctor_get(v_view_2454_, 2);
lean_inc_ref(v_items_2456_);
lean_dec_ref(v_view_2454_);
v_sz_2457_ = lean_array_size(v_items_2456_);
v___x_2458_ = ((size_t)0ULL);
v___x_2459_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__8(v___x_2245_, v_alternate_2240_, v_items_2456_, v_sz_2457_, v___x_2458_, v_start_2455_, v_a_2241_, v_a_2242_);
lean_dec_ref(v_items_2456_);
v_snd_2460_ = lean_ctor_get(v___x_2459_, 1);
lean_inc(v_snd_2460_);
lean_dec_ref(v___x_2459_);
v___x_2461_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(v_snd_2460_);
return v___x_2461_;
}
case 3:
{
lean_object* v_view_2462_; lean_object* v_items_2463_; lean_object* v___x_2464_; size_t v_sz_2465_; size_t v___x_2466_; lean_object* v___x_2467_; lean_object* v_snd_2468_; lean_object* v___x_2469_; 
lean_dec(v_stx_2237_);
v_view_2462_ = lean_ctor_get(v_val_2391_, 0);
lean_inc_ref(v_view_2462_);
lean_dec_ref_known(v_val_2391_, 1);
v_items_2463_ = lean_ctor_get(v_view_2462_, 1);
lean_inc_ref(v_items_2463_);
lean_dec_ref(v_view_2462_);
v___x_2464_ = lean_box(0);
v_sz_2465_ = lean_array_size(v_items_2463_);
v___x_2466_ = ((size_t)0ULL);
v___x_2467_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__9(v___x_2245_, v_items_2463_, v_sz_2465_, v___x_2466_, v___x_2464_, v_a_2241_, v_a_2242_);
lean_dec_ref(v_items_2463_);
v_snd_2468_ = lean_ctor_get(v___x_2467_, 1);
lean_inc(v_snd_2468_);
lean_dec_ref(v___x_2467_);
v___x_2469_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(v_snd_2468_);
return v___x_2469_;
}
case 4:
{
lean_object* v_view_2470_; lean_object* v___x_2471_; lean_object* v_snd_2472_; lean_object* v_content_2473_; lean_object* v___y_2475_; lean_object* v___x_2486_; lean_object* v___x_2487_; uint8_t v___x_2488_; 
lean_dec(v_stx_2237_);
v_view_2470_ = lean_ctor_get(v_val_2391_, 0);
lean_inc_ref(v_view_2470_);
lean_dec_ref_known(v_val_2391_, 1);
v___x_2471_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock(v_a_2241_, v_a_2242_);
v_snd_2472_ = lean_ctor_get(v___x_2471_, 1);
lean_inc(v_snd_2472_);
lean_dec_ref(v___x_2471_);
v_content_2473_ = lean_ctor_get(v_view_2470_, 2);
lean_inc_ref(v_content_2473_);
lean_dec_ref(v_view_2470_);
v___x_2486_ = lean_array_get_size(v_content_2473_);
v___x_2487_ = lean_unsigned_to_nat(0u);
v___x_2488_ = lean_nat_dec_eq(v___x_2486_, v___x_2487_);
if (v___x_2488_ == 0)
{
lean_object* v___x_2489_; 
v___x_2489_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__10));
v___y_2475_ = v___x_2489_;
goto v___jp_2474_;
}
else
{
lean_object* v___x_2490_; 
v___x_2490_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__9));
v___y_2475_ = v___x_2490_;
goto v___jp_2474_;
}
v___jp_2474_:
{
lean_object* v___x_2476_; lean_object* v_snd_2477_; size_t v_sz_2478_; size_t v___x_2479_; lean_object* v___x_2480_; lean_object* v___x_2481_; lean_object* v___x_2482_; lean_object* v___x_2483_; lean_object* v_snd_2484_; lean_object* v___x_2485_; 
v___x_2476_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___y_2475_, v_snd_2472_);
v_snd_2477_ = lean_ctor_get(v___x_2476_, 1);
lean_inc(v_snd_2477_);
lean_dec_ref(v___x_2476_);
v_sz_2478_ = lean_array_size(v_content_2473_);
v___x_2479_ = ((size_t)0ULL);
v___x_2480_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__3(v_sz_2478_, v___x_2479_, v_content_2473_);
v___x_2481_ = lean_unsigned_to_nat(2u);
v___x_2482_ = lean_nat_add(v_a_2241_, v___x_2481_);
v___x_2483_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq(v___x_2480_, v___x_2245_, v___x_2482_, v_snd_2477_);
lean_dec(v___x_2482_);
lean_dec_ref(v___x_2480_);
v_snd_2484_ = lean_ctor_get(v___x_2483_, 1);
lean_inc(v_snd_2484_);
lean_dec_ref(v___x_2483_);
v___x_2485_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(v_snd_2484_);
return v___x_2485_;
}
}
case 5:
{
lean_object* v_view_2491_; lean_object* v___x_2492_; lean_object* v_snd_2493_; lean_object* v___y_2495_; lean_object* v___y_2496_; lean_object* v___y_2497_; lean_object* v___y_2498_; lean_object* v___y_2499_; lean_object* v___x_2513_; lean_object* v___x_2514_; lean_object* v___x_2515_; lean_object* v___y_2517_; lean_object* v___y_2518_; lean_object* v___y_2519_; lean_object* v___y_2520_; lean_object* v___y_2523_; lean_object* v___y_2524_; lean_object* v___y_2525_; lean_object* v___y_2537_; lean_object* v___x_2553_; lean_object* v___x_2554_; lean_object* v___x_2555_; uint8_t v___x_2556_; 
lean_dec(v_stx_2237_);
v_view_2491_ = lean_ctor_get(v_val_2391_, 0);
lean_inc_ref(v_view_2491_);
lean_dec_ref_known(v_val_2391_, 1);
v___x_2492_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock(v_a_2241_, v_a_2242_);
v_snd_2493_ = lean_ctor_get(v___x_2492_, 1);
lean_inc(v_snd_2493_);
lean_dec_ref(v___x_2492_);
v___x_2513_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__1));
v___x_2514_ = lean_unsigned_to_nat(3u);
v___x_2515_ = l_Lean_Doc_CodeBlockView_getVersoCodeBlock(v_view_2491_);
lean_inc_ref(v___x_2515_);
v___x_2553_ = l_Lean_Doc_longestBacktickRun(v___x_2515_);
v___x_2554_ = lean_unsigned_to_nat(1u);
v___x_2555_ = lean_nat_add(v___x_2553_, v___x_2554_);
lean_dec(v___x_2553_);
v___x_2556_ = lean_nat_dec_le(v___x_2514_, v___x_2555_);
if (v___x_2556_ == 0)
{
lean_dec(v___x_2555_);
v___y_2537_ = v___x_2514_;
goto v___jp_2536_;
}
else
{
v___y_2537_ = v___x_2555_;
goto v___jp_2536_;
}
v___jp_2494_:
{
lean_object* v___x_2500_; lean_object* v___x_2501_; lean_object* v___x_2502_; lean_object* v___x_2503_; lean_object* v___x_2504_; lean_object* v___x_2505_; lean_object* v___x_2506_; lean_object* v___x_2507_; lean_object* v___x_2508_; lean_object* v_snd_2509_; lean_object* v___x_2510_; lean_object* v_snd_2511_; lean_object* v___x_2512_; 
v___x_2500_ = lean_unsigned_to_nat(0u);
v___x_2501_ = lean_string_utf8_byte_size(v___y_2499_);
lean_inc_ref(v___y_2499_);
v___x_2502_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2502_, 0, v___y_2499_);
lean_ctor_set(v___x_2502_, 1, v___x_2500_);
lean_ctor_set(v___x_2502_, 2, v___x_2501_);
v___x_2503_ = lean_obj_once(&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__11, &l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__11_once, _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__11);
v___x_2504_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__12));
v___x_2505_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__11___redArg(v___y_2498_, v___y_2499_, v___x_2502_, v___x_2501_, v___x_2503_, v___x_2504_);
lean_dec_ref_known(v___x_2502_, 3);
lean_dec_ref(v___y_2499_);
v___x_2506_ = lean_array_to_list(v___x_2505_);
v___x_2507_ = l_String_intercalate(v___y_2497_, v___x_2506_);
v___x_2508_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2507_, v___y_2495_);
lean_dec_ref(v___x_2507_);
v_snd_2509_ = lean_ctor_get(v___x_2508_, 1);
lean_inc(v_snd_2509_);
lean_dec_ref(v___x_2508_);
v___x_2510_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___y_2496_, v_snd_2509_);
lean_dec_ref(v___y_2496_);
v_snd_2511_ = lean_ctor_get(v___x_2510_, 1);
lean_inc(v_snd_2511_);
lean_dec_ref(v___x_2510_);
v___x_2512_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(v_snd_2511_);
return v___x_2512_;
}
v___jp_2516_:
{
lean_object* v___x_2521_; 
v___x_2521_ = lean_string_append(v___x_2515_, v___y_2520_);
v___y_2495_ = v___y_2517_;
v___y_2496_ = v___y_2518_;
v___y_2497_ = v___y_2520_;
v___y_2498_ = v___y_2519_;
v___y_2499_ = v___x_2521_;
goto v___jp_2494_;
}
v___jp_2522_:
{
lean_object* v___x_2526_; lean_object* v___x_2527_; lean_object* v_snd_2528_; lean_object* v___x_2529_; lean_object* v___x_2530_; uint8_t v___x_2531_; 
v___x_2526_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__0));
v___x_2527_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2526_, v___y_2525_);
v_snd_2528_ = lean_ctor_get(v___x_2527_, 1);
lean_inc(v_snd_2528_);
lean_dec_ref(v___x_2527_);
v___x_2529_ = lean_string_utf8_byte_size(v___x_2515_);
v___x_2530_ = lean_unsigned_to_nat(0u);
v___x_2531_ = lean_nat_dec_eq(v___x_2529_, v___x_2530_);
if (v___x_2531_ == 0)
{
lean_object* v___x_2532_; uint8_t v___x_2533_; 
v___x_2532_ = lean_unsigned_to_nat(1u);
v___x_2533_ = lean_nat_dec_le(v___x_2532_, v___x_2529_);
if (v___x_2533_ == 0)
{
v___y_2517_ = v_snd_2528_;
v___y_2518_ = v___y_2523_;
v___y_2519_ = v___y_2524_;
v___y_2520_ = v___x_2526_;
goto v___jp_2516_;
}
else
{
lean_object* v___x_2534_; uint8_t v___x_2535_; 
v___x_2534_ = lean_nat_sub(v___x_2529_, v___x_2532_);
v___x_2535_ = lean_string_memcmp(v___x_2515_, v___x_2526_, v___x_2534_, v___x_2530_, v___x_2532_);
lean_dec(v___x_2534_);
if (v___x_2535_ == 0)
{
v___y_2517_ = v_snd_2528_;
v___y_2518_ = v___y_2523_;
v___y_2519_ = v___y_2524_;
v___y_2520_ = v___x_2526_;
goto v___jp_2516_;
}
else
{
v___y_2495_ = v_snd_2528_;
v___y_2496_ = v___y_2523_;
v___y_2497_ = v___x_2526_;
v___y_2498_ = v___y_2524_;
v___y_2499_ = v___x_2515_;
goto v___jp_2494_;
}
}
}
else
{
v___y_2495_ = v_snd_2528_;
v___y_2496_ = v___y_2523_;
v___y_2497_ = v___x_2526_;
v___y_2498_ = v___y_2524_;
v___y_2499_ = v___x_2515_;
goto v___jp_2494_;
}
}
v___jp_2536_:
{
lean_object* v___x_2538_; lean_object* v___x_2539_; lean_object* v_name_x3f_2540_; 
v___x_2538_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_codeString_spec__0(v___y_2537_, v___x_2513_);
v___x_2539_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2538_, v_snd_2493_);
v_name_x3f_2540_ = lean_ctor_get(v_view_2491_, 2);
lean_inc(v_name_x3f_2540_);
if (lean_obj_tag(v_name_x3f_2540_) == 1)
{
lean_object* v_snd_2541_; lean_object* v_args_2542_; lean_object* v_val_2543_; lean_object* v___x_2544_; lean_object* v___x_2545_; lean_object* v_snd_2546_; lean_object* v___x_2547_; size_t v_sz_2548_; size_t v___x_2549_; lean_object* v___x_2550_; lean_object* v_snd_2551_; 
v_snd_2541_ = lean_ctor_get(v___x_2539_, 1);
lean_inc(v_snd_2541_);
lean_dec_ref(v___x_2539_);
v_args_2542_ = lean_ctor_get(v_view_2491_, 3);
lean_inc_ref(v_args_2542_);
lean_dec_ref(v_view_2491_);
v_val_2543_ = lean_ctor_get(v_name_x3f_2540_, 0);
lean_inc(v_val_2543_);
lean_dec_ref_known(v_name_x3f_2540_, 1);
v___x_2544_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_identString(v_val_2543_);
v___x_2545_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2544_, v_snd_2541_);
lean_dec_ref(v___x_2544_);
v_snd_2546_ = lean_ctor_get(v___x_2545_, 1);
lean_inc(v_snd_2546_);
lean_dec_ref(v___x_2545_);
v___x_2547_ = lean_box(0);
v_sz_2548_ = lean_array_size(v_args_2542_);
v___x_2549_ = ((size_t)0ULL);
v___x_2550_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__4(v___x_2245_, v_args_2542_, v_sz_2548_, v___x_2549_, v___x_2547_, v_a_2241_, v_snd_2546_);
lean_dec_ref(v_args_2542_);
v_snd_2551_ = lean_ctor_get(v___x_2550_, 1);
lean_inc(v_snd_2551_);
lean_dec_ref(v___x_2550_);
v___y_2523_ = v___x_2538_;
v___y_2524_ = v_a_2241_;
v___y_2525_ = v_snd_2551_;
goto v___jp_2522_;
}
else
{
lean_object* v_snd_2552_; 
lean_dec(v_name_x3f_2540_);
lean_dec_ref(v_view_2491_);
v_snd_2552_ = lean_ctor_get(v___x_2539_, 1);
lean_inc(v_snd_2552_);
lean_dec_ref(v___x_2539_);
v___y_2523_ = v___x_2538_;
v___y_2524_ = v_a_2241_;
v___y_2525_ = v_snd_2552_;
goto v___jp_2522_;
}
}
}
case 6:
{
lean_object* v_view_2557_; lean_object* v___x_2558_; lean_object* v_snd_2559_; lean_object* v_name_2560_; lean_object* v_args_2561_; lean_object* v_content_2562_; lean_object* v___x_2563_; lean_object* v___x_2564_; lean_object* v___x_2565_; lean_object* v___x_2566_; lean_object* v_snd_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; lean_object* v_snd_2570_; lean_object* v___x_2571_; size_t v_sz_2572_; size_t v___x_2573_; lean_object* v___x_2574_; lean_object* v_snd_2575_; lean_object* v___x_2576_; lean_object* v___x_2577_; lean_object* v_snd_2578_; size_t v_sz_2579_; lean_object* v___x_2580_; lean_object* v___x_2581_; lean_object* v_snd_2582_; lean_object* v___x_2583_; lean_object* v___x_2584_; lean_object* v_snd_2585_; lean_object* v___x_2586_; lean_object* v_snd_2587_; lean_object* v___x_2588_; 
lean_dec(v_stx_2237_);
v_view_2557_ = lean_ctor_get(v_val_2391_, 0);
lean_inc_ref(v_view_2557_);
lean_dec_ref_known(v_val_2391_, 1);
v___x_2558_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock(v_a_2241_, v_a_2242_);
v_snd_2559_ = lean_ctor_get(v___x_2558_, 1);
lean_inc(v_snd_2559_);
lean_dec_ref(v___x_2558_);
v_name_2560_ = lean_ctor_get(v_view_2557_, 2);
lean_inc(v_name_2560_);
v_args_2561_ = lean_ctor_get(v_view_2557_, 3);
lean_inc_ref(v_args_2561_);
v_content_2562_ = lean_ctor_get(v_view_2557_, 4);
lean_inc_ref(v_content_2562_);
lean_dec_ref(v_view_2557_);
v___x_2563_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__1));
v___x_2564_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_directiveRun(v_content_2562_);
v___x_2565_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__12(v___x_2564_, v___x_2563_);
v___x_2566_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2565_, v_snd_2559_);
v_snd_2567_ = lean_ctor_get(v___x_2566_, 1);
lean_inc(v_snd_2567_);
lean_dec_ref(v___x_2566_);
v___x_2568_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_identString(v_name_2560_);
v___x_2569_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2568_, v_snd_2567_);
lean_dec_ref(v___x_2568_);
v_snd_2570_ = lean_ctor_get(v___x_2569_, 1);
lean_inc(v_snd_2570_);
lean_dec_ref(v___x_2569_);
v___x_2571_ = lean_box(0);
v_sz_2572_ = lean_array_size(v_args_2561_);
v___x_2573_ = ((size_t)0ULL);
v___x_2574_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__4(v___x_2245_, v_args_2561_, v_sz_2572_, v___x_2573_, v___x_2571_, v_a_2241_, v_snd_2570_);
lean_dec_ref(v_args_2561_);
v_snd_2575_ = lean_ctor_get(v___x_2574_, 1);
lean_inc(v_snd_2575_);
lean_dec_ref(v___x_2574_);
v___x_2576_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__0));
v___x_2577_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2576_, v_snd_2575_);
v_snd_2578_ = lean_ctor_get(v___x_2577_, 1);
lean_inc(v_snd_2578_);
lean_dec_ref(v___x_2577_);
v_sz_2579_ = lean_array_size(v_content_2562_);
v___x_2580_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__3(v_sz_2579_, v___x_2573_, v_content_2562_);
v___x_2581_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq(v___x_2580_, v___x_2245_, v_a_2241_, v_snd_2578_);
lean_dec_ref(v___x_2580_);
v_snd_2582_ = lean_ctor_get(v___x_2581_, 1);
lean_inc(v_snd_2582_);
lean_dec_ref(v___x_2581_);
lean_inc(v_a_2241_);
v___x_2583_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock_spec__0(v_a_2241_, v___x_2563_);
v___x_2584_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2583_, v_snd_2582_);
lean_dec_ref(v___x_2583_);
v_snd_2585_ = lean_ctor_get(v___x_2584_, 1);
lean_inc(v_snd_2585_);
lean_dec_ref(v___x_2584_);
v___x_2586_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2565_, v_snd_2585_);
lean_dec_ref(v___x_2565_);
v_snd_2587_ = lean_ctor_get(v___x_2586_, 1);
lean_inc(v_snd_2587_);
lean_dec_ref(v___x_2586_);
v___x_2588_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(v_snd_2587_);
return v___x_2588_;
}
case 7:
{
lean_object* v_view_2589_; lean_object* v___x_2590_; lean_object* v_snd_2591_; lean_object* v___x_2592_; lean_object* v___x_2593_; lean_object* v_snd_2594_; lean_object* v_name_2595_; lean_object* v_args_2596_; lean_object* v___x_2597_; lean_object* v___x_2598_; lean_object* v_snd_2599_; lean_object* v___x_2600_; size_t v_sz_2601_; size_t v___x_2602_; lean_object* v___x_2603_; lean_object* v_snd_2604_; lean_object* v___x_2605_; lean_object* v___x_2606_; lean_object* v_snd_2607_; lean_object* v___x_2608_; 
lean_dec(v_stx_2237_);
v_view_2589_ = lean_ctor_get(v_val_2391_, 0);
lean_inc_ref(v_view_2589_);
lean_dec_ref_known(v_val_2391_, 1);
v___x_2590_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock(v_a_2241_, v_a_2242_);
v_snd_2591_ = lean_ctor_get(v___x_2590_, 1);
lean_inc(v_snd_2591_);
lean_dec_ref(v___x_2590_);
v___x_2592_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__7));
v___x_2593_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2592_, v_snd_2591_);
v_snd_2594_ = lean_ctor_get(v___x_2593_, 1);
lean_inc(v_snd_2594_);
lean_dec_ref(v___x_2593_);
v_name_2595_ = lean_ctor_get(v_view_2589_, 2);
lean_inc(v_name_2595_);
v_args_2596_ = lean_ctor_get(v_view_2589_, 3);
lean_inc_ref(v_args_2596_);
lean_dec_ref(v_view_2589_);
v___x_2597_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_identString(v_name_2595_);
v___x_2598_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2597_, v_snd_2594_);
lean_dec_ref(v___x_2597_);
v_snd_2599_ = lean_ctor_get(v___x_2598_, 1);
lean_inc(v_snd_2599_);
lean_dec_ref(v___x_2598_);
v___x_2600_ = lean_box(0);
v_sz_2601_ = lean_array_size(v_args_2596_);
v___x_2602_ = ((size_t)0ULL);
v___x_2603_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__4(v___x_2245_, v_args_2596_, v_sz_2601_, v___x_2602_, v___x_2600_, v_a_2241_, v_snd_2599_);
lean_dec_ref(v_args_2596_);
v_snd_2604_ = lean_ctor_get(v___x_2603_, 1);
lean_inc(v_snd_2604_);
lean_dec_ref(v___x_2603_);
v___x_2605_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__8));
v___x_2606_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2605_, v_snd_2604_);
v_snd_2607_ = lean_ctor_get(v___x_2606_, 1);
lean_inc(v_snd_2607_);
lean_dec_ref(v___x_2606_);
v___x_2608_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(v_snd_2607_);
return v___x_2608_;
}
case 8:
{
lean_object* v_view_2609_; lean_object* v___x_2610_; lean_object* v_snd_2611_; lean_object* v_level_2612_; lean_object* v_content_2613_; lean_object* v___x_2614_; lean_object* v___x_2615_; lean_object* v___x_2616_; lean_object* v___x_2617_; lean_object* v___x_2618_; lean_object* v_snd_2619_; lean_object* v___y_2621_; lean_object* v___y_2622_; uint8_t v___x_2629_; 
lean_dec(v_stx_2237_);
v_view_2609_ = lean_ctor_get(v_val_2391_, 0);
lean_inc_ref(v_view_2609_);
lean_dec_ref_known(v_val_2391_, 1);
v___x_2610_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock(v_a_2241_, v_a_2242_);
v_snd_2611_ = lean_ctor_get(v___x_2610_, 1);
lean_inc(v_snd_2611_);
lean_dec_ref(v___x_2610_);
v_level_2612_ = lean_ctor_get(v_view_2609_, 2);
lean_inc(v_level_2612_);
v_content_2613_ = lean_ctor_get(v_view_2609_, 3);
lean_inc_ref(v_content_2613_);
lean_dec_ref(v_view_2609_);
v___x_2614_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__10));
v___x_2615_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__13(v_level_2612_, v___x_2614_);
v___x_2616_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__12));
v___x_2617_ = lean_string_append(v___x_2615_, v___x_2616_);
v___x_2618_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2617_, v_snd_2611_);
lean_dec_ref(v___x_2617_);
v_snd_2619_ = lean_ctor_get(v___x_2618_, 1);
lean_inc(v_snd_2619_);
lean_dec_ref(v___x_2618_);
v___x_2629_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_leadingSpace(v_content_2613_);
if (v___x_2629_ == 0)
{
v___y_2621_ = v_a_2241_;
v___y_2622_ = v_snd_2619_;
goto v___jp_2620_;
}
else
{
lean_object* v___x_2630_; lean_object* v___x_2631_; lean_object* v_snd_2632_; 
v___x_2630_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString___closed__0));
v___x_2631_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2630_, v_snd_2619_);
v_snd_2632_ = lean_ctor_get(v___x_2631_, 1);
lean_inc(v_snd_2632_);
lean_dec_ref(v___x_2631_);
v___y_2621_ = v_a_2241_;
v___y_2622_ = v_snd_2632_;
goto v___jp_2620_;
}
v___jp_2620_:
{
size_t v_sz_2623_; size_t v___x_2624_; lean_object* v___x_2625_; lean_object* v___x_2626_; lean_object* v_snd_2627_; lean_object* v___x_2628_; 
v_sz_2623_ = lean_array_size(v_content_2613_);
v___x_2624_ = ((size_t)0ULL);
v___x_2625_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__3(v_sz_2623_, v___x_2624_, v_content_2613_);
v___x_2626_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq(v___x_2625_, v___x_2245_, v___y_2621_, v___y_2622_);
lean_dec_ref(v___x_2625_);
v_snd_2627_ = lean_ctor_get(v___x_2626_, 1);
lean_inc(v_snd_2627_);
lean_dec_ref(v___x_2626_);
v___x_2628_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(v_snd_2627_);
return v___x_2628_;
}
}
case 9:
{
lean_object* v_view_2633_; lean_object* v___x_2634_; lean_object* v_snd_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v_snd_2638_; lean_object* v___x_2639_; lean_object* v___x_2640_; lean_object* v_snd_2641_; lean_object* v___x_2642_; lean_object* v___x_2643_; lean_object* v_snd_2644_; lean_object* v___x_2645_; lean_object* v___x_2646_; lean_object* v_snd_2647_; lean_object* v___x_2648_; lean_object* v___x_2649_; lean_object* v_snd_2650_; lean_object* v___x_2651_; 
lean_dec(v_stx_2237_);
v_view_2633_ = lean_ctor_get(v_val_2391_, 0);
lean_inc_ref(v_view_2633_);
lean_dec_ref_known(v_val_2391_, 1);
v___x_2634_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock(v_a_2241_, v_a_2242_);
v_snd_2635_ = lean_ctor_get(v___x_2634_, 1);
lean_inc(v_snd_2635_);
lean_dec_ref(v___x_2634_);
v___x_2636_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_linkTargetToString___redArg___closed__1));
v___x_2637_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2636_, v_snd_2635_);
v_snd_2638_ = lean_ctor_get(v___x_2637_, 1);
lean_inc(v_snd_2638_);
lean_dec_ref(v___x_2637_);
v___x_2639_ = l_Lean_Doc_LinkRefView_getName(v_view_2633_);
v___x_2640_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2639_, v_snd_2638_);
lean_dec_ref(v___x_2639_);
v_snd_2641_ = lean_ctor_get(v___x_2640_, 1);
lean_inc(v_snd_2641_);
lean_dec_ref(v___x_2640_);
v___x_2642_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__13));
v___x_2643_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2642_, v_snd_2641_);
v_snd_2644_ = lean_ctor_get(v___x_2643_, 1);
lean_inc(v_snd_2644_);
lean_dec_ref(v___x_2643_);
v___x_2645_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__12));
v___x_2646_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2645_, v_snd_2644_);
v_snd_2647_ = lean_ctor_get(v___x_2646_, 1);
lean_inc(v_snd_2647_);
lean_dec_ref(v___x_2646_);
v___x_2648_ = l_Lean_Doc_LinkRefView_getUrl(v_view_2633_);
lean_dec_ref(v_view_2633_);
v___x_2649_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2648_, v_snd_2647_);
lean_dec_ref(v___x_2648_);
v_snd_2650_ = lean_ctor_get(v___x_2649_, 1);
lean_inc(v_snd_2650_);
lean_dec_ref(v___x_2649_);
v___x_2651_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(v_snd_2650_);
return v___x_2651_;
}
case 10:
{
lean_object* v_view_2652_; lean_object* v___x_2653_; lean_object* v_snd_2654_; lean_object* v___x_2655_; lean_object* v___x_2656_; lean_object* v_snd_2657_; lean_object* v___x_2658_; lean_object* v___x_2659_; lean_object* v_snd_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; lean_object* v_snd_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v_snd_2666_; lean_object* v_content_2667_; lean_object* v___y_2669_; lean_object* v___y_2670_; uint8_t v___x_2677_; 
lean_dec(v_stx_2237_);
v_view_2652_ = lean_ctor_get(v_val_2391_, 0);
lean_inc_ref(v_view_2652_);
lean_dec_ref_known(v_val_2391_, 1);
v___x_2653_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock(v_a_2241_, v_a_2242_);
v_snd_2654_ = lean_ctor_get(v___x_2653_, 1);
lean_inc(v_snd_2654_);
lean_dec_ref(v___x_2653_);
v___x_2655_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__6));
v___x_2656_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2655_, v_snd_2654_);
v_snd_2657_ = lean_ctor_get(v___x_2656_, 1);
lean_inc(v_snd_2657_);
lean_dec_ref(v___x_2656_);
v___x_2658_ = l_Lean_Doc_FootnoteRefView_getName(v_view_2652_);
v___x_2659_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2658_, v_snd_2657_);
lean_dec_ref(v___x_2658_);
v_snd_2660_ = lean_ctor_get(v___x_2659_, 1);
lean_inc(v_snd_2660_);
lean_dec_ref(v___x_2659_);
v___x_2661_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__13));
v___x_2662_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2661_, v_snd_2660_);
v_snd_2663_ = lean_ctor_get(v___x_2662_, 1);
lean_inc(v_snd_2663_);
lean_dec_ref(v___x_2662_);
v___x_2664_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__12));
v___x_2665_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2664_, v_snd_2663_);
v_snd_2666_ = lean_ctor_get(v___x_2665_, 1);
lean_inc(v_snd_2666_);
lean_dec_ref(v___x_2665_);
v_content_2667_ = lean_ctor_get(v_view_2652_, 4);
lean_inc_ref(v_content_2667_);
lean_dec_ref(v_view_2652_);
v___x_2677_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_leadingSpace(v_content_2667_);
if (v___x_2677_ == 0)
{
v___y_2669_ = v_a_2241_;
v___y_2670_ = v_snd_2666_;
goto v___jp_2668_;
}
else
{
lean_object* v___x_2678_; lean_object* v___x_2679_; lean_object* v_snd_2680_; 
v___x_2678_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString___closed__0));
v___x_2679_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2678_, v_snd_2666_);
v_snd_2680_ = lean_ctor_get(v___x_2679_, 1);
lean_inc(v_snd_2680_);
lean_dec_ref(v___x_2679_);
v___y_2669_ = v_a_2241_;
v___y_2670_ = v_snd_2680_;
goto v___jp_2668_;
}
v___jp_2668_:
{
size_t v_sz_2671_; size_t v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v_snd_2675_; lean_object* v___x_2676_; 
v_sz_2671_ = lean_array_size(v_content_2667_);
v___x_2672_ = ((size_t)0ULL);
v___x_2673_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__3(v_sz_2671_, v___x_2672_, v_content_2667_);
v___x_2674_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq(v___x_2673_, v___x_2245_, v___y_2669_, v___y_2670_);
lean_dec_ref(v___x_2673_);
v_snd_2675_ = lean_ctor_get(v___x_2674_, 1);
lean_inc(v_snd_2675_);
lean_dec_ref(v___x_2674_);
v___x_2676_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(v_snd_2675_);
return v___x_2676_;
}
}
default: 
{
lean_object* v_view_2681_; lean_object* v___x_2682_; lean_object* v_snd_2683_; lean_object* v___x_2684_; 
v_view_2681_ = lean_ctor_get(v_val_2391_, 0);
lean_inc_ref(v_view_2681_);
lean_dec_ref_known(v_val_2391_, 1);
v___x_2682_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock(v_a_2241_, v_a_2242_);
v_snd_2683_ = lean_ctor_get(v___x_2682_, 1);
lean_inc(v_snd_2683_);
lean_dec_ref(v___x_2682_);
v___x_2684_ = l_Lean_Syntax_getSubstring_x3f(v_stx_2237_, v___x_2245_, v___x_2245_);
lean_dec(v_stx_2237_);
if (lean_obj_tag(v___x_2684_) == 0)
{
lean_object* v_contents_2685_; lean_object* v___y_2687_; lean_object* v___y_2696_; lean_object* v___x_2709_; 
v_contents_2685_ = lean_ctor_get(v_view_2681_, 2);
lean_inc(v_contents_2685_);
lean_dec_ref(v_view_2681_);
v___x_2709_ = l_Lean_Syntax_reprint(v_contents_2685_);
if (lean_obj_tag(v___x_2709_) == 0)
{
lean_object* v___x_2710_; 
v___x_2710_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__1));
v___y_2696_ = v___x_2710_;
goto v___jp_2695_;
}
else
{
lean_object* v_val_2711_; 
v_val_2711_ = lean_ctor_get(v___x_2709_, 0);
lean_inc(v_val_2711_);
lean_dec_ref_known(v___x_2709_, 1);
v___y_2696_ = v_val_2711_;
goto v___jp_2695_;
}
v___jp_2686_:
{
lean_object* v___x_2688_; lean_object* v___x_2689_; lean_object* v___x_2690_; lean_object* v___x_2691_; lean_object* v___x_2692_; lean_object* v_snd_2693_; lean_object* v___x_2694_; 
v___x_2688_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__1));
lean_inc(v_a_2241_);
v___x_2689_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock_spec__0(v_a_2241_, v___x_2688_);
v___x_2690_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__2));
v___x_2691_ = lean_string_append(v___x_2689_, v___x_2690_);
v___x_2692_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2691_, v___y_2687_);
lean_dec_ref(v___x_2691_);
v_snd_2693_ = lean_ctor_get(v___x_2692_, 1);
lean_inc(v_snd_2693_);
lean_dec_ref(v___x_2692_);
v___x_2694_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(v_snd_2693_);
return v___x_2694_;
}
v___jp_2695_:
{
lean_object* v___x_2697_; lean_object* v___x_2698_; lean_object* v_snd_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; lean_object* v___x_2702_; uint8_t v___x_2703_; 
v___x_2697_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__14));
v___x_2698_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2697_, v_snd_2683_);
v_snd_2699_ = lean_ctor_get(v___x_2698_, 1);
lean_inc(v_snd_2699_);
lean_dec_ref(v___x_2698_);
lean_inc(v_a_2241_);
v___x_2700_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented(v_a_2241_, v___y_2696_);
v___x_2701_ = lean_string_utf8_byte_size(v___x_2700_);
v___x_2702_ = lean_unsigned_to_nat(0u);
v___x_2703_ = lean_nat_dec_eq(v___x_2701_, v___x_2702_);
if (v___x_2703_ == 0)
{
lean_object* v___x_2704_; lean_object* v_snd_2705_; lean_object* v___x_2706_; lean_object* v___x_2707_; lean_object* v_snd_2708_; 
v___x_2704_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2700_, v_snd_2699_);
lean_dec_ref(v___x_2700_);
v_snd_2705_ = lean_ctor_get(v___x_2704_, 1);
lean_inc(v_snd_2705_);
lean_dec_ref(v___x_2704_);
v___x_2706_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__0));
v___x_2707_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2706_, v_snd_2705_);
v_snd_2708_ = lean_ctor_get(v___x_2707_, 1);
lean_inc(v_snd_2708_);
lean_dec_ref(v___x_2707_);
v___y_2687_ = v_snd_2708_;
goto v___jp_2686_;
}
else
{
lean_dec_ref(v___x_2700_);
v___y_2687_ = v_snd_2699_;
goto v___jp_2686_;
}
}
}
else
{
lean_object* v_val_2712_; lean_object* v_str_2713_; lean_object* v_startPos_2714_; lean_object* v_stopPos_2715_; lean_object* v___x_2716_; lean_object* v___x_2717_; lean_object* v___x_2718_; lean_object* v_snd_2719_; lean_object* v___x_2720_; 
lean_dec_ref(v_view_2681_);
v_val_2712_ = lean_ctor_get(v___x_2684_, 0);
lean_inc(v_val_2712_);
lean_dec_ref_known(v___x_2684_, 1);
v_str_2713_ = lean_ctor_get(v_val_2712_, 0);
lean_inc_ref(v_str_2713_);
v_startPos_2714_ = lean_ctor_get(v_val_2712_, 1);
lean_inc(v_startPos_2714_);
v_stopPos_2715_ = lean_ctor_get(v_val_2712_, 2);
lean_inc(v_stopPos_2715_);
lean_dec(v_val_2712_);
v___x_2716_ = lean_string_utf8_extract(v_str_2713_, v_startPos_2714_, v_stopPos_2715_);
lean_dec(v_stopPos_2715_);
lean_dec(v_startPos_2714_);
lean_dec_ref(v_str_2713_);
lean_inc(v_a_2241_);
v___x_2717_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_reindented(v_a_2241_, v___x_2716_);
v___x_2718_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2717_, v_snd_2683_);
lean_dec_ref(v___x_2717_);
v_snd_2719_ = lean_ctor_get(v___x_2718_, 1);
lean_inc(v_snd_2719_);
lean_dec_ref(v___x_2718_);
v___x_2720_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_endBlock___redArg(v_snd_2719_);
return v___x_2720_;
}
}
}
}
else
{
lean_object* v___x_2721_; lean_object* v___x_2722_; lean_object* v___x_2723_; lean_object* v___x_2724_; lean_object* v___x_2725_; lean_object* v___x_2726_; 
lean_dec(v___x_2390_);
v___x_2721_ = lean_box(0);
v___x_2722_ = l_Lean_Syntax_formatStx(v_stx_2237_, v___x_2721_, v___x_2245_);
v___x_2723_ = l_Std_Format_defWidth;
v___x_2724_ = lean_unsigned_to_nat(0u);
v___x_2725_ = l_Std_Format_pretty(v___x_2722_, v___x_2723_, v___x_2724_, v___x_2724_);
v___x_2726_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2725_, v_a_2242_);
lean_dec_ref(v___x_2725_);
return v___x_2726_;
}
}
}
}
}
}
else
{
lean_object* v___x_2727_; uint8_t v___x_2728_; lean_object* v___x_2729_; 
lean_dec(v_next_x3f_2238_);
v___x_2727_ = l_Lean_Syntax_getArgs(v_stx_2237_);
lean_dec(v_stx_2237_);
v___x_2728_ = 0;
v___x_2729_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq(v___x_2727_, v___x_2728_, v_a_2241_, v_a_2242_);
lean_dec_ref(v___x_2727_);
return v___x_2729_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__4(uint8_t v___x_2730_, lean_object* v_as_2731_, size_t v_sz_2732_, size_t v_i_2733_, lean_object* v_b_2734_, lean_object* v___y_2735_, lean_object* v___y_2736_){
_start:
{
uint8_t v___x_2737_; 
v___x_2737_ = lean_usize_dec_lt(v_i_2733_, v_sz_2732_);
if (v___x_2737_ == 0)
{
lean_object* v___x_2738_; 
v___x_2738_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2738_, 0, v_b_2734_);
lean_ctor_set(v___x_2738_, 1, v___y_2736_);
return v___x_2738_;
}
else
{
lean_object* v___x_2739_; lean_object* v___x_2740_; lean_object* v_snd_2741_; lean_object* v_a_2742_; lean_object* v___x_2743_; lean_object* v___x_2744_; lean_object* v_snd_2745_; lean_object* v___x_2746_; size_t v___x_2747_; size_t v___x_2748_; 
v___x_2739_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_textString_needsEscape___closed__12));
v___x_2740_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_out___redArg(v___x_2739_, v___y_2736_);
v_snd_2741_ = lean_ctor_get(v___x_2740_, 1);
lean_inc(v_snd_2741_);
lean_dec_ref(v___x_2740_);
v_a_2742_ = lean_array_uget_borrowed(v_as_2731_, v_i_2733_);
v___x_2743_ = lean_box(0);
lean_inc(v_a_2742_);
v___x_2744_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27(v_a_2742_, v___x_2743_, v___x_2730_, v___x_2730_, v___y_2735_, v_snd_2741_);
v_snd_2745_ = lean_ctor_get(v___x_2744_, 1);
lean_inc(v_snd_2745_);
lean_dec_ref(v___x_2744_);
v___x_2746_ = lean_box(0);
v___x_2747_ = ((size_t)1ULL);
v___x_2748_ = lean_usize_add(v_i_2733_, v___x_2747_);
v_i_2733_ = v___x_2748_;
v_b_2734_ = v___x_2746_;
v___y_2736_ = v_snd_2745_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__4___boxed(lean_object* v___x_2750_, lean_object* v_as_2751_, lean_object* v_sz_2752_, lean_object* v_i_2753_, lean_object* v_b_2754_, lean_object* v___y_2755_, lean_object* v___y_2756_){
_start:
{
uint8_t v___x_62198__boxed_2757_; size_t v_sz_boxed_2758_; size_t v_i_boxed_2759_; lean_object* v_res_2760_; 
v___x_62198__boxed_2757_ = lean_unbox(v___x_2750_);
v_sz_boxed_2758_ = lean_unbox_usize(v_sz_2752_);
lean_dec(v_sz_2752_);
v_i_boxed_2759_ = lean_unbox_usize(v_i_2753_);
lean_dec(v_i_2753_);
v_res_2760_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__4(v___x_62198__boxed_2757_, v_as_2751_, v_sz_boxed_2758_, v_i_boxed_2759_, v_b_2754_, v___y_2755_, v___y_2756_);
lean_dec(v___y_2755_);
lean_dec_ref(v_as_2751_);
return v_res_2760_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq___boxed(lean_object* v_stxs_2761_, lean_object* v_lineStart_2762_, lean_object* v_a_2763_, lean_object* v_a_2764_){
_start:
{
uint8_t v_lineStart_boxed_2765_; lean_object* v_res_2766_; 
v_lineStart_boxed_2765_ = lean_unbox(v_lineStart_2762_);
v_res_2766_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq(v_stxs_2761_, v_lineStart_boxed_2765_, v_a_2763_, v_a_2764_);
lean_dec(v_a_2763_);
lean_dec_ref(v_stxs_2761_);
return v_res_2766_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__7___boxed(lean_object* v___y_2767_, lean_object* v___x_2768_, lean_object* v_as_2769_, lean_object* v_sz_2770_, lean_object* v_i_2771_, lean_object* v_b_2772_, lean_object* v___y_2773_, lean_object* v___y_2774_){
_start:
{
uint8_t v___x_62235__boxed_2775_; size_t v_sz_boxed_2776_; size_t v_i_boxed_2777_; lean_object* v_res_2778_; 
v___x_62235__boxed_2775_ = lean_unbox(v___x_2768_);
v_sz_boxed_2776_ = lean_unbox_usize(v_sz_2770_);
lean_dec(v_sz_2770_);
v_i_boxed_2777_ = lean_unbox_usize(v_i_2771_);
lean_dec(v_i_2771_);
v_res_2778_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__7(v___y_2767_, v___x_62235__boxed_2775_, v_as_2769_, v_sz_boxed_2776_, v_i_boxed_2777_, v_b_2772_, v___y_2773_, v___y_2774_);
lean_dec(v___y_2773_);
lean_dec_ref(v_as_2769_);
return v_res_2778_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_emphLike___boxed(lean_object* v_char_2779_, lean_object* v_inls_2780_, lean_object* v_a_2781_, lean_object* v_a_2782_){
_start:
{
uint32_t v_char_boxed_2783_; lean_object* v_res_2784_; 
v_char_boxed_2783_ = lean_unbox_uint32(v_char_2779_);
lean_dec(v_char_2779_);
v_res_2784_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_emphLike(v_char_boxed_2783_, v_inls_2780_, v_a_2781_, v_a_2782_);
lean_dec(v_a_2781_);
return v_res_2784_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__8___boxed(lean_object* v___x_2785_, lean_object* v_alternate_2786_, lean_object* v_as_2787_, lean_object* v_sz_2788_, lean_object* v_i_2789_, lean_object* v_b_2790_, lean_object* v___y_2791_, lean_object* v___y_2792_){
_start:
{
uint8_t v___x_62292__boxed_2793_; uint8_t v_alternate_boxed_2794_; size_t v_sz_boxed_2795_; size_t v_i_boxed_2796_; lean_object* v_res_2797_; 
v___x_62292__boxed_2793_ = lean_unbox(v___x_2785_);
v_alternate_boxed_2794_ = lean_unbox(v_alternate_2786_);
v_sz_boxed_2795_ = lean_unbox_usize(v_sz_2788_);
lean_dec(v_sz_2788_);
v_i_boxed_2796_ = lean_unbox_usize(v_i_2789_);
lean_dec(v_i_2789_);
v_res_2797_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__8(v___x_62292__boxed_2793_, v_alternate_boxed_2794_, v_as_2787_, v_sz_boxed_2795_, v_i_boxed_2796_, v_b_2790_, v___y_2791_, v___y_2792_);
lean_dec(v___y_2791_);
lean_dec_ref(v_as_2787_);
return v_res_2797_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__9___boxed(lean_object* v___x_2798_, lean_object* v_as_2799_, lean_object* v_sz_2800_, lean_object* v_i_2801_, lean_object* v_b_2802_, lean_object* v___y_2803_, lean_object* v___y_2804_){
_start:
{
uint8_t v___x_62326__boxed_2805_; size_t v_sz_boxed_2806_; size_t v_i_boxed_2807_; lean_object* v_res_2808_; 
v___x_62326__boxed_2805_ = lean_unbox(v___x_2798_);
v_sz_boxed_2806_ = lean_unbox_usize(v_sz_2800_);
lean_dec(v_sz_2800_);
v_i_boxed_2807_ = lean_unbox_usize(v_i_2801_);
lean_dec(v_i_2801_);
v_res_2808_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__9(v___x_62326__boxed_2805_, v_as_2799_, v_sz_boxed_2806_, v_i_boxed_2807_, v_b_2802_, v___y_2803_, v___y_2804_);
lean_dec(v___y_2803_);
lean_dec_ref(v_as_2799_);
return v_res_2808_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg___usize___boxed(lean_object* v_upperBound_2809_, lean_object* v___y_2810_, lean_object* v_a_2811_, lean_object* v_b_2812_, lean_object* v___y_2813_, lean_object* v___y_2814_){
_start:
{
size_t v_upperBound_62367__boxed_2815_; size_t v_a_boxed_2816_; lean_object* v_res_2817_; 
v_upperBound_62367__boxed_2815_ = lean_unbox_usize(v_upperBound_2809_);
lean_dec(v_upperBound_2809_);
v_a_boxed_2816_ = lean_unbox_usize(v_a_2811_);
lean_dec(v_a_2811_);
v_res_2817_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg___usize(v_upperBound_62367__boxed_2815_, v___y_2810_, v_a_boxed_2816_, v_b_2812_, v___y_2813_, v___y_2814_);
lean_dec(v___y_2813_);
lean_dec_ref(v___y_2810_);
return v_res_2817_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg___boxed(lean_object* v_upperBound_2818_, lean_object* v___y_2819_, lean_object* v_a_2820_, lean_object* v_b_2821_, lean_object* v___y_2822_, lean_object* v___y_2823_){
_start:
{
lean_object* v_res_2824_; 
v_res_2824_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg(v_upperBound_2818_, v___y_2819_, v_a_2820_, v_b_2821_, v___y_2822_, v___y_2823_);
lean_dec(v___y_2822_);
lean_dec_ref(v___y_2819_);
lean_dec(v_upperBound_2818_);
return v_res_2824_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___boxed(lean_object* v_stx_2825_, lean_object* v_next_x3f_2826_, lean_object* v_atLineStart_2827_, lean_object* v_alternate_2828_, lean_object* v_a_2829_, lean_object* v_a_2830_){
_start:
{
uint8_t v_atLineStart_boxed_2831_; uint8_t v_alternate_boxed_2832_; lean_object* v_res_2833_; 
v_atLineStart_boxed_2831_ = lean_unbox(v_atLineStart_2827_);
v_alternate_boxed_2832_ = lean_unbox(v_alternate_2828_);
v_res_2833_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27(v_stx_2825_, v_next_x3f_2826_, v_atLineStart_boxed_2831_, v_alternate_boxed_2832_, v_a_2829_, v_a_2830_);
lean_dec(v_a_2829_);
return v_res_2833_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__10(lean_object* v_s_2834_){
_start:
{
lean_object* v___x_2835_; 
v___x_2835_ = lean_obj_once(&l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__11, &l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__11_once, _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__11);
return v___x_2835_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__10___boxed(lean_object* v_s_2836_){
_start:
{
lean_object* v_res_2837_; 
v_res_2837_ = l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__10(v_s_2836_);
lean_dec_ref(v_s_2836_);
return v_res_2837_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0(lean_object* v_upperBound_2838_, lean_object* v___y_2839_, lean_object* v_inst_2840_, lean_object* v_R_2841_, lean_object* v_a_2842_, lean_object* v_b_2843_, lean_object* v_c_2844_, lean_object* v___y_2845_, lean_object* v___y_2846_){
_start:
{
lean_object* v___x_2847_; 
v___x_2847_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___redArg(v_upperBound_2838_, v___y_2839_, v_a_2842_, v_b_2843_, v___y_2845_, v___y_2846_);
return v___x_2847_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0___boxed(lean_object* v_upperBound_2848_, lean_object* v___y_2849_, lean_object* v_inst_2850_, lean_object* v_R_2851_, lean_object* v_a_2852_, lean_object* v_b_2853_, lean_object* v_c_2854_, lean_object* v___y_2855_, lean_object* v___y_2856_){
_start:
{
lean_object* v_res_2857_; 
v_res_2857_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_seq_spec__0(v_upperBound_2848_, v___y_2849_, v_inst_2850_, v_R_2851_, v_a_2852_, v_b_2853_, v_c_2854_, v___y_2855_, v___y_2856_);
lean_dec(v___y_2855_);
lean_dec_ref(v___y_2849_);
lean_dec(v_upperBound_2848_);
return v_res_2857_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__11(lean_object* v___y_2858_, lean_object* v___y_2859_, lean_object* v___x_2860_, lean_object* v___x_2861_, lean_object* v_inst_2862_, lean_object* v_R_2863_, lean_object* v_a_2864_, lean_object* v_b_2865_){
_start:
{
lean_object* v___x_2866_; 
v___x_2866_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__11___redArg(v___y_2858_, v___y_2859_, v___x_2860_, v___x_2861_, v_a_2864_, v_b_2865_);
return v___x_2866_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__11___boxed(lean_object* v___y_2867_, lean_object* v___y_2868_, lean_object* v___x_2869_, lean_object* v___x_2870_, lean_object* v_inst_2871_, lean_object* v_R_2872_, lean_object* v_a_2873_, lean_object* v_b_2874_){
_start:
{
lean_object* v_res_2875_; 
v_res_2875_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27_spec__11(v___y_2867_, v___y_2868_, v___x_2869_, v___x_2870_, v_inst_2871_, v_R_2872_, v_a_2873_, v_b_2874_);
lean_dec_ref(v___x_2869_);
lean_dec_ref(v___y_2868_);
lean_dec(v___y_2867_);
return v_res_2875_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_oneTrailingNewline_spec__0___flat(lean_object* v_str_2876_, lean_object* v_startInclusive_2877_, lean_object* v_endExclusive_2878_, lean_object* v_pos_2879_){
_start:
{
lean_object* v___x_2880_; lean_object* v___x_2881_; lean_object* v___x_2882_; uint8_t v_decide_2883_; 
v___x_2880_ = lean_nat_add(v_startInclusive_2877_, v_pos_2879_);
v___x_2881_ = lean_nat_sub(v___x_2880_, v_startInclusive_2877_);
v___x_2882_ = lean_unsigned_to_nat(0u);
v_decide_2883_ = lean_nat_dec_eq(v___x_2881_, v___x_2882_);
if (v_decide_2883_ == 0)
{
uint32_t v___x_2884_; lean_object* v___x_2885_; lean_object* v___x_2886_; lean_object* v___x_2887_; lean_object* v___x_2888_; lean_object* v___x_2889_; uint32_t v___x_2890_; uint8_t v___x_2891_; 
v___x_2884_ = 10;
lean_inc(v_startInclusive_2877_);
lean_inc_ref(v_str_2876_);
v___x_2885_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2885_, 0, v_str_2876_);
lean_ctor_set(v___x_2885_, 1, v_startInclusive_2877_);
lean_ctor_set(v___x_2885_, 2, v___x_2880_);
v___x_2886_ = lean_unsigned_to_nat(1u);
v___x_2887_ = lean_nat_sub(v___x_2881_, v___x_2886_);
lean_dec(v___x_2881_);
v___x_2888_ = l_String_Slice_posLE(v___x_2885_, v___x_2887_);
lean_dec_ref_known(v___x_2885_, 3);
v___x_2889_ = lean_nat_add(v_startInclusive_2877_, v___x_2888_);
v___x_2890_ = lean_string_utf8_get_fast(v_str_2876_, v___x_2889_);
lean_dec(v___x_2889_);
v___x_2891_ = lean_uint32_dec_eq(v___x_2890_, v___x_2884_);
if (v___x_2891_ == 0)
{
lean_dec(v___x_2888_);
lean_dec(v_startInclusive_2877_);
lean_dec_ref(v_str_2876_);
return v_pos_2879_;
}
else
{
lean_object* v___x_2892_; uint8_t v___x_2893_; 
v___x_2892_ = lean_nat_add(v___x_2888_, v___x_2886_);
v___x_2893_ = lean_nat_dec_le(v___x_2892_, v_pos_2879_);
lean_dec(v___x_2892_);
if (v___x_2893_ == 0)
{
lean_dec(v___x_2888_);
lean_dec(v_startInclusive_2877_);
lean_dec_ref(v_str_2876_);
return v_pos_2879_;
}
else
{
lean_dec(v_pos_2879_);
v_pos_2879_ = v___x_2888_;
goto _start;
}
}
}
else
{
lean_dec(v___x_2881_);
lean_dec(v___x_2880_);
lean_dec(v_startInclusive_2877_);
lean_dec_ref(v_str_2876_);
return v_pos_2879_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_oneTrailingNewline_spec__0___flat___boxed(lean_object* v_str_2895_, lean_object* v_startInclusive_2896_, lean_object* v_endExclusive_2897_, lean_object* v_pos_2898_){
_start:
{
lean_object* v_res_2899_; 
v_res_2899_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_oneTrailingNewline_spec__0___flat(v_str_2895_, v_startInclusive_2896_, v_endExclusive_2897_, v_pos_2898_);
lean_dec(v_endExclusive_2897_);
return v_res_2899_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_oneTrailingNewline(lean_object* v_s_2900_){
_start:
{
lean_object* v___x_2901_; lean_object* v___x_2902_; uint8_t v___x_2903_; 
v___x_2901_ = lean_string_utf8_byte_size(v_s_2900_);
v___x_2902_ = lean_unsigned_to_nat(1u);
v___x_2903_ = lean_nat_dec_le(v___x_2902_, v___x_2901_);
if (v___x_2903_ == 0)
{
return v_s_2900_;
}
else
{
lean_object* v___x_2904_; lean_object* v___x_2905_; lean_object* v___x_2906_; uint8_t v___x_2907_; 
v___x_2904_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__0));
v___x_2905_ = lean_unsigned_to_nat(0u);
v___x_2906_ = lean_nat_sub(v___x_2901_, v___x_2902_);
v___x_2907_ = lean_string_memcmp(v_s_2900_, v___x_2904_, v___x_2906_, v___x_2905_, v___x_2902_);
lean_dec(v___x_2906_);
if (v___x_2907_ == 0)
{
return v_s_2900_;
}
else
{
uint32_t v___x_2908_; lean_object* v___x_2909_; lean_object* v___x_2910_; lean_object* v___x_2911_; 
v___x_2908_ = 10;
lean_inc_ref(v_s_2900_);
v___x_2909_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_oneTrailingNewline_spec__0___flat(v_s_2900_, v___x_2905_, v___x_2901_, v___x_2901_);
v___x_2910_ = lean_string_utf8_extract_fast(v_s_2900_, v___x_2905_, v___x_2909_);
lean_dec(v___x_2909_);
lean_dec_ref(v_s_2900_);
v___x_2911_ = lean_string_push(v___x_2910_, v___x_2908_);
return v___x_2911_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_oneTrailingNewline_spec__0(lean_object* v_s_2912_, lean_object* v_pos_2913_){
_start:
{
lean_object* v___f_2914_; lean_object* v___f_2915_; lean_object* v___f_2916_; lean_object* v___x_2917_; 
v___f_2914_ = lean_ctor_get(v_s_2912_, 0);
lean_inc_ref(v___f_2914_);
v___f_2915_ = lean_ctor_get(v_s_2912_, 1);
lean_inc(v___f_2915_);
v___f_2916_ = lean_ctor_get(v_s_2912_, 2);
lean_inc(v___f_2916_);
lean_dec_ref(v_s_2912_);
v___x_2917_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_oneTrailingNewline_spec__0___flat(v___f_2914_, v___f_2915_, v___f_2916_, v_pos_2913_);
lean_dec(v___f_2916_);
return v___x_2917_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_separatedToString(lean_object* v_stx_2918_, uint8_t v_alternate_2919_){
_start:
{
lean_object* v___x_2920_; uint8_t v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v_snd_2925_; 
v___x_2920_ = lean_box(0);
v___x_2921_ = 0;
v___x_2922_ = lean_unsigned_to_nat(0u);
v___x_2923_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__1));
v___x_2924_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27(v_stx_2918_, v___x_2920_, v___x_2921_, v_alternate_2919_, v___x_2922_, v___x_2923_);
v_snd_2925_ = lean_ctor_get(v___x_2924_, 1);
lean_inc(v_snd_2925_);
lean_dec_ref(v___x_2924_);
return v_snd_2925_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_separatedToString___boxed(lean_object* v_stx_2926_, lean_object* v_alternate_2927_){
_start:
{
uint8_t v_alternate_boxed_2928_; lean_object* v_res_2929_; 
v_alternate_boxed_2928_ = lean_unbox(v_alternate_2927_);
v_res_2929_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_separatedToString(v_stx_2926_, v_alternate_boxed_2928_);
return v_res_2929_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_Parser_versoSyntaxToString(lean_object* v_stx_2930_, uint8_t v_alternate_2931_){
_start:
{
lean_object* v___x_2932_; lean_object* v___x_2933_; 
v___x_2932_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_separatedToString(v_stx_2930_, v_alternate_2931_);
v___x_2933_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_oneTrailingNewline(v___x_2932_);
return v___x_2933_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_Parser_versoSyntaxToString___boxed(lean_object* v_stx_2934_, lean_object* v_alternate_2935_){
_start:
{
uint8_t v_alternate_boxed_2936_; lean_object* v_res_2937_; 
v_alternate_boxed_2936_ = lean_unbox(v_alternate_2935_);
v_res_2937_ = l_Lean_Doc_Parser_versoSyntaxToString(v_stx_2934_, v_alternate_boxed_2936_);
return v_res_2937_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString___lam__0(lean_object* v_b_2938_, lean_object* v___y_2939_){
_start:
{
uint8_t v___x_2940_; 
lean_inc(v_b_2938_);
v___x_2940_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_blankParagraph(v_b_2938_);
if (v___x_2940_ == 0)
{
lean_object* v___x_2941_; uint8_t v___y_2943_; 
lean_inc(v_b_2938_);
v___x_2941_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_markerFor(v___y_2939_, v_b_2938_);
lean_dec(v___y_2939_);
if (lean_obj_tag(v___x_2941_) == 0)
{
v___y_2943_ = v___x_2940_;
goto v___jp_2942_;
}
else
{
lean_object* v_val_2946_; uint8_t v_alternate_2947_; 
v_val_2946_ = lean_ctor_get(v___x_2941_, 0);
v_alternate_2947_ = lean_ctor_get_uint8(v_val_2946_, 1);
v___y_2943_ = v_alternate_2947_;
goto v___jp_2942_;
}
v___jp_2942_:
{
lean_object* v___x_2944_; lean_object* v___x_2945_; 
v___x_2944_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_separatedToString(v_b_2938_, v___y_2943_);
v___x_2945_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2945_, 0, v___x_2944_);
lean_ctor_set(v___x_2945_, 1, v___x_2941_);
return v___x_2945_;
}
}
else
{
lean_object* v___x_2948_; lean_object* v___x_2949_; 
lean_dec(v_b_2938_);
v___x_2948_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__1));
v___x_2949_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2949_, 0, v___x_2948_);
lean_ctor_set(v___x_2949_, 1, v___y_2939_);
return v___x_2949_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString_spec__0___redArg___usize(size_t v_n_2950_, lean_object* v_f_2951_, lean_object* v_xs_2952_, size_t v_k_2953_, lean_object* v_acc_2954_, lean_object* v___y_2955_){
_start:
{
uint8_t v___x_2956_; 
v___x_2956_ = lean_usize_dec_lt(v_k_2953_, v_n_2950_);
if (v___x_2956_ == 0)
{
lean_object* v___x_2957_; 
lean_dec_ref(v_f_2951_);
v___x_2957_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2957_, 0, v_acc_2954_);
lean_ctor_set(v___x_2957_, 1, v___y_2955_);
return v___x_2957_;
}
else
{
lean_object* v___x_2958_; lean_object* v___x_2959_; lean_object* v_fst_2960_; lean_object* v_snd_2961_; lean_object* v___x_2962_; size_t v___x_2963_; size_t v___x_2964_; 
v___x_2958_ = lean_array_uget_borrowed(v_xs_2952_, v_k_2953_);
lean_inc_ref(v_f_2951_);
lean_inc(v___x_2958_);
v___x_2959_ = lean_apply_2(v_f_2951_, v___x_2958_, v___y_2955_);
v_fst_2960_ = lean_ctor_get(v___x_2959_, 0);
lean_inc(v_fst_2960_);
v_snd_2961_ = lean_ctor_get(v___x_2959_, 1);
lean_inc(v_snd_2961_);
lean_dec_ref(v___x_2959_);
v___x_2962_ = lean_array_push(v_acc_2954_, v_fst_2960_);
v___x_2963_ = ((size_t)1ULL);
v___x_2964_ = lean_usize_add(v_k_2953_, v___x_2963_);
v_k_2953_ = v___x_2964_;
v_acc_2954_ = v___x_2962_;
v___y_2955_ = v_snd_2961_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString_spec__0___redArg(lean_object* v_n_2966_, lean_object* v_f_2967_, lean_object* v_xs_2968_, lean_object* v_k_2969_, lean_object* v_acc_2970_, lean_object* v___y_2971_){
_start:
{
uint8_t v___x_2983_; 
v___x_2983_ = lean_is_scalar(v_n_2966_);
if (v___x_2983_ == 0)
{
goto v___jp_2972_;
}
else
{
uint8_t v___x_2984_; 
v___x_2984_ = lean_is_scalar(v_k_2969_);
if (v___x_2984_ == 0)
{
goto v___jp_2972_;
}
else
{
size_t v___x_2985_; size_t v___x_2986_; lean_object* v___x_2987_; 
v___x_2985_ = lean_usize_of_nat(v_n_2966_);
v___x_2986_ = lean_usize_of_nat(v_k_2969_);
lean_dec(v_k_2969_);
v___x_2987_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString_spec__0___redArg___usize(v___x_2985_, v_f_2967_, v_xs_2968_, v___x_2986_, v_acc_2970_, v___y_2971_);
return v___x_2987_;
}
}
v___jp_2972_:
{
uint8_t v___x_2973_; 
v___x_2973_ = lean_nat_dec_lt(v_k_2969_, v_n_2966_);
if (v___x_2973_ == 0)
{
lean_object* v___x_2974_; 
lean_dec(v_k_2969_);
lean_dec_ref(v_f_2967_);
v___x_2974_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2974_, 0, v_acc_2970_);
lean_ctor_set(v___x_2974_, 1, v___y_2971_);
return v___x_2974_;
}
else
{
lean_object* v___x_2975_; lean_object* v___x_2976_; lean_object* v_fst_2977_; lean_object* v_snd_2978_; lean_object* v___x_2979_; lean_object* v___x_2980_; lean_object* v___x_2981_; 
v___x_2975_ = lean_array_fget_borrowed(v_xs_2968_, v_k_2969_);
lean_inc_ref(v_f_2967_);
lean_inc(v___x_2975_);
v___x_2976_ = lean_apply_2(v_f_2967_, v___x_2975_, v___y_2971_);
v_fst_2977_ = lean_ctor_get(v___x_2976_, 0);
lean_inc(v_fst_2977_);
v_snd_2978_ = lean_ctor_get(v___x_2976_, 1);
lean_inc(v_snd_2978_);
lean_dec_ref(v___x_2976_);
v___x_2979_ = lean_unsigned_to_nat(1u);
v___x_2980_ = lean_nat_add(v_k_2969_, v___x_2979_);
lean_dec(v_k_2969_);
v___x_2981_ = lean_array_push(v_acc_2970_, v_fst_2977_);
v_k_2969_ = v___x_2980_;
v_acc_2970_ = v___x_2981_;
v___y_2971_ = v_snd_2978_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString_spec__0___redArg___usize___boxed(lean_object* v_n_2988_, lean_object* v_f_2989_, lean_object* v_xs_2990_, lean_object* v_k_2991_, lean_object* v_acc_2992_, lean_object* v___y_2993_){
_start:
{
size_t v_n_boxed_2994_; size_t v_k_boxed_2995_; lean_object* v_res_2996_; 
v_n_boxed_2994_ = lean_unbox_usize(v_n_2988_);
lean_dec(v_n_2988_);
v_k_boxed_2995_ = lean_unbox_usize(v_k_2991_);
lean_dec(v_k_2991_);
v_res_2996_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString_spec__0___redArg___usize(v_n_boxed_2994_, v_f_2989_, v_xs_2990_, v_k_boxed_2995_, v_acc_2992_, v___y_2993_);
lean_dec_ref(v_xs_2990_);
return v_res_2996_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString_spec__0___redArg___boxed(lean_object* v_n_2997_, lean_object* v_f_2998_, lean_object* v_xs_2999_, lean_object* v_k_3000_, lean_object* v_acc_3001_, lean_object* v___y_3002_){
_start:
{
lean_object* v_res_3003_; 
v_res_3003_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString_spec__0___redArg(v_n_2997_, v_f_2998_, v_xs_2999_, v_k_3000_, v_acc_3001_, v___y_3002_);
lean_dec_ref(v_xs_2999_);
lean_dec(v_n_2997_);
return v_res_3003_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString(lean_object* v_blocks_3005_){
_start:
{
lean_object* v___f_3006_; lean_object* v___x_3007_; lean_object* v___x_3008_; lean_object* v___x_3009_; lean_object* v___x_3010_; lean_object* v___x_3011_; lean_object* v_fst_3012_; 
v___f_3006_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString___closed__0));
v___x_3007_ = lean_array_get_size(v_blocks_3005_);
v___x_3008_ = lean_unsigned_to_nat(0u);
v___x_3009_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoSyntaxToString_x27___closed__12));
v___x_3010_ = lean_box(0);
v___x_3011_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString_spec__0___redArg(v___x_3007_, v___f_3006_, v_blocks_3005_, v___x_3008_, v___x_3009_, v___x_3010_);
v_fst_3012_ = lean_ctor_get(v___x_3011_, 0);
lean_inc(v_fst_3012_);
lean_dec_ref(v___x_3011_);
return v_fst_3012_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString___boxed(lean_object* v_blocks_3013_){
_start:
{
lean_object* v_res_3014_; 
v_res_3014_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString(v_blocks_3013_);
lean_dec_ref(v_blocks_3013_);
return v_res_3014_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString_spec__0(lean_object* v_00_u03b1_3015_, lean_object* v_00_u03b2_3016_, lean_object* v_n_3017_, lean_object* v_f_3018_, lean_object* v_xs_3019_, lean_object* v_k_3020_, lean_object* v_h_3021_, lean_object* v_acc_3022_, lean_object* v___y_3023_){
_start:
{
lean_object* v___x_3024_; 
v___x_3024_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString_spec__0___redArg(v_n_3017_, v_f_3018_, v_xs_3019_, v_k_3020_, v_acc_3022_, v___y_3023_);
return v___x_3024_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString_spec__0___boxed(lean_object* v_00_u03b1_3025_, lean_object* v_00_u03b2_3026_, lean_object* v_n_3027_, lean_object* v_f_3028_, lean_object* v_xs_3029_, lean_object* v_k_3030_, lean_object* v_h_3031_, lean_object* v_acc_3032_, lean_object* v___y_3033_){
_start:
{
lean_object* v_res_3034_; 
v_res_3034_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString_spec__0(v_00_u03b1_3025_, v_00_u03b2_3026_, v_n_3027_, v_f_3028_, v_xs_3029_, v_k_3030_, v_h_3031_, v_acc_3032_, v___y_3033_);
lean_dec_ref(v_xs_3029_);
lean_dec(v_n_3027_);
return v_res_3034_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_Parser_versoDocumentToString_spec__0(lean_object* v_as_3035_, size_t v_i_3036_, size_t v_stop_3037_, lean_object* v_b_3038_){
_start:
{
uint8_t v___x_3039_; 
v___x_3039_ = lean_usize_dec_eq(v_i_3036_, v_stop_3037_);
if (v___x_3039_ == 0)
{
lean_object* v___x_3040_; lean_object* v___x_3041_; size_t v___x_3042_; size_t v___x_3043_; 
v___x_3040_ = lean_array_uget_borrowed(v_as_3035_, v_i_3036_);
v___x_3041_ = lean_string_append(v_b_3038_, v___x_3040_);
v___x_3042_ = ((size_t)1ULL);
v___x_3043_ = lean_usize_add(v_i_3036_, v___x_3042_);
v_i_3036_ = v___x_3043_;
v_b_3038_ = v___x_3041_;
goto _start;
}
else
{
return v_b_3038_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_Parser_versoDocumentToString_spec__0___boxed(lean_object* v_as_3045_, lean_object* v_i_3046_, lean_object* v_stop_3047_, lean_object* v_b_3048_){
_start:
{
size_t v_i_boxed_3049_; size_t v_stop_boxed_3050_; lean_object* v_res_3051_; 
v_i_boxed_3049_ = lean_unbox_usize(v_i_3046_);
lean_dec(v_i_3046_);
v_stop_boxed_3050_ = lean_unbox_usize(v_stop_3047_);
lean_dec(v_stop_3047_);
v_res_3051_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_Parser_versoDocumentToString_spec__0(v_as_3045_, v_i_boxed_3049_, v_stop_boxed_3050_, v_b_3048_);
lean_dec_ref(v_as_3045_);
return v_res_3051_;
}
}
static lean_object* _init_l_Lean_Doc_Parser_versoDocumentToString___closed__0(void){
_start:
{
lean_object* v___x_3052_; lean_object* v___x_3053_; 
v___x_3052_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__1));
v___x_3053_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_oneTrailingNewline(v___x_3052_);
return v___x_3053_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_Parser_versoDocumentToString(lean_object* v_blocks_3054_){
_start:
{
lean_object* v___x_3055_; lean_object* v___x_3056_; lean_object* v___x_3057_; lean_object* v___x_3058_; uint8_t v___x_3059_; 
v___x_3055_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_startBlock___closed__1));
v___x_3056_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString(v_blocks_3054_);
v___x_3057_ = lean_unsigned_to_nat(0u);
v___x_3058_ = lean_array_get_size(v___x_3056_);
v___x_3059_ = lean_nat_dec_lt(v___x_3057_, v___x_3058_);
if (v___x_3059_ == 0)
{
lean_object* v___x_3060_; 
lean_dec_ref(v___x_3056_);
v___x_3060_ = lean_obj_once(&l_Lean_Doc_Parser_versoDocumentToString___closed__0, &l_Lean_Doc_Parser_versoDocumentToString___closed__0_once, _init_l_Lean_Doc_Parser_versoDocumentToString___closed__0);
return v___x_3060_;
}
else
{
size_t v___x_3061_; size_t v___x_3062_; lean_object* v___x_3063_; lean_object* v___x_3064_; 
v___x_3061_ = ((size_t)0ULL);
v___x_3062_ = lean_usize_of_nat(v___x_3058_);
v___x_3063_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_Parser_versoDocumentToString_spec__0(v___x_3056_, v___x_3061_, v___x_3062_, v___x_3055_);
lean_dec_ref(v___x_3056_);
v___x_3064_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_oneTrailingNewline(v___x_3063_);
return v___x_3064_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_Parser_versoDocumentToString___boxed(lean_object* v_blocks_3065_){
_start:
{
lean_object* v_res_3066_; 
v_res_3066_ = l_Lean_Doc_Parser_versoDocumentToString(v_blocks_3065_);
lean_dec_ref(v_blocks_3065_);
return v_res_3066_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getCur___at___00Lean_Doc_Parser_document_formatter_spec__0___redArg(lean_object* v___y_3067_){
_start:
{
lean_object* v___x_3069_; lean_object* v_stxTrav_3070_; lean_object* v_cur_3071_; lean_object* v___x_3072_; 
v___x_3069_ = lean_st_ref_get(v___y_3067_);
v_stxTrav_3070_ = lean_ctor_get(v___x_3069_, 0);
lean_inc_ref(v_stxTrav_3070_);
lean_dec(v___x_3069_);
v_cur_3071_ = lean_ctor_get(v_stxTrav_3070_, 0);
lean_inc(v_cur_3071_);
lean_dec_ref(v_stxTrav_3070_);
v___x_3072_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3072_, 0, v_cur_3071_);
return v___x_3072_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getCur___at___00Lean_Doc_Parser_document_formatter_spec__0___redArg___boxed(lean_object* v___y_3073_, lean_object* v___y_3074_){
_start:
{
lean_object* v_res_3075_; 
v_res_3075_ = l_Lean_Syntax_MonadTraverser_getCur___at___00Lean_Doc_Parser_document_formatter_spec__0___redArg(v___y_3073_);
lean_dec(v___y_3073_);
return v_res_3075_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getCur___at___00Lean_Doc_Parser_document_formatter_spec__0(lean_object* v___y_3076_, lean_object* v___y_3077_, lean_object* v___y_3078_, lean_object* v___y_3079_){
_start:
{
lean_object* v___x_3081_; 
v___x_3081_ = l_Lean_Syntax_MonadTraverser_getCur___at___00Lean_Doc_Parser_document_formatter_spec__0___redArg(v___y_3077_);
return v___x_3081_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getCur___at___00Lean_Doc_Parser_document_formatter_spec__0___boxed(lean_object* v___y_3082_, lean_object* v___y_3083_, lean_object* v___y_3084_, lean_object* v___y_3085_, lean_object* v___y_3086_){
_start:
{
lean_object* v_res_3087_; 
v_res_3087_ = l_Lean_Syntax_MonadTraverser_getCur___at___00Lean_Doc_Parser_document_formatter_spec__0(v___y_3082_, v___y_3083_, v___y_3084_, v___y_3085_);
lean_dec(v___y_3085_);
lean_dec_ref(v___y_3084_);
lean_dec(v___y_3083_);
lean_dec_ref(v___y_3082_);
return v_res_3087_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goLeft___at___00Lean_Doc_Parser_document_formatter_spec__1___redArg(lean_object* v___y_3088_){
_start:
{
lean_object* v___x_3090_; lean_object* v_stxTrav_3091_; lean_object* v_leadWord_3092_; uint8_t v_leadWordIdent_3093_; uint8_t v_isUngrouped_3094_; uint8_t v_mustBeGrouped_3095_; lean_object* v_stack_3096_; lean_object* v___x_3098_; uint8_t v_isShared_3099_; uint8_t v_isSharedCheck_3107_; 
v___x_3090_ = lean_st_ref_take(v___y_3088_);
v_stxTrav_3091_ = lean_ctor_get(v___x_3090_, 0);
v_leadWord_3092_ = lean_ctor_get(v___x_3090_, 1);
v_leadWordIdent_3093_ = lean_ctor_get_uint8(v___x_3090_, sizeof(void*)*3);
v_isUngrouped_3094_ = lean_ctor_get_uint8(v___x_3090_, sizeof(void*)*3 + 1);
v_mustBeGrouped_3095_ = lean_ctor_get_uint8(v___x_3090_, sizeof(void*)*3 + 2);
v_stack_3096_ = lean_ctor_get(v___x_3090_, 2);
v_isSharedCheck_3107_ = !lean_is_exclusive(v___x_3090_);
if (v_isSharedCheck_3107_ == 0)
{
v___x_3098_ = v___x_3090_;
v_isShared_3099_ = v_isSharedCheck_3107_;
goto v_resetjp_3097_;
}
else
{
lean_inc(v_stack_3096_);
lean_inc(v_leadWord_3092_);
lean_inc(v_stxTrav_3091_);
lean_dec(v___x_3090_);
v___x_3098_ = lean_box(0);
v_isShared_3099_ = v_isSharedCheck_3107_;
goto v_resetjp_3097_;
}
v_resetjp_3097_:
{
lean_object* v___x_3100_; lean_object* v___x_3101_; lean_object* v___x_3103_; 
v___x_3100_ = lean_box(0);
v___x_3101_ = l_Lean_Syntax_Traverser_left(v_stxTrav_3091_);
if (v_isShared_3099_ == 0)
{
lean_ctor_set(v___x_3098_, 0, v___x_3101_);
v___x_3103_ = v___x_3098_;
goto v_reusejp_3102_;
}
else
{
lean_object* v_reuseFailAlloc_3106_; 
v_reuseFailAlloc_3106_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_3106_, 0, v___x_3101_);
lean_ctor_set(v_reuseFailAlloc_3106_, 1, v_leadWord_3092_);
lean_ctor_set(v_reuseFailAlloc_3106_, 2, v_stack_3096_);
lean_ctor_set_uint8(v_reuseFailAlloc_3106_, sizeof(void*)*3, v_leadWordIdent_3093_);
lean_ctor_set_uint8(v_reuseFailAlloc_3106_, sizeof(void*)*3 + 1, v_isUngrouped_3094_);
lean_ctor_set_uint8(v_reuseFailAlloc_3106_, sizeof(void*)*3 + 2, v_mustBeGrouped_3095_);
v___x_3103_ = v_reuseFailAlloc_3106_;
goto v_reusejp_3102_;
}
v_reusejp_3102_:
{
lean_object* v___x_3104_; lean_object* v___x_3105_; 
v___x_3104_ = lean_st_ref_put(v___y_3088_, v___x_3103_);
v___x_3105_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3105_, 0, v___x_3100_);
return v___x_3105_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goLeft___at___00Lean_Doc_Parser_document_formatter_spec__1___redArg___boxed(lean_object* v___y_3108_, lean_object* v___y_3109_){
_start:
{
lean_object* v_res_3110_; 
v_res_3110_ = l_Lean_Syntax_MonadTraverser_goLeft___at___00Lean_Doc_Parser_document_formatter_spec__1___redArg(v___y_3108_);
lean_dec(v___y_3108_);
return v_res_3110_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goLeft___at___00Lean_Doc_Parser_document_formatter_spec__1(lean_object* v___y_3111_, lean_object* v___y_3112_, lean_object* v___y_3113_, lean_object* v___y_3114_){
_start:
{
lean_object* v___x_3116_; 
v___x_3116_ = l_Lean_Syntax_MonadTraverser_goLeft___at___00Lean_Doc_Parser_document_formatter_spec__1___redArg(v___y_3112_);
return v___x_3116_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goLeft___at___00Lean_Doc_Parser_document_formatter_spec__1___boxed(lean_object* v___y_3117_, lean_object* v___y_3118_, lean_object* v___y_3119_, lean_object* v___y_3120_, lean_object* v___y_3121_){
_start:
{
lean_object* v_res_3122_; 
v_res_3122_ = l_Lean_Syntax_MonadTraverser_goLeft___at___00Lean_Doc_Parser_document_formatter_spec__1(v___y_3117_, v___y_3118_, v___y_3119_, v___y_3120_);
lean_dec(v___y_3120_);
lean_dec_ref(v___y_3119_);
lean_dec(v___y_3118_);
lean_dec_ref(v___y_3117_);
return v_res_3122_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Doc_Parser_document_formatter_spec__2___redArg___usize(size_t v_upperBound_3123_, size_t v___x_3124_, lean_object* v_rendered_3125_, size_t v_a_3126_, lean_object* v_b_3127_, lean_object* v___y_3128_, lean_object* v___y_3129_, lean_object* v___y_3130_, lean_object* v___y_3131_){
_start:
{
lean_object* v_a_3133_; uint8_t v___x_3134_; 
v_a_3133_ = lean_usize_to_nat(v_a_3126_);
v___x_3134_ = lean_usize_dec_lt(v_a_3126_, v_upperBound_3123_);
if (v___x_3134_ == 0)
{
lean_object* v___x_3135_; 
lean_dec(v_a_3133_);
v___x_3135_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3135_, 0, v_b_3127_);
return v___x_3135_;
}
else
{
lean_object* v___x_3136_; lean_object* v___x_3137_; lean_object* v___y_3139_; lean_object* v___x_3145_; lean_object* v___x_3146_; lean_object* v___x_3147_; lean_object* v___x_3148_; lean_object* v___x_3149_; uint8_t v___x_3150_; 
v___x_3136_ = lean_usize_to_nat(v___x_3124_);
v___x_3137_ = lean_box(0);
v___x_3145_ = lean_unsigned_to_nat(0u);
v___x_3146_ = lean_unsigned_to_nat(1u);
v___x_3147_ = lean_nat_sub(v___x_3136_, v___x_3146_);
lean_dec(v___x_3136_);
v___x_3148_ = lean_nat_sub(v___x_3147_, v_a_3133_);
lean_dec(v___x_3147_);
v___x_3149_ = lean_array_fget_borrowed(v_rendered_3125_, v___x_3148_);
lean_dec(v___x_3148_);
v___x_3150_ = lean_nat_dec_eq(v_a_3133_, v___x_3145_);
lean_dec(v_a_3133_);
if (v___x_3150_ == 0)
{
lean_object* v___x_3151_; 
lean_inc(v___x_3149_);
v___x_3151_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3151_, 0, v___x_3149_);
v___y_3139_ = v___x_3151_;
goto v___jp_3138_;
}
else
{
lean_object* v___x_3152_; lean_object* v___x_3153_; 
lean_inc(v___x_3149_);
v___x_3152_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_oneTrailingNewline(v___x_3149_);
v___x_3153_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3153_, 0, v___x_3152_);
v___y_3139_ = v___x_3153_;
goto v___jp_3138_;
}
v___jp_3138_:
{
lean_object* v___x_3140_; 
v___x_3140_ = l_Lean_PrettyPrinter_Formatter_push___redArg(v___y_3139_, v___y_3129_);
if (lean_obj_tag(v___x_3140_) == 0)
{
lean_object* v___x_3141_; 
lean_dec_ref_known(v___x_3140_, 1);
v___x_3141_ = l_Lean_Syntax_MonadTraverser_goLeft___at___00Lean_Doc_Parser_document_formatter_spec__1___redArg(v___y_3129_);
if (lean_obj_tag(v___x_3141_) == 0)
{
size_t v___x_3142_; size_t v___x_3143_; 
lean_dec_ref_known(v___x_3141_, 1);
v___x_3142_ = ((size_t)1ULL);
v___x_3143_ = lean_usize_add(v_a_3126_, v___x_3142_);
v_a_3126_ = v___x_3143_;
v_b_3127_ = v___x_3137_;
goto _start;
}
else
{
return v___x_3141_;
}
}
else
{
return v___x_3140_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Doc_Parser_document_formatter_spec__2___redArg(lean_object* v_upperBound_3154_, lean_object* v___x_3155_, lean_object* v_rendered_3156_, lean_object* v_a_3157_, lean_object* v_b_3158_, lean_object* v___y_3159_, lean_object* v___y_3160_, lean_object* v___y_3161_, lean_object* v___y_3162_){
_start:
{
uint8_t v___x_3184_; 
v___x_3184_ = lean_is_scalar(v_upperBound_3154_);
if (v___x_3184_ == 0)
{
goto v___jp_3164_;
}
else
{
uint8_t v___x_3185_; 
v___x_3185_ = lean_is_scalar(v___x_3155_);
if (v___x_3185_ == 0)
{
goto v___jp_3164_;
}
else
{
uint8_t v___x_3186_; 
v___x_3186_ = lean_is_scalar(v_a_3157_);
if (v___x_3186_ == 0)
{
goto v___jp_3164_;
}
else
{
size_t v___x_3187_; size_t v___x_3188_; size_t v___x_3189_; lean_object* v___x_3190_; 
v___x_3187_ = lean_usize_of_nat(v_upperBound_3154_);
v___x_3188_ = lean_usize_of_nat(v___x_3155_);
v___x_3189_ = lean_usize_of_nat(v_a_3157_);
lean_dec(v_a_3157_);
v___x_3190_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Doc_Parser_document_formatter_spec__2___redArg___usize(v___x_3187_, v___x_3188_, v_rendered_3156_, v___x_3189_, v_b_3158_, v___y_3159_, v___y_3160_, v___y_3161_, v___y_3162_);
return v___x_3190_;
}
}
}
v___jp_3164_:
{
uint8_t v___x_3165_; 
v___x_3165_ = lean_nat_dec_lt(v_a_3157_, v_upperBound_3154_);
if (v___x_3165_ == 0)
{
lean_object* v___x_3166_; 
lean_dec(v_a_3157_);
v___x_3166_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3166_, 0, v_b_3158_);
return v___x_3166_;
}
else
{
lean_object* v___x_3167_; lean_object* v___y_3169_; lean_object* v___x_3175_; lean_object* v___x_3176_; lean_object* v___x_3177_; lean_object* v___x_3178_; lean_object* v___x_3179_; uint8_t v___x_3180_; 
v___x_3167_ = lean_box(0);
v___x_3175_ = lean_unsigned_to_nat(0u);
v___x_3176_ = lean_unsigned_to_nat(1u);
v___x_3177_ = lean_nat_sub(v___x_3155_, v___x_3176_);
v___x_3178_ = lean_nat_sub(v___x_3177_, v_a_3157_);
lean_dec(v___x_3177_);
v___x_3179_ = lean_array_fget_borrowed(v_rendered_3156_, v___x_3178_);
lean_dec(v___x_3178_);
v___x_3180_ = lean_nat_dec_eq(v_a_3157_, v___x_3175_);
if (v___x_3180_ == 0)
{
lean_object* v___x_3181_; 
lean_inc(v___x_3179_);
v___x_3181_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3181_, 0, v___x_3179_);
v___y_3169_ = v___x_3181_;
goto v___jp_3168_;
}
else
{
lean_object* v___x_3182_; lean_object* v___x_3183_; 
lean_inc(v___x_3179_);
v___x_3182_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_oneTrailingNewline(v___x_3179_);
v___x_3183_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3183_, 0, v___x_3182_);
v___y_3169_ = v___x_3183_;
goto v___jp_3168_;
}
v___jp_3168_:
{
lean_object* v___x_3170_; 
v___x_3170_ = l_Lean_PrettyPrinter_Formatter_push___redArg(v___y_3169_, v___y_3160_);
if (lean_obj_tag(v___x_3170_) == 0)
{
lean_object* v___x_3171_; 
lean_dec_ref_known(v___x_3170_, 1);
v___x_3171_ = l_Lean_Syntax_MonadTraverser_goLeft___at___00Lean_Doc_Parser_document_formatter_spec__1___redArg(v___y_3160_);
if (lean_obj_tag(v___x_3171_) == 0)
{
lean_object* v___x_3172_; lean_object* v___x_3173_; 
lean_dec_ref_known(v___x_3171_, 1);
v___x_3172_ = lean_unsigned_to_nat(1u);
v___x_3173_ = lean_nat_add(v_a_3157_, v___x_3172_);
lean_dec(v_a_3157_);
v_a_3157_ = v___x_3173_;
v_b_3158_ = v___x_3167_;
goto _start;
}
else
{
lean_dec(v_a_3157_);
return v___x_3171_;
}
}
else
{
lean_dec(v_a_3157_);
return v___x_3170_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Doc_Parser_document_formatter_spec__2___redArg___usize___boxed(lean_object* v_upperBound_3191_, lean_object* v___x_3192_, lean_object* v_rendered_3193_, lean_object* v_a_3194_, lean_object* v_b_3195_, lean_object* v___y_3196_, lean_object* v___y_3197_, lean_object* v___y_3198_, lean_object* v___y_3199_, lean_object* v___y_3200_){
_start:
{
size_t v_upperBound_2970__boxed_3201_; size_t v___x_2971__boxed_3202_; size_t v_a_boxed_3203_; lean_object* v_res_3204_; 
v_upperBound_2970__boxed_3201_ = lean_unbox_usize(v_upperBound_3191_);
lean_dec(v_upperBound_3191_);
v___x_2971__boxed_3202_ = lean_unbox_usize(v___x_3192_);
lean_dec(v___x_3192_);
v_a_boxed_3203_ = lean_unbox_usize(v_a_3194_);
lean_dec(v_a_3194_);
v_res_3204_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Doc_Parser_document_formatter_spec__2___redArg___usize(v_upperBound_2970__boxed_3201_, v___x_2971__boxed_3202_, v_rendered_3193_, v_a_boxed_3203_, v_b_3195_, v___y_3196_, v___y_3197_, v___y_3198_, v___y_3199_);
lean_dec(v___y_3199_);
lean_dec_ref(v___y_3198_);
lean_dec(v___y_3197_);
lean_dec_ref(v___y_3196_);
lean_dec_ref(v_rendered_3193_);
return v_res_3204_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Doc_Parser_document_formatter_spec__2___redArg___boxed(lean_object* v_upperBound_3205_, lean_object* v___x_3206_, lean_object* v_rendered_3207_, lean_object* v_a_3208_, lean_object* v_b_3209_, lean_object* v___y_3210_, lean_object* v___y_3211_, lean_object* v___y_3212_, lean_object* v___y_3213_, lean_object* v___y_3214_){
_start:
{
lean_object* v_res_3215_; 
v_res_3215_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Doc_Parser_document_formatter_spec__2___redArg(v_upperBound_3205_, v___x_3206_, v_rendered_3207_, v_a_3208_, v_b_3209_, v___y_3210_, v___y_3211_, v___y_3212_, v___y_3213_);
lean_dec(v___y_3213_);
lean_dec_ref(v___y_3212_);
lean_dec(v___y_3211_);
lean_dec_ref(v___y_3210_);
lean_dec_ref(v_rendered_3207_);
lean_dec(v___x_3206_);
lean_dec(v_upperBound_3205_);
return v_res_3215_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_Parser_document_formatter___lam__0(lean_object* v___x_3216_, lean_object* v_rendered_3217_, lean_object* v___x_3218_, lean_object* v___x_3219_, lean_object* v___y_3220_, lean_object* v___y_3221_, lean_object* v___y_3222_, lean_object* v___y_3223_){
_start:
{
lean_object* v___x_3225_; 
v___x_3225_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Doc_Parser_document_formatter_spec__2___redArg(v___x_3216_, v___x_3216_, v_rendered_3217_, v___x_3218_, v___x_3219_, v___y_3220_, v___y_3221_, v___y_3222_, v___y_3223_);
if (lean_obj_tag(v___x_3225_) == 0)
{
lean_object* v___x_3227_; uint8_t v_isShared_3228_; uint8_t v_isSharedCheck_3232_; 
v_isSharedCheck_3232_ = !lean_is_exclusive(v___x_3225_);
if (v_isSharedCheck_3232_ == 0)
{
lean_object* v_unused_3233_; 
v_unused_3233_ = lean_ctor_get(v___x_3225_, 0);
lean_dec(v_unused_3233_);
v___x_3227_ = v___x_3225_;
v_isShared_3228_ = v_isSharedCheck_3232_;
goto v_resetjp_3226_;
}
else
{
lean_dec(v___x_3225_);
v___x_3227_ = lean_box(0);
v_isShared_3228_ = v_isSharedCheck_3232_;
goto v_resetjp_3226_;
}
v_resetjp_3226_:
{
lean_object* v___x_3230_; 
if (v_isShared_3228_ == 0)
{
lean_ctor_set(v___x_3227_, 0, v___x_3219_);
v___x_3230_ = v___x_3227_;
goto v_reusejp_3229_;
}
else
{
lean_object* v_reuseFailAlloc_3231_; 
v_reuseFailAlloc_3231_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3231_, 0, v___x_3219_);
v___x_3230_ = v_reuseFailAlloc_3231_;
goto v_reusejp_3229_;
}
v_reusejp_3229_:
{
return v___x_3230_;
}
}
}
else
{
return v___x_3225_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_Parser_document_formatter___lam__0___boxed(lean_object* v___x_3234_, lean_object* v_rendered_3235_, lean_object* v___x_3236_, lean_object* v___x_3237_, lean_object* v___y_3238_, lean_object* v___y_3239_, lean_object* v___y_3240_, lean_object* v___y_3241_, lean_object* v___y_3242_){
_start:
{
lean_object* v_res_3243_; 
v_res_3243_ = l_Lean_Doc_Parser_document_formatter___lam__0(v___x_3234_, v_rendered_3235_, v___x_3236_, v___x_3237_, v___y_3238_, v___y_3239_, v___y_3240_, v___y_3241_);
lean_dec(v___y_3241_);
lean_dec_ref(v___y_3240_);
lean_dec(v___y_3239_);
lean_dec_ref(v___y_3238_);
lean_dec_ref(v_rendered_3235_);
lean_dec(v___x_3234_);
return v_res_3243_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_Parser_document_formatter___lam__1(lean_object* v___y_3244_, lean_object* v___y_3245_, lean_object* v___y_3246_, lean_object* v___y_3247_){
_start:
{
lean_object* v___x_3249_; lean_object* v_a_3250_; lean_object* v_blocks_3251_; lean_object* v_rendered_3252_; lean_object* v___x_3253_; lean_object* v___x_3254_; lean_object* v___x_3255_; lean_object* v___f_3256_; lean_object* v___x_3257_; lean_object* v___x_3258_; 
v___x_3249_ = l_Lean_Syntax_MonadTraverser_getCur___at___00Lean_Doc_Parser_document_formatter_spec__0___redArg(v___y_3245_);
v_a_3250_ = lean_ctor_get(v___x_3249_, 0);
lean_inc(v_a_3250_);
lean_dec_ref(v___x_3249_);
v_blocks_3251_ = l_Lean_TSyntax_getVersoBlocks(v_a_3250_);
lean_dec(v_a_3250_);
v_rendered_3252_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_versoBlocksToString(v_blocks_3251_);
v___x_3253_ = lean_unsigned_to_nat(0u);
v___x_3254_ = lean_array_get_size(v_blocks_3251_);
lean_dec_ref(v_blocks_3251_);
v___x_3255_ = lean_box(0);
v___f_3256_ = lean_alloc_closure((void*)(l_Lean_Doc_Parser_document_formatter___lam__0___boxed), 9, 4);
lean_closure_set(v___f_3256_, 0, v___x_3254_);
lean_closure_set(v___f_3256_, 1, v_rendered_3252_);
lean_closure_set(v___f_3256_, 2, v___x_3253_);
lean_closure_set(v___f_3256_, 3, v___x_3255_);
v___x_3257_ = lean_alloc_closure((void*)(l_Lean_PrettyPrinter_Formatter_visitArgs___boxed), 6, 1);
lean_closure_set(v___x_3257_, 0, v___f_3256_);
v___x_3258_ = l_Lean_PrettyPrinter_Formatter_visitArgs(v___x_3257_, v___y_3244_, v___y_3245_, v___y_3246_, v___y_3247_);
return v___x_3258_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_Parser_document_formatter___lam__1___boxed(lean_object* v___y_3259_, lean_object* v___y_3260_, lean_object* v___y_3261_, lean_object* v___y_3262_, lean_object* v___y_3263_){
_start:
{
lean_object* v_res_3264_; 
v_res_3264_ = l_Lean_Doc_Parser_document_formatter___lam__1(v___y_3259_, v___y_3260_, v___y_3261_, v___y_3262_);
lean_dec(v___y_3262_);
lean_dec_ref(v___y_3261_);
lean_dec(v___y_3260_);
lean_dec_ref(v___y_3259_);
return v_res_3264_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_Parser_document_formatter(lean_object* v_a_3266_, lean_object* v_a_3267_, lean_object* v_a_3268_, lean_object* v_a_3269_){
_start:
{
lean_object* v___f_3271_; lean_object* v___x_3272_; 
v___f_3271_ = ((lean_object*)(l_Lean_Doc_Parser_document_formatter___closed__0));
v___x_3272_ = l_Lean_PrettyPrinter_Formatter_concat(v___f_3271_, v_a_3266_, v_a_3267_, v_a_3268_, v_a_3269_);
return v___x_3272_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_Parser_document_formatter___boxed(lean_object* v_a_3273_, lean_object* v_a_3274_, lean_object* v_a_3275_, lean_object* v_a_3276_, lean_object* v_a_3277_){
_start:
{
lean_object* v_res_3278_; 
v_res_3278_ = l_Lean_Doc_Parser_document_formatter(v_a_3273_, v_a_3274_, v_a_3275_, v_a_3276_);
lean_dec(v_a_3276_);
lean_dec_ref(v_a_3275_);
lean_dec(v_a_3274_);
lean_dec_ref(v_a_3273_);
return v_res_3278_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Doc_Parser_document_formatter_spec__2(lean_object* v_upperBound_3279_, lean_object* v___x_3280_, lean_object* v_rendered_3281_, lean_object* v_inst_3282_, lean_object* v_R_3283_, lean_object* v_a_3284_, lean_object* v_b_3285_, lean_object* v_c_3286_, lean_object* v___y_3287_, lean_object* v___y_3288_, lean_object* v___y_3289_, lean_object* v___y_3290_){
_start:
{
lean_object* v___x_3292_; 
v___x_3292_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Doc_Parser_document_formatter_spec__2___redArg(v_upperBound_3279_, v___x_3280_, v_rendered_3281_, v_a_3284_, v_b_3285_, v___y_3287_, v___y_3288_, v___y_3289_, v___y_3290_);
return v___x_3292_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Doc_Parser_document_formatter_spec__2___boxed(lean_object* v_upperBound_3293_, lean_object* v___x_3294_, lean_object* v_rendered_3295_, lean_object* v_inst_3296_, lean_object* v_R_3297_, lean_object* v_a_3298_, lean_object* v_b_3299_, lean_object* v_c_3300_, lean_object* v___y_3301_, lean_object* v___y_3302_, lean_object* v___y_3303_, lean_object* v___y_3304_, lean_object* v___y_3305_){
_start:
{
lean_object* v_res_3306_; 
v_res_3306_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Doc_Parser_document_formatter_spec__2(v_upperBound_3293_, v___x_3294_, v_rendered_3295_, v_inst_3296_, v_R_3297_, v_a_3298_, v_b_3299_, v_c_3300_, v___y_3301_, v___y_3302_, v___y_3303_, v___y_3304_);
lean_dec(v___y_3304_);
lean_dec_ref(v___y_3303_);
lean_dec(v___y_3302_);
lean_dec_ref(v___y_3301_);
lean_dec_ref(v_rendered_3295_);
lean_dec(v___x_3294_);
lean_dec(v_upperBound_3293_);
return v_res_3306_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1(){
_start:
{
lean_object* v___x_3324_; lean_object* v___x_3325_; lean_object* v___x_3326_; lean_object* v___x_3327_; lean_object* v___x_3328_; 
v___x_3324_ = l_Lean_PrettyPrinter_formatterAttribute;
v___x_3325_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__4));
v___x_3326_ = ((lean_object*)(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___closed__6));
v___x_3327_ = lean_alloc_closure((void*)(l_Lean_Doc_Parser_document_formatter___boxed), 5, 0);
v___x_3328_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3324_, v___x_3325_, v___x_3326_, v___x_3327_);
return v___x_3328_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1___boxed(lean_object* v_a_3329_){
_start:
{
lean_object* v_res_3330_; 
v_res_3330_ = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1();
return v_res_3330_;
}
}
lean_object* runtime_initialize_Lean_PrettyPrinter_Formatter(uint8_t builtin);
lean_object* runtime_initialize_Lean_DocString_Syntax(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* runtime_initialize_Lean_DocString_View(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_DocString_Formatter(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_PrettyPrinter_Formatter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_View(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__0___boxed__const__1 = _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__0___boxed__const__1();
lean_mark_persistent(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__0___boxed__const__1);
l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__1___boxed__const__1 = _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__1___boxed__const__1();
lean_mark_persistent(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar_targetCloser___closed__1___boxed__const__1);
l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__0___boxed__const__1 = _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__0___boxed__const__1();
lean_mark_persistent(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__0___boxed__const__1);
l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__1___boxed__const__1 = _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__1___boxed__const__1();
lean_mark_persistent(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__1___boxed__const__1);
l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__2___boxed__const__1 = _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__2___boxed__const__1();
lean_mark_persistent(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_closerChar___closed__2___boxed__const__1);
l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_openerChar___closed__0___boxed__const__1 = _init_l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_openerChar___closed__0___boxed__const__1();
lean_mark_persistent(l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_openerChar___closed__0___boxed__const__1);
res = l___private_Lean_DocString_Formatter_0__Lean_Doc_Parser_document_formatter___regBuiltin_Lean_Doc_Parser_document_formatter__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_GetElemTactic(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_DocString_Formatter(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Init_Data_Range_Polymorphic_GetElemTactic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_PrettyPrinter_Formatter(uint8_t builtin);
lean_object* initialize_Lean_DocString_Syntax(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_GetElemTactic(uint8_t builtin);
lean_object* initialize_Lean_DocString_View(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_DocString_Formatter(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_PrettyPrinter_Formatter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DocString_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_GetElemTactic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DocString_View(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_Formatter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_DocString_Formatter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_DocString_Formatter(builtin);
}
#ifdef __cplusplus
}
#endif
