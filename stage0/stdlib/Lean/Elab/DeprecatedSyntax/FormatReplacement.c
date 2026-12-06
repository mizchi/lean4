// Lean compiler output
// Module: Lean.Elab.DeprecatedSyntax.FormatReplacement
// Imports: public import Lean.CoreM import Lean.Meta.TryThis import Lean.PrettyPrinter.Formatter import Lean.PrettyPrinter.Parenthesizer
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
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_posLE(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Parser_getTokenTable(lean_object*);
lean_object* l_Lean_PrettyPrinter_Formatter_parseTokenCore(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_nextn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Parser_instBEqError_beq(lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
lean_object* l_Lean_Parser_SyntaxStack_back(lean_object*);
uint8_t l_Lean_Syntax_isIdent(lean_object*);
lean_object* l_Lean_PrettyPrinter_Formatter_needsTokenSeparator(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_Traverser_fromSyntax(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lean_PrettyPrinter_Parenthesizer_parenthesizeCategoryCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
extern lean_object* l_Lean_Parser_maxPrec;
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* l_Lean_Meta_Tactic_TryThis_getIndentAndColumn(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Tactic_TryThis_SuggestionText_prettyExtra(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTrailingSize(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_syntaxPrecedences___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_syntaxPrecedences___closed__0 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_syntaxPrecedences___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_syntaxPrecedences(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_syntaxPrecedences___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_bindsAsTightly(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_bindsAsTightly___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__0 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__0_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__1 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__1_value;
static const lean_string_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__2 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__2_value;
static const lean_string_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__3 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__3_value;
static const lean_string_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__4 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__4_value;
static const lean_string_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "paren"};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__5 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__5_value;
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__2_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__6_value_aux_0),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__3_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__6_value_aux_1),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__4_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__6_value_aux_2),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__5_value),LEAN_SCALAR_PTR_LITERAL(117, 253, 122, 28, 77, 248, 149, 120)}};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__6 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__6_value;
static const lean_string_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__7 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__7_value;
static const lean_string_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__8 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__8_value;
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__2_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__9_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__9_value_aux_0),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__3_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__9_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__9_value_aux_1),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__4_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__9_value_aux_2),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__8_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__9 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__9_value;
static const lean_string_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__10 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__10_value;
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__2_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__11_value_aux_0),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__3_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__11_value_aux_1),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__4_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__11_value_aux_2),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__10_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__11 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__11_value;
static const lean_string_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__12 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__12_value;
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__12_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__13 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__13_value;
static const lean_string_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__14 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__14_value;
static const lean_string_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__15 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__15_value;
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__16_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__2_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__16_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__16_value_aux_0),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__3_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__16_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__16_value_aux_1),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__15_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__16_value_aux_2),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__5_value),LEAN_SCALAR_PTR_LITERAL(124, 9, 161, 194, 227, 100, 20, 110)}};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__16 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__16_value;
static const lean_string_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "hygienicLParen"};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__17 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__17_value;
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__18_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__2_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__18_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__18_value_aux_0),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__3_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__18_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__18_value_aux_1),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__15_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__18_value_aux_2),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__17_value),LEAN_SCALAR_PTR_LITERAL(41, 104, 206, 51, 21, 254, 100, 101)}};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__18 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__18_value;
static const lean_string_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "hygieneInfo"};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__19 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__19_value;
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__19_value),LEAN_SCALAR_PTR_LITERAL(27, 64, 36, 144, 170, 151, 255, 136)}};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__20 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__20_value;
static const lean_string_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__21 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__21_value;
static lean_once_cell_t l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__22;
static const lean_string_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__23 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__23_value;
static const lean_string_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "DeprecatedSyntax"};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__24 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__24_value;
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__25_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__2_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__25_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__25_value_aux_0),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__23_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__25_value_aux_1),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__24_value),LEAN_SCALAR_PTR_LITERAL(10, 222, 164, 70, 82, 80, 248, 201)}};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__25 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__25_value;
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__25_value)}};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__26 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__26_value;
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__26_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__27 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__27_value;
static const lean_string_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "tactic"};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__28 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__28_value;
static const lean_ctor_object l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__28_value),LEAN_SCALAR_PTR_LITERAL(99, 76, 33, 121, 85, 143, 17, 224)}};
static const lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__29 = (const lean_object*)&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__29_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__3___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__3___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__3___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_DeprecatedSyntax_formatReplacement___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_Lean_Elab_DeprecatedSyntax_formatReplacement___closed__0 = (const lean_object*)&l_Lean_Elab_DeprecatedSyntax_formatReplacement___closed__0_value;
static const lean_string_object l_Lean_Elab_DeprecatedSyntax_formatReplacement___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_Elab_DeprecatedSyntax_formatReplacement___closed__1 = (const lean_object*)&l_Lean_Elab_DeprecatedSyntax_formatReplacement___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_DeprecatedSyntax_formatReplacement(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_DeprecatedSyntax_formatReplacement___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_syntaxPrecedences(lean_object* v_cat_4_, lean_object* v_stx_5_, lean_object* v_a_6_, lean_object* v_a_7_){
_start:
{
lean_object* v___x_9_; lean_object* v___x_10_; uint8_t v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; 
v___x_9_ = lean_unsigned_to_nat(0u);
v___x_10_ = lean_box(0);
v___x_11_ = 0;
v___x_12_ = ((lean_object*)(l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_syntaxPrecedences___closed__0));
v___x_13_ = l_Lean_Syntax_Traverser_fromSyntax(v_stx_5_);
v___x_14_ = lean_box(0);
v___x_15_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v___x_15_, 0, v___x_13_);
lean_ctor_set(v___x_15_, 1, v___x_14_);
lean_ctor_set(v___x_15_, 2, v___x_10_);
lean_ctor_set(v___x_15_, 3, v___x_14_);
lean_ctor_set(v___x_15_, 4, v___x_14_);
lean_ctor_set(v___x_15_, 5, v___x_10_);
lean_ctor_set_uint8(v___x_15_, sizeof(void*)*6, v___x_11_);
v___x_16_ = lean_st_mk_ref(v___x_15_);
v___x_17_ = l_Lean_PrettyPrinter_Parenthesizer_parenthesizeCategoryCore(v_cat_4_, v___x_9_, v___x_12_, v___x_16_, v_a_6_, v_a_7_);
if (lean_obj_tag(v___x_17_) == 0)
{
lean_object* v___x_19_; uint8_t v_isShared_20_; uint8_t v_isSharedCheck_30_; 
v_isSharedCheck_30_ = !lean_is_exclusive(v___x_17_);
if (v_isSharedCheck_30_ == 0)
{
lean_object* v_unused_31_; 
v_unused_31_ = lean_ctor_get(v___x_17_, 0);
lean_dec(v_unused_31_);
v___x_19_ = v___x_17_;
v_isShared_20_ = v_isSharedCheck_30_;
goto v_resetjp_18_;
}
else
{
lean_dec(v___x_17_);
v___x_19_ = lean_box(0);
v_isShared_20_ = v_isSharedCheck_30_;
goto v_resetjp_18_;
}
v_resetjp_18_:
{
lean_object* v___x_21_; lean_object* v_minPrec_22_; lean_object* v_trailPrec_23_; lean_object* v_trailCat_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_28_; 
v___x_21_ = lean_st_ref_get(v___x_16_);
lean_dec(v___x_16_);
v_minPrec_22_ = lean_ctor_get(v___x_21_, 3);
lean_inc(v_minPrec_22_);
v_trailPrec_23_ = lean_ctor_get(v___x_21_, 4);
lean_inc(v_trailPrec_23_);
v_trailCat_24_ = lean_ctor_get(v___x_21_, 5);
lean_inc(v_trailCat_24_);
lean_dec(v___x_21_);
v___x_25_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_25_, 0, v_trailPrec_23_);
lean_ctor_set(v___x_25_, 1, v_trailCat_24_);
v___x_26_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_26_, 0, v_minPrec_22_);
lean_ctor_set(v___x_26_, 1, v___x_25_);
if (v_isShared_20_ == 0)
{
lean_ctor_set(v___x_19_, 0, v___x_26_);
v___x_28_ = v___x_19_;
goto v_reusejp_27_;
}
else
{
lean_object* v_reuseFailAlloc_29_; 
v_reuseFailAlloc_29_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_29_, 0, v___x_26_);
v___x_28_ = v_reuseFailAlloc_29_;
goto v_reusejp_27_;
}
v_reusejp_27_:
{
return v___x_28_;
}
}
}
else
{
lean_object* v_a_32_; lean_object* v___x_34_; uint8_t v_isShared_35_; uint8_t v_isSharedCheck_39_; 
lean_dec(v___x_16_);
v_a_32_ = lean_ctor_get(v___x_17_, 0);
v_isSharedCheck_39_ = !lean_is_exclusive(v___x_17_);
if (v_isSharedCheck_39_ == 0)
{
v___x_34_ = v___x_17_;
v_isShared_35_ = v_isSharedCheck_39_;
goto v_resetjp_33_;
}
else
{
lean_inc(v_a_32_);
lean_dec(v___x_17_);
v___x_34_ = lean_box(0);
v_isShared_35_ = v_isSharedCheck_39_;
goto v_resetjp_33_;
}
v_resetjp_33_:
{
lean_object* v___x_37_; 
if (v_isShared_35_ == 0)
{
v___x_37_ = v___x_34_;
goto v_reusejp_36_;
}
else
{
lean_object* v_reuseFailAlloc_38_; 
v_reuseFailAlloc_38_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_38_, 0, v_a_32_);
v___x_37_ = v_reuseFailAlloc_38_;
goto v_reusejp_36_;
}
v_reusejp_36_:
{
return v___x_37_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_syntaxPrecedences___boxed(lean_object* v_cat_40_, lean_object* v_stx_41_, lean_object* v_a_42_, lean_object* v_a_43_, lean_object* v_a_44_){
_start:
{
lean_object* v_res_45_; 
v_res_45_ = l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_syntaxPrecedences(v_cat_40_, v_stx_41_, v_a_42_, v_a_43_);
lean_dec(v_a_43_);
lean_dec_ref(v_a_42_);
return v_res_45_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_bindsAsTightly(lean_object* v_cat_46_, lean_object* v_stx_47_, lean_object* v_newStx_48_, lean_object* v_a_49_, lean_object* v_a_50_){
_start:
{
lean_object* v___x_52_; 
lean_inc(v_cat_46_);
v___x_52_ = l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_syntaxPrecedences(v_cat_46_, v_stx_47_, v_a_49_, v_a_50_);
if (lean_obj_tag(v___x_52_) == 0)
{
lean_object* v_a_53_; lean_object* v_snd_54_; lean_object* v_fst_55_; lean_object* v_fst_56_; lean_object* v_snd_57_; lean_object* v___x_58_; 
v_a_53_ = lean_ctor_get(v___x_52_, 0);
lean_inc(v_a_53_);
lean_dec_ref_known(v___x_52_, 1);
v_snd_54_ = lean_ctor_get(v_a_53_, 1);
lean_inc(v_snd_54_);
v_fst_55_ = lean_ctor_get(v_a_53_, 0);
lean_inc(v_fst_55_);
lean_dec(v_a_53_);
v_fst_56_ = lean_ctor_get(v_snd_54_, 0);
lean_inc(v_fst_56_);
v_snd_57_ = lean_ctor_get(v_snd_54_, 1);
lean_inc(v_snd_57_);
lean_dec(v_snd_54_);
v___x_58_ = l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_syntaxPrecedences(v_cat_46_, v_newStx_48_, v_a_49_, v_a_50_);
if (lean_obj_tag(v___x_58_) == 0)
{
lean_object* v_a_59_; lean_object* v___x_61_; uint8_t v_isShared_62_; uint8_t v_isSharedCheck_95_; 
v_a_59_ = lean_ctor_get(v___x_58_, 0);
v_isSharedCheck_95_ = !lean_is_exclusive(v___x_58_);
if (v_isSharedCheck_95_ == 0)
{
v___x_61_ = v___x_58_;
v_isShared_62_ = v_isSharedCheck_95_;
goto v_resetjp_60_;
}
else
{
lean_inc(v_a_59_);
lean_dec(v___x_58_);
v___x_61_ = lean_box(0);
v_isShared_62_ = v_isSharedCheck_95_;
goto v_resetjp_60_;
}
v_resetjp_60_:
{
lean_object* v_snd_63_; lean_object* v_fst_64_; lean_object* v_fst_65_; lean_object* v_snd_66_; lean_object* v___y_68_; uint8_t v___y_69_; lean_object* v___y_70_; uint8_t v___y_81_; lean_object* v___y_82_; uint8_t v___y_86_; 
v_snd_63_ = lean_ctor_get(v_a_59_, 1);
lean_inc(v_snd_63_);
v_fst_64_ = lean_ctor_get(v_a_59_, 0);
lean_inc(v_fst_64_);
lean_dec(v_a_59_);
v_fst_65_ = lean_ctor_get(v_snd_63_, 0);
lean_inc(v_fst_65_);
v_snd_66_ = lean_ctor_get(v_snd_63_, 1);
lean_inc(v_snd_66_);
lean_dec(v_snd_63_);
if (lean_obj_tag(v_fst_65_) == 0)
{
uint8_t v___x_89_; 
lean_dec(v_snd_66_);
lean_dec(v_snd_57_);
lean_dec(v_fst_56_);
v___x_89_ = 1;
v___y_86_ = v___x_89_;
goto v___jp_85_;
}
else
{
if (lean_obj_tag(v_fst_56_) == 0)
{
uint8_t v___x_90_; 
lean_dec_ref_known(v_fst_65_, 1);
lean_dec(v_snd_66_);
lean_dec(v_snd_57_);
v___x_90_ = 0;
v___y_86_ = v___x_90_;
goto v___jp_85_;
}
else
{
lean_object* v_val_91_; lean_object* v_val_92_; uint8_t v___x_93_; 
v_val_91_ = lean_ctor_get(v_fst_65_, 0);
lean_inc(v_val_91_);
lean_dec_ref_known(v_fst_65_, 1);
v_val_92_ = lean_ctor_get(v_fst_56_, 0);
lean_inc(v_val_92_);
lean_dec_ref_known(v_fst_56_, 1);
v___x_93_ = lean_name_eq(v_snd_66_, v_snd_57_);
lean_dec(v_snd_57_);
lean_dec(v_snd_66_);
if (v___x_93_ == 0)
{
lean_dec(v_val_92_);
lean_dec(v_val_91_);
v___y_86_ = v___x_93_;
goto v___jp_85_;
}
else
{
uint8_t v___x_94_; 
v___x_94_ = lean_nat_dec_le(v_val_92_, v_val_91_);
lean_dec(v_val_91_);
lean_dec(v_val_92_);
v___y_86_ = v___x_94_;
goto v___jp_85_;
}
}
}
v___jp_67_:
{
uint8_t v___x_71_; 
v___x_71_ = lean_nat_dec_le(v___y_68_, v___y_70_);
lean_dec(v___y_70_);
lean_dec(v___y_68_);
if (v___x_71_ == 0)
{
lean_object* v___x_72_; lean_object* v___x_74_; 
v___x_72_ = lean_box(v___x_71_);
if (v_isShared_62_ == 0)
{
lean_ctor_set(v___x_61_, 0, v___x_72_);
v___x_74_ = v___x_61_;
goto v_reusejp_73_;
}
else
{
lean_object* v_reuseFailAlloc_75_; 
v_reuseFailAlloc_75_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_75_, 0, v___x_72_);
v___x_74_ = v_reuseFailAlloc_75_;
goto v_reusejp_73_;
}
v_reusejp_73_:
{
return v___x_74_;
}
}
else
{
lean_object* v___x_76_; lean_object* v___x_78_; 
v___x_76_ = lean_box(v___y_69_);
if (v_isShared_62_ == 0)
{
lean_ctor_set(v___x_61_, 0, v___x_76_);
v___x_78_ = v___x_61_;
goto v_reusejp_77_;
}
else
{
lean_object* v_reuseFailAlloc_79_; 
v_reuseFailAlloc_79_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_79_, 0, v___x_76_);
v___x_78_ = v_reuseFailAlloc_79_;
goto v_reusejp_77_;
}
v_reusejp_77_:
{
return v___x_78_;
}
}
}
v___jp_80_:
{
if (lean_obj_tag(v_fst_64_) == 0)
{
lean_object* v___x_83_; 
v___x_83_ = lean_unsigned_to_nat(0u);
v___y_68_ = v___y_82_;
v___y_69_ = v___y_81_;
v___y_70_ = v___x_83_;
goto v___jp_67_;
}
else
{
lean_object* v_val_84_; 
v_val_84_ = lean_ctor_get(v_fst_64_, 0);
lean_inc(v_val_84_);
lean_dec_ref_known(v_fst_64_, 1);
v___y_68_ = v___y_82_;
v___y_69_ = v___y_81_;
v___y_70_ = v_val_84_;
goto v___jp_67_;
}
}
v___jp_85_:
{
if (lean_obj_tag(v_fst_55_) == 0)
{
lean_object* v___x_87_; 
v___x_87_ = l_Lean_Parser_maxPrec;
v___y_81_ = v___y_86_;
v___y_82_ = v___x_87_;
goto v___jp_80_;
}
else
{
lean_object* v_val_88_; 
v_val_88_ = lean_ctor_get(v_fst_55_, 0);
lean_inc(v_val_88_);
lean_dec_ref_known(v_fst_55_, 1);
v___y_81_ = v___y_86_;
v___y_82_ = v_val_88_;
goto v___jp_80_;
}
}
}
}
else
{
lean_object* v_a_96_; lean_object* v___x_98_; uint8_t v_isShared_99_; uint8_t v_isSharedCheck_103_; 
lean_dec(v_snd_57_);
lean_dec(v_fst_56_);
lean_dec(v_fst_55_);
v_a_96_ = lean_ctor_get(v___x_58_, 0);
v_isSharedCheck_103_ = !lean_is_exclusive(v___x_58_);
if (v_isSharedCheck_103_ == 0)
{
v___x_98_ = v___x_58_;
v_isShared_99_ = v_isSharedCheck_103_;
goto v_resetjp_97_;
}
else
{
lean_inc(v_a_96_);
lean_dec(v___x_58_);
v___x_98_ = lean_box(0);
v_isShared_99_ = v_isSharedCheck_103_;
goto v_resetjp_97_;
}
v_resetjp_97_:
{
lean_object* v___x_101_; 
if (v_isShared_99_ == 0)
{
v___x_101_ = v___x_98_;
goto v_reusejp_100_;
}
else
{
lean_object* v_reuseFailAlloc_102_; 
v_reuseFailAlloc_102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_102_, 0, v_a_96_);
v___x_101_ = v_reuseFailAlloc_102_;
goto v_reusejp_100_;
}
v_reusejp_100_:
{
return v___x_101_;
}
}
}
}
else
{
lean_object* v_a_104_; lean_object* v___x_106_; uint8_t v_isShared_107_; uint8_t v_isSharedCheck_111_; 
lean_dec(v_newStx_48_);
lean_dec(v_cat_46_);
v_a_104_ = lean_ctor_get(v___x_52_, 0);
v_isSharedCheck_111_ = !lean_is_exclusive(v___x_52_);
if (v_isSharedCheck_111_ == 0)
{
v___x_106_ = v___x_52_;
v_isShared_107_ = v_isSharedCheck_111_;
goto v_resetjp_105_;
}
else
{
lean_inc(v_a_104_);
lean_dec(v___x_52_);
v___x_106_ = lean_box(0);
v_isShared_107_ = v_isSharedCheck_111_;
goto v_resetjp_105_;
}
v_resetjp_105_:
{
lean_object* v___x_109_; 
if (v_isShared_107_ == 0)
{
v___x_109_ = v___x_106_;
goto v_reusejp_108_;
}
else
{
lean_object* v_reuseFailAlloc_110_; 
v_reuseFailAlloc_110_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_110_, 0, v_a_104_);
v___x_109_ = v_reuseFailAlloc_110_;
goto v_reusejp_108_;
}
v_reusejp_108_:
{
return v___x_109_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_bindsAsTightly___boxed(lean_object* v_cat_112_, lean_object* v_stx_113_, lean_object* v_newStx_114_, lean_object* v_a_115_, lean_object* v_a_116_, lean_object* v_a_117_){
_start:
{
lean_object* v_res_118_; 
v_res_118_ = l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_bindsAsTightly(v_cat_112_, v_stx_113_, v_newStx_114_, v_a_115_, v_a_116_);
lean_dec(v_a_116_);
lean_dec_ref(v_a_115_);
return v_res_118_;
}
}
static lean_object* _init_l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__22(void){
_start:
{
lean_object* v___x_164_; lean_object* v___x_165_; 
v___x_164_ = ((lean_object*)(l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__21));
v___x_165_ = l_String_toRawSubstring_x27(v___x_164_);
return v___x_165_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement(lean_object* v_cat_180_, lean_object* v_stx_181_, lean_object* v_newStx_182_, lean_object* v_a_183_, lean_object* v_a_184_){
_start:
{
lean_object* v___x_186_; uint8_t v___x_187_; uint8_t v_a_189_; 
v___x_186_ = ((lean_object*)(l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__1));
v___x_187_ = lean_name_eq(v_cat_180_, v___x_186_);
if (v___x_187_ == 0)
{
lean_object* v___x_251_; uint8_t v___x_252_; 
v___x_251_ = ((lean_object*)(l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__29));
v___x_252_ = lean_name_eq(v_cat_180_, v___x_251_);
if (v___x_252_ == 0)
{
lean_object* v___x_253_; 
lean_dec(v_stx_181_);
lean_dec(v_cat_180_);
v___x_253_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_253_, 0, v_newStx_182_);
return v___x_253_;
}
else
{
goto v___jp_226_;
}
}
else
{
goto v___jp_226_;
}
v___jp_188_:
{
if (v___x_187_ == 0)
{
lean_object* v_ref_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; 
v_ref_190_ = lean_ctor_get(v_a_183_, 2);
v___x_191_ = l_Lean_SourceInfo_fromRef(v_ref_190_, v___x_187_);
v___x_192_ = ((lean_object*)(l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__6));
v___x_193_ = ((lean_object*)(l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__7));
lean_inc_n(v___x_191_, 5);
v___x_194_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_194_, 0, v___x_191_);
lean_ctor_set(v___x_194_, 1, v___x_193_);
v___x_195_ = ((lean_object*)(l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__9));
v___x_196_ = ((lean_object*)(l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__11));
v___x_197_ = ((lean_object*)(l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__13));
v___x_198_ = l_Lean_Syntax_node1(v___x_191_, v___x_197_, v_newStx_182_);
v___x_199_ = l_Lean_Syntax_node1(v___x_191_, v___x_196_, v___x_198_);
v___x_200_ = l_Lean_Syntax_node1(v___x_191_, v___x_195_, v___x_199_);
v___x_201_ = ((lean_object*)(l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__14));
v___x_202_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_202_, 0, v___x_191_);
lean_ctor_set(v___x_202_, 1, v___x_201_);
v___x_203_ = l_Lean_Syntax_node3(v___x_191_, v___x_192_, v___x_194_, v___x_200_, v___x_202_);
v___x_204_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_204_, 0, v___x_203_);
return v___x_204_;
}
else
{
lean_object* v_toCold_205_; lean_object* v_ref_206_; lean_object* v_quotContext_207_; lean_object* v_currMacroScope_208_; lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; 
v_toCold_205_ = lean_ctor_get(v_a_183_, 0);
v_ref_206_ = lean_ctor_get(v_a_183_, 2);
v_quotContext_207_ = lean_ctor_get(v_toCold_205_, 8);
v_currMacroScope_208_ = lean_ctor_get(v_toCold_205_, 9);
v___x_209_ = l_Lean_SourceInfo_fromRef(v_ref_206_, v_a_189_);
v___x_210_ = ((lean_object*)(l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__16));
v___x_211_ = ((lean_object*)(l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__18));
v___x_212_ = ((lean_object*)(l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__7));
lean_inc_n(v___x_209_, 5);
v___x_213_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_213_, 0, v___x_209_);
lean_ctor_set(v___x_213_, 1, v___x_212_);
v___x_214_ = ((lean_object*)(l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__20));
v___x_215_ = lean_obj_once(&l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__22, &l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__22_once, _init_l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__22);
v___x_216_ = lean_box(0);
lean_inc(v_currMacroScope_208_);
lean_inc(v_quotContext_207_);
v___x_217_ = l_Lean_addMacroScope(v_quotContext_207_, v___x_216_, v_currMacroScope_208_);
v___x_218_ = ((lean_object*)(l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__27));
v___x_219_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_219_, 0, v___x_209_);
lean_ctor_set(v___x_219_, 1, v___x_215_);
lean_ctor_set(v___x_219_, 2, v___x_217_);
lean_ctor_set(v___x_219_, 3, v___x_218_);
v___x_220_ = l_Lean_Syntax_node1(v___x_209_, v___x_214_, v___x_219_);
v___x_221_ = l_Lean_Syntax_node2(v___x_209_, v___x_211_, v___x_213_, v___x_220_);
v___x_222_ = ((lean_object*)(l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__14));
v___x_223_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_223_, 0, v___x_209_);
lean_ctor_set(v___x_223_, 1, v___x_222_);
v___x_224_ = l_Lean_Syntax_node3(v___x_209_, v___x_210_, v___x_221_, v_newStx_182_, v___x_223_);
v___x_225_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_225_, 0, v___x_224_);
return v___x_225_;
}
}
v___jp_226_:
{
lean_object* v___x_227_; 
lean_inc(v_newStx_182_);
v___x_227_ = l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_bindsAsTightly(v_cat_180_, v_stx_181_, v_newStx_182_, v_a_183_, v_a_184_);
if (lean_obj_tag(v___x_227_) == 0)
{
lean_object* v_a_228_; lean_object* v___x_230_; uint8_t v_isShared_231_; uint8_t v_isSharedCheck_237_; 
v_a_228_ = lean_ctor_get(v___x_227_, 0);
v_isSharedCheck_237_ = !lean_is_exclusive(v___x_227_);
if (v_isSharedCheck_237_ == 0)
{
v___x_230_ = v___x_227_;
v_isShared_231_ = v_isSharedCheck_237_;
goto v_resetjp_229_;
}
else
{
lean_inc(v_a_228_);
lean_dec(v___x_227_);
v___x_230_ = lean_box(0);
v_isShared_231_ = v_isSharedCheck_237_;
goto v_resetjp_229_;
}
v_resetjp_229_:
{
uint8_t v___x_232_; 
v___x_232_ = lean_unbox(v_a_228_);
if (v___x_232_ == 0)
{
uint8_t v___x_233_; 
lean_del_object(v___x_230_);
v___x_233_ = lean_unbox(v_a_228_);
lean_dec(v_a_228_);
v_a_189_ = v___x_233_;
goto v___jp_188_;
}
else
{
lean_object* v___x_235_; 
lean_dec(v_a_228_);
if (v_isShared_231_ == 0)
{
lean_ctor_set(v___x_230_, 0, v_newStx_182_);
v___x_235_ = v___x_230_;
goto v_reusejp_234_;
}
else
{
lean_object* v_reuseFailAlloc_236_; 
v_reuseFailAlloc_236_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_236_, 0, v_newStx_182_);
v___x_235_ = v_reuseFailAlloc_236_;
goto v_reusejp_234_;
}
v_reusejp_234_:
{
return v___x_235_;
}
}
}
}
else
{
lean_object* v_a_238_; lean_object* v___x_240_; uint8_t v_isShared_241_; uint8_t v_isSharedCheck_250_; 
v_a_238_ = lean_ctor_get(v___x_227_, 0);
v_isSharedCheck_250_ = !lean_is_exclusive(v___x_227_);
if (v_isSharedCheck_250_ == 0)
{
v___x_240_ = v___x_227_;
v_isShared_241_ = v_isSharedCheck_250_;
goto v_resetjp_239_;
}
else
{
lean_inc(v_a_238_);
lean_dec(v___x_227_);
v___x_240_ = lean_box(0);
v_isShared_241_ = v_isSharedCheck_250_;
goto v_resetjp_239_;
}
v_resetjp_239_:
{
uint8_t v___x_242_; 
v___x_242_ = l_Lean_Exception_isInterrupt(v_a_238_);
if (v___x_242_ == 0)
{
uint8_t v___x_243_; 
lean_inc(v_a_238_);
v___x_243_ = l_Lean_Exception_isRuntime(v_a_238_);
if (v___x_243_ == 0)
{
lean_del_object(v___x_240_);
lean_dec(v_a_238_);
v_a_189_ = v___x_243_;
goto v___jp_188_;
}
else
{
lean_object* v___x_245_; 
lean_dec(v_newStx_182_);
if (v_isShared_241_ == 0)
{
v___x_245_ = v___x_240_;
goto v_reusejp_244_;
}
else
{
lean_object* v_reuseFailAlloc_246_; 
v_reuseFailAlloc_246_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_246_, 0, v_a_238_);
v___x_245_ = v_reuseFailAlloc_246_;
goto v_reusejp_244_;
}
v_reusejp_244_:
{
return v___x_245_;
}
}
}
else
{
lean_object* v___x_248_; 
lean_dec(v_newStx_182_);
if (v_isShared_241_ == 0)
{
v___x_248_ = v___x_240_;
goto v_reusejp_247_;
}
else
{
lean_object* v_reuseFailAlloc_249_; 
v_reuseFailAlloc_249_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_249_, 0, v_a_238_);
v___x_248_ = v_reuseFailAlloc_249_;
goto v_reusejp_247_;
}
v_reusejp_247_:
{
return v___x_248_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___boxed(lean_object* v_cat_254_, lean_object* v_stx_255_, lean_object* v_newStx_256_, lean_object* v_a_257_, lean_object* v_a_258_, lean_object* v_a_259_){
_start:
{
lean_object* v_res_260_; 
v_res_260_ = l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement(v_cat_254_, v_stx_255_, v_newStx_256_, v_a_257_, v_a_258_);
lean_dec(v_a_258_);
lean_dec_ref(v_a_257_);
return v_res_260_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__2(lean_object* v_x_261_, lean_object* v_x_262_){
_start:
{
if (lean_obj_tag(v_x_261_) == 0)
{
if (lean_obj_tag(v_x_262_) == 0)
{
uint8_t v___x_263_; 
v___x_263_ = 1;
return v___x_263_;
}
else
{
uint8_t v___x_264_; 
v___x_264_ = 0;
return v___x_264_;
}
}
else
{
if (lean_obj_tag(v_x_262_) == 0)
{
uint8_t v___x_265_; 
v___x_265_ = 0;
return v___x_265_;
}
else
{
lean_object* v_val_266_; lean_object* v_val_267_; uint8_t v___x_268_; 
v_val_266_ = lean_ctor_get(v_x_261_, 0);
v_val_267_ = lean_ctor_get(v_x_262_, 0);
v___x_268_ = l_Lean_Parser_instBEqError_beq(v_val_266_, v_val_267_);
return v___x_268_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__2___boxed(lean_object* v_x_269_, lean_object* v_x_270_){
_start:
{
uint8_t v_res_271_; lean_object* v_r_272_; 
v_res_271_ = l_instBEqOption_beq___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__2(v_x_269_, v_x_270_);
lean_dec(v_x_270_);
lean_dec(v_x_269_);
v_r_272_ = lean_box(v_res_271_);
return v_r_272_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__3___flat___redArg(lean_object* v___x_273_, lean_object* v_right_274_, lean_object* v_fst_275_, lean_object* v_snd_276_, lean_object* v___y_277_, lean_object* v___y_278_){
_start:
{
lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; uint8_t v___x_283_; 
v___x_280_ = lean_box(0);
v___x_281_ = lean_string_utf8_byte_size(v_snd_276_);
v___x_282_ = lean_unsigned_to_nat(0u);
v___x_283_ = lean_nat_dec_eq(v___x_281_, v___x_282_);
if (v___x_283_ == 0)
{
lean_object* v___x_284_; 
lean_inc_ref(v___x_273_);
lean_inc_ref(v_snd_276_);
v___x_284_ = l_Lean_PrettyPrinter_Formatter_parseTokenCore(v_snd_276_, v___x_273_, v___y_277_, v___y_278_);
if (lean_obj_tag(v___x_284_) == 0)
{
lean_object* v_a_285_; lean_object* v_stxStack_286_; lean_object* v_pos_287_; lean_object* v_errorMsg_288_; uint8_t v___x_294_; 
v_a_285_ = lean_ctor_get(v___x_284_, 0);
lean_inc(v_a_285_);
lean_dec_ref_known(v___x_284_, 1);
v_stxStack_286_ = lean_ctor_get(v_a_285_, 0);
lean_inc_ref(v_stxStack_286_);
v_pos_287_ = lean_ctor_get(v_a_285_, 2);
lean_inc(v_pos_287_);
v_errorMsg_288_ = lean_ctor_get(v_a_285_, 4);
lean_inc(v_errorMsg_288_);
lean_dec(v_a_285_);
v___x_294_ = l_instBEqOption_beq___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__2(v_errorMsg_288_, v___x_280_);
lean_dec(v_errorMsg_288_);
if (v___x_294_ == 0)
{
lean_dec(v_pos_287_);
lean_dec_ref(v_stxStack_286_);
goto v___jp_289_;
}
else
{
uint8_t v_decide_295_; 
v_decide_295_ = lean_nat_dec_eq(v_pos_287_, v___x_282_);
if (v_decide_295_ == 0)
{
uint8_t v_decide_296_; 
v_decide_296_ = lean_nat_dec_eq(v_pos_287_, v___x_281_);
if (v_decide_296_ == 0)
{
lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; 
lean_dec_ref(v_stxStack_286_);
lean_inc_ref(v_snd_276_);
v___x_297_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_297_, 0, v_snd_276_);
lean_ctor_set(v___x_297_, 1, v___x_282_);
lean_ctor_set(v___x_297_, 2, v___x_281_);
v___x_298_ = l_String_Slice_pos_x21(v___x_297_, v_pos_287_);
lean_dec(v_pos_287_);
lean_dec_ref_known(v___x_297_, 3);
v___x_299_ = lean_string_utf8_extract_fast(v_snd_276_, v___x_298_, v___x_281_);
lean_dec(v___x_298_);
lean_dec_ref(v_snd_276_);
v_fst_275_ = v___x_280_;
v_snd_276_ = v___x_299_;
goto _start;
}
else
{
lean_object* v___x_301_; 
lean_dec(v_pos_287_);
lean_inc_ref(v___x_273_);
lean_inc_ref(v_right_274_);
v___x_301_ = l_Lean_PrettyPrinter_Formatter_parseTokenCore(v_right_274_, v___x_273_, v___y_277_, v___y_278_);
if (lean_obj_tag(v___x_301_) == 0)
{
lean_object* v_a_302_; lean_object* v_stxStack_303_; lean_object* v_errorMsg_304_; uint8_t v___y_306_; uint8_t v___x_328_; 
v_a_302_ = lean_ctor_get(v___x_301_, 0);
lean_inc(v_a_302_);
lean_dec_ref_known(v___x_301_, 1);
v_stxStack_303_ = lean_ctor_get(v_a_302_, 0);
lean_inc_ref(v_stxStack_303_);
v_errorMsg_304_ = lean_ctor_get(v_a_302_, 4);
lean_inc(v_errorMsg_304_);
lean_dec(v_a_302_);
v___x_328_ = l_instBEqOption_beq___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__2(v_errorMsg_304_, v___x_280_);
lean_dec(v_errorMsg_304_);
if (v___x_328_ == 0)
{
lean_dec_ref(v_stxStack_303_);
v___y_306_ = v_decide_295_;
goto v___jp_305_;
}
else
{
lean_object* v___x_329_; uint8_t v___x_330_; 
v___x_329_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_303_);
lean_dec_ref(v_stxStack_303_);
v___x_330_ = l_Lean_Syntax_isIdent(v___x_329_);
lean_dec(v___x_329_);
v___y_306_ = v___x_330_;
goto v___jp_305_;
}
v___jp_305_:
{
lean_object* v___x_307_; uint8_t v___x_308_; lean_object* v___x_309_; 
v___x_307_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_286_);
lean_dec_ref(v_stxStack_286_);
v___x_308_ = l_Lean_Syntax_isIdent(v___x_307_);
lean_dec(v___x_307_);
v___x_309_ = l_Lean_PrettyPrinter_Formatter_needsTokenSeparator(v_snd_276_, v_right_274_, v___x_308_, v___y_306_, v___x_273_, v___y_277_, v___y_278_);
lean_dec_ref(v_right_274_);
if (lean_obj_tag(v___x_309_) == 0)
{
lean_object* v_a_310_; lean_object* v___x_312_; uint8_t v_isShared_313_; uint8_t v_isSharedCheck_319_; 
v_a_310_ = lean_ctor_get(v___x_309_, 0);
v_isSharedCheck_319_ = !lean_is_exclusive(v___x_309_);
if (v_isSharedCheck_319_ == 0)
{
v___x_312_ = v___x_309_;
v_isShared_313_ = v_isSharedCheck_319_;
goto v_resetjp_311_;
}
else
{
lean_inc(v_a_310_);
lean_dec(v___x_309_);
v___x_312_ = lean_box(0);
v_isShared_313_ = v_isSharedCheck_319_;
goto v_resetjp_311_;
}
v_resetjp_311_:
{
lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_317_; 
v___x_314_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_314_, 0, v_a_310_);
v___x_315_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_315_, 0, v___x_314_);
lean_ctor_set(v___x_315_, 1, v_snd_276_);
if (v_isShared_313_ == 0)
{
lean_ctor_set(v___x_312_, 0, v___x_315_);
v___x_317_ = v___x_312_;
goto v_reusejp_316_;
}
else
{
lean_object* v_reuseFailAlloc_318_; 
v_reuseFailAlloc_318_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_318_, 0, v___x_315_);
v___x_317_ = v_reuseFailAlloc_318_;
goto v_reusejp_316_;
}
v_reusejp_316_:
{
return v___x_317_;
}
}
}
else
{
lean_object* v_a_320_; lean_object* v___x_322_; uint8_t v_isShared_323_; uint8_t v_isSharedCheck_327_; 
lean_dec_ref(v_snd_276_);
v_a_320_ = lean_ctor_get(v___x_309_, 0);
v_isSharedCheck_327_ = !lean_is_exclusive(v___x_309_);
if (v_isSharedCheck_327_ == 0)
{
v___x_322_ = v___x_309_;
v_isShared_323_ = v_isSharedCheck_327_;
goto v_resetjp_321_;
}
else
{
lean_inc(v_a_320_);
lean_dec(v___x_309_);
v___x_322_ = lean_box(0);
v_isShared_323_ = v_isSharedCheck_327_;
goto v_resetjp_321_;
}
v_resetjp_321_:
{
lean_object* v___x_325_; 
if (v_isShared_323_ == 0)
{
v___x_325_ = v___x_322_;
goto v_reusejp_324_;
}
else
{
lean_object* v_reuseFailAlloc_326_; 
v_reuseFailAlloc_326_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_326_, 0, v_a_320_);
v___x_325_ = v_reuseFailAlloc_326_;
goto v_reusejp_324_;
}
v_reusejp_324_:
{
return v___x_325_;
}
}
}
}
}
else
{
lean_object* v_a_331_; lean_object* v___x_333_; uint8_t v_isShared_334_; uint8_t v_isSharedCheck_338_; 
lean_dec_ref(v_stxStack_286_);
lean_dec_ref(v_snd_276_);
lean_dec_ref(v_right_274_);
lean_dec_ref(v___x_273_);
v_a_331_ = lean_ctor_get(v___x_301_, 0);
v_isSharedCheck_338_ = !lean_is_exclusive(v___x_301_);
if (v_isSharedCheck_338_ == 0)
{
v___x_333_ = v___x_301_;
v_isShared_334_ = v_isSharedCheck_338_;
goto v_resetjp_332_;
}
else
{
lean_inc(v_a_331_);
lean_dec(v___x_301_);
v___x_333_ = lean_box(0);
v_isShared_334_ = v_isSharedCheck_338_;
goto v_resetjp_332_;
}
v_resetjp_332_:
{
lean_object* v___x_336_; 
if (v_isShared_334_ == 0)
{
v___x_336_ = v___x_333_;
goto v_reusejp_335_;
}
else
{
lean_object* v_reuseFailAlloc_337_; 
v_reuseFailAlloc_337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_337_, 0, v_a_331_);
v___x_336_ = v_reuseFailAlloc_337_;
goto v_reusejp_335_;
}
v_reusejp_335_:
{
return v___x_336_;
}
}
}
}
}
else
{
lean_dec(v_pos_287_);
lean_dec_ref(v_stxStack_286_);
goto v___jp_289_;
}
}
v___jp_289_:
{
lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; 
v___x_290_ = lean_unsigned_to_nat(1u);
v___x_291_ = l_String_Slice_Pos_nextn___flat(v_snd_276_, v___x_282_, v___x_281_, v___x_282_, v___x_290_);
v___x_292_ = lean_string_utf8_extract_fast(v_snd_276_, v___x_291_, v___x_281_);
lean_dec(v___x_291_);
lean_dec_ref(v_snd_276_);
v_fst_275_ = v___x_280_;
v_snd_276_ = v___x_292_;
goto _start;
}
}
else
{
lean_object* v_a_339_; lean_object* v___x_341_; uint8_t v_isShared_342_; uint8_t v_isSharedCheck_346_; 
lean_dec_ref(v_snd_276_);
lean_dec_ref(v_right_274_);
lean_dec_ref(v___x_273_);
v_a_339_ = lean_ctor_get(v___x_284_, 0);
v_isSharedCheck_346_ = !lean_is_exclusive(v___x_284_);
if (v_isSharedCheck_346_ == 0)
{
v___x_341_ = v___x_284_;
v_isShared_342_ = v_isSharedCheck_346_;
goto v_resetjp_340_;
}
else
{
lean_inc(v_a_339_);
lean_dec(v___x_284_);
v___x_341_ = lean_box(0);
v_isShared_342_ = v_isSharedCheck_346_;
goto v_resetjp_340_;
}
v_resetjp_340_:
{
lean_object* v___x_344_; 
if (v_isShared_342_ == 0)
{
v___x_344_ = v___x_341_;
goto v_reusejp_343_;
}
else
{
lean_object* v_reuseFailAlloc_345_; 
v_reuseFailAlloc_345_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_345_, 0, v_a_339_);
v___x_344_ = v_reuseFailAlloc_345_;
goto v_reusejp_343_;
}
v_reusejp_343_:
{
return v___x_344_;
}
}
}
}
else
{
lean_object* v___x_347_; lean_object* v___x_348_; 
lean_dec_ref(v_right_274_);
lean_dec_ref(v___x_273_);
v___x_347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_347_, 0, v___x_280_);
lean_ctor_set(v___x_347_, 1, v_snd_276_);
v___x_348_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_348_, 0, v___x_347_);
return v___x_348_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__3___flat___redArg___boxed(lean_object* v___x_349_, lean_object* v_right_350_, lean_object* v_fst_351_, lean_object* v_snd_352_, lean_object* v___y_353_, lean_object* v___y_354_, lean_object* v___y_355_){
_start:
{
lean_object* v_res_356_; 
v_res_356_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__3___flat___redArg(v___x_349_, v_right_350_, v_fst_351_, v_snd_352_, v___y_353_, v___y_354_);
lean_dec(v___y_354_);
lean_dec_ref(v___y_353_);
lean_dec(v_fst_351_);
return v_res_356_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__0___flat(lean_object* v_str_357_, lean_object* v_startInclusive_358_, lean_object* v_endExclusive_359_, lean_object* v_pos_360_){
_start:
{
lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; uint8_t v_decide_364_; 
v___x_361_ = lean_nat_add(v_startInclusive_358_, v_pos_360_);
v___x_362_ = lean_nat_sub(v___x_361_, v_startInclusive_358_);
v___x_363_ = lean_unsigned_to_nat(0u);
v_decide_364_ = lean_nat_dec_eq(v___x_362_, v___x_363_);
if (v_decide_364_ == 0)
{
lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; uint32_t v___x_370_; uint32_t v___x_371_; uint8_t v___x_372_; 
lean_inc(v_startInclusive_358_);
lean_inc_ref(v_str_357_);
v___x_365_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_365_, 0, v_str_357_);
lean_ctor_set(v___x_365_, 1, v_startInclusive_358_);
lean_ctor_set(v___x_365_, 2, v___x_361_);
v___x_366_ = lean_unsigned_to_nat(1u);
v___x_367_ = lean_nat_sub(v___x_362_, v___x_366_);
lean_dec(v___x_362_);
v___x_368_ = l_String_Slice_posLE(v___x_365_, v___x_367_);
lean_dec_ref_known(v___x_365_, 3);
v___x_369_ = lean_nat_add(v_startInclusive_358_, v___x_368_);
v___x_370_ = lean_string_utf8_get_fast(v_str_357_, v___x_369_);
lean_dec(v___x_369_);
v___x_371_ = 32;
v___x_372_ = lean_uint32_dec_eq(v___x_370_, v___x_371_);
if (v___x_372_ == 0)
{
uint32_t v___x_373_; uint8_t v___x_374_; 
v___x_373_ = 9;
v___x_374_ = lean_uint32_dec_eq(v___x_370_, v___x_373_);
if (v___x_374_ == 0)
{
uint32_t v___x_375_; uint8_t v___x_376_; 
v___x_375_ = 13;
v___x_376_ = lean_uint32_dec_eq(v___x_370_, v___x_375_);
if (v___x_376_ == 0)
{
uint32_t v___x_377_; uint8_t v___x_378_; 
v___x_377_ = 10;
v___x_378_ = lean_uint32_dec_eq(v___x_370_, v___x_377_);
if (v___x_378_ == 0)
{
lean_object* v___x_379_; uint8_t v___x_380_; 
v___x_379_ = lean_nat_add(v___x_368_, v___x_366_);
v___x_380_ = lean_nat_dec_le(v___x_379_, v_pos_360_);
lean_dec(v___x_379_);
if (v___x_380_ == 0)
{
lean_dec(v___x_368_);
lean_dec(v_startInclusive_358_);
lean_dec_ref(v_str_357_);
return v_pos_360_;
}
else
{
lean_dec(v_pos_360_);
v_pos_360_ = v___x_368_;
goto _start;
}
}
else
{
lean_dec(v___x_368_);
lean_dec(v_startInclusive_358_);
lean_dec_ref(v_str_357_);
return v_pos_360_;
}
}
else
{
lean_dec(v___x_368_);
lean_dec(v_startInclusive_358_);
lean_dec_ref(v_str_357_);
return v_pos_360_;
}
}
else
{
lean_dec(v___x_368_);
lean_dec(v_startInclusive_358_);
lean_dec_ref(v_str_357_);
return v_pos_360_;
}
}
else
{
lean_dec(v___x_368_);
lean_dec(v_startInclusive_358_);
lean_dec_ref(v_str_357_);
return v_pos_360_;
}
}
else
{
lean_dec(v___x_362_);
lean_dec(v___x_361_);
lean_dec(v_startInclusive_358_);
lean_dec_ref(v_str_357_);
return v_pos_360_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__0___flat___boxed(lean_object* v_str_382_, lean_object* v_startInclusive_383_, lean_object* v_endExclusive_384_, lean_object* v_pos_385_){
_start:
{
lean_object* v_res_386_; 
v_res_386_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__0___flat(v_str_382_, v_startInclusive_383_, v_endExclusive_384_, v_pos_385_);
lean_dec(v_endExclusive_384_);
return v_res_386_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__1___flat(lean_object* v_str_387_, lean_object* v_startInclusive_388_, lean_object* v_endExclusive_389_, lean_object* v_pos_390_){
_start:
{
lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; uint8_t v_decide_394_; 
v___x_391_ = lean_nat_add(v_startInclusive_388_, v_pos_390_);
v___x_392_ = lean_unsigned_to_nat(0u);
v___x_393_ = lean_nat_sub(v_endExclusive_389_, v___x_391_);
v_decide_394_ = lean_nat_dec_eq(v___x_392_, v___x_393_);
lean_dec(v___x_393_);
if (v_decide_394_ == 0)
{
uint32_t v___x_395_; uint32_t v___x_396_; uint8_t v___x_397_; 
v___x_395_ = lean_string_utf8_get_fast(v_str_387_, v___x_391_);
v___x_396_ = 32;
v___x_397_ = lean_uint32_dec_eq(v___x_395_, v___x_396_);
if (v___x_397_ == 0)
{
uint32_t v___x_398_; uint8_t v___x_399_; 
v___x_398_ = 9;
v___x_399_ = lean_uint32_dec_eq(v___x_395_, v___x_398_);
if (v___x_399_ == 0)
{
uint32_t v___x_400_; uint8_t v___x_401_; 
v___x_400_ = 13;
v___x_401_ = lean_uint32_dec_eq(v___x_395_, v___x_400_);
if (v___x_401_ == 0)
{
uint32_t v___x_402_; uint8_t v___x_403_; 
v___x_402_ = 10;
v___x_403_ = lean_uint32_dec_eq(v___x_395_, v___x_402_);
if (v___x_403_ == 0)
{
lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; uint8_t v___x_409_; 
v___x_404_ = lean_string_utf8_next_fast(v_str_387_, v___x_391_);
v___x_405_ = lean_nat_sub(v___x_404_, v___x_391_);
lean_dec(v___x_391_);
v___x_406_ = lean_nat_add(v_pos_390_, v___x_405_);
lean_dec(v___x_405_);
v___x_407_ = lean_unsigned_to_nat(1u);
v___x_408_ = lean_nat_add(v_pos_390_, v___x_407_);
v___x_409_ = lean_nat_dec_le(v___x_408_, v___x_406_);
lean_dec(v___x_408_);
if (v___x_409_ == 0)
{
lean_dec(v___x_406_);
return v_pos_390_;
}
else
{
lean_dec(v_pos_390_);
v_pos_390_ = v___x_406_;
goto _start;
}
}
else
{
lean_dec(v___x_391_);
return v_pos_390_;
}
}
else
{
lean_dec(v___x_391_);
return v_pos_390_;
}
}
else
{
lean_dec(v___x_391_);
return v_pos_390_;
}
}
else
{
lean_dec(v___x_391_);
return v_pos_390_;
}
}
else
{
lean_dec(v___x_391_);
return v_pos_390_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__1___flat___boxed(lean_object* v_str_411_, lean_object* v_startInclusive_412_, lean_object* v_endExclusive_413_, lean_object* v_pos_414_){
_start:
{
lean_object* v_res_415_; 
v_res_415_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__1___flat(v_str_411_, v_startInclusive_412_, v_endExclusive_413_, v_pos_414_);
lean_dec(v_endExclusive_413_);
lean_dec(v_startInclusive_412_);
lean_dec_ref(v_str_411_);
return v_res_415_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween(lean_object* v_left_416_, lean_object* v_right_417_, lean_object* v_a_418_, lean_object* v_a_419_){
_start:
{
lean_object* v_str_421_; lean_object* v_startInclusive_422_; lean_object* v_endExclusive_423_; lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v_left_431_; lean_object* v___x_432_; lean_object* v___x_433_; uint8_t v___x_434_; 
v_str_421_ = lean_ctor_get(v_left_416_, 0);
lean_inc_ref_n(v_str_421_, 2);
v_startInclusive_422_ = lean_ctor_get(v_left_416_, 1);
lean_inc_n(v_startInclusive_422_, 2);
v_endExclusive_423_ = lean_ctor_get(v_left_416_, 2);
lean_inc(v_endExclusive_423_);
lean_dec_ref(v_left_416_);
v___x_428_ = lean_nat_sub(v_endExclusive_423_, v_startInclusive_422_);
v___x_429_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__0___flat(v_str_421_, v_startInclusive_422_, v_endExclusive_423_, v___x_428_);
v___x_430_ = lean_nat_add(v_startInclusive_422_, v___x_429_);
lean_dec(v___x_429_);
lean_dec(v_startInclusive_422_);
v_left_431_ = lean_string_utf8_extract_fast(v_str_421_, v___x_430_, v_endExclusive_423_);
lean_dec(v_endExclusive_423_);
lean_dec(v___x_430_);
lean_dec_ref(v_str_421_);
v___x_432_ = lean_unsigned_to_nat(0u);
v___x_433_ = lean_string_utf8_byte_size(v_left_431_);
v___x_434_ = lean_nat_dec_eq(v___x_433_, v___x_432_);
if (v___x_434_ == 0)
{
lean_object* v_str_435_; lean_object* v_startInclusive_436_; lean_object* v_endExclusive_437_; lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v_right_440_; lean_object* v___x_441_; uint8_t v___x_442_; 
v_str_435_ = lean_ctor_get(v_right_417_, 0);
v_startInclusive_436_ = lean_ctor_get(v_right_417_, 1);
v_endExclusive_437_ = lean_ctor_get(v_right_417_, 2);
v___x_438_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__1___flat(v_str_435_, v_startInclusive_436_, v_endExclusive_437_, v___x_432_);
v___x_439_ = lean_nat_add(v_startInclusive_436_, v___x_438_);
lean_dec(v___x_438_);
v_right_440_ = lean_string_utf8_extract_fast(v_str_435_, v_startInclusive_436_, v___x_439_);
lean_dec(v___x_439_);
v___x_441_ = lean_string_utf8_byte_size(v_right_440_);
v___x_442_ = lean_nat_dec_eq(v___x_441_, v___x_432_);
if (v___x_442_ == 0)
{
lean_object* v___x_443_; lean_object* v_env_444_; lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; 
v___x_443_ = lean_st_ref_get(v_a_419_);
v_env_444_ = lean_ctor_get(v___x_443_, 0);
lean_inc_ref(v_env_444_);
lean_dec(v___x_443_);
v___x_445_ = l_Lean_Parser_getTokenTable(v_env_444_);
v___x_446_ = lean_box(0);
v___x_447_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__3___flat___redArg(v___x_445_, v_right_440_, v___x_446_, v_left_431_, v_a_418_, v_a_419_);
if (lean_obj_tag(v___x_447_) == 0)
{
lean_object* v_a_448_; lean_object* v___x_450_; uint8_t v_isShared_451_; uint8_t v_isSharedCheck_461_; 
v_a_448_ = lean_ctor_get(v___x_447_, 0);
v_isSharedCheck_461_ = !lean_is_exclusive(v___x_447_);
if (v_isSharedCheck_461_ == 0)
{
v___x_450_ = v___x_447_;
v_isShared_451_ = v_isSharedCheck_461_;
goto v_resetjp_449_;
}
else
{
lean_inc(v_a_448_);
lean_dec(v___x_447_);
v___x_450_ = lean_box(0);
v_isShared_451_ = v_isSharedCheck_461_;
goto v_resetjp_449_;
}
v_resetjp_449_:
{
lean_object* v_fst_452_; 
v_fst_452_ = lean_ctor_get(v_a_448_, 0);
lean_inc(v_fst_452_);
lean_dec(v_a_448_);
if (lean_obj_tag(v_fst_452_) == 0)
{
lean_object* v___x_453_; lean_object* v___x_455_; 
v___x_453_ = lean_box(v___x_442_);
if (v_isShared_451_ == 0)
{
lean_ctor_set(v___x_450_, 0, v___x_453_);
v___x_455_ = v___x_450_;
goto v_reusejp_454_;
}
else
{
lean_object* v_reuseFailAlloc_456_; 
v_reuseFailAlloc_456_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_456_, 0, v___x_453_);
v___x_455_ = v_reuseFailAlloc_456_;
goto v_reusejp_454_;
}
v_reusejp_454_:
{
return v___x_455_;
}
}
else
{
lean_object* v_val_457_; lean_object* v___x_459_; 
v_val_457_ = lean_ctor_get(v_fst_452_, 0);
lean_inc(v_val_457_);
lean_dec_ref_known(v_fst_452_, 1);
if (v_isShared_451_ == 0)
{
lean_ctor_set(v___x_450_, 0, v_val_457_);
v___x_459_ = v___x_450_;
goto v_reusejp_458_;
}
else
{
lean_object* v_reuseFailAlloc_460_; 
v_reuseFailAlloc_460_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_460_, 0, v_val_457_);
v___x_459_ = v_reuseFailAlloc_460_;
goto v_reusejp_458_;
}
v_reusejp_458_:
{
return v___x_459_;
}
}
}
}
else
{
lean_object* v_a_462_; lean_object* v___x_464_; uint8_t v_isShared_465_; uint8_t v_isSharedCheck_469_; 
v_a_462_ = lean_ctor_get(v___x_447_, 0);
v_isSharedCheck_469_ = !lean_is_exclusive(v___x_447_);
if (v_isSharedCheck_469_ == 0)
{
v___x_464_ = v___x_447_;
v_isShared_465_ = v_isSharedCheck_469_;
goto v_resetjp_463_;
}
else
{
lean_inc(v_a_462_);
lean_dec(v___x_447_);
v___x_464_ = lean_box(0);
v_isShared_465_ = v_isSharedCheck_469_;
goto v_resetjp_463_;
}
v_resetjp_463_:
{
lean_object* v___x_467_; 
if (v_isShared_465_ == 0)
{
v___x_467_ = v___x_464_;
goto v_reusejp_466_;
}
else
{
lean_object* v_reuseFailAlloc_468_; 
v_reuseFailAlloc_468_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_468_, 0, v_a_462_);
v___x_467_ = v_reuseFailAlloc_468_;
goto v_reusejp_466_;
}
v_reusejp_466_:
{
return v___x_467_;
}
}
}
}
else
{
lean_dec_ref(v_right_440_);
lean_dec_ref(v_left_431_);
goto v___jp_424_;
}
}
else
{
lean_dec_ref(v_left_431_);
goto v___jp_424_;
}
v___jp_424_:
{
uint8_t v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; 
v___x_425_ = 0;
v___x_426_ = lean_box(v___x_425_);
v___x_427_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_427_, 0, v___x_426_);
return v___x_427_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween___boxed(lean_object* v_left_470_, lean_object* v_right_471_, lean_object* v_a_472_, lean_object* v_a_473_, lean_object* v_a_474_){
_start:
{
lean_object* v_res_475_; 
v_res_475_ = l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween(v_left_470_, v_right_471_, v_a_472_, v_a_473_);
lean_dec(v_a_473_);
lean_dec_ref(v_a_472_);
lean_dec_ref(v_right_471_);
return v_res_475_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__0(lean_object* v_s_476_, lean_object* v_pos_477_){
_start:
{
lean_object* v___f_478_; lean_object* v___f_479_; lean_object* v___f_480_; lean_object* v___x_481_; 
v___f_478_ = lean_ctor_get(v_s_476_, 0);
lean_inc_ref(v___f_478_);
v___f_479_ = lean_ctor_get(v_s_476_, 1);
lean_inc(v___f_479_);
v___f_480_ = lean_ctor_get(v_s_476_, 2);
lean_inc(v___f_480_);
lean_dec_ref(v_s_476_);
v___x_481_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__0___flat(v___f_478_, v___f_479_, v___f_480_, v_pos_477_);
lean_dec(v___f_480_);
return v___x_481_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__1(lean_object* v_s_482_, lean_object* v_pos_483_){
_start:
{
lean_object* v___f_484_; lean_object* v___f_485_; lean_object* v___f_486_; lean_object* v___x_487_; 
v___f_484_ = lean_ctor_get(v_s_482_, 0);
v___f_485_ = lean_ctor_get(v_s_482_, 1);
v___f_486_ = lean_ctor_get(v_s_482_, 2);
v___x_487_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__1___flat(v___f_484_, v___f_485_, v___f_486_, v_pos_483_);
return v___x_487_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__1___boxed(lean_object* v_s_488_, lean_object* v_pos_489_){
_start:
{
lean_object* v_res_490_; 
v_res_490_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__1(v_s_488_, v_pos_489_);
lean_dec_ref(v_s_488_);
return v_res_490_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__3___flat(lean_object* v___x_491_, lean_object* v_right_492_, lean_object* v_inst_493_, lean_object* v_fst_494_, lean_object* v_snd_495_, lean_object* v___y_496_, lean_object* v___y_497_){
_start:
{
lean_object* v___x_499_; 
v___x_499_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__3___flat___redArg(v___x_491_, v_right_492_, v_fst_494_, v_snd_495_, v___y_496_, v___y_497_);
return v___x_499_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__3___flat___boxed(lean_object* v___x_500_, lean_object* v_right_501_, lean_object* v_inst_502_, lean_object* v_fst_503_, lean_object* v_snd_504_, lean_object* v___y_505_, lean_object* v___y_506_, lean_object* v___y_507_){
_start:
{
lean_object* v_res_508_; 
v_res_508_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__3___flat(v___x_500_, v_right_501_, v_inst_502_, v_fst_503_, v_snd_504_, v___y_505_, v___y_506_);
lean_dec(v___y_506_);
lean_dec_ref(v___y_505_);
lean_dec(v_fst_503_);
return v_res_508_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__3(lean_object* v___x_509_, lean_object* v_right_510_, lean_object* v_inst_511_, lean_object* v_a_512_, lean_object* v___y_513_, lean_object* v___y_514_){
_start:
{
lean_object* v___f_516_; lean_object* v___f_517_; lean_object* v___x_518_; 
v___f_516_ = lean_ctor_get(v_a_512_, 0);
lean_inc(v___f_516_);
v___f_517_ = lean_ctor_get(v_a_512_, 1);
lean_inc(v___f_517_);
lean_dec_ref(v_a_512_);
v___x_518_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__3___flat___redArg(v___x_509_, v_right_510_, v___f_516_, v___f_517_, v___y_513_, v___y_514_);
lean_dec(v___f_516_);
return v___x_518_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__3___boxed(lean_object* v___x_519_, lean_object* v_right_520_, lean_object* v_inst_521_, lean_object* v_a_522_, lean_object* v___y_523_, lean_object* v___y_524_, lean_object* v___y_525_){
_start:
{
lean_object* v_res_526_; 
v_res_526_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween_spec__3(v___x_519_, v_right_520_, v_inst_521_, v_a_522_, v___y_523_, v___y_524_);
lean_dec(v___y_524_);
lean_dec_ref(v___y_523_);
return v_res_526_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_DeprecatedSyntax_formatReplacement(lean_object* v_cat_529_, lean_object* v_stx_530_, lean_object* v_newStx_531_, lean_object* v_range_532_, lean_object* v_a_533_, lean_object* v_a_534_){
_start:
{
lean_object* v___y_537_; lean_object* v___y_538_; lean_object* v___y_539_; lean_object* v___y_540_; lean_object* v___y_541_; lean_object* v___x_567_; 
lean_inc(v_stx_530_);
lean_inc(v_cat_529_);
v___x_567_ = l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement(v_cat_529_, v_stx_530_, v_newStx_531_, v_a_533_, v_a_534_);
if (lean_obj_tag(v___x_567_) == 0)
{
lean_object* v_toCold_568_; lean_object* v_a_569_; lean_object* v_fileMap_570_; lean_object* v___x_571_; lean_object* v_fst_572_; lean_object* v_snd_573_; lean_object* v___x_575_; uint8_t v_isShared_576_; uint8_t v_isSharedCheck_635_; 
v_toCold_568_ = lean_ctor_get(v_a_533_, 0);
v_a_569_ = lean_ctor_get(v___x_567_, 0);
lean_inc(v_a_569_);
lean_dec_ref_known(v___x_567_, 1);
v_fileMap_570_ = lean_ctor_get(v_toCold_568_, 1);
lean_inc_ref(v_range_532_);
lean_inc_ref(v_fileMap_570_);
v___x_571_ = l_Lean_Meta_Tactic_TryThis_getIndentAndColumn(v_fileMap_570_, v_range_532_);
v_fst_572_ = lean_ctor_get(v___x_571_, 0);
v_snd_573_ = lean_ctor_get(v___x_571_, 1);
v_isSharedCheck_635_ = !lean_is_exclusive(v___x_571_);
if (v_isSharedCheck_635_ == 0)
{
v___x_575_ = v___x_571_;
v_isShared_576_ = v_isSharedCheck_635_;
goto v_resetjp_574_;
}
else
{
lean_inc(v_snd_573_);
lean_inc(v_fst_572_);
lean_dec(v___x_571_);
v___x_575_ = lean_box(0);
v_isShared_576_ = v_isSharedCheck_635_;
goto v_resetjp_574_;
}
v_resetjp_574_:
{
lean_object* v___x_578_; 
lean_inc(v_a_569_);
lean_inc(v_cat_529_);
if (v_isShared_576_ == 0)
{
lean_ctor_set(v___x_575_, 1, v_a_569_);
lean_ctor_set(v___x_575_, 0, v_cat_529_);
v___x_578_ = v___x_575_;
goto v_reusejp_577_;
}
else
{
lean_object* v_reuseFailAlloc_634_; 
v_reuseFailAlloc_634_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_634_, 0, v_cat_529_);
lean_ctor_set(v_reuseFailAlloc_634_, 1, v_a_569_);
v___x_578_ = v_reuseFailAlloc_634_;
goto v_reusejp_577_;
}
v_reusejp_577_:
{
lean_object* v___x_579_; lean_object* v___x_580_; 
v___x_579_ = lean_box(0);
v___x_580_ = l_Lean_Meta_Tactic_TryThis_SuggestionText_prettyExtra(v___x_578_, v___x_579_, v_fst_572_, v_snd_573_, v_a_533_, v_a_534_);
if (lean_obj_tag(v___x_580_) == 0)
{
lean_object* v_a_581_; lean_object* v___x_583_; uint8_t v_isShared_584_; uint8_t v_isSharedCheck_633_; 
v_a_581_ = lean_ctor_get(v___x_580_, 0);
v_isSharedCheck_633_ = !lean_is_exclusive(v___x_580_);
if (v_isSharedCheck_633_ == 0)
{
v___x_583_ = v___x_580_;
v_isShared_584_ = v_isSharedCheck_633_;
goto v_resetjp_582_;
}
else
{
lean_inc(v_a_581_);
lean_dec(v___x_580_);
v___x_583_ = lean_box(0);
v_isShared_584_ = v_isSharedCheck_633_;
goto v_resetjp_582_;
}
v_resetjp_582_:
{
lean_object* v_source_585_; lean_object* v_start_586_; lean_object* v_stop_587_; lean_object* v_text_589_; lean_object* v___y_590_; lean_object* v___y_591_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; 
v_source_585_ = lean_ctor_get(v_fileMap_570_, 0);
v_start_586_ = lean_ctor_get(v_range_532_, 0);
lean_inc(v_start_586_);
v_stop_587_ = lean_ctor_get(v_range_532_, 1);
lean_inc(v_stop_587_);
lean_dec_ref(v_range_532_);
v___x_613_ = lean_unsigned_to_nat(0u);
v___x_614_ = lean_string_utf8_byte_size(v_source_585_);
lean_inc_ref_n(v_source_585_, 2);
v___x_615_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_615_, 0, v_source_585_);
lean_ctor_set(v___x_615_, 1, v___x_613_);
lean_ctor_set(v___x_615_, 2, v___x_614_);
v___x_616_ = l_String_Slice_pos_x21(v___x_615_, v_start_586_);
lean_dec(v_start_586_);
lean_dec_ref_known(v___x_615_, 3);
v___x_617_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_617_, 0, v_source_585_);
lean_ctor_set(v___x_617_, 1, v___x_613_);
lean_ctor_set(v___x_617_, 2, v___x_616_);
v___x_618_ = lean_string_utf8_byte_size(v_a_581_);
lean_inc(v_a_581_);
v___x_619_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_619_, 0, v_a_581_);
lean_ctor_set(v___x_619_, 1, v___x_613_);
lean_ctor_set(v___x_619_, 2, v___x_618_);
v___x_620_ = l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween(v___x_617_, v___x_619_, v_a_533_, v_a_534_);
lean_dec_ref_known(v___x_619_, 3);
if (lean_obj_tag(v___x_620_) == 0)
{
lean_object* v_a_621_; uint8_t v___x_622_; 
v_a_621_ = lean_ctor_get(v___x_620_, 0);
lean_inc(v_a_621_);
lean_dec_ref_known(v___x_620_, 1);
v___x_622_ = lean_unbox(v_a_621_);
lean_dec(v_a_621_);
if (v___x_622_ == 0)
{
v_text_589_ = v_a_581_;
v___y_590_ = v_a_533_;
v___y_591_ = v_a_534_;
goto v___jp_588_;
}
else
{
lean_object* v___x_623_; lean_object* v___x_624_; 
v___x_623_ = ((lean_object*)(l_Lean_Elab_DeprecatedSyntax_formatReplacement___closed__0));
v___x_624_ = lean_string_append(v___x_623_, v_a_581_);
lean_dec(v_a_581_);
v_text_589_ = v___x_624_;
v___y_590_ = v_a_533_;
v___y_591_ = v_a_534_;
goto v___jp_588_;
}
}
else
{
lean_object* v_a_625_; lean_object* v___x_627_; uint8_t v_isShared_628_; uint8_t v_isSharedCheck_632_; 
lean_dec(v_stop_587_);
lean_del_object(v___x_583_);
lean_dec(v_a_581_);
lean_dec(v_a_569_);
lean_dec(v_stx_530_);
lean_dec(v_cat_529_);
v_a_625_ = lean_ctor_get(v___x_620_, 0);
v_isSharedCheck_632_ = !lean_is_exclusive(v___x_620_);
if (v_isSharedCheck_632_ == 0)
{
v___x_627_ = v___x_620_;
v_isShared_628_ = v_isSharedCheck_632_;
goto v_resetjp_626_;
}
else
{
lean_inc(v_a_625_);
lean_dec(v___x_620_);
v___x_627_ = lean_box(0);
v_isShared_628_ = v_isSharedCheck_632_;
goto v_resetjp_626_;
}
v_resetjp_626_:
{
lean_object* v___x_630_; 
if (v_isShared_628_ == 0)
{
v___x_630_ = v___x_627_;
goto v_reusejp_629_;
}
else
{
lean_object* v_reuseFailAlloc_631_; 
v_reuseFailAlloc_631_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_631_, 0, v_a_625_);
v___x_630_ = v_reuseFailAlloc_631_;
goto v_reusejp_629_;
}
v_reusejp_629_:
{
return v___x_630_;
}
}
}
v___jp_588_:
{
lean_object* v___x_592_; lean_object* v___x_593_; uint8_t v___x_594_; 
v___x_592_ = lean_unsigned_to_nat(0u);
v___x_593_ = l_Lean_Syntax_getTrailingSize(v_stx_530_);
lean_dec(v_stx_530_);
v___x_594_ = lean_nat_dec_lt(v___x_592_, v___x_593_);
lean_dec(v___x_593_);
if (v___x_594_ == 0)
{
lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; uint8_t v___x_600_; 
v___x_595_ = lean_string_utf8_byte_size(v_source_585_);
lean_inc_ref_n(v_source_585_, 2);
v___x_596_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_596_, 0, v_source_585_);
lean_ctor_set(v___x_596_, 1, v___x_592_);
lean_ctor_set(v___x_596_, 2, v___x_595_);
v___x_597_ = l_String_Slice_pos_x21(v___x_596_, v_stop_587_);
lean_dec(v_stop_587_);
lean_dec_ref_known(v___x_596_, 3);
lean_inc(v___x_597_);
v___x_598_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_598_, 0, v_source_585_);
lean_ctor_set(v___x_598_, 1, v___x_597_);
lean_ctor_set(v___x_598_, 2, v___x_595_);
v___x_599_ = ((lean_object*)(l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_parenthesizeReplacement___closed__1));
v___x_600_ = lean_name_eq(v_cat_529_, v___x_599_);
lean_dec(v_cat_529_);
if (v___x_600_ == 0)
{
lean_dec(v___x_597_);
lean_del_object(v___x_583_);
lean_dec(v_a_569_);
v___y_537_ = v___x_598_;
v___y_538_ = v_text_589_;
v___y_539_ = v___y_590_;
v___y_540_ = v___y_591_;
v___y_541_ = v___x_592_;
goto v___jp_536_;
}
else
{
uint8_t v___x_601_; 
v___x_601_ = l_Lean_Syntax_isIdent(v_a_569_);
lean_dec(v_a_569_);
if (v___x_601_ == 0)
{
lean_dec(v___x_597_);
lean_del_object(v___x_583_);
v___y_537_ = v___x_598_;
v___y_538_ = v_text_589_;
v___y_539_ = v___y_590_;
v___y_540_ = v___y_591_;
v___y_541_ = v___x_592_;
goto v___jp_536_;
}
else
{
lean_object* v___x_602_; lean_object* v___x_603_; uint8_t v___x_604_; 
v___x_602_ = lean_unsigned_to_nat(1u);
v___x_603_ = lean_nat_sub(v___x_595_, v___x_597_);
v___x_604_ = lean_nat_dec_le(v___x_602_, v___x_603_);
lean_dec(v___x_603_);
if (v___x_604_ == 0)
{
lean_dec(v___x_597_);
lean_del_object(v___x_583_);
v___y_537_ = v___x_598_;
v___y_538_ = v_text_589_;
v___y_539_ = v___y_590_;
v___y_540_ = v___y_591_;
v___y_541_ = v___x_592_;
goto v___jp_536_;
}
else
{
lean_object* v___x_605_; uint8_t v___x_606_; 
v___x_605_ = ((lean_object*)(l_Lean_Elab_DeprecatedSyntax_formatReplacement___closed__1));
v___x_606_ = lean_string_memcmp(v_source_585_, v___x_605_, v___x_597_, v___x_592_, v___x_602_);
lean_dec(v___x_597_);
if (v___x_606_ == 0)
{
lean_del_object(v___x_583_);
v___y_537_ = v___x_598_;
v___y_538_ = v_text_589_;
v___y_539_ = v___y_590_;
v___y_540_ = v___y_591_;
v___y_541_ = v___x_592_;
goto v___jp_536_;
}
else
{
lean_object* v___x_608_; 
lean_dec_ref_known(v___x_598_, 3);
if (v_isShared_584_ == 0)
{
lean_ctor_set(v___x_583_, 0, v_text_589_);
v___x_608_ = v___x_583_;
goto v_reusejp_607_;
}
else
{
lean_object* v_reuseFailAlloc_609_; 
v_reuseFailAlloc_609_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_609_, 0, v_text_589_);
v___x_608_ = v_reuseFailAlloc_609_;
goto v_reusejp_607_;
}
v_reusejp_607_:
{
return v___x_608_;
}
}
}
}
}
}
else
{
lean_object* v___x_611_; 
lean_dec(v_stop_587_);
lean_dec(v_a_569_);
lean_dec(v_cat_529_);
if (v_isShared_584_ == 0)
{
lean_ctor_set(v___x_583_, 0, v_text_589_);
v___x_611_ = v___x_583_;
goto v_reusejp_610_;
}
else
{
lean_object* v_reuseFailAlloc_612_; 
v_reuseFailAlloc_612_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_612_, 0, v_text_589_);
v___x_611_ = v_reuseFailAlloc_612_;
goto v_reusejp_610_;
}
v_reusejp_610_:
{
return v___x_611_;
}
}
}
}
}
else
{
lean_dec(v_a_569_);
lean_dec_ref(v_range_532_);
lean_dec(v_stx_530_);
lean_dec(v_cat_529_);
return v___x_580_;
}
}
}
}
else
{
lean_object* v_a_636_; lean_object* v___x_638_; uint8_t v_isShared_639_; uint8_t v_isSharedCheck_643_; 
lean_dec_ref(v_range_532_);
lean_dec(v_stx_530_);
lean_dec(v_cat_529_);
v_a_636_ = lean_ctor_get(v___x_567_, 0);
v_isSharedCheck_643_ = !lean_is_exclusive(v___x_567_);
if (v_isSharedCheck_643_ == 0)
{
v___x_638_ = v___x_567_;
v_isShared_639_ = v_isSharedCheck_643_;
goto v_resetjp_637_;
}
else
{
lean_inc(v_a_636_);
lean_dec(v___x_567_);
v___x_638_ = lean_box(0);
v_isShared_639_ = v_isSharedCheck_643_;
goto v_resetjp_637_;
}
v_resetjp_637_:
{
lean_object* v___x_641_; 
if (v_isShared_639_ == 0)
{
v___x_641_ = v___x_638_;
goto v_reusejp_640_;
}
else
{
lean_object* v_reuseFailAlloc_642_; 
v_reuseFailAlloc_642_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_642_, 0, v_a_636_);
v___x_641_ = v_reuseFailAlloc_642_;
goto v_reusejp_640_;
}
v_reusejp_640_:
{
return v___x_641_;
}
}
}
v___jp_536_:
{
lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; 
v___x_542_ = lean_string_utf8_byte_size(v___y_538_);
lean_inc_ref(v___y_538_);
v___x_543_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_543_, 0, v___y_538_);
lean_ctor_set(v___x_543_, 1, v___y_541_);
lean_ctor_set(v___x_543_, 2, v___x_542_);
v___x_544_ = l___private_Lean_Elab_DeprecatedSyntax_FormatReplacement_0__Lean_Elab_DeprecatedSyntax_needsSpaceBetween(v___x_543_, v___y_537_, v___y_539_, v___y_540_);
lean_dec_ref(v___y_537_);
if (lean_obj_tag(v___x_544_) == 0)
{
lean_object* v_a_545_; lean_object* v___x_547_; uint8_t v_isShared_548_; uint8_t v_isSharedCheck_558_; 
v_a_545_ = lean_ctor_get(v___x_544_, 0);
v_isSharedCheck_558_ = !lean_is_exclusive(v___x_544_);
if (v_isSharedCheck_558_ == 0)
{
v___x_547_ = v___x_544_;
v_isShared_548_ = v_isSharedCheck_558_;
goto v_resetjp_546_;
}
else
{
lean_inc(v_a_545_);
lean_dec(v___x_544_);
v___x_547_ = lean_box(0);
v_isShared_548_ = v_isSharedCheck_558_;
goto v_resetjp_546_;
}
v_resetjp_546_:
{
uint8_t v___x_549_; 
v___x_549_ = lean_unbox(v_a_545_);
lean_dec(v_a_545_);
if (v___x_549_ == 0)
{
lean_object* v___x_551_; 
if (v_isShared_548_ == 0)
{
lean_ctor_set(v___x_547_, 0, v___y_538_);
v___x_551_ = v___x_547_;
goto v_reusejp_550_;
}
else
{
lean_object* v_reuseFailAlloc_552_; 
v_reuseFailAlloc_552_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_552_, 0, v___y_538_);
v___x_551_ = v_reuseFailAlloc_552_;
goto v_reusejp_550_;
}
v_reusejp_550_:
{
return v___x_551_;
}
}
else
{
lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_556_; 
v___x_553_ = ((lean_object*)(l_Lean_Elab_DeprecatedSyntax_formatReplacement___closed__0));
v___x_554_ = lean_string_append(v___y_538_, v___x_553_);
if (v_isShared_548_ == 0)
{
lean_ctor_set(v___x_547_, 0, v___x_554_);
v___x_556_ = v___x_547_;
goto v_reusejp_555_;
}
else
{
lean_object* v_reuseFailAlloc_557_; 
v_reuseFailAlloc_557_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_557_, 0, v___x_554_);
v___x_556_ = v_reuseFailAlloc_557_;
goto v_reusejp_555_;
}
v_reusejp_555_:
{
return v___x_556_;
}
}
}
}
else
{
lean_object* v_a_559_; lean_object* v___x_561_; uint8_t v_isShared_562_; uint8_t v_isSharedCheck_566_; 
lean_dec_ref(v___y_538_);
v_a_559_ = lean_ctor_get(v___x_544_, 0);
v_isSharedCheck_566_ = !lean_is_exclusive(v___x_544_);
if (v_isSharedCheck_566_ == 0)
{
v___x_561_ = v___x_544_;
v_isShared_562_ = v_isSharedCheck_566_;
goto v_resetjp_560_;
}
else
{
lean_inc(v_a_559_);
lean_dec(v___x_544_);
v___x_561_ = lean_box(0);
v_isShared_562_ = v_isSharedCheck_566_;
goto v_resetjp_560_;
}
v_resetjp_560_:
{
lean_object* v___x_564_; 
if (v_isShared_562_ == 0)
{
v___x_564_ = v___x_561_;
goto v_reusejp_563_;
}
else
{
lean_object* v_reuseFailAlloc_565_; 
v_reuseFailAlloc_565_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_565_, 0, v_a_559_);
v___x_564_ = v_reuseFailAlloc_565_;
goto v_reusejp_563_;
}
v_reusejp_563_:
{
return v___x_564_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_DeprecatedSyntax_formatReplacement___boxed(lean_object* v_cat_644_, lean_object* v_stx_645_, lean_object* v_newStx_646_, lean_object* v_range_647_, lean_object* v_a_648_, lean_object* v_a_649_, lean_object* v_a_650_){
_start:
{
lean_object* v_res_651_; 
v_res_651_ = l_Lean_Elab_DeprecatedSyntax_formatReplacement(v_cat_644_, v_stx_645_, v_newStx_646_, v_range_647_, v_a_648_, v_a_649_);
lean_dec(v_a_649_);
lean_dec_ref(v_a_648_);
return v_res_651_;
}
}
lean_object* runtime_initialize_Lean_CoreM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_TryThis(uint8_t builtin);
lean_object* runtime_initialize_Lean_PrettyPrinter_Formatter(uint8_t builtin);
lean_object* runtime_initialize_Lean_PrettyPrinter_Parenthesizer(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_DeprecatedSyntax_FormatReplacement(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_TryThis(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_PrettyPrinter_Formatter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_PrettyPrinter_Parenthesizer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_DeprecatedSyntax_FormatReplacement(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_CoreM(uint8_t builtin);
lean_object* initialize_Lean_Meta_TryThis(uint8_t builtin);
lean_object* initialize_Lean_PrettyPrinter_Formatter(uint8_t builtin);
lean_object* initialize_Lean_PrettyPrinter_Parenthesizer(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_DeprecatedSyntax_FormatReplacement(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_TryThis(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_PrettyPrinter_Formatter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_PrettyPrinter_Parenthesizer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_DeprecatedSyntax_FormatReplacement(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_DeprecatedSyntax_FormatReplacement(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_DeprecatedSyntax_FormatReplacement(builtin);
}
#ifdef __cplusplus
}
#endif
